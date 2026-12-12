class ActionSMFarmingUnpackMushroomBag : ActionUnpackBox
{
	void ActionSMFarmingUnpackMushroomBag()
	{
		m_Text = "#STR_sm_packet_unpack";
	}

	override bool ActionCondition(PlayerBase player, ActionTarget target, ItemBase item)
	{
		sm_DriedFoodPacket_Base packet = sm_DriedFoodPacket_Base.Cast(item);
		return packet && packet.CanUnpack(player);
	}

	override void OnFinishProgressServer(ActionData action_data)
	{
		sm_DriedFoodPacket_Base packet = sm_DriedFoodPacket_Base.Cast(action_data.m_MainItem);
		if (packet)
			packet.TryUnpack(action_data.m_Player);
	}
}

modded class ActionConstructor
{
	override void RegisterActions(TTypenameArray actions)
	{
		super.RegisterActions(actions);
		actions.Insert(ActionSMFarmingUnpackMushroomBag);
	}
}
