class SMFarmingMushroomRecipe : RecipeBase
{
	protected void InitCraft(string name, string result, float seconds)
	{
		m_Name = name;
		m_IsInstaRecipe = false;
		m_AnimationLength = seconds / CRAFTING_TIME_UNIT_SIZE;
		m_AnywhereInInventory = true;

		for (int i = 0; i < MAX_NUMBER_OF_INGREDIENTS; i++)
		{
			m_MinDamageIngredient[i] = -1;
			m_MaxDamageIngredient[i] = GameConstants.STATE_BADLY_DAMAGED;
			m_MinQuantityIngredient[i] = -1;
			m_MaxQuantityIngredient[i] = -1;
			m_IngredientSetHealth[i] = -1;
		}

		AddResult(result);
		m_ResultToInventory[0] = -1;
		m_ResultSetQuantity[0] = -1;
		m_ResultSetHealth[0] = -1;
		m_ResultInheritsHealth[0] = -1;
		m_ResultInheritsColor[0] = -1;
		m_ResultReplacesIngredient[0] = -1;
	}

	override bool CanDo(ItemBase ingredients[], PlayerBase player)
	{
		if (!ingredients[0] || !ingredients[1] || ingredients[0] == ingredients[1])
			return false;

		if (ingredients[0].IsSetForDeletion() || ingredients[1].IsSetForDeletion())
			return false;

		return super.CanDo(ingredients, player);
	}
}

class SMFarmingCutDriedMushroom : SMFarmingMushroomRecipe
{
	protected string GetPieceType(ItemBase mushroom)
	{
		return "sm_DriedMushroomPieces_" + mushroom.GetType();
	}

	override void Init()
	{
		InitCraft("#STR_sm_mushroom_cut", "sm_DriedMushroomPieces_AgaricusMushroom", 4.0);
		InsertIngredient(0, "MushroomBase");

		InsertCuttingTool("KitchenKnife");
		InsertCuttingTool("SteakKnife");
		InsertCuttingTool("StoneKnife");
		InsertCuttingTool("BoneKnife");
		InsertCuttingTool("CombatKnife");
		InsertCuttingTool("HuntingKnife");
		InsertCuttingTool("KukriKnife");
		InsertCuttingTool("FangeKnife");
		InsertCuttingTool("DonerKnife");
		InsertCuttingTool("Jambiya");
		InsertCuttingTool("Akinaka");
		InsertCuttingTool("Cleaver");
		InsertCuttingTool("Hatchet");
		InsertCuttingTool("Tomahawk");
		InsertCuttingTool("HH_Tomahawk");
	}

	protected void InsertCuttingTool(string cuttingTool)
	{
		if (GetGame().ConfigIsExisting("CfgVehicles " + cuttingTool))
			InsertIngredient(1, cuttingTool);
	}

	override bool CanDo(ItemBase ingredients[], PlayerBase player)
	{
		MushroomBase mushroom = MushroomBase.Cast(ingredients[0]);
		if (!mushroom || !mushroom.IsFoodDried() || mushroom.GetQuantity() <= 0)
			return false;

		return GetGame().ConfigIsExisting("CfgVehicles " + GetPieceType(mushroom)) && super.CanDo(ingredients, player);
	}

	override void SpawnItems(ItemBase ingredients[], PlayerBase player, array<ItemBase> spawned_objects)
	{
		m_ItemsToCreate[0] = GetPieceType(ingredients[0]);
		m_ResultSetQuantity[0] = Math.RandomInt(2, 5);
		super.SpawnItems(ingredients, player, spawned_objects);
	}

	override void Do(ItemBase ingredients[], PlayerBase player, array<ItemBase> results, float specialty_weight)
	{
		if (results.Count() > 0 && results[0])
			ingredients[0].Delete();
	}
}

class SMFarmingCutDriedVegetable : SMFarmingMushroomRecipe
{
	ref map<string, string> m_PiecesByVegetable;

	protected string GetPieceType(ItemBase vegetable)
	{
		string piecesType;
		string type = vegetable.GetType();
		while (type != "")
		{
			if (m_PiecesByVegetable.Find(type, piecesType))
				return piecesType;

			string parentType;
			if (!GetGame().ConfigGetBaseName("CfgVehicles " + type, parentType) || type == parentType)
				break;
			type = parentType;
		}
		return "";
	}

