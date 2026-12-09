class CfgPatches
{
	class sm_farming
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Scripts"};
	};
};

class CfgMods
{
	class sm_farming
	{
		dir = "sm_farming";
		name = "sm_farming";
		author = "SAIMON";
		type = "mod";
		dependencies[] = {"World"};

		class defs
		{
			class worldScriptModule
			{
				value = "";
				files[] = {"sm_farming/scripts/4_world"};
			};
		};
	};
};
