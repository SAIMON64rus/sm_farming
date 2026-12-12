class CfgPatches
{
	class Farming_Food
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Gear_Cultivation",
			"DZ_Data"
		};
	};
	class Farming_Food_Data
	{
		units[]=
		{
			"Farming_Beetroot",
			"Farming_Carrot",
			"Farming_Garlic",
			"Farming_Cabbage",
			"Farming_Onion"
		};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Data",
			"DZ_Gear_Food",
			"DZ_Gear_Cultivation"
		};
	};
};
class FruitStageTransitions;
class FoodAnimationSources;
class CfgVehicles
{
	class Edible_Base;
	class Farming_Food_Base: Edible_Base
	{
		scope=0;
		isMeleeWeapon=0;
		rotationFlags=12;
		weight=250;
		stackedUnit="g";
		absorbency=0.2;
		varQuantityInit=100;
		varQuantityMin=0;
		varQuantityMax=100;
		quantityBar=1;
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
		class AnimationSources: FoodAnimationSources
		{
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=50;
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
	};
	class Farming_Cabbage: Farming_Food_Base
	{
		scope=2;
		displayName="$STR_sm_produce_cabbage";
		descriptionShort="$STR_sm_produce_cabbage_desc";
		model="\sm_farming\vegetables\produce\cabbage\cabbage.p3d";
		itemSize[]={1,2};
		hiddenSelectionsTextures[]=
		{
			"sm_farming\vegetables\produce\cabbage\data\cabbage_raw_co.paa",
			"sm_farming\vegetables\produce\cabbage\data\cabbage_baked_co.paa",
			"sm_farming\vegetables\produce\cabbage\data\cabbage_boiled_co.paa",
			"sm_farming\vegetables\produce\cabbage\data\cabbage_dried_co.paa",
			"sm_farming\vegetables\produce\cabbage\data\cabbage_burnt_co.paa",
			"sm_farming\vegetables\produce\cabbage\data\cabbage_rotten_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"sm_farming\vegetables\produce\cabbage\data\cabbage_raw.rvmat",
			"sm_farming\vegetables\produce\cabbage\data\cabbage_baked.rvmat",
			"sm_farming\vegetables\produce\cabbage\data\cabbage_boiled.rvmat",
			"sm_farming\vegetables\produce\cabbage\data\cabbage_dried.rvmat",
			"sm_farming\vegetables\produce\cabbage\data\cabbage_burnt.rvmat",
			"sm_farming\vegetables\produce\cabbage\data\cabbage_rotten.rvmat"
		};
		class Food
		{
			class FoodStages
			{
				class Raw
				{
					visual_properties[]={0,0,0};
					nutrition_properties[]={2.5,30,20,1,0};
					cooking_properties[]={0,0};
				};
				class Rotten
				{
					visual_properties[]={0,5,5};
					nutrition_properties[]={0,0,0,0,1};
					cooking_properties[]={0,0};
				};
				class Baked
				{
					visual_properties[]={0,1,1};
					nutrition_properties[]={1.75,45,-3,1,0};
					cooking_properties[]={70,35};
				};
				class Boiled
				{
					visual_properties[]={0,2,2};
					nutrition_properties[]={1.7,40,20,1,0};
					cooking_properties[]={70,45};
				};
				class Dried
				{
					visual_properties[]={0,3,3};
					nutrition_properties[]={0.75,20,9.5,1,0};
					cooking_properties[]={70,30,80};
				};
				class Burned
				{
					visual_properties[]={0,4,4};
					nutrition_properties[]={0,0,-60,1,1};
					cooking_properties[]={100,20};
				};
			};
			class FoodStageTransitions: FruitStageTransitions
			{
			};
		};
		class Horticulture
		{
			PlantType="Plant_cabbage";
		};
	};
	class Farming_Beetroot: Farming_Food_Base
	{
		scope=2;
		displayName="$STR_sm_produce_beetroot";
		descriptionShort="$STR_sm_produce_beetroot_desc";
		model="\sm_farming\vegetables\produce\beetroot\beetroot.p3d";
		itemSize[]={1,2};
		hiddenSelectionsTextures[]=
		{
			"sm_farming\vegetables\produce\beetroot\data\beetroot_raw_co.paa",
			"sm_farming\vegetables\produce\beetroot\data\beetroot_baked_co.paa",
			"sm_farming\vegetables\produce\beetroot\data\beetroot_boiled_co.paa",
			"sm_farming\vegetables\produce\beetroot\data\beetroot_dried_co.paa",
			"sm_farming\vegetables\produce\beetroot\data\beetroot_burnt_co.paa",
			"sm_farming\vegetables\produce\beetroot\data\beetroot_rotten_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"sm_farming\vegetables\produce\beetroot\data\beetroot_raw.rvmat",
			"sm_farming\vegetables\produce\beetroot\data\beetroot_baked.rvmat",
			"sm_farming\vegetables\produce\beetroot\data\beetroot_boiled.rvmat",
			"sm_farming\vegetables\produce\beetroot\data\beetroot_dried.rvmat",
			"sm_farming\vegetables\produce\beetroot\data\beetroot_burnt.rvmat",
			"sm_farming\vegetables\produce\beetroot\data\beetroot_rotten.rvmat"
		};
		class Food
		{
			class FoodStages
			{
				class Raw
				{
					visual_properties[]={0,0,0};
					nutrition_properties[]={2.5,30,20,1,0};
					cooking_properties[]={0,0};
				};
				class Rotten
				{
					visual_properties[]={0,5,5};
					nutrition_properties[]={0,0,0,0,1};
					cooking_properties[]={0,0};
				};
				class Baked
				{
					visual_properties[]={0,1,1};
					nutrition_properties[]={1.75,45,-3,1,0};
					cooking_properties[]={70,35};
				};
				class Boiled
				{
					visual_properties[]={0,2,2};
					nutrition_properties[]={1.7,40,20,1,0};
					cooking_properties[]={70,45};
				};
				class Dried
				{
					visual_properties[]={0,3,3};
					nutrition_properties[]={0.75,20,9.5,1,0};
					cooking_properties[]={70,30,80};
				};
				class Burned
				{
					visual_properties[]={0,4,4};
					nutrition_properties[]={0,0,-60,1,1};
					cooking_properties[]={100,20};
				};
			};
			class FoodStageTransitions: FruitStageTransitions
			{
			};
		};
		class Horticulture
		{
			PlantType="Plant_Beetroot";
		};
	};
	class Farming_Carrot: Farming_Food_Base
	{
		scope=2;
		displayName="$STR_sm_produce_carrot";
		descriptionShort="$STR_sm_produce_carrot_desc";
		model="\sm_farming\vegetables\produce\carrot\carrot.p3d";
		itemSize[]={1,2};
		hiddenSelectionsTextures[]=
		{
			"sm_farming\vegetables\produce\carrot\data\carrot_raw_co.paa",
			"sm_farming\vegetables\produce\carrot\data\carrot_baked_co.paa",
			"sm_farming\vegetables\produce\carrot\data\carrot_boiled_co.paa",
			"sm_farming\vegetables\produce\carrot\data\carrot_dried_co.paa",
			"sm_farming\vegetables\produce\carrot\data\carrot_burnt_co.paa",
			"sm_farming\vegetables\produce\carrot\data\carrot_rotten_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"sm_farming\vegetables\produce\carrot\data\carrot_raw.rvmat",
			"sm_farming\vegetables\produce\carrot\data\carrot_baked.rvmat",
			"sm_farming\vegetables\produce\carrot\data\carrot_boiled.rvmat",
			"sm_farming\vegetables\produce\carrot\data\carrot_dried.rvmat",
			"sm_farming\vegetables\produce\carrot\data\carrot_burnt.rvmat",
			"sm_farming\vegetables\produce\carrot\data\carrot_rotten.rvmat"
		};
		class Food
		{
			class FoodStages
			{
				class Raw
				{
					visual_properties[]={0,0,0};
					nutrition_properties[]={2.5,30,20,1,0};
					cooking_properties[]={0,0};
				};
				class Rotten
				{
					visual_properties[]={0,5,5};
					nutrition_properties[]={0,0,0,0,1};
					cooking_properties[]={0,0};
				};
				class Baked
				{
					visual_properties[]={0,1,1};
					nutrition_properties[]={1.75,45,-3,1,0};
					cooking_properties[]={70,35};
				};
				class Boiled
				{
					visual_properties[]={0,2,2};
					nutrition_properties[]={1.7,40,20,1,0};
					cooking_properties[]={70,45};
				};
				class Dried
				{
					visual_properties[]={0,3,3};
					nutrition_properties[]={0.75,20,9.5,1,0};
					cooking_properties[]={70,30,80};
				};
				class Burned
				{
					visual_properties[]={0,4,4};
					nutrition_properties[]={0,0,-60,1,1};
					cooking_properties[]={100,20};
				};
			};
			class FoodStageTransitions: FruitStageTransitions
			{
			};
		};
		class Horticulture
		{
			PlantType="Plant_Carrot";
		};
	};
	class Farming_Garlic: Farming_Food_Base
	{
		scope=2;
		displayName="$STR_sm_produce_garlic";
		descriptionShort="$STR_sm_produce_garlic_desc";
		model="\sm_farming\vegetables\produce\garlic\garlic.p3d";
		itemSize[]={1,1};
		hiddenSelectionsTextures[]=
		{
			"sm_farming\vegetables\produce\garlic\data\garlic_raw_co.paa",
			"sm_farming\vegetables\produce\garlic\data\garlic_baked_co.paa",
			"sm_farming\vegetables\produce\garlic\data\garlic_boiled_co.paa",
			"sm_farming\vegetables\produce\garlic\data\garlic_dried_co.paa",
			"sm_farming\vegetables\produce\garlic\data\garlic_burnt_co.paa",
			"sm_farming\vegetables\produce\garlic\data\garlic_rotten_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"sm_farming\vegetables\produce\garlic\data\garlic_raw.rvmat",
			"sm_farming\vegetables\produce\garlic\data\garlic_baked.rvmat",
			"sm_farming\vegetables\produce\garlic\data\garlic_boiled.rvmat",
			"sm_farming\vegetables\produce\garlic\data\garlic_dried.rvmat",
			"sm_farming\vegetables\produce\garlic\data\garlic_burnt.rvmat",
			"sm_farming\vegetables\produce\garlic\data\garlic_rotten.rvmat"
		};
		class Food
		{
			class FoodStages
			{
				class Raw
				{
					visual_properties[]={0,0,0};
					nutrition_properties[]={2.5,30,20,1,0};
					cooking_properties[]={0,0};
				};
				class Rotten
				{
					visual_properties[]={0,5,5};
					nutrition_properties[]={0,0,0,0,1};
					cooking_properties[]={0,0};
				};
				class Baked
				{
					visual_properties[]={0,1,1};
					nutrition_properties[]={1.75,45,-3,1,0};
					cooking_properties[]={70,35};
				};
				class Boiled
				{
					visual_properties[]={0,2,2};
					nutrition_properties[]={1.7,40,20,1,0};
					cooking_properties[]={70,45};
				};
				class Dried
				{
					visual_properties[]={0,3,3};
					nutrition_properties[]={0.75,20,9.5,1,0};
					cooking_properties[]={70,30,80};
				};
				class Burned
				{
					visual_properties[]={0,4,4};
					nutrition_properties[]={0,0,-60,1,1};
					cooking_properties[]={100,20};
				};
			};
			class FoodStageTransitions: FruitStageTransitions
			{
			};
		};
		class Horticulture
		{
			PlantType="Plant_Garlic";
		};
	};
	class Farming_Onion: Farming_Food_Base
	{
		scope=2;
		displayName="$STR_sm_produce_onion";
		descriptionShort="$STR_sm_produce_onion_desc";
		model="\sm_farming\vegetables\produce\onion\onion.p3d";
		itemSize[]={1,1};
		hiddenSelectionsTextures[]=
		{
			"sm_farming\vegetables\produce\onion\data\onion_raw_co.paa",
			"sm_farming\vegetables\produce\onion\data\onion_baked_co.paa",
			"sm_farming\vegetables\produce\onion\data\onion_boiled_co.paa",
			"sm_farming\vegetables\produce\onion\data\onion_dried_co.paa",
			"sm_farming\vegetables\produce\onion\data\onion_burnt_co.paa",
			"sm_farming\vegetables\produce\onion\data\onion_rotten_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"sm_farming\vegetables\produce\onion\data\onion_raw.rvmat",
			"sm_farming\vegetables\produce\onion\data\onion_baked.rvmat",
			"sm_farming\vegetables\produce\onion\data\onion_boiled.rvmat",
			"sm_farming\vegetables\produce\onion\data\onion_dried.rvmat",
			"sm_farming\vegetables\produce\onion\data\onion_burnt.rvmat",
			"sm_farming\vegetables\produce\onion\data\onion_rotten.rvmat"
		};
		class Food
		{
			class FoodStages
			{
				class Raw
				{
					visual_properties[]={0,0,0};
					nutrition_properties[]={2.5,30,20,1,0};
					cooking_properties[]={0,0};
				};
				class Rotten
				{
					visual_properties[]={0,5,5};
					nutrition_properties[]={0,0,0,0,1};
					cooking_properties[]={0,0};
				};
				class Baked
				{
					visual_properties[]={0,1,1};
					nutrition_properties[]={1.75,45,-3,1,0};
					cooking_properties[]={70,35};
				};
				class Boiled
				{
					visual_properties[]={0,2,2};
					nutrition_properties[]={1.7,40,20,1,0};
					cooking_properties[]={70,45};
				};
				class Dried
				{
					visual_properties[]={0,3,3};
					nutrition_properties[]={0.75,20,9.5,1,0};
					cooking_properties[]={70,30,80};
				};
				class Burned
				{
					visual_properties[]={0,4,4};
					nutrition_properties[]={0,0,-60,1,1};
					cooking_properties[]={100,20};
				};
			};
			class FoodStageTransitions: FruitStageTransitions
			{
			};
		};
		class Horticulture
		{
			PlantType="Plant_Onion";
		};
	};
};
