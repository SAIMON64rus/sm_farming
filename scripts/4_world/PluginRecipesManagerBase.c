modded class PluginRecipesManagerBase
{
	override void RegisterRecipies()
	{
		super.RegisterRecipies();
		RegisterRecipe(new SMFarmingCutDriedMushroom);
		RegisterRecipe(new SMFarmingCraftMushroomBag);
		RegisterRecipe(new SMFarmingSealMushroomBag);
		RegisterRecipe(new SMFarmingCutDriedVegetable);
		RegisterRecipe(new SMFarmingRollCigarette);
	}
}
