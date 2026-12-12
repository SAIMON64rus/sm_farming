modded class ModItemRegisterCallbacks
{
	override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterOneHanded(pType, pBehavior);
		pType.AddItemInHandsProfileIK("sm_GardenScissors", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/pliers.anm");

		string oneHandedProfile = "dz/anims/workspaces/player/player_main/player_main_1h.asi";
		pType.AddItemInHandsProfileIK("Marijuana", oneHandedProfile, pBehavior, "dz/anims/anm/player/ik/gear/thermometer.anm");
		string paperPacketGrip = "dz/anims/anm/player/ik/gear/powdered_milk.anm";
		pType.AddItemInHandsProfileIK("Farming_RoseSeedsPack", oneHandedProfile, pBehavior, "dz/anims/anm/player/ik/gear/zucchini_seeds_pack.anm");
		pType.AddItemInHandsProfileIK("sm_PaperPacket", oneHandedProfile, pBehavior, paperPacketGrip);
		pType.AddItemInHandsProfileIK("sm_DriedFoodPacket_Base", oneHandedProfile, pBehavior, paperPacketGrip);
		pType.AddItemInHandsProfileIK("sm_DriedFoodPieces_Base", oneHandedProfile, pBehavior, "dz/anims/anm/player/ik/gear/mushroom_agaricus.anm");
	}
}
