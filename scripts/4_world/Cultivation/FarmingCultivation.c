class Plant_Carrot : PlantBase
{
	void Plant_Carrot()
	{
		m_FullMaturityTime = 1200;
	}
};
class Plant_Garlic : PlantBase
{
	void Plant_Garlic()
	{
		m_FullMaturityTime = 1200;
	}
};
class Plant_Onion : PlantBase
{
	void Plant_Onion()
	{
		m_FullMaturityTime = 1200;
	}
};
class Plant_Beetroot : PlantBase
{
	void Plant_Beetroot()
	{
		m_FullMaturityTime = 1200;
	}
};
class Plant_Cabbage : PlantBase
{
	void Plant_Cabbage()
	{
		m_FullMaturityTime = 1200;
	}
};
class Plant_Coca : PlantBase
{
	void Plant_Coca()
	{
		m_FullMaturityTime = 15 * 60;
		m_SpoiledRemoveTime = Math.RandomIntInclusive(30 * 60, 40 * 60);
		m_DeleteDryPlantTime = Math.RandomIntInclusive(20 * 60, 25 * 60);
	}

	override void Init(GardenBase garden_base, float fertility, float harvesting_efficiency, float water)
	{
		super.Init(garden_base, fertility, harvesting_efficiency, water);
		if (m_DebugSpoilTime == 0)
			m_SpoilAfterFullMaturityTime = Math.RandomIntInclusive(6 * 3600, 7 * 3600);
	}
};

modded class Plant_Cannabis
{
	void Plant_Cannabis()
	{
		m_FullMaturityTime = 11 * 60;
		m_SpoiledRemoveTime = Math.RandomIntInclusive(30 * 60, 40 * 60);
		m_DeleteDryPlantTime = Math.RandomIntInclusive(15 * 60, 20 * 60);
	}

	override void Init(GardenBase garden_base, float fertility, float harvesting_efficiency, float water)
	{
		super.Init(garden_base, fertility, harvesting_efficiency, water);
		if (m_DebugSpoilTime == 0)
			m_SpoilAfterFullMaturityTime = Math.RandomIntInclusive(5 * 3600, 6 * 3600);
	}
};

class Farming_CarrotSeeds 		: SeedBase{};
class Farming_GarlicSeeds 		: SeedBase{};
class Farming_BeetrootSeeds 	: SeedBase{};
class Farming_CabbageSeeds 		: SeedBase{};
class Farming_OnionSeeds 		: SeedBase{};
class CocaSeeds 		: SeedBase{};