	override void Init()
	{
		InitCraft("#STR_sm_vegetable_cut", "sm_DriedVegetablePieces_Tomato", 4.0);
		m_PiecesByVegetable = new map<string, string>;
		array<string> units = {};
		GetGame().ConfigGetTextArray("CfgPatches sm_farming_Vegetables units", units);
		foreach (string unit : units)
		{
			string sourceType;
			if (GetGame().ConfigGetText("CfgVehicles " + unit + " smSourceVegetable", sourceType) && sourceType != "")
			{
				m_PiecesByVegetable.Set(sourceType, unit);
				InsertIngredient(0, sourceType);
			}
		}

		InsertCuttingTool("KitchenKnife");
		InsertCuttingTool("SteakKnife");
		InsertCuttingTool("StoneKnife");
		InsertCuttingTool("BoneKnife");
		InsertCuttingTool("CombatKnife");
		InsertCuttingTool("HuntingKnife");
		InsertCuttingTool("KukriKnife");
		InsertCuttingTool("FangeKnife");
		InsertCuttingTool("DonerKnife");
		InsertCuttingTool("Jambiya");
		InsertCuttingTool("Akinaka");
		InsertCuttingTool("Cleaver");
		InsertCuttingTool("Hatchet");
		InsertCuttingTool("Tomahawk");
		InsertCuttingTool("HH_Tomahawk");
	}

	protected void InsertCuttingTool(string cuttingTool)
	{
		if (GetGame().ConfigIsExisting("CfgVehicles " + cuttingTool))
			InsertIngredient(1, cuttingTool);
	}

	override bool CanDo(ItemBase ingredients[], PlayerBase player)
	{
		Edible_Base vegetable = Edible_Base.Cast(ingredients[0]);
		if (!vegetable || !vegetable.IsFoodDried() || vegetable.GetQuantity() <= 0)
			return false;

		string piecesType = GetPieceType(vegetable);
		return piecesType != "" && GetGame().ConfigIsExisting("CfgVehicles " + piecesType) && super.CanDo(ingredients, player);
	}

	override void SpawnItems(ItemBase ingredients[], PlayerBase player, array<ItemBase> spawned_objects)
	{
		m_ItemsToCreate[0] = GetPieceType(ingredients[0]);
		m_ResultSetQuantity[0] = Math.RandomInt(2, 5);
		super.SpawnItems(ingredients, player, spawned_objects);
	}

	override void Do(ItemBase ingredients[], PlayerBase player, array<ItemBase> results, float specialty_weight)
	{
		if (results.Count() > 0 && results[0])
			ingredients[0].Delete();
	}
}

class SMFarmingCraftMushroomBag : SMFarmingMushroomRecipe
{
	override void Init()
	{
		InitCraft("#STR_sm_paper_packet_fold", "sm_PaperPacket", 4.0);
		InsertIngredient(0, "Paper");
		InsertIngredient(1, "Paper");
	}

	override bool CanDo(ItemBase ingredients[], PlayerBase player)
	{
		if (!super.CanDo(ingredients, player))
			return false;

		return ingredients[0].GetType() == "Paper" && ingredients[1].GetType() == "Paper";
	}

	override void Do(ItemBase ingredients[], PlayerBase player, array<ItemBase> results, float specialty_weight)
	{
		if (results.Count() == 0 || !results[0])
			return;

		ingredients[0].Delete();
		ingredients[1].Delete();
	}
}

class SMFarmingSealMushroomBag : SMFarmingMushroomRecipe
{
	protected string GetBagType(ItemBase pieces)
	{
		return pieces.ConfigGetString("smSealedBag");
	}

	override void Init()
	{
		InitCraft("#STR_sm_packet_seal", "sm_MushroomBag_AgaricusMushroom", 6.0);
		InsertIngredient(0, "sm_PaperPacket");
		// Hidden legacy classes are skipped by the recipe cache inheritance scan.
		InsertIngredient(0, "sm_MushroomBag_Empty");
		InsertIngredient(1, "sm_DriedFoodPieces_Base");
		m_MinQuantityIngredient[1] = sm_DriedFoodPacket_Base.PIECES_PER_PACKET;
	}

	override bool CanDo(ItemBase ingredients[], PlayerBase player)
	{
		if (!super.CanDo(ingredients, player) || ingredients[1].GetQuantity() < sm_DriedFoodPacket_Base.PIECES_PER_PACKET)
			return false;

		string bagType = GetBagType(ingredients[1]);
		return bagType != "" && GetGame().IsKindOf(bagType, "sm_DriedFoodPacket_Base");
	}

	override void SpawnItems(ItemBase ingredients[], PlayerBase player, array<ItemBase> spawned_objects)
	{
		m_ItemsToCreate[0] = GetBagType(ingredients[1]);
		super.SpawnItems(ingredients, player, spawned_objects);
	}

	override void Do(ItemBase ingredients[], PlayerBase player, array<ItemBase> results, float specialty_weight)
	{
		if (results.Count() == 0 || !results[0])
			return;

		ingredients[0].Delete();
		ingredients[1].AddQuantity(-sm_DriedFoodPacket_Base.PIECES_PER_PACKET);
	}
}
