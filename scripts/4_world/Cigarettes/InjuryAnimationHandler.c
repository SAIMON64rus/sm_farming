modded class InjuryAnimationHandler
{
	protected ref Timer m_SMCigarettePainRelief;

	bool SMHasCigarettePainRelief()
	{
		return m_SMCigarettePainRelief && m_SMCigarettePainRelief.IsRunning();
	}

	void SMStartCigarettePainRelief()
	{
		if (!GetGame().IsServer())
			return;

		if (!m_SMCigarettePainRelief)
			m_SMCigarettePainRelief = new Timer(CALL_CATEGORY_SYSTEM);

		m_SMCigarettePainRelief.Stop();
		m_SMCigarettePainRelief.Run(120, this, "SMStopCigarettePainRelief");
		CheckValue(true);
	}

	void SMStopCigarettePainRelief()
	{
		if (!m_SMCigarettePainRelief)
			return;

		m_SMCigarettePainRelief.Stop();
		CheckValue(true);
	}

	override eInjuryHandlerLevels GetInjuryLevel(float health)
	{
		if (SMHasCigarettePainRelief())
			return eInjuryHandlerLevels.PRISTINE;

		return super.GetInjuryLevel(health);
	}

	// DayZ applies fractures and splints after the ordinary health thresholds.
	// Keep the injury and medicine flags intact for the next vanilla update.
	override eInjuryHandlerLevels GetOverrideLevel(eInjuryHandlerLevels unchanged_level)
	{
		if (SMHasCigarettePainRelief())
			return eInjuryHandlerLevels.PRISTINE;

		return super.GetOverrideLevel(unchanged_level);
	}
}
