modded class PlayerBase
{
	protected ref Timer m_SMCigaretteEffect;

	bool SMHasCigaretteEffect()
	{
		return m_SMCigaretteEffect && m_SMCigaretteEffect.IsRunning();
	}

	void SMStartCigaretteEffect()
	{
		if (!GetGame().IsServer() || !IsAlive() || SMHasCigaretteEffect())
			return;

		m_SMCigaretteEffect = new Timer(CALL_CATEGORY_SYSTEM);
		m_SMCigaretteEffect.Run(30, this, "SMScheduleCigaretteLaughter", null, true);
		GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).CallLater(SMStopCigaretteEffect, 120000, false);
	}

	protected void SMScheduleCigaretteLaughter()
	{
		if (!IsAlive() || Math.RandomInt(0, 11) <= 4)
			return;

		for (int i = 1; i <= 8; i++)
			GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).CallLater(SMCigaretteLaugh, i * 4000, false);
	}

	protected void SMCigaretteLaugh()
	{
		if (IsAlive() && SMHasCigaretteEffect() && GetSymptomManager())
			GetSymptomManager().QueueUpPrimarySymptom(SymptomIDs.SYMPTOM_LAUGHTER);
	}

	protected void SMStopCigaretteEffect()
	{
		if (!m_SMCigaretteEffect)
			return;

		m_SMCigaretteEffect.Stop();
		m_SMCigaretteEffect = null;
		GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).Remove(SMCigaretteLaugh);
		GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).Remove(SMStopCigaretteEffect);
	}

	override void EEDelete(EntityAI parent)
	{
		SMStopCigaretteEffect();
		super.EEDelete(parent);
	}
}
