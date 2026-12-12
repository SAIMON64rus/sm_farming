class CfgPatches
{
	class Farming_castom_Seed_Packs
	{
		units[] = {"Farming_CarrotSeedsPack","Farming_GarlicSeedsPack","Farming_BeetrootSeedsPack","Farming_CabbageSeedsPack","Farming_OnionSeedsPack","Farming_RoseSeedsPack","CocaSeedsPack"};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Gear_Cultivation","DZ_Data","Farming_castomItems_Seeds"};
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class CannabisSeedsPack: Inventory_Base
	{
		displayName = "$STR_sm_seed_pack_cannabis";
		descriptionShort = "$STR_sm_seed_pack_desc";
		class UserActions
		{
			class EmptyPack
			{
				displayNameDefault = "$STR_sm_seed_pack_open";
				displayName = "$STR_sm_seed_pack_open";
			};
		};
	};

	class CocaSeedsPack: Inventory_Base
	{
		scope=2;
		displayName="$STR_sm_seed_pack_coca";
		descriptionShort="$STR_sm_seed_pack_coca_desc";
		model="\dz\gear\cultivation\zucchini_seeds_pack.p3d";
		rotationFlags=17;
		quantityBar=1;
		itemSize[]={1,1};
		weight=10;
		spawnOffset=0;
		lootCategory="Materials";
		lootTag[]=
		{
			"Farm",
			"Kitchen",
			"Forester"
		};
		hiddenSelections[]=
		{
			"zbytek"
		};
		hiddenSelectionsTextures[]=
		{
			"sm_farming\cultivation\seed_packs\data\coca_seeds_pack_co.paa"
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=5;
					healthLevels[]=
					{
						
						{
							1,
							
							{
								"DZ\gear\cultivation\data\cannabis_seeds.rvmat"
							}
						},
						
						{
							0.69999999,
							
							{
								"DZ\gear\cultivation\data\cannabis_seeds.rvmat"
							}
						},
						
						{
							0.5,
							
							{
								"DZ\gear\cultivation\data\cannabis_seeds_damage.rvmat"
							}
						},
						
						{
							0.30000001,
							
							{
								"DZ\gear\cultivation\data\cannabis_seeds_damage.rvmat"
							}
						},
						
						{
							0,
							
							{
								"DZ\gear\cultivation\data\cannabis_seeds_destruct.rvmat"
							}
						}
					};
				};
			};
		};
		class Horticulture
		{
			ContainsSeedsType="CocaSeeds";
		};
		class UserActions
		{
			class EmptyPack
			{
				displayNameDefault="$STR_sm_seed_pack_open";
				displayName="$STR_sm_seed_pack_open";
				position="action";
				onlyForPlayer=1;
				radius=2;
				condition="true";
				statement="this callMethod ['EmptySeedPack', _person];";
			};
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickup
				{
					soundSet="seedpack_pickup_SoundSet";
					id=797;
				};
			};
		};
	};
	class Farming_CarrotSeedsPack: Inventory_Base
	{
		scope = 2;
		displayName = "$STR_sm_seed_pack_carrot";
		descriptionShort = "$STR_sm_seed_pack_desc";
		model = "\dz\gear\cultivation\tomato_seeds_pack.p3d";
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\seed_packs\data\carrot_seeds_pack_co.paa"};
		class Horticulture
		{
			ContainsSeedsType = "Farming_CarrotSeeds";
			ContainsSeedsQuantity = 10;
		};
		class UserActions
		{
			class EmptyPack
			{
				displayNameDefault = "$STR_sm_seed_pack_open";
				displayName = "$STR_sm_seed_pack_open";
				position = "action";
				onlyForPlayer = 1;
				radius = 2;
				condition = "true";
				statement = "this callMethod ['EmptySeedPack', _person];";
			};
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickup
				{
					soundSet = "seedpack_pickup_SoundSet";
					id = 797;
				};
			};
		};
	};
	class Farming_GarlicSeedsPack: Inventory_Base
	{
		scope = 2;
		displayName = "$STR_sm_seed_pack_garlic";
		descriptionShort = "$STR_sm_seed_pack_desc";
		model = "\dz\gear\cultivation\tomato_seeds_pack.p3d";
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\seed_packs\data\garlic_seeds_pack_co.paa"};
		class Horticulture
		{
			ContainsSeedsType = "Farming_GarlicSeeds";
			ContainsSeedsQuantity = 10;
		};
		class UserActions
		{
			class EmptyPack
			{
				displayNameDefault = "$STR_sm_seed_pack_open";
				displayName = "$STR_sm_seed_pack_open";
				position = "action";
				onlyForPlayer = 1;
				radius = 2;
				condition = "true";
				statement = "this callMethod ['EmptySeedPack', _person];";
			};
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickup
				{
					soundSet = "seedpack_pickup_SoundSet";
					id = 797;
				};
			};
		};
	};
	class Farming_OnionSeedsPack: Inventory_Base
	{
		scope = 2;
		displayName = "$STR_sm_seed_pack_onion";
		descriptionShort = "$STR_sm_seed_pack_desc";
		model = "\dz\gear\cultivation\tomato_seeds_pack.p3d";
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\seed_packs\data\onion_seeds_pack_co.paa"};
		class Horticulture
		{
			ContainsSeedsType = "Farming_OnionSeeds";
			ContainsSeedsQuantity = 10;
		};
		class UserActions
		{
			class EmptyPack
			{
				displayNameDefault = "$STR_sm_seed_pack_open";
				displayName = "$STR_sm_seed_pack_open";
				position = "action";
				onlyForPlayer = 1;
				radius = 2;
				condition = "true";
				statement = "this callMethod ['EmptySeedPack', _person];";
			};
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickup
				{
					soundSet = "seedpack_pickup_SoundSet";
					id = 797;
				};
			};
		};
	};
	class Farming_BeetrootSeedsPack: Inventory_Base
	{
		scope = 2;
		displayName = "$STR_sm_seed_pack_beetroot";
		descriptionShort = "$STR_sm_seed_pack_desc";
		model = "\dz\gear\cultivation\tomato_seeds_pack.p3d";
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\seed_packs\data\beetroot_seeds_pack_co.paa"};
		class Horticulture
		{
			ContainsSeedsType = "Farming_BeetrootSeeds";
			ContainsSeedsQuantity = 10;
		};
		class UserActions
		{
			class EmptyPack
			{
				displayNameDefault = "$STR_sm_seed_pack_open";
				displayName = "$STR_sm_seed_pack_open";
				position = "action";
				onlyForPlayer = 1;
				radius = 2;
				condition = "true";
				statement = "this callMethod ['EmptySeedPack', _person];";
			};
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickup
				{
					soundSet = "seedpack_pickup_SoundSet";
					id = 797;
				};
			};
		};
	};
	class Farming_CabbageSeedsPack: Inventory_Base
	{
		scope = 2;
		displayName = "$STR_sm_seed_pack_cabbage";
		descriptionShort = "$STR_sm_seed_pack_desc";
		model = "\dz\gear\cultivation\tomato_seeds_pack.p3d";
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\seed_packs\data\cabbage_seeds_pack_co.paa"};
		class Horticulture
		{
			ContainsSeedsType = "Farming_CabbageSeeds";
			ContainsSeedsQuantity = 10;
		};
		class UserActions
		{
			class EmptyPack
			{
				displayNameDefault = "$STR_sm_seed_pack_open";
				displayName = "$STR_sm_seed_pack_open";
				position = "action";
				onlyForPlayer = 1;
				radius = 2;
				condition = "true";
				statement = "this callMethod ['EmptySeedPack', _person];";
			};
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickup
				{
					soundSet = "seedpack_pickup_SoundSet";
					id = 797;
				};
			};
		};
	};

	class Farming_RoseSeedsPack: Inventory_Base
	{
		scope = 2;
		displayName = "$STR_sm_seed_pack_rose";
		descriptionShort = "$STR_sm_seed_pack_desc";
		model = "\dz\gear\cultivation\tomato_seeds_pack.p3d";
		rotationFlags = 17;
		quantityBar = 1;
		itemSize[] = {1,1};
		weight = 30;
		spawnOffset = 0;
		lootCategory = "Materials";
		lootTag[] = {"Farm","Kitchen","Forester"};
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"sm_farming\cultivation\seed_packs\data\rose_seeds_pack_co.paa"};
		hiddenSelectionsMaterials[] = {"sm_farming\cultivation\seed_packs\data\rose_seeds_pack.rvmat"};
		class Horticulture
		{
			ContainsSeedsType = "Farming_RoseSeeds";
			ContainsSeedsQuantity = 10;
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 5;
					healthLevels[] =
					{
						{1, {"sm_farming\cultivation\seed_packs\data\rose_seeds_pack.rvmat"}},
						{0.7, {"sm_farming\cultivation\seed_packs\data\rose_seeds_pack.rvmat"}},
						{0.5, {"sm_farming\cultivation\seed_packs\data\rose_seeds_pack_damage.rvmat"}},
						{0.3, {"sm_farming\cultivation\seed_packs\data\rose_seeds_pack_damage.rvmat"}},
						{0, {"sm_farming\cultivation\seed_packs\data\rose_seeds_pack_destruct.rvmat"}}
					};
				};
			};
		};
		class UserActions
		{
			class EmptyPack
			{
				displayNameDefault = "$STR_sm_seed_pack_open";
				displayName = "$STR_sm_seed_pack_open";
				position = "action";
				onlyForPlayer = 1;
				radius = 2;
				condition = "true";
				statement = "this callMethod ['EmptySeedPack', _person];";
			};
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickup
				{
					soundSet = "seedpack_pickup_SoundSet";
					id = 797;
				};
			};
		};
	};
};