class CfgPatches
{
	class Farming_castomItems_Seeds
	{
		units[] = {"Farming_CarrotSeeds","Farming_GarlicSeeds","Farming_BeetrootSeeds","Farming_CabbageSeeds","Farming_OnionSeeds","Farming_RoseSeeds","CocaSeeds"};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Gear_Cultivation","DZ_Data","Farming_castom_Plants_Config"};
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class SeedBase;
	class CannabisSeeds: SeedBase
	{
		displayName = "$STR_sm_seeds_cannabis";
		descriptionShort = "$STR_sm_seeds_desc";
	};

	class CocaSeeds: SeedBase
	{
		scope=2;
		displayName="$STR_sm_seeds_coca";
		descriptionShort="$STR_sm_seeds_desc";
		model="\dz\gear\cultivation\pumpkin_seeds.p3d";
		canBeSplit=1;
		varQuantityInit=20;
		varQuantityMin=0;
		varQuantityMax=20;
		class Horticulture
		{
			PlantType="Plant_Coca";
		};
	};
	class Farming_CarrotSeeds: SeedBase
	{
		scope = 2;
		displayName = "$STR_sm_seeds_carrot";
		descriptionShort = "$STR_sm_seeds_desc";
		model = "\dz\gear\cultivation\tomato_seeds.p3d";
		canBeSplit = 1;
		varQuantityInit = 20;
		varQuantityMin = 0;
		varQuantityMax = 20;
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\seeds\data\carrot_plant_seeds_co.paa"};
		class Horticulture
		{
			PlantType = "Plant_Carrot";
		};
	};
	class Farming_GarlicSeeds: SeedBase
	{
		scope = 2;
		displayName = "$STR_sm_seeds_garlic";
		descriptionShort = "$STR_sm_seeds_desc";
		model = "\dz\gear\cultivation\tomato_seeds.p3d";
		canBeSplit = 1;
		varQuantityInit = 20;
		varQuantityMin = 0;
		varQuantityMax = 20;
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\seeds\data\garlic_plant_seeds_co.paa"};
		class Horticulture
		{
			PlantType = "Plant_Garlic";
		};
	};
	class Farming_OnionSeeds: SeedBase
	{
		scope = 2;
		displayName = "$STR_sm_seeds_onion";
		descriptionShort = "$STR_sm_seeds_desc";
		model = "\dz\gear\cultivation\tomato_seeds.p3d";
		canBeSplit = 1;
		varQuantityInit = 20;
		varQuantityMin = 0;
		varQuantityMax = 20;
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\seeds\data\onion_plant_seeds_co.paa"};
		class Horticulture
		{
			PlantType = "Plant_Onion";
		};
	};
	class Farming_BeetrootSeeds: SeedBase
	{
		scope = 2;
		displayName = "$STR_sm_seeds_beetroot";
		descriptionShort = "$STR_sm_seeds_desc";
		model = "\dz\gear\cultivation\tomato_seeds.p3d";
		canBeSplit = 1;
		varQuantityInit = 20;
		varQuantityMin = 0;
		varQuantityMax = 20;
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\seeds\data\beetroot_plant_seeds_co.paa"};
		class Horticulture
		{
			PlantType = "Plant_Beetroot";
		};
	};
	class Farming_CabbageSeeds: SeedBase
	{
		scope = 2;
		displayName = "$STR_sm_seeds_cabbage";
		descriptionShort = "$STR_sm_seeds_desc";
		model = "\dz\gear\cultivation\tomato_seeds.p3d";
		canBeSplit = 1;
		varQuantityInit = 20;
		varQuantityMin = 0;
		varQuantityMax = 20;
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\seeds\data\cabbage_plant_seeds_co.paa"};
		class Horticulture
		{
			PlantType = "Plant_Cabbage";
		};
	};

	class Farming_RoseSeeds: SeedBase
	{
		scope = 2;
		displayName = "$STR_sm_seeds_rose";
		descriptionShort = "$STR_sm_seeds_desc";
		model = "\dz\gear\cultivation\tomato_seeds.p3d";
		canBeSplit = 1;
		varQuantityInit = 20;
		varQuantityMin = 0;
		varQuantityMax = 20;
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\seeds\data\rose_seeds_co.paa"};
		class Horticulture
		{
			PlantType = "Plant_Rose";
		};
	};
};