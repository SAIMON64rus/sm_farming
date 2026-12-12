class CfgPatches
{
    class sm_farming_Mushrooms
    {
        units[] = {
            "sm_DriedMushroomPieces_AgaricusMushroom",
            "sm_MushroomBag_AgaricusMushroom",
            "sm_DriedMushroomPieces_AmanitaMushroom",
            "sm_MushroomBag_AmanitaMushroom",
            "sm_DriedMushroomPieces_AuriculariaMushroom",
            "sm_MushroomBag_AuriculariaMushroom",
            "sm_DriedMushroomPieces_BoletusMushroom",
            "sm_MushroomBag_BoletusMushroom",
            "sm_DriedMushroomPieces_CraterellusMushroom",
            "sm_MushroomBag_CraterellusMushroom",
            "sm_DriedMushroomPieces_LactariusMushroom",
            "sm_MushroomBag_LactariusMushroom",
            "sm_DriedMushroomPieces_MacrolepiotaMushroom",
            "sm_MushroomBag_MacrolepiotaMushroom",
            "sm_DriedMushroomPieces_PleurotusMushroom",
            "sm_MushroomBag_PleurotusMushroom",
            "sm_DriedMushroomPieces_PsilocybeMushroom",
            "sm_MushroomBag_PsilocybeMushroom",
            "sm_PaperPacket"
        };
        weapons[] = {};
        requiredVersion = 0.1;
        requiredAddons[] = {"sm_farming", "DZ_Data", "DZ_Gear_Food", "DZ_Gear_Consumables"};
    };
};
class CfgVehicles
{
    class Inventory_Base;
    class sm_DriedFoodPieces_Base: Inventory_Base
    {
        scope = 0;
        itemSize[] = {1,1};
        weight = 2;
        canBeSplit = 1;
        quantityBar = 0;
        stackedUnit = "pc.";
        varQuantityInit = 1;
        varQuantityMin = 0;
        varQuantityMax = 20;
        varStackMax = 20;
        varQuantityDestroyOnMin = 1;
    };
    class sm_DriedMushroomPieces_Base: sm_DriedFoodPieces_Base
    {
        descriptionShort = "$STR_sm_mp_desc";
    };
    class sm_PaperPacket: Inventory_Base
    {
        scope = 2;
        displayName = "$STR_sm_paper_packet";
        descriptionShort = "$STR_sm_paper_packet_desc";
        itemSize[] = {1,1};
        weight = 4;
        model = "\sm_farming\mushrooms\packet_empty.p3d";
    };
    class sm_MushroomBag_Empty: sm_PaperPacket
    {
        scope = 1;
    };
    class sm_DriedFoodPacket_Base: Inventory_Base
    {
        scope = 0;
        itemSize[] = {1,2};
        weight = 44;
    };
    class sm_MushroomBag_Sealed_Base: sm_DriedFoodPacket_Base
    {
        descriptionShort = "$STR_sm_mb_desc";
    };
	class sm_DriedMushroomPieces_AgaricusMushroom: sm_DriedMushroomPieces_Base
	{
		scope = 2;
		displayName = "$STR_sm_mp_agaricus";
		model = "\sm_farming\mushrooms\slice_agaricus.p3d";
		smSealedBag = "sm_MushroomBag_AgaricusMushroom";
	};
	class sm_MushroomBag_AgaricusMushroom: sm_MushroomBag_Sealed_Base
	{
		scope = 2;
		displayName = "$STR_sm_mb_agaricus";
		model = "\sm_farming\mushrooms\packet_agaricus.p3d";
		smDriedPieces = "sm_DriedMushroomPieces_AgaricusMushroom";
	};
	class sm_DriedMushroomPieces_AmanitaMushroom: sm_DriedMushroomPieces_Base
	{
		scope = 2;
		displayName = "$STR_sm_mp_amanita";
		model = "\sm_farming\mushrooms\slice_amanita.p3d";
		smSealedBag = "sm_MushroomBag_AmanitaMushroom";
	};
	class sm_MushroomBag_AmanitaMushroom: sm_MushroomBag_Sealed_Base
	{
		scope = 2;
		displayName = "$STR_sm_mb_amanita";
		model = "\sm_farming\mushrooms\packet_amanita.p3d";
		smDriedPieces = "sm_DriedMushroomPieces_AmanitaMushroom";
	};
	class sm_DriedMushroomPieces_AuriculariaMushroom: sm_DriedMushroomPieces_Base
	{
		scope = 2;
		displayName = "$STR_sm_mp_auricularia";
		model = "\sm_farming\mushrooms\slice_auricularia.p3d";
		smSealedBag = "sm_MushroomBag_AuriculariaMushroom";
	};
	class sm_MushroomBag_AuriculariaMushroom: sm_MushroomBag_Sealed_Base
	{
		scope = 2;
		displayName = "$STR_sm_mb_auricularia";
		model = "\sm_farming\mushrooms\packet_auricularia.p3d";
		smDriedPieces = "sm_DriedMushroomPieces_AuriculariaMushroom";
	};
	class sm_DriedMushroomPieces_BoletusMushroom: sm_DriedMushroomPieces_Base
	{
		scope = 2;
		displayName = "$STR_sm_mp_boletus";
		model = "\sm_farming\mushrooms\slice_boletus.p3d";
		smSealedBag = "sm_MushroomBag_BoletusMushroom";
	};
	class sm_MushroomBag_BoletusMushroom: sm_MushroomBag_Sealed_Base
	{
		scope = 2;
		displayName = "$STR_sm_mb_boletus";
		model = "\sm_farming\mushrooms\packet_boletus.p3d";
		smDriedPieces = "sm_DriedMushroomPieces_BoletusMushroom";
	};
	class sm_DriedMushroomPieces_CraterellusMushroom: sm_DriedMushroomPieces_Base
	{
		scope = 2;
		displayName = "$STR_sm_mp_craterellus";
		model = "\sm_farming\mushrooms\slice_craterellus.p3d";
		smSealedBag = "sm_MushroomBag_CraterellusMushroom";
	};
	class sm_MushroomBag_CraterellusMushroom: sm_MushroomBag_Sealed_Base
	{
		scope = 2;
		displayName = "$STR_sm_mb_craterellus";
		model = "\sm_farming\mushrooms\packet_craterellus.p3d";
		smDriedPieces = "sm_DriedMushroomPieces_CraterellusMushroom";
	};
	class sm_DriedMushroomPieces_LactariusMushroom: sm_DriedMushroomPieces_Base
	{
		scope = 2;
		displayName = "$STR_sm_mp_lactarius";
		model = "\sm_farming\mushrooms\slice_lactarius.p3d";
		smSealedBag = "sm_MushroomBag_LactariusMushroom";
	};
	class sm_MushroomBag_LactariusMushroom: sm_MushroomBag_Sealed_Base
	{
		scope = 2;
		displayName = "$STR_sm_mb_lactarius";
		model = "\sm_farming\mushrooms\packet_lactarius.p3d";
		smDriedPieces = "sm_DriedMushroomPieces_LactariusMushroom";
	};
	class sm_DriedMushroomPieces_MacrolepiotaMushroom: sm_DriedMushroomPieces_Base
	{
		scope = 2;
		displayName = "$STR_sm_mp_macrolepiota";
		model = "\sm_farming\mushrooms\slice_macrolepiota.p3d";
		smSealedBag = "sm_MushroomBag_MacrolepiotaMushroom";
	};
	class sm_MushroomBag_MacrolepiotaMushroom: sm_MushroomBag_Sealed_Base
	{
		scope = 2;
		displayName = "$STR_sm_mb_macrolepiota";
		model = "\sm_farming\mushrooms\packet_macrolepiota.p3d";
		smDriedPieces = "sm_DriedMushroomPieces_MacrolepiotaMushroom";
	};
	class sm_DriedMushroomPieces_PleurotusMushroom: sm_DriedMushroomPieces_Base
	{
		scope = 2;
		displayName = "$STR_sm_mp_pleurotus";
		model = "\sm_farming\mushrooms\slice_pleurotus.p3d";
		smSealedBag = "sm_MushroomBag_PleurotusMushroom";
	};
	class sm_MushroomBag_PleurotusMushroom: sm_MushroomBag_Sealed_Base
	{
		scope = 2;
		displayName = "$STR_sm_mb_pleurotus";
		model = "\sm_farming\mushrooms\packet_pleurotus.p3d";
		smDriedPieces = "sm_DriedMushroomPieces_PleurotusMushroom";
	};
	class sm_DriedMushroomPieces_PsilocybeMushroom: sm_DriedMushroomPieces_Base
	{
		scope = 2;
		displayName = "$STR_sm_mp_psilocybe";
		model = "\sm_farming\mushrooms\slice_psilocybe.p3d";
		smSealedBag = "sm_MushroomBag_PsilocybeMushroom";
	};
	class sm_MushroomBag_PsilocybeMushroom: sm_MushroomBag_Sealed_Base
	{
		scope = 2;
		displayName = "$STR_sm_mb_psilocybe";
		model = "\sm_farming\mushrooms\packet_psilocybe.p3d";
		smDriedPieces = "sm_DriedMushroomPieces_PsilocybeMushroom";
	};
};
