class SMFarmingSmokeComponent : CAContinuousTime
{
	protected int m_SecondsConsumed;

	override void Setup(ActionData action_data)
	{
		super.Setup(action_data);
		m_SecondsConsumed = 0;
	}

	override int Execute(ActionData action_data)
	{
		int result = super.Execute(action_data);
		if (GetGame().IsServer() && result == UA_PROCESSING)
			ApplyElapsed(action_data, m_TimeElpased);

		return result;
	}

	// Use the action clock so cancelling a puff cannot leave a healing timer running.
	void ApplyElapsed(ActionData action_data, float elapsed)
	{
		Marijuana cigarette = Marijuana.Cast(action_data.m_MainItem);
		PlayerBase player = action_data.m_Player;
		if (!GetGame().IsServer() || !cigarette || !cigarette.CanSmoke(player))
			return;

		cigarette.SetDrawing(true);
		int seconds = Math.Floor(Math.Min(elapsed, m_AdjustedTimeToComplete));
		while (m_SecondsConsumed < seconds && !cigarette.IsRuined())
		{
			cigarette.ConsumePuffSecond(player);
			if (m_SecondsConsumed == 0 && player.m_InjuryHandler)
				player.m_InjuryHandler.SMStartCigarettePainRelief();
			m_SecondsConsumed++;
		}
	}
}

class ActionSMFarmingSmokeCB : ActionContinuousBaseCB
{
	override void CreateActionComponent()
	{
		m_ActionData.m_ActionComponent = new SMFarmingSmokeComponent(5.0);
	}
}

class ActionSMFarmingSmoke : ActionContinuousBase
{
	void ActionSMFarmingSmoke()
	{
		m_CallbackClass = ActionSMFarmingSmokeCB;
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_TAKETEMPSELF;
		m_CommandUIDProne = DayZPlayerConstants.CMD_ACTIONFB_TAKETEMPSELF;
		m_Text = "#STR_sm_cigarette_smoke";
	}

	override void CreateConditionComponents()
	{
		m_ConditionItem = new CCINonRuined;
		m_ConditionTarget = new CCTSelf;
	}

	override bool HasProneException()
	{
		return true;
	}

	override bool HasTarget()
	{
		return false;
	}

	override bool ActionCondition(PlayerBase player, ActionTarget target, ItemBase item)
	{
		Marijuana cigarette = Marijuana.Cast(item);
		return cigarette && cigarette.CanSmoke(player);
	}

	override void OnEndServer(ActionData action_data)
	{
		Marijuana cigarette = Marijuana.Cast(action_data.m_MainItem);
		if (cigarette)
			cigarette.SetDrawing(false);

		super.OnEndServer(action_data);
	}
}
