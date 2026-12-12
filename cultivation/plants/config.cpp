class CfgPatches
{
	class Farming_castom_Plants_Config
	{
		units[] = {"Plant_Garlic","Plant_Beetroot","Plant_Carrot","Plant_Cabbage","Plant_Onion","Plant_Rose","Farming_RosePetals","Plant_Coca","CocaList"};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Gear_Cultivation","DZ_Gear_Food","DZ_Data","Farming_castom","Farming_Food_Data"};
	};
};
class CfgHorticulture
{
	class Plants
	{
		class Plant_Rose
		{
			healthyTex = "sm_farming\cultivation\plants\rose\data\rose_plant_co.paa";
			healthyMat = "sm_farming\cultivation\plants\rose\data\rose_plant.rvmat";
			infestedTex = "sm_farming\cultivation\plants\rose\data\rose_plant_infested_co.paa";
			infestedMat = "sm_farming\cultivation\plants\rose\data\rose_plant.rvmat";
		};
		class Plant_Garlic
		{
			infestedTex = "sm_farming\cultivation\plants\garlic\data\Garlic_leaves_infested_ca.paa";
			infestedMat = "sm_farming\cultivation\plants\garlic\data\Garlic_plant.rvmat";
			healthyTex = "sm_farming\cultivation\plants\garlic\data\Garlic_leaves_ca.paa";
			healthyMat = "sm_farming\cultivation\plants\garlic\data\Garlic_plant.rvmat";
		};
		class Plant_Onion
		{
			infestedTex = "sm_farming\cultivation\plants\garlic\data\Garlic_leaves_infested_ca.paa";
			infestedMat = "sm_farming\cultivation\plants\garlic\data\Garlic_plant.rvmat";
			healthyTex = "sm_farming\cultivation\plants\garlic\data\Garlic_leaves_ca.paa";
			healthyMat = "sm_farming\cultivation\plants\garlic\data\Garlic_plant.rvmat";
		};
		class Plant_Beetroot
		{
			infestedTex = "sm_farming\cultivation\plants\beetroot\data\Beetroot_leaves_infested_ca.paa";
			infestedMat = "sm_farming\cultivation\plants\beetroot\data\Beetroot_plant.rvmat";
			healthyTex = "sm_farming\cultivation\plants\beetroot\data\Beetroot_leaves_ca.paa";
			healthyMat = "sm_farming\cultivation\plants\beetroot\data\Beetroot_plant.rvmat";
		};
		class Plant_Carrot
		{
			infestedTex = "sm_farming\cultivation\plants\carrot\data\Carrot_leaves_infested_ca.paa";
			infestedMat = "sm_farming\cultivation\plants\carrot\data\carrot_plant.rvmat";
			healthyTex = "sm_farming\cultivation\plants\carrot\data\Carrot_leaves_ca.paa";
			healthyMat = "sm_farming\cultivation\plants\carrot\data\carrot_plant.rvmat";
		};
		class Plant_Cabbage
		{
			infestedTex = "sm_farming\cultivation\plants\cabbage\data\Cabbage_leaves_infested_ca.paa";
			infestedMat = "sm_farming\cultivation\plants\cabbage\data\Cabbage_plant.rvmat";
			healthyTex = "sm_farming\cultivation\plants\cabbage\data\Cabbage_leaves_ca.paa";
			healthyMat = "sm_farming\cultivation\plants\cabbage\data\Cabbage_plant.rvmat";
		};
		class Plant_Coca
		{
			infestedTex = "sm_farming\cultivation\plants\coca\data\coca_plant_infested_co.paa";
			infestedMat = "sm_farming\cultivation\plants\coca\data\coca_plant.rvmat";
			healthyTex = "sm_farming\cultivation\plants\coca\data\coca_plant_co.paa";
			healthyMat = "sm_farming\cultivation\plants\coca\data\coca_plant.rvmat";
		};
	};
};
class FoodAnimationSources;
class CfgVehicles
{
	
	class PlantBase;
	class Inventory_Base;
	class Edible_Base;
	class Plant_Cannabis: PlantBase
	{
		displayName = "$STR_sm_plant_cannabis";
		descriptionShort = "$STR_sm_plant_cannabis_desc";
	};

	class Cannabis: Edible_Base
	{
		displayName = "$STR_sm_harvest_cannabis";
		descriptionShort = "$STR_sm_harvest_cannabis_desc";
	};

