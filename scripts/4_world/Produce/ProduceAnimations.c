modded class ModItemRegisterCallbacks
{
    override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
    {
		super.RegisterOneHanded( pType, pBehavior );
		
		pType.AddItemInHandsProfileIK("Farming_Carrot", 					"dz/anims/workspaces/player/player_main/props/player_main_1h_fruit.asi",	pBehavior,		"dz/anims/anm/player/ik/gear/banana.anm");
		pType.AddItemInHandsProfileIK("Farming_Garlic", 					"dz/anims/workspaces/player/player_main/props/player_main_1h_fruit.asi",	pBehavior,		"dz/anims/anm/player/ik/gear/orange.anm");
		pType.AddItemInHandsProfileIK("Farming_Onion", 						"dz/anims/workspaces/player/player_main/props/player_main_1h_fruit.asi",	pBehavior,		"dz/anims/anm/player/ik/gear/apple.anm");
		pType.AddItemInHandsProfileIK("Farming_Beetroot", 					"dz/anims/workspaces/player/player_main/props/player_main_1h_fruit.asi",	pBehavior,		"dz/anims/anm/player/ik/gear/apple.anm");
		pType.AddItemInHandsProfileIK("Farming_Cabbage", 					"dz/anims/workspaces/player/player_main/props/player_main_1h_fruit.asi",	pBehavior,		"dz/anims/anm/player/ik/gear/apple.anm");
	};
}