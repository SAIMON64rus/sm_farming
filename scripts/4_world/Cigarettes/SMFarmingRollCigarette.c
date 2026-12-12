class SMFarmingRollCigarette : RecipeBase
{
	override void Init()
	{
		m_Name = "#STR_sm_cigarette_roll";
		m_AnywhereInInventory = true;
		m_AnimationLength = 1.5;
		m_Specialty = 0.01;

		InsertIngredient(0, "Cannabis");
		InsertIngredient(1, "Paper");
		for (int i = 0; i < MAX_NUMBER_OF_INGREDIENTS; i++)
		{
			m_MinDamageIngredient[i] = -1;
			m_MaxDamageIngredient[i] = GameConstants.STATE_BADLY_DAMAGED;
			m_MinQuantityIngredient[i] = -1;
			m_MaxQuantityIngredient[i] = -1;
			m_IngredientSetHealth[i] = -1;
			m_IngredientDestroy[i] = false;
		}
		m_MinQuantityIngredient[0] = 1;

		AddResult("Marijuana");
		m_ResultToInventory[0] = -1;
		m_ResultSetQuantity[0] = -1;
		m_ResultSetHealth[0] = -1;
		m_ResultInheritsHealth[0] = 0;
		m_ResultInheritsColor[0] = -1;
		m_ResultReplacesIngredient[0] = -1;
	}

	override bool CanDo(ItemBase ingredients[], PlayerBase player)
	{
		if (!ingredients[0] || !ingredients[1] || ingredients[0].IsSetForDeletion() || ingredients[1].IsSetForDeletion())
			return false;

		return ingredients[0].GetType() == "Cannabis" && ingredients[1].GetType() == "Paper" && super.CanDo(ingredients, player);
	}

	override void Do(ItemBase ingredients[], PlayerBase player, array<ItemBase> results, float specialty_weight)
	{
		if (results.Count() == 0 || !results[0] || results[0].IsSetForDeletion())
			return;

		ingredients[0].Delete();
		ingredients[1].Delete();
	}
}