	class CocaList: Edible_Base
	{
		scope=2;
		displayName="$STR_sm_produce_coca";
		descriptionShort="$STR_sm_produce_coca_desc";
		model="\sm_farming\cultivation\plants\coca\coca_leaves.p3d";
		rotationFlags=34;
		lootCategory="Crafted";
		weight=14;
		itemSize[]={1,1};
		varQuantityInit=100;
		varQuantityMin=0;
		varQuantityMax=100;
		quantityBar=0;
		stackedUnit="";
		inventorySlot[]=
		{
			"Ingredient",
			"DirectCookingA",
			"DirectCookingB",
			"DirectCookingC",
			"SmokingA",
			"SmokingB",
			"SmokingC",
			"SmokingD"
		};
		hiddenSelections[]=
		{
			"cs_raw"
		};
		hiddenSelectionsTextures[]=
		{
			"sm_farming\cultivation\plants\coca\data\coca_leaves_co.paa",
			"sm_farming\cultivation\plants\coca\data\coca_leaves_baked_co.paa",
			"sm_farming\cultivation\plants\coca\data\coca_leaves_boiled_co.paa",
			"sm_farming\cultivation\plants\coca\data\coca_leaves_dried_co.paa",
			"sm_farming\cultivation\plants\coca\data\coca_leaves_burnt_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"sm_farming\cultivation\plants\coca\data\coca_leaves.rvmat",
			"sm_farming\cultivation\plants\coca\data\coca_leaves_baked.rvmat",
			"sm_farming\cultivation\plants\coca\data\coca_leaves_boiled.rvmat",
			"sm_farming\cultivation\plants\coca\data\coca_leaves_dried.rvmat",
			"sm_farming\cultivation\plants\coca\data\coca_leaves_burnt.rvmat"
		};
		class AnimationSources: FoodAnimationSources {};
		class Food
		{
			class FoodStages
			{
				class Raw
				{
					visual_properties[]={0,0,0};
					nutrition_properties[]={0,0,0,0,0};
					cooking_properties[]={0,0};
				};
				class Baked: Raw
				{
					visual_properties[]={0,1,1};
					cooking_properties[]={70,35};
				};
				class Boiled: Raw
				{
					visual_properties[]={0,2,2};
					cooking_properties[]={70,45};
				};
				class Dried: Raw
				{
					visual_properties[]={0,3,3};
					cooking_properties[]={70,30,80};
				};
				class Burned: Raw
				{
					visual_properties[]={0,4,4};
					cooking_properties[]={100,20};
				};
			};
			class FoodStageTransitions
			{
				class Raw
				{
					class ToBaked { transition_to=2; cooking_method=1; };
					class ToBoiled { transition_to=3; cooking_method=2; };
					class ToDried { transition_to=4; cooking_method=3; };
					class AirDry { transition_to=4; cooking_method=4; };
				};
				class Dried
				{
					class ToBaked { transition_to=5; cooking_method=1; };
					class ToBoiled { transition_to=5; cooking_method=2; };
					class ToDried { transition_to=5; cooking_method=3; };
					class Stable { transition_to=0; cooking_method=4; };
				};
				class Baked: Dried
				{
					class Stable { transition_to=4; cooking_method=4; };
				};
				class Boiled: Baked {};
				class Burned
				{
					class Stable { transition_to=0; cooking_method=4; };
				};
			};
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=10;
					healthLevels[]=
					{
						
						{
							1,
							{}
						},
						
						{
							0.69999999,
							{}
						},
						
						{
							0.5,
							{}
						},
						
						{
							0.30000001,
							{}
						},
						
						{
							0,
							{}
						}
					};
				};
			};
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class openTunaCan
				{
					soundSet="openTunaCan_SoundSet";
					id=204;
				};
				class pickUpItem
				{
					soundSet="Zucchini_pickup_SoundSet";
					id=797;
				};
				class Eating_TakeFood
				{
					soundSet="Eating_TakeFood_Soundset";
					id=889;
				};
				class Eating_BoxOpen
				{
					soundSet="Eating_BoxOpen_Soundset";
					id=893;
				};
				class Eating_BoxShake
				{
					soundSet="Eating_BoxShake_Soundset";
					id=894;
				};
				class Eating_BoxEnd
				{
					soundSet="Eating_BoxEnd_Soundset";
					id=895;
				};
			};
		};
	};
	class Plant_Garlic: PlantBase
	{
		scope = 2;
		displayName = "$STR_sm_plant_garlic";
		descriptionShort = "$STR_sm_plant_garlic_desc";
		model = "sm_farming\cultivation\plants\garlic\Garlic_Plant.p3d";
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\plants\garlic\data\Garlic_leaves_ca.paa"};
		hiddenSelectionsMaterials[] = {"sm_farming\cultivation\plants\garlic\data\Garlic_plant.rvmat"};
		class Horticulture
		{
			GrowthStagesCount = 6;
			CropsCount = 1;
			CropsType = "Farming_Garlic";
		};
	};
	class Plant_Onion: PlantBase
	{
		scope = 2;
		displayName = "$STR_sm_plant_onion";
		descriptionShort = "$STR_sm_plant_onion_desc";
		model = "sm_farming\cultivation\plants\garlic\Garlic_Plant.p3d";
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\plants\garlic\data\Garlic_leaves_ca.paa"};
		hiddenSelectionsMaterials[] = {"sm_farming\cultivation\plants\garlic\data\Garlic_plant.rvmat"};
		class Horticulture
		{
			GrowthStagesCount = 6;
			CropsCount = 1;
			CropsType = "Farming_Onion";
		};
	};
	class Plant_Beetroot: PlantBase
	{
		scope = 2;
		displayName = "$STR_sm_plant_beetroot";
		descriptionShort = "$STR_sm_plant_beetroot_desc";
		model = "sm_farming\cultivation\plants\beetroot\Beetroot_Plant.p3d";
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\plants\beetroot\data\Beetroot_leaves_ca.paa"};
		hiddenSelectionsMaterials[] = {"sm_farming\cultivation\plants\beetroot\data\Beetroot_plant.rvmat"};
		class Horticulture
		{
			GrowthStagesCount = 6;
			CropsCount = 1;
			CropsType = "Farming_Beetroot";
		};
	};
	class Plant_Carrot: PlantBase
	{
		scope = 2;
		displayName = "$STR_sm_plant_carrot";
		descriptionShort = "$STR_sm_plant_carrot_desc";
		model = "\sm_farming\cultivation\plants\carrot\Carrot_Plant.p3d";
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\plants\carrot\data\Carrot_leaves_ca.paa"};
		hiddenSelectionsMaterials[] = {"sm_farming\cultivation\plants\carrot\data\carrot_plant.rvmat"};
		class Horticulture
		{
			GrowthStagesCount = 5;
			CropsCount = 1;
			CropsType = "Farming_Carrot";
		};
	};
	class Plant_Cabbage: PlantBase
	{
		scope = 2;
		displayName = "$STR_sm_plant_cabbage";
		descriptionShort = "$STR_sm_plant_cabbage_desc";
		model = "sm_farming\cultivation\plants\cabbage\Cabbage_Plant.p3d";
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\plants\cabbage\data\Cabbage_leaves_ca.paa"};
		hiddenSelectionsMaterials[] = {"sm_farming\cultivation\plants\cabbage\data\Cabbage_plant.rvmat"};
		class Horticulture
		{
			GrowthStagesCount = 6;
			CropsCount = 1;
			CropsType = "Farming_Cabbage";
		};
	};
	class Plant_Coca: PlantBase
	{
		scope=2;
		model="sm_farming\cultivation\plants\coca\coca_plant.p3d";
		displayName="$STR_sm_plant_coca";
		descriptionShort="$STR_sm_plant_coca_desc";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\plants\coca\data\coca_plant_co.paa"};
		hiddenSelectionsMaterials[] = {"sm_farming\cultivation\plants\coca\data\coca_plant.rvmat"};
		class Horticulture
		{
			GrowthStagesCount=6;
			CropsCount = 2;
			CropsType="CocaList";
		};
	};

	class Plant_Rose: PlantBase
	{
		scope = 2;
		displayName = "$STR_sm_plant_rose";
		descriptionShort = "$STR_sm_plant_rose_desc";
		model = "\sm_farming\cultivation\plants\rose\rose_plant.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\plants\rose\data\rose_plant_co.paa"};
		hiddenSelectionsMaterials[] = {"sm_farming\cultivation\plants\rose\data\rose_plant.rvmat"};
		class Horticulture
		{
			GrowthStagesCount = 6;
			CropsCount = 1;
			CropsType = "Farming_RosePetals";
		};
	};

	class Farming_RosePetals: Inventory_Base
	{
		scope = 2;
		displayName = "$STR_sm_rose_petals";
		descriptionShort = "$STR_sm_rose_petals_desc";
		model = "\sm_farming\cultivation\plants\rose\rose_petals.p3d";
		weight = 8;
		itemSize[] = {1,1};
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\plants\rose\data\rose_plant_co.paa"};
		hiddenSelectionsMaterials[] = {"sm_farming\cultivation\plants\rose\data\rose_plant.rvmat"};
	};
};
