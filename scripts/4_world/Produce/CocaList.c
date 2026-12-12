class CocaList : Edible_Base
{
	// Legacy Inventory_Base records end at the vanilla agent mask. Tag the
	// extended records here so no read crosses the end of a legacy record.
	protected static const int SM_LEAF_FOOD_V1 = -1837200551;
	protected bool m_SMLegacyLeaf;

	override bool CanBeCooked()
	{
		return true;
	}

	override bool CanBeCookedOnStick()
	{
		return true;
	}

	override bool IsFruit()
	{
		return true;
	}

	override bool CanDecay()
	{
		return true;
	}

	override bool CanProcessDecay()
	{
		return super.CanProcessDecay() && !IsFoodDried() && !IsFoodBurned();
	}

	// Keep the vanilla food clock, including temperature and server modifiers.
	override void ChangeFoodStage(FoodStageType new_food_stage_type)
	{
		if (new_food_stage_type == FoodStageType.ROTTEN)
			new_food_stage_type = FoodStageType.DRIED;

		super.ChangeFoodStage(new_food_stage_type);
	}

	override void SaveAgents(ParamsWriteContext ctx)
	{
		ctx.Write(SM_LEAF_FOOD_V1);
		super.SaveAgents(ctx);
	}

	override bool LoadAgents(ParamsReadContext ctx, int version)
	{
		if (!super.LoadAgents(ctx, version))
			return false;

		if (GetAgents() == SM_LEAF_FOOD_V1)
			return super.LoadAgents(ctx, version);

		// The original mask is in place. Stop before Edible_Base reads FoodStage.
		m_SMLegacyLeaf = true;
		return false;
	}

	override bool OnStoreLoad(ParamsReadContext ctx, int version)
	{
		m_SMLegacyLeaf = false;
		if (!super.OnStoreLoad(ctx, version))
		{
			if (!m_SMLegacyLeaf)
				return false;

			m_SMLegacyLeaf = false;
			ChangeFoodStage(FoodStageType.RAW);
			UpdateVisualsEx(true);
		}

		if (IsFoodRotten())
			ChangeFoodStage(FoodStageType.DRIED);

		return true;
	}
}
