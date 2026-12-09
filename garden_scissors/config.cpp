class CfgPatches
{
	class sm_farming_GardenScissors
	{
		units[] = {"sm_GardenScissors"};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Weapons_Melee", "sm_farming", "DZ_Gear_Cultivation", "DZ_Sounds_Effects"};
	};
};

class CfgVehicles
{
	class Inventory_Base;	// External class reference

	// Садовые ножницы: режут быстрее обычного сбора урожая (см. HarvestSpeed.c)
	class sm_GardenScissors : Inventory_Base
	{
		scope = 2;
		displayName = "$STR_sm_gscissors_01";
		descriptionShort = "$STR_sm_gscissors_02";
		model = "\sm_farming\garden_scissors\garden_scissors.p3d";
		debug_ItemCategory = 2;
		animClass = "Knife";
		repairableWithKits[] = {5, 4};
		repairCosts[] = {30.0, 25.0};
		inventorySlot[] = {"Knife"};
		rotationFlags = 17;
		canSkinBodies = 0;
		RestrainUnlockType = 0;
		weight = 300;
		itemSize[] = {1, 3};
		lootTag[] = {"Work"};
		lootCategory = "Tools";
		itemInfo[] = {"Knife"};
		openItemSpillRange[] = {10, 20};
		suicideAnim = "onehanded";

		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"sm_farming\garden_scissors\data\garden_scissors_co.paa"};
		hiddenSelectionsMaterials[] = {"sm_farming\garden_scissors\data\garden_scissors.rvmat"};

		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 600;
					healthLevels[] =
					{
						{1.0, {"sm_farming\garden_scissors\data\garden_scissors.rvmat"}},
						{0.7, {"sm_farming\garden_scissors\data\garden_scissors.rvmat"}},
						{0.5, {"sm_farming\garden_scissors\data\garden_scissors_damage.rvmat"}},
						{0.3, {"sm_farming\garden_scissors\data\garden_scissors_damage.rvmat"}},
						{0.0, {"sm_farming\garden_scissors\data\garden_scissors_destruct.rvmat"}}
					};
				};
			};
		};

		class MeleeModes
		{
			class Default
			{
				ammo = "MeleeKnife";
				range = 1.2;
			};

			class Heavy
			{
				ammo = "MeleeKnife_Heavy";
				range = 1.2;
			};

			class Sprint
			{
				ammo = "MeleeKnife_Heavy";
				range = 3.3;
			};
		};

		class AnimEvents
		{
			class SoundWeapon
			{
				class drop
				{
					soundset = "combatknife_drop_SoundSet";
					id = 898;
				};
			};
		};
	};
};
