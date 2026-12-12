class Farming_RoseSeeds : SeedBase {}
class Farming_RoseSeedsPack : SeedPackBase
{
    protected int m_PaperHealthLevel;

    void Farming_RoseSeedsPack()
    {
        RegisterNetSyncVariableInt("m_PaperHealthLevel", GameConstants.STATE_PRISTINE, GameConstants.STATE_RUINED);
    }

    override void EEInit()
    {
        super.EEInit();
        UpdatePaperHealth(GetHealthLevel());
    }

    override void EEOnAfterLoad()
    {
        super.EEOnAfterLoad();
        UpdatePaperHealth(GetHealthLevel());
    }

    override void OnVariablesSynchronized()
    {
        super.OnVariablesSynchronized();
        ApplyPaperMaterial(m_PaperHealthLevel);
    }

    override void EEHealthLevelChanged(int oldLevel, int newLevel, string zone)
    {
        super.EEHealthLevelChanged(oldLevel, newLevel, zone);
        if (zone == "")
            UpdatePaperHealth(newLevel);
    }

    protected void UpdatePaperHealth(int level)
    {
        if (GetGame().IsServer() && m_PaperHealthLevel != level)
        {
            m_PaperHealthLevel = level;
            SetSynchDirty();
        }

        // Set the native material override on the authority as well as local renderers.
        ApplyPaperMaterial(level);
    }

    protected void ApplyPaperMaterial(int healthLevel)
    {
        int section = GetHiddenSelectionIndex("zbytek");
        TStringArray materials = GetHiddenSelectionsMaterials();
        if (section < 0 || !materials || section >= materials.Count())
            return;

        string material = materials.Get(section);
        if (healthLevel == GameConstants.STATE_RUINED)
            material.Replace(".rvmat", "_destruct.rvmat");
        else if (healthLevel >= GameConstants.STATE_DAMAGED)
            material.Replace(".rvmat", "_damage.rvmat");

        SetObjectMaterial(section, material);
    }
}
class Farming_RosePetals : Inventory_Base {}

class Plant_Rose : PlantBase
{
    protected const int FLOWERING_SECONDS = 432000;

    void Plant_Rose()
    {
        m_FullMaturityTime = 2400;
    }

    override void Init(GardenBase garden_base, float fertility, float harvesting_efficiency, float water)
    {
        super.Init(garden_base, fertility, harvesting_efficiency, water);
        m_SpoilAfterFullMaturityTime = FLOWERING_SECONDS;
        ProtectRosePlot(garden_base);
    }

    override void EEOnAfterLoad()
    {
        super.EEOnAfterLoad();
        ProtectRosePlot(GardenBase.Cast(GetHierarchyParent()));
    }

    override void Tick()
    {
        super.Tick();
        // A garden interaction can reset the remaining CE lifetime to a short mission default.
        // Use the plant's existing timer so the protection ends with this flowering cycle.
        GardenBase garden = GetGarden();
        if (garden && garden.GetLifetimeMax() < FLOWERING_SECONDS + m_FullMaturityTime + m_SpoiledRemoveTime + 4)
            ProtectRosePlot(garden);
    }

    protected void ProtectRosePlot(GardenBase garden)
    {
        if (!garden || !GetGame().IsServer())
            return;

        float remaining;
        if (m_PlantState == EPlantState.GROWING)
        {
            int maturityIndex = GetGame().ConfigGetInt("CfgVehicles " + GetType() + " Horticulture GrowthStagesCount") - 2;
            remaining = Math.Ceil(m_StateChangeTime) * (maturityIndex - GetPlantStateIndex()) - m_TimeTracker;
            remaining += m_SpoilAfterFullMaturityTime;
        }
        else if (m_PlantState == EPlantState.MATURE)
        {
            remaining = m_SpoilAfterFullMaturityTime - m_TimeTracker;
        }
        else
        {
            return;
        }

        remaining += m_SpoiledRemoveTime;
        if (garden.GetLifetime() < remaining)
            garden.SetLifetime(remaining + 60);
    }
}
