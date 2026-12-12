class sm_DriedFoodPacket_Base : Inventory_Base
{
	static const int PIECES_PER_PACKET = 20;
	protected bool m_Unpacking;

	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionSMFarmingUnpackMushroomBag);
	}

	bool CanUnpack(PlayerBase player)
	{
		if (!player || player.GetItemInHands() != this)
			return false;

		return !m_Unpacking && !IsSetForDeletion() && !IsRuined() && ConfigGetString("smDriedPieces") != "";
	}

	void TryUnpack(PlayerBase player)
	{
		if (!GetGame().IsServer() || !CanUnpack(player))
			return;

		string piecesType = ConfigGetString("smDriedPieces");
		if (!GetGame().IsKindOf(piecesType, "sm_DriedFoodPieces_Base"))
			return;

		m_Unpacking = true;
		ItemBase pieces = SpawnUnpackResult(player, piecesType);
		if (!pieces)
		{
			m_Unpacking = false;
			return;
		}

		pieces.SetQuantity(PIECES_PER_PACKET);
		if (pieces.GetQuantity() != PIECES_PER_PACKET || !SpawnUnpackResult(player, "sm_PaperPacket"))
		{
			GetGame().ObjectDelete(pieces);
			m_Unpacking = false;
			return;
		}

		DeleteSafe();
	}

	protected ItemBase SpawnUnpackResult(PlayerBase player, string itemType)
	{
		ItemBase result = ItemBase.Cast(player.GetInventory().CreateInInventory(itemType));
		if (!result)
			result = ItemBase.Cast(player.SpawnEntityOnGroundRaycastDispersed(itemType));

		return result;
	}
}

class sm_MushroomBag_Sealed_Base : sm_DriedFoodPacket_Base {}
