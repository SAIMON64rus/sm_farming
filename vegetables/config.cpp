class CfgPatches
{
    class sm_farming_Vegetables
    {
        units[] = {
            "sm_DriedVegetablePieces_Tomato",
            "sm_VegetableBag_Tomato",
            "sm_DriedVegetablePieces_Zucchini",
            "sm_VegetableBag_Zucchini",
            "sm_DriedVegetablePieces_Cabbage",
            "sm_VegetableBag_Cabbage",
            "sm_DriedVegetablePieces_Beetroot",
            "sm_VegetableBag_Beetroot",
            "sm_DriedVegetablePieces_Garlic",
            "sm_VegetableBag_Garlic",
            "sm_DriedVegetablePieces_Onion",
            "sm_VegetableBag_Onion",
            "sm_DriedVegetablePieces_Carrot",
            "sm_VegetableBag_Carrot",
            "sm_DriedVegetablePieces_Pepper",
            "sm_VegetableBag_Pepper",
            "sm_DriedVegetablePieces_Potato",
            "sm_VegetableBag_Potato",
            "sm_DriedVegetablePieces_Pumpkin",
            "sm_VegetableBag_Pumpkin"
        };
        weapons[] = {};
        requiredVersion = 0.1;
        requiredAddons[] = {"sm_farming_Mushrooms", "DZ_Gear_Food", "Farming_Food_Data"};
    };
};
class CfgVehicles
{
    class sm_DriedFoodPieces_Base;
    class sm_DriedFoodPacket_Base;
    class sm_DriedVegetablePieces_Tomato: sm_DriedFoodPieces_Base
    {
        scope = 2;
        displayName = "$STR_sm_vp_tomato";
        descriptionShort = "$STR_sm_vp_desc";
        model = "\sm_farming\vegetables\slice_tomato.p3d";
        smSealedBag = "sm_VegetableBag_Tomato";
        smSourceVegetable = "Tomato";
    };
    class sm_VegetableBag_Tomato: sm_DriedFoodPacket_Base
    {
        scope = 2;
        displayName = "$STR_sm_vb_tomato";
        descriptionShort = "$STR_sm_vb_desc";
        model = "\sm_farming\vegetables\packet_tomato.p3d";
        smDriedPieces = "sm_DriedVegetablePieces_Tomato";
    };
    class sm_DriedVegetablePieces_Zucchini: sm_DriedFoodPieces_Base
    {
        scope = 2;
        displayName = "$STR_sm_vp_zucchini";
        descriptionShort = "$STR_sm_vp_desc";
        model = "\sm_farming\vegetables\slice_zucchini.p3d";
        smSealedBag = "sm_VegetableBag_Zucchini";
        smSourceVegetable = "Zucchini";
    };
    class sm_VegetableBag_Zucchini: sm_DriedFoodPacket_Base
    {
        scope = 2;
        displayName = "$STR_sm_vb_zucchini";
        descriptionShort = "$STR_sm_vb_desc";
        model = "\sm_farming\vegetables\packet_zucchini.p3d";
        smDriedPieces = "sm_DriedVegetablePieces_Zucchini";
    };
    class sm_DriedVegetablePieces_Cabbage: sm_DriedFoodPieces_Base
    {
        scope = 2;
        displayName = "$STR_sm_vp_cabbage";
        descriptionShort = "$STR_sm_vp_desc";
        model = "\sm_farming\vegetables\slice_cabbage.p3d";
        smSealedBag = "sm_VegetableBag_Cabbage";
        smSourceVegetable = "Farming_Cabbage";
    };
    class sm_VegetableBag_Cabbage: sm_DriedFoodPacket_Base
    {
        scope = 2;
        displayName = "$STR_sm_vb_cabbage";
        descriptionShort = "$STR_sm_vb_desc";
        model = "\sm_farming\vegetables\packet_cabbage.p3d";
        smDriedPieces = "sm_DriedVegetablePieces_Cabbage";
    };
    class sm_DriedVegetablePieces_Beetroot: sm_DriedFoodPieces_Base
    {
        scope = 2;
        displayName = "$STR_sm_vp_beetroot";
        descriptionShort = "$STR_sm_vp_desc";
        model = "\sm_farming\vegetables\slice_beetroot.p3d";
        smSealedBag = "sm_VegetableBag_Beetroot";
        smSourceVegetable = "Farming_Beetroot";
    };
    class sm_VegetableBag_Beetroot: sm_DriedFoodPacket_Base
    {
        scope = 2;
        displayName = "$STR_sm_vb_beetroot";
        descriptionShort = "$STR_sm_vb_desc";
        model = "\sm_farming\vegetables\packet_beetroot.p3d";
        smDriedPieces = "sm_DriedVegetablePieces_Beetroot";
    };
    class sm_DriedVegetablePieces_Garlic: sm_DriedFoodPieces_Base
    {
        scope = 2;
        displayName = "$STR_sm_vp_garlic";
        descriptionShort = "$STR_sm_vp_desc";
        model = "\sm_farming\vegetables\slice_garlic.p3d";
        smSealedBag = "sm_VegetableBag_Garlic";
        smSourceVegetable = "Farming_Garlic";
    };
    class sm_VegetableBag_Garlic: sm_DriedFoodPacket_Base
    {
        scope = 2;
        displayName = "$STR_sm_vb_garlic";
        descriptionShort = "$STR_sm_vb_desc";
        model = "\sm_farming\vegetables\packet_garlic.p3d";
        smDriedPieces = "sm_DriedVegetablePieces_Garlic";
    };
    class sm_DriedVegetablePieces_Onion: sm_DriedFoodPieces_Base
    {
        scope = 2;
        displayName = "$STR_sm_vp_onion";
        descriptionShort = "$STR_sm_vp_desc";
        model = "\sm_farming\vegetables\slice_onion.p3d";
        smSealedBag = "sm_VegetableBag_Onion";
        smSourceVegetable = "Farming_Onion";
    };
    class sm_VegetableBag_Onion: sm_DriedFoodPacket_Base
    {
        scope = 2;
        displayName = "$STR_sm_vb_onion";
        descriptionShort = "$STR_sm_vb_desc";
        model = "\sm_farming\vegetables\packet_onion.p3d";
        smDriedPieces = "sm_DriedVegetablePieces_Onion";
    };
    class sm_DriedVegetablePieces_Carrot: sm_DriedFoodPieces_Base
    {
        scope = 2;
        displayName = "$STR_sm_vp_carrot";
        descriptionShort = "$STR_sm_vp_desc";
        model = "\sm_farming\vegetables\slice_carrot.p3d";
        smSealedBag = "sm_VegetableBag_Carrot";
        smSourceVegetable = "Farming_Carrot";
    };
    class sm_VegetableBag_Carrot: sm_DriedFoodPacket_Base
    {
        scope = 2;
        displayName = "$STR_sm_vb_carrot";
        descriptionShort = "$STR_sm_vb_desc";
        model = "\sm_farming\vegetables\packet_carrot.p3d";
        smDriedPieces = "sm_DriedVegetablePieces_Carrot";
    };
    class sm_DriedVegetablePieces_Pepper: sm_DriedFoodPieces_Base
    {
        scope = 2;
        displayName = "$STR_sm_vp_pepper";
        descriptionShort = "$STR_sm_vp_desc";
        model = "\sm_farming\vegetables\slice_pepper.p3d";
        smSealedBag = "sm_VegetableBag_Pepper";
        smSourceVegetable = "GreenBellPepper";
    };
    class sm_VegetableBag_Pepper: sm_DriedFoodPacket_Base
    {
        scope = 2;
        displayName = "$STR_sm_vb_pepper";
        descriptionShort = "$STR_sm_vb_desc";
        model = "\sm_farming\vegetables\packet_pepper.p3d";
        smDriedPieces = "sm_DriedVegetablePieces_Pepper";
    };
    class sm_DriedVegetablePieces_Potato: sm_DriedFoodPieces_Base
    {
        scope = 2;
        displayName = "$STR_sm_vp_potato";
        descriptionShort = "$STR_sm_vp_desc";
        model = "\sm_farming\vegetables\slice_potato.p3d";
        smSealedBag = "sm_VegetableBag_Potato";
        smSourceVegetable = "Potato";
    };
    class sm_VegetableBag_Potato: sm_DriedFoodPacket_Base
    {
        scope = 2;
        displayName = "$STR_sm_vb_potato";
        descriptionShort = "$STR_sm_vb_desc";
        model = "\sm_farming\vegetables\packet_potato.p3d";
        smDriedPieces = "sm_DriedVegetablePieces_Potato";
    };
    class sm_DriedVegetablePieces_Pumpkin: sm_DriedFoodPieces_Base
    {
        scope = 2;
        displayName = "$STR_sm_vp_pumpkin";
        descriptionShort = "$STR_sm_vp_desc";
        model = "\sm_farming\vegetables\slice_pumpkin.p3d";
        smSealedBag = "sm_VegetableBag_Pumpkin";
        smSourceVegetable = "SlicedPumpkin";
    };
    class sm_VegetableBag_Pumpkin: sm_DriedFoodPacket_Base
    {
        scope = 2;
        displayName = "$STR_sm_vb_pumpkin";
        descriptionShort = "$STR_sm_vb_desc";
        model = "\sm_farming\vegetables\packet_pumpkin.p3d";
        smDriedPieces = "sm_DriedVegetablePieces_Pumpkin";
    };
};
