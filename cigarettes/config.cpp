class CfgPatches
{
    class sm_farming_Cigarettes
    {
        units[] = {"Marijuana"};
        weapons[] = {};
        requiredVersion = 0.1;
        requiredAddons[] = {"sm_farming", "DZ_Data", "DZ_Characters", "DZ_Gear_Consumables", "DZ_Gear_Food", "DZ_Sounds_Effects"};
    };
};

class CfgVehicles
{
    class Inventory_Base;

    class Marijuana: Inventory_Base
    {
        scope = 2;
        displayName = "$STR_sm_cigarette_marijuana";
        descriptionShort = "$STR_sm_cigarette_marijuana_desc";
        model = "\sm_farming\cigarettes\marijuana.p3d";
        rotationFlags = 17;
        itemSize[] = {1,1};
        weight = 15;
        fragility = 0.5;
        lootTag[] = {"Hygiene", "Civilian", "Medic"};
        lootCategory = "Medical";

        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints = 100;
                    healthLevels[] =
                    {
                        {1.0, {"sm_farming\cigarettes\data\marijuana.rvmat"}},
                        {0.7, {"sm_farming\cigarettes\data\marijuana.rvmat"}},
                        {0.5, {"sm_farming\cigarettes\data\marijuana_damage.rvmat"}},
                        {0.3, {"sm_farming\cigarettes\data\marijuana_damage.rvmat"}},
                        {0.0, {"sm_farming\cigarettes\data\marijuana_destruct.rvmat"}}
                    };
                };
            };
        };

        class AnimEvents
        {
            class SoundWeapon
            {
                class pickUpItem
                {
                    soundSet = "pickUpPaper_SoundSet";
                    id = 797;
                };
            };
        };
    };
};

class CfgSoundShaders
{
    class sm_farming_cigarette_inhale_SoundShader
    {
        samples[] = {{"sm_farming\cigarettes\sounds\inhale", 1}};
        range = 5;
        volume = 2.5;
    };

    class sm_farming_cigarette_exhale_SoundShader
    {
        samples[] = {{"sm_farming\cigarettes\sounds\exhale", 1}};
        range = 5;
        volume = 4.2;
    };
};

class CfgSoundSets
{
    class sm_farming_cigarette_inhale_SoundSet
    {
        soundShaders[] = {"sm_farming_cigarette_inhale_SoundShader"};
    };

    class sm_farming_cigarette_exhale_SoundSet
    {
        soundShaders[] = {"sm_farming_cigarette_exhale_SoundShader"};
    };
};
