class sm_GardenScissors : Inventory_Base
{
	const int SOUND_HARVEST = 62;

	override protected void InitItemSounds()
	{
		super.InitItemSounds();
		GetItemSoundHandler().AddSound(SOUND_HARVEST, "pickUpPlantMaterial_SoundSet");
	}
};

modded class ActionHarvestCropsCB
{
	const float FAST_HARVEST_SECONDS = 0.75;

	override void CreateActionComponent()
	{
		if (IsFastHarvestTool(m_ActionData.m_MainItem))
			m_ActionData.m_ActionComponent = new CAContinuousTime(FAST_HARVEST_SECONDS);
		else
			super.CreateActionComponent();
	}

	static bool IsFastHarvestTool(ItemBase item)
	{
		return sm_GardenScissors.Cast(item) && !item.IsRuined();
	}
};

modded class ActionHarvestCrops
{
	private const float HARVESTS_PER_NEW_SCISSORS = 200.0;

	override void OnFinishProgressServer(ActionData action_data)
	{
		// Harvest clears the crop flag and other mods can remove the plant after picking.
		ItemBase tool = action_data.m_MainItem;
		bool harvestedWithScissors = m_Plant && m_Plant.IsHarvestable() && ActionHarvestCropsCB.IsFastHarvestTool(tool);
		super.OnFinishProgressServer(action_data);

		if (harvestedWithScissors && tool)
		{
			tool.StartItemSoundServer(sm_GardenScissors.SOUND_HARVEST);
			tool.DecreaseHealth(tool.GetMaxHealth() / HARVESTS_PER_NEW_SCISSORS, false);
		}
	}
};
