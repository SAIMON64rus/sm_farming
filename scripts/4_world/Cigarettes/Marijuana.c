class Marijuana : Inventory_Base
{
	protected bool m_Drawing;
	protected bool m_PlayingInhale;
	protected Particle m_TipSmoke;
	protected EffectSound m_Inhale;

	void Marijuana()
	{
		RegisterNetSyncVariableBool("m_Drawing");
	}

	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionSMFarmingSmoke);
	}

	bool CanSmoke(PlayerBase player)
	{
		return player && player.IsAlive() && player.GetItemInHands() == this && !IsRuined() && !IsSetForDeletion();
	}

	void ConsumePuffSecond(PlayerBase player)
	{
		if (!GetGame().IsServer() || !CanSmoke(player))
			return;

		DecreaseHealth(5, false);
		player.AddHealth("", "Health", 5);
		if (IsRuined())
		{
			SetDrawing(false);
			player.SMStartCigaretteEffect();
			GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).CallLater(Delete, 1500, false);
		}
	}

	void SetDrawing(bool drawing)
	{
		if (!GetGame().IsServer() || drawing == m_Drawing)
			return;

		m_Drawing = drawing;
		SetSynchDirty();
		if (!GetGame().IsHeadlessOrDedicatedServer())
			UpdateSmokeEffects();
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();
		UpdateSmokeEffects();
	}

	protected void UpdateSmokeEffects()
	{
		if (m_Drawing == m_PlayingInhale)
			return;

		m_PlayingInhale = m_Drawing;
		if (m_Drawing)
		{
			PlaySoundSetLoop(m_Inhale, "sm_farming_cigarette_inhale_SoundSet", 0, 0);
			m_TipSmoke = ParticleManager.GetInstance().PlayOnObject(ParticleList.CAMP_NORMAL_SMOKE, this, GetMemoryPointPos("smoke"));
			if (m_TipSmoke)
			{
				m_TipSmoke.SetParameter(-1, EmitorParam.WIND, false);
				m_TipSmoke.ScaleParticleParamFromOriginal(EmitorParam.SIZE, 0.01);
				m_TipSmoke.ScaleParticleParamFromOriginal(EmitorParam.VELOCITY, 0.03);
			}
			return;
		}

		StopInhale();
		PlayerBase player = PlayerBase.Cast(GetHierarchyRootPlayer());
		if (!player || !player.IsAlive())
			return;

		EffectSound exhale;
		player.PlaySoundSet(exhale, "sm_farming_cigarette_exhale_SoundSet", 0, 0);
		int head = player.GetBoneIndexByName("Head");
		if (head >= 0)
		{
			Particle breath = ParticleManager.GetInstance().PlayInWorld(ParticleList.BREATH_VAPOUR_HEAVY, "-0.03 0.15 0");
			if (breath)
				player.AddChild(breath, head);
		}
	}

	protected void StopInhale()
	{
		StopSoundSet(m_Inhale);
		if (m_TipSmoke)
		{
			m_TipSmoke.Stop();
			m_TipSmoke = null;
		}
	}

	override void EEDelete(EntityAI parent)
	{
		StopInhale();
		super.EEDelete(parent);
	}
}
