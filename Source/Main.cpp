#include "Head.h"
#include "CS_SDK.h"
#include "EasyGUI.h"
#include "ResourceData.h"
const float Rensen_ReleaseVersion = 5.065;//程序编译版本
const string Rensen_ReleaseDate = "2026-12-16 17:30";//程序编译时间
namespace Control_Var {//菜单变量
	float MenuFPS{}, OverlayFPS{}; bool Menu_Open = true; const string Preset_Folder = System::Get_SystemFolder(FOLDERID_Documents) + "\\Rensen";
	//----------------------------------------------------------------------------------------------
	float Preset_CompatibleVersion = 0; string Preset_LastModifiedDate = "NONE";
	int UI_Setting_MenuKey = VK_INSERT;
	Variable::Vector4 UI_Setting_MainColor = { 255,255,255 };
	float UI_Setting_MenuAnimation = 10;
	int UI_Setting_MenuFontSize = 0;
	string UI_Setting_MenuFont = "";
	bool UI_Legit_Aimbot = false;
	int UI_Legit_Aimbot_Key = 0;
	Variable::Vector4 UI_Legit_Aimbot_ShowAimbotRange_Color = { 255,255,255 };
	bool UI_Legit_Aimbot_ShowAimbotRange = false;
	bool UI_Legit_Aimbot_JudgingWall = false;
	bool UI_Legit_Aimbot_RecoilControl = false;
	bool UI_Legit_Aimbot_TriggerOnAim = false;
	bool UI_Legit_Aimbot_AutoShoot = false;
	bool UI_Legit_Aimbot_UnconditionalShoot = false;
	bool UI_Legit_Aimbot_AutoStop = false;
	bool UI_Legit_Aimbot_AutoScope = false;
	int UI_Legit_Aimbot_AutoShootInterval = 0;
	int UI_Legit_Aimbot_AutoShootHitChance = 0;
	bool UI_Legit_AdaptiveAimbot = false;
	bool UI_Legit_AdaptiveAimbot_ForceHead = false;
	int UI_Legit_AdaptiveAimbot_InitialSpeed = 0;
	int UI_Legit_Armory_AimKey_PISTOL = 0;
	int UI_Legit_Armory_AimPart_PISTOL = HEAD_ID;
	int UI_Legit_Armory_Range_PISTOL = 0;
	int UI_Legit_Armory_Speed_PISTOL = 0;
	int UI_Legit_Armory_AimKey_RIFLE = 0;
	int UI_Legit_Armory_AimPart_RIFLE = HEAD_ID;
	int UI_Legit_Armory_Range_RIFLE = 0;
	int UI_Legit_Armory_Speed_RIFLE = 0;
	int UI_Legit_Armory_AimKey_SNIPER = 0;
	int UI_Legit_Armory_AimPart_SNIPER = HEAD_ID;
	int UI_Legit_Armory_Range_SNIPER = 0;
	int UI_Legit_Armory_Speed_SNIPER = 0;
	int UI_Legit_Armory_AimKey_SHOTGUN = 0;
	int UI_Legit_Armory_AimPart_SHOTGUN = HEAD_ID;
	int UI_Legit_Armory_Range_SHOTGUN = 0;
	int UI_Legit_Armory_Speed_SHOTGUN = 0;
	int UI_Legit_Armory_Distance_SHOTGUN = 0;
	bool UI_Legit_Triggerbot = false;
	int UI_Legit_Triggerbot_Key = 0;
	bool UI_Legit_Triggerbot_AnyTarget = false;
	bool UI_Legit_Triggerbot_ShootWhenAccurate = false;
	int UI_Legit_Triggerbot_TriggerDelay = 0;
	int UI_Legit_Triggerbot_ShootInterval = 0;
	int UI_Legit_Triggerbot_ShootDuration = 0;
	bool UI_Legit_RecoilControl = false;
	int UI_Legit_RecoilControl_StartBullet = 0;
	Variable::Vector2 UI_Legit_RecoilControl_Amplitude = { 0,0 };
	bool UI_Legit_MagnetAim = false;
	bool UI_Legit_MagnetAim_OnlyHeadLine = false;
	int UI_Legit_MagnetAim_Range = 0;
	int UI_Legit_MagnetAim_Speed = 0;
	bool UI_Legit_PreciseAim = false;
	float UI_Legit_PreciseAim_DefaultSensitivity = 0;
	float UI_Legit_PreciseAim_EnableSensitivity = 0;
	bool UI_Visual_ESP = false;
	int UI_Visual_ESP_Key = 0;
	vector<bool> UI_Visual_ESP_TriggeringEvent = { true,false,false,false,false };
	Variable::Vector4 UI_Visual_ESP_Box_Color = { 255,255,255 };
	bool UI_Visual_ESP_Box = false;
	int UI_Visual_ESP_Box_Thickness = 0;
	Variable::Vector4 UI_Visual_ESP_Health_Color1 = { 255,255,255 };
	Variable::Vector4 UI_Visual_ESP_Health_Color2 = { 0,0,0 };
	bool UI_Visual_ESP_Health = false;
	bool UI_Visual_ESP_Health_Armor = false;
	bool UI_Visual_ESP_Health_HealthValue = false;
	int UI_Visual_ESP_Health_Thickness = 0;
	int UI_Visual_ESP_Health_ColorAlpha = 255;
	int UI_Visual_ESP_Health_Style = 0;
	Variable::Vector4 UI_Visual_ESP_ActiveWeapon_Color = { 255,255,255 };
	bool UI_Visual_ESP_ActiveWeapon = false;
	bool UI_Visual_ESP_ActiveWeapon_Text = false;
	bool UI_Visual_ESP_ActiveWeapon_Icon = false;
	int UI_Visual_ESP_ActiveWeapon_Size = 0;
	Variable::Vector4 UI_Visual_ESP_Line_Color = { 255,255,255 };
	bool UI_Visual_ESP_Line = false;
	float UI_Visual_ESP_Line_Thickness = 0;
	int UI_Visual_ESP_Line_Side = 0;
	Variable::Vector4 UI_Visual_ESP_Skeleton_Color = { 255,255,255 };
	bool UI_Visual_ESP_Skeleton = false;
	bool UI_Visual_ESP_Skeleton_Sight = false;
	float UI_Visual_ESP_Skeleton_Thickness = 0;
	Variable::Vector4 UI_Visual_ESP_FootStep_Color = { 255,255,255 };
	bool UI_Visual_ESP_FootStep = false;
	int UI_Visual_ESP_FootStep_Thickness = 0;
	int UI_Visual_ESP_FootStep_TrailExtent = 0;
	int UI_Visual_ESP_FootStep_MaxDistance = 0;
	Variable::Vector4 UI_Visual_ESP_HeadDot_Color = { 255,255,255 };
	bool UI_Visual_ESP_HeadDot = false;
	Variable::Vector4 UI_Visual_ESP_Flags_Color = { 255,255,255 };
	bool UI_Visual_ESP_Flags = false;
	int UI_Visual_ESP_Flags_Size = 0;
	int UI_Visual_ESP_Flags_Interval = 0;
	vector<bool> UI_Visual_ESP_Flags_List = { false,false,false,false,false,false,false,false,false,false,false };
	Variable::Vector4 UI_Visual_ESP_Name_Color = { 255,255,255 };
	bool UI_Visual_ESP_Name = false;
	bool UI_Visual_ESP_Name_Avatar = false;
	int UI_Visual_ESP_Name_Size = 0;
	int UI_Visual_ESP_Name_Weight = 0;
	string UI_Visual_ESP_Name_Font = "";
	Variable::Vector4 UI_Visual_ESP_Drops_Color = { 255,255,255 };
	bool UI_Visual_ESP_Drops = false;
	vector<bool> UI_Visual_ESP_Drops_List = { false,false,false,false };
	bool UI_Visual_ESP_Drops_Text = false;
	bool UI_Visual_ESP_Drops_Icon = false;
	int UI_Visual_ESP_Drops_Size = 0;
	Variable::Vector4 UI_Visual_ESP_OutFOV_Color = { 255,255,255 };
	bool UI_Visual_ESP_OutFOV = false;
	int UI_Visual_ESP_OutFOV_Size = 0;
	int UI_Visual_ESP_OutFOV_Radius = 0;
	bool UI_Visual_ByPassOBS = false;
	bool UI_Visual_Watermark = true;
	int UI_Visual_Watermark_Size = 10;
	vector<bool> UI_Visual_Watermark_List = { false,true,false,false,false,false,false,false,false,false,false };
	Variable::Vector4 UI_Visual_HitMark_Color = { 255,255,255 };
	bool UI_Visual_HitMark = false;
	bool UI_Visual_HitMark_Damage = false;
	int UI_Visual_HitMark_Range = 0;
	int UI_Visual_HitMark_Length = 0;
	int UI_Visual_HitMark_Thickness = 0;
	bool UI_Visual_HitMark_KillEffect = false;
	int UI_Visual_HitMark_KillEffect_Quantity = 0;
	int UI_Visual_HitMark_KillEffect_Range = 0;
	Variable::Vector4 UI_Visual_Radar_Color = { 255,255,255 };
	bool UI_Visual_Radar = false;
	bool UI_Visual_Radar_FollowAngle = false;
	float UI_Visual_Radar_Range = 0;
	int UI_Visual_Radar_Size = 0;
	Variable::Vector2 UI_Visual_Radar_Pos = { 100,100 };
	bool UI_Visual_NightMode = false;
	int UI_Visual_NightMode_Alpha = 0;
	Variable::Vector4 UI_Visual_Crosshair_Color = { 255,255,255 };
	bool UI_Visual_Crosshair = false;
	int UI_Visual_Crosshair_Size = 0;
	int UI_Visual_Crosshair_Thickness = 0;
	Variable::Vector4 UI_Visual_SniperCrosshair_Color = { 255,255,255 };
	bool UI_Visual_SniperCrosshair = false;
	int UI_Visual_SniperCrosshair_Size = 0;
	int UI_Visual_CursorESP_Key = 0;
	bool UI_Visual_CursorESP = false;
	Variable::Vector4 UI_Visual_GrenadeCrosshair_Color = { 255,255,255 };
	bool UI_Visual_GrenadeCrosshair = false;
	int UI_Visual_GrenadeCrosshair_Thickness = 0;
	Variable::Vector4 UI_Visual_BulletTracer_Color = { 255,255,255 };
	bool UI_Visual_BulletTracer = false;
	int UI_Visual_BulletTracer_Thickness = 0;
	Variable::Vector4 UI_Visual_SmokeHelper_Color = { 255,255,255 };
	bool UI_Visual_SmokeHelper = false;
	int UI_Visual_SmokeHelper_Speed = 0;
	Variable::Vector4 UI_Visual_SpectatorList_Color = { 255,255,255 };
	bool UI_Visual_SpectatorList = false;
	int UI_Visual_SpectatorList_Size = 0;
	Variable::Vector2 UI_Visual_SpectatorList_Pos = { 100,100 };
	bool UI_Misc_BunnyHop = false;
	bool UI_Misc_HitSound = false;
	int UI_Misc_HitSound_ID = 0;
	bool UI_Misc_KillSound = false;
	int UI_Misc_KillSound_ID = 0;
	int UI_Misc_Sonar_Key = 0;
	bool UI_Misc_Sonar = false;
	int UI_Misc_Sonar_Range = 0;
	int UI_Misc_AutoKnife_Key = 0;
	bool UI_Misc_AutoKnife = false;
	int UI_Misc_AutoTaser_Key = 0;
	bool UI_Misc_AutoTaser = false;
	Variable::Vector4 UI_Misc_AutoPeek_Color = { 255,255,255 };
	int UI_Misc_AutoPeek_Key = 0;
	bool UI_Misc_AutoPeek = false;
	bool UI_Misc_QuickStop = false;
	bool UI_Misc_QuickStop_OnlyDuck = false;
	bool UI_Misc_AntiAFKKick = false;
	bool UI_Misc_ThrowQuickRelease = false;
	int UI_Misc_ThrowQuickRelease_Delay = 0;
	bool UI_Misc_EdgeJump = false;
	bool UI_Misc_SniperAutoSwitchWeapon = false;
	bool UI_Misc_KillCeasefire = false;
	int UI_Misc_KillCeasefire_Delay = 0;
	bool UI_Misc_WalkingBot = false;
	Variable::Vector4 UI_Misc_WalkingBot_PathColor = { 255,255,255 };
	bool UI_Misc_WalkingBot_ShowPath = false;
	bool UI_Misc_WalkingBot_StopOnSight = false;
	bool UI_Misc_WalkingBot_SpecialBehavior = false;
	float UI_Misc_WalkingBot_ViewSpeed = 0;
	int UI_Misc_WalkingBot_ViewPosSide = 0;
	bool UI_Misc_AirDuck = false;
	bool UI_Misc_AirDuck_TriggerAtLowSpeed = false;
	bool UI_Misc_UnlockSprintLimit = false;
	int UI_Misc_UnlockSprintLimit_Motion = false;
	bool UI_Misc_RespawnSwitchWindow = false;
	bool UI_Misc_AdaptiveVolume = false;
	int UI_Misc_AdaptiveVolume_NorVolume = 50;
	int UI_Misc_AdaptiveVolume_MaxVolume = 0;
	int UI_Misc_AdaptiveVolume_MinVolume = 0;
	float UI_Misc_AdaptiveVolume_ReductionFactor = 0;
	float UI_Misc_AdaptiveVolume_RecoverySpeed = 0;
	string UI_Misc_PresetReMark = "";
	bool UI_Misc_PresetReMark_Locked = false;
	int UI_Fun_AimbotTeam_Key = 0;
	bool UI_Fun_AimbotTeam = false;
	int UI_Fun_AimbotTeam_Speed = 0;
	bool UI_Fun_IncreaseRecoil = false;
	int UI_Fun_IncreaseRecoil_Value = false;
	bool UI_Fun_DropC4 = false;
	bool UI_Fun_FakeAntiAim = false;
	int UI_Fun_FakeAntiAim_Key = false;
	bool UI_Fun_KillDropSniper = false;
	int UI_Fun_LearnPlayer_Key = 0;
	bool UI_Fun_LearnPlayer = false;
	int UI_Fun_FakeRageBot_Key = 0;
	bool UI_Fun_FakeRageBot = false;
	bool UI_Fun_StepOnHead = false;
	int UI_Fun_DropAllWeapons_Key = 0;
	bool UI_Fun_DropAllWeapons = false;
	int UI_Fun_RapidUse_Key = 0;
	bool UI_Fun_RapidUse = false;
	int UI_Fun_Jitter_Key = 0;
	bool UI_Fun_Jitter = false;
	int UI_Fun_Jitter_Offset = 0;
	bool UI_Global_TeamCheck = true;
	Variable::Vector2 UI_Global_RenderOffset = { 0,0 };
	int UI_Global_OverlayMaxFPS = 200;
	void CreatePreset(const string& FileName) { if (FileName != "")System::Set_File(Preset_Folder + "\\" + FileName + ".cfg", " "); }//创建预设
	void DeletePreset(const string& FileName) { System::Delete_File(Preset_Folder + "\\" + FileName + ".cfg"); }//删除预设
	void SavePreset(const string& FileName) {//保存预设
		if (FileName == "")return;//防止崩溃
		System::Config PresetService = { Preset_Folder + "\\" + FileName + ".cfg" };
		PresetService.RegiVar(VAR_NAME(Preset_CompatibleVersion), Rensen_ReleaseVersion);
		PresetService.RegiVar(VAR_NAME(Preset_LastModifiedDate), System::Date_String() + " " + System::Time_String());
		PresetService.RegiVar(VAR_NAME(UI_Setting_MenuKey), UI_Setting_MenuKey);
		PresetService.RegiVar(VAR_NAME(UI_Setting_MainColor.r), UI_Setting_MainColor.r);
		PresetService.RegiVar(VAR_NAME(UI_Setting_MainColor.g), UI_Setting_MainColor.g);
		PresetService.RegiVar(VAR_NAME(UI_Setting_MainColor.b), UI_Setting_MainColor.b);
		PresetService.RegiVar(VAR_NAME(UI_Setting_MenuAnimation), UI_Setting_MenuAnimation);
		PresetService.RegiVar(VAR_NAME(UI_Setting_MenuFontSize), UI_Setting_MenuFontSize);
		PresetService.RegiVar(VAR_NAME(UI_Setting_MenuFont), UI_Setting_MenuFont);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot), UI_Legit_Aimbot);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_Key), UI_Legit_Aimbot_Key);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_ShowAimbotRange_Color.r), UI_Legit_Aimbot_ShowAimbotRange_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_ShowAimbotRange_Color.g), UI_Legit_Aimbot_ShowAimbotRange_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_ShowAimbotRange_Color.b), UI_Legit_Aimbot_ShowAimbotRange_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_ShowAimbotRange_Color.a), UI_Legit_Aimbot_ShowAimbotRange_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_ShowAimbotRange), UI_Legit_Aimbot_ShowAimbotRange);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_JudgingWall), UI_Legit_Aimbot_JudgingWall);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_RecoilControl), UI_Legit_Aimbot_RecoilControl);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_TriggerOnAim), UI_Legit_Aimbot_TriggerOnAim);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_AutoShoot), UI_Legit_Aimbot_AutoShoot);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_UnconditionalShoot), UI_Legit_Aimbot_UnconditionalShoot);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_AutoStop), UI_Legit_Aimbot_AutoStop);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_AutoScope), UI_Legit_Aimbot_AutoScope);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_AutoShootInterval), UI_Legit_Aimbot_AutoShootInterval);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Aimbot_AutoShootHitChance), UI_Legit_Aimbot_AutoShootHitChance);
		PresetService.RegiVar(VAR_NAME(UI_Legit_AdaptiveAimbot), UI_Legit_AdaptiveAimbot);
		PresetService.RegiVar(VAR_NAME(UI_Legit_AdaptiveAimbot_ForceHead), UI_Legit_AdaptiveAimbot_ForceHead);
		PresetService.RegiVar(VAR_NAME(UI_Legit_AdaptiveAimbot_InitialSpeed), UI_Legit_AdaptiveAimbot_InitialSpeed);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_AimKey_PISTOL), UI_Legit_Armory_AimKey_PISTOL);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_AimPart_PISTOL), UI_Legit_Armory_AimPart_PISTOL);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_Range_PISTOL), UI_Legit_Armory_Range_PISTOL);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_Speed_PISTOL), UI_Legit_Armory_Speed_PISTOL);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_AimKey_RIFLE), UI_Legit_Armory_AimKey_RIFLE);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_AimPart_RIFLE), UI_Legit_Armory_AimPart_RIFLE);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_Range_RIFLE), UI_Legit_Armory_Range_RIFLE);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_Speed_RIFLE), UI_Legit_Armory_Speed_RIFLE);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_AimKey_SNIPER), UI_Legit_Armory_AimKey_SNIPER);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_AimPart_SNIPER), UI_Legit_Armory_AimPart_SNIPER);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_Range_SNIPER), UI_Legit_Armory_Range_SNIPER);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_Speed_SNIPER), UI_Legit_Armory_Speed_SNIPER);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_AimKey_SHOTGUN), UI_Legit_Armory_AimKey_SHOTGUN);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_AimPart_SHOTGUN), UI_Legit_Armory_AimPart_SHOTGUN);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_Range_SHOTGUN), UI_Legit_Armory_Range_SHOTGUN);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_Speed_SHOTGUN), UI_Legit_Armory_Speed_SHOTGUN);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Armory_Distance_SHOTGUN), UI_Legit_Armory_Distance_SHOTGUN);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Triggerbot), UI_Legit_Triggerbot);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Triggerbot_Key), UI_Legit_Triggerbot_Key);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Triggerbot_AnyTarget), UI_Legit_Triggerbot_AnyTarget);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Triggerbot_ShootWhenAccurate), UI_Legit_Triggerbot_ShootWhenAccurate);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Triggerbot_TriggerDelay), UI_Legit_Triggerbot_TriggerDelay);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Triggerbot_ShootInterval), UI_Legit_Triggerbot_ShootInterval);
		PresetService.RegiVar(VAR_NAME(UI_Legit_Triggerbot_ShootDuration), UI_Legit_Triggerbot_ShootDuration);
		PresetService.RegiVar(VAR_NAME(UI_Legit_RecoilControl), UI_Legit_RecoilControl);
		PresetService.RegiVar(VAR_NAME(UI_Legit_RecoilControl_StartBullet), UI_Legit_RecoilControl_StartBullet);
		PresetService.RegiVar(VAR_NAME(UI_Legit_RecoilControl_Amplitude.x), UI_Legit_RecoilControl_Amplitude.x);
		PresetService.RegiVar(VAR_NAME(UI_Legit_RecoilControl_Amplitude.y), UI_Legit_RecoilControl_Amplitude.y);
		PresetService.RegiVar(VAR_NAME(UI_Legit_MagnetAim), UI_Legit_MagnetAim);
		PresetService.RegiVar(VAR_NAME(UI_Legit_MagnetAim_OnlyHeadLine), UI_Legit_MagnetAim_OnlyHeadLine);
		PresetService.RegiVar(VAR_NAME(UI_Legit_MagnetAim_Range), UI_Legit_MagnetAim_Range);
		PresetService.RegiVar(VAR_NAME(UI_Legit_MagnetAim_Speed), UI_Legit_MagnetAim_Speed);
		PresetService.RegiVar(VAR_NAME(UI_Legit_PreciseAim), UI_Legit_PreciseAim);
		PresetService.RegiVar(VAR_NAME(UI_Legit_PreciseAim_DefaultSensitivity), UI_Legit_PreciseAim_DefaultSensitivity);
		PresetService.RegiVar(VAR_NAME(UI_Legit_PreciseAim_EnableSensitivity), UI_Legit_PreciseAim_EnableSensitivity);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP), UI_Visual_ESP);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Key), UI_Visual_ESP_Key);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_TriggeringEvent[0]), UI_Visual_ESP_TriggeringEvent[0]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_TriggeringEvent[1]), UI_Visual_ESP_TriggeringEvent[1]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_TriggeringEvent[2]), UI_Visual_ESP_TriggeringEvent[2]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_TriggeringEvent[3]), UI_Visual_ESP_TriggeringEvent[3]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_TriggeringEvent[4]), UI_Visual_ESP_TriggeringEvent[4]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Box_Color.r), UI_Visual_ESP_Box_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Box_Color.g), UI_Visual_ESP_Box_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Box_Color.b), UI_Visual_ESP_Box_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Box_Color.a), UI_Visual_ESP_Box_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Box), UI_Visual_ESP_Box);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Box_Thickness), UI_Visual_ESP_Box_Thickness);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health_Color1.r), UI_Visual_ESP_Health_Color1.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health_Color1.g), UI_Visual_ESP_Health_Color1.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health_Color1.b), UI_Visual_ESP_Health_Color1.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health_Color1.a), UI_Visual_ESP_Health_Color1.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health_Color2.r), UI_Visual_ESP_Health_Color2.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health_Color2.g), UI_Visual_ESP_Health_Color2.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health_Color2.b), UI_Visual_ESP_Health_Color2.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health_Color2.a), UI_Visual_ESP_Health_Color2.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health), UI_Visual_ESP_Health);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health_Armor), UI_Visual_ESP_Health_Armor);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health_HealthValue), UI_Visual_ESP_Health_HealthValue);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health_Thickness), UI_Visual_ESP_Health_Thickness);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health_ColorAlpha), UI_Visual_ESP_Health_ColorAlpha);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Health_Style), UI_Visual_ESP_Health_Style);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Color.r), UI_Visual_ESP_ActiveWeapon_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Color.g), UI_Visual_ESP_ActiveWeapon_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Color.b), UI_Visual_ESP_ActiveWeapon_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Color.a), UI_Visual_ESP_ActiveWeapon_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_ActiveWeapon), UI_Visual_ESP_ActiveWeapon);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Text), UI_Visual_ESP_ActiveWeapon_Text);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Icon), UI_Visual_ESP_ActiveWeapon_Icon);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Size), UI_Visual_ESP_ActiveWeapon_Size);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Line_Color.r), UI_Visual_ESP_Line_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Line_Color.g), UI_Visual_ESP_Line_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Line_Color.b), UI_Visual_ESP_Line_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Line_Color.a), UI_Visual_ESP_Line_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Line), UI_Visual_ESP_Line);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Line_Thickness), UI_Visual_ESP_Line_Thickness);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Line_Side), UI_Visual_ESP_Line_Side);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Skeleton_Color.r), UI_Visual_ESP_Skeleton_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Skeleton_Color.g), UI_Visual_ESP_Skeleton_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Skeleton_Color.b), UI_Visual_ESP_Skeleton_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Skeleton_Color.a), UI_Visual_ESP_Skeleton_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Skeleton), UI_Visual_ESP_Skeleton);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Skeleton_Sight), UI_Visual_ESP_Skeleton_Sight);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Skeleton_Thickness), UI_Visual_ESP_Skeleton_Thickness);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_FootStep_Color.r), UI_Visual_ESP_FootStep_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_FootStep_Color.g), UI_Visual_ESP_FootStep_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_FootStep_Color.b), UI_Visual_ESP_FootStep_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_FootStep_Color.a), UI_Visual_ESP_FootStep_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_FootStep), UI_Visual_ESP_FootStep);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_FootStep_Thickness), UI_Visual_ESP_FootStep_Thickness);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_FootStep_TrailExtent), UI_Visual_ESP_FootStep_TrailExtent);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_FootStep_MaxDistance), UI_Visual_ESP_FootStep_MaxDistance);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_HeadDot_Color.r), UI_Visual_ESP_HeadDot_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_HeadDot_Color.g), UI_Visual_ESP_HeadDot_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_HeadDot_Color.b), UI_Visual_ESP_HeadDot_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_HeadDot_Color.a), UI_Visual_ESP_HeadDot_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_HeadDot), UI_Visual_ESP_HeadDot);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_Color.r), UI_Visual_ESP_Flags_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_Color.g), UI_Visual_ESP_Flags_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_Color.b), UI_Visual_ESP_Flags_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_Color.a), UI_Visual_ESP_Flags_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags), UI_Visual_ESP_Flags);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_Size), UI_Visual_ESP_Flags_Size);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_Interval), UI_Visual_ESP_Flags_Interval);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_List[0]), UI_Visual_ESP_Flags_List[0]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_List[1]), UI_Visual_ESP_Flags_List[1]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_List[2]), UI_Visual_ESP_Flags_List[2]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_List[3]), UI_Visual_ESP_Flags_List[3]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_List[4]), UI_Visual_ESP_Flags_List[4]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_List[5]), UI_Visual_ESP_Flags_List[5]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_List[6]), UI_Visual_ESP_Flags_List[6]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_List[7]), UI_Visual_ESP_Flags_List[7]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_List[8]), UI_Visual_ESP_Flags_List[8]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_List[9]), UI_Visual_ESP_Flags_List[9]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Flags_List[10]), UI_Visual_ESP_Flags_List[10]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Name_Color.r), UI_Visual_ESP_Name_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Name_Color.g), UI_Visual_ESP_Name_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Name_Color.b), UI_Visual_ESP_Name_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Name_Color.a), UI_Visual_ESP_Name_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Name), UI_Visual_ESP_Name);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Name_Avatar), UI_Visual_ESP_Name_Avatar);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Name_Size), UI_Visual_ESP_Name_Size);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Name_Weight), UI_Visual_ESP_Name_Weight);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Name_Font), UI_Visual_ESP_Name_Font);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Drops_Color.r), UI_Visual_ESP_Drops_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Drops_Color.g), UI_Visual_ESP_Drops_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Drops_Color.b), UI_Visual_ESP_Drops_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Drops_Color.a), UI_Visual_ESP_Drops_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Drops), UI_Visual_ESP_Drops);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Drops_List[0]), UI_Visual_ESP_Drops_List[0]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Drops_List[1]), UI_Visual_ESP_Drops_List[1]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Drops_List[2]), UI_Visual_ESP_Drops_List[2]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Drops_List[3]), UI_Visual_ESP_Drops_List[3]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Drops_Text), UI_Visual_ESP_Drops_Text);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Drops_Icon), UI_Visual_ESP_Drops_Icon);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_Drops_Size), UI_Visual_ESP_Drops_Size);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_OutFOV_Color.r), UI_Visual_ESP_OutFOV_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_OutFOV_Color.g), UI_Visual_ESP_OutFOV_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_OutFOV_Color.b), UI_Visual_ESP_OutFOV_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_OutFOV_Color.a), UI_Visual_ESP_OutFOV_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_OutFOV), UI_Visual_ESP_OutFOV);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_OutFOV_Size), UI_Visual_ESP_OutFOV_Size);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ESP_OutFOV_Radius), UI_Visual_ESP_OutFOV_Radius);
		PresetService.RegiVar(VAR_NAME(UI_Visual_HitMark_Color.r), UI_Visual_HitMark_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_HitMark_Color.g), UI_Visual_HitMark_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_HitMark_Color.b), UI_Visual_HitMark_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_HitMark_Color.a), UI_Visual_HitMark_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_HitMark), UI_Visual_HitMark);
		PresetService.RegiVar(VAR_NAME(UI_Visual_HitMark_Damage), UI_Visual_HitMark_Damage);
		PresetService.RegiVar(VAR_NAME(UI_Visual_HitMark_Range), UI_Visual_HitMark_Range);
		PresetService.RegiVar(VAR_NAME(UI_Visual_HitMark_Length), UI_Visual_HitMark_Length);
		PresetService.RegiVar(VAR_NAME(UI_Visual_HitMark_Thickness), UI_Visual_HitMark_Thickness);
		PresetService.RegiVar(VAR_NAME(UI_Visual_HitMark_KillEffect), UI_Visual_HitMark_KillEffect);
		PresetService.RegiVar(VAR_NAME(UI_Visual_HitMark_KillEffect_Quantity), UI_Visual_HitMark_KillEffect_Quantity);
		PresetService.RegiVar(VAR_NAME(UI_Visual_HitMark_KillEffect_Range), UI_Visual_HitMark_KillEffect_Range);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Radar_Color.r), UI_Visual_Radar_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Radar_Color.g), UI_Visual_Radar_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Radar_Color.b), UI_Visual_Radar_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Radar_Color.a), UI_Visual_Radar_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Radar), UI_Visual_Radar);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Radar_FollowAngle), UI_Visual_Radar_FollowAngle);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Radar_Range), UI_Visual_Radar_Range);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Radar_Size), UI_Visual_Radar_Size);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Radar_Pos.x), UI_Visual_Radar_Pos.x);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Radar_Pos.y), UI_Visual_Radar_Pos.y);
		PresetService.RegiVar(VAR_NAME(UI_Visual_NightMode), UI_Visual_NightMode);
		PresetService.RegiVar(VAR_NAME(UI_Visual_NightMode_Alpha), UI_Visual_NightMode_Alpha);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Crosshair_Color.r), UI_Visual_Crosshair_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Crosshair_Color.g), UI_Visual_Crosshair_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Crosshair_Color.b), UI_Visual_Crosshair_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Crosshair_Color.a), UI_Visual_Crosshair_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Crosshair), UI_Visual_Crosshair);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Crosshair_Size), UI_Visual_Crosshair_Size);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Crosshair_Thickness), UI_Visual_Crosshair_Thickness);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SniperCrosshair_Color.r), UI_Visual_SniperCrosshair_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SniperCrosshair_Color.g), UI_Visual_SniperCrosshair_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SniperCrosshair_Color.b), UI_Visual_SniperCrosshair_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SniperCrosshair_Color.a), UI_Visual_SniperCrosshair_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SniperCrosshair), UI_Visual_SniperCrosshair);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SniperCrosshair_Size), UI_Visual_SniperCrosshair_Size);
		PresetService.RegiVar(VAR_NAME(UI_Visual_CursorESP_Key), UI_Visual_CursorESP_Key);
		PresetService.RegiVar(VAR_NAME(UI_Visual_CursorESP), UI_Visual_CursorESP);
		PresetService.RegiVar(VAR_NAME(UI_Visual_GrenadeCrosshair_Color.r), UI_Visual_GrenadeCrosshair_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_GrenadeCrosshair_Color.g), UI_Visual_GrenadeCrosshair_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_GrenadeCrosshair_Color.b), UI_Visual_GrenadeCrosshair_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_GrenadeCrosshair_Color.a), UI_Visual_GrenadeCrosshair_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_GrenadeCrosshair), UI_Visual_GrenadeCrosshair);
		PresetService.RegiVar(VAR_NAME(UI_Visual_GrenadeCrosshair_Thickness), UI_Visual_GrenadeCrosshair_Thickness);
		PresetService.RegiVar(VAR_NAME(UI_Visual_BulletTracer_Color.r), UI_Visual_BulletTracer_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_BulletTracer_Color.g), UI_Visual_BulletTracer_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_BulletTracer_Color.b), UI_Visual_BulletTracer_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_BulletTracer_Color.a), UI_Visual_BulletTracer_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_BulletTracer), UI_Visual_BulletTracer);
		PresetService.RegiVar(VAR_NAME(UI_Visual_BulletTracer_Thickness), UI_Visual_BulletTracer_Thickness);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Watermark), UI_Visual_Watermark);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Watermark_Size), UI_Visual_Watermark_Size);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Watermark_List[0]), UI_Visual_Watermark_List[0]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Watermark_List[1]), UI_Visual_Watermark_List[1]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Watermark_List[2]), UI_Visual_Watermark_List[2]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Watermark_List[3]), UI_Visual_Watermark_List[3]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Watermark_List[4]), UI_Visual_Watermark_List[4]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Watermark_List[5]), UI_Visual_Watermark_List[5]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Watermark_List[6]), UI_Visual_Watermark_List[6]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Watermark_List[7]), UI_Visual_Watermark_List[7]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Watermark_List[8]), UI_Visual_Watermark_List[8]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Watermark_List[9]), UI_Visual_Watermark_List[9]);
		PresetService.RegiVar(VAR_NAME(UI_Visual_Watermark_List[10]), UI_Visual_Watermark_List[10]);
		PresetService.RegiVar(VAR_NAME(UI_Misc_BunnyHop), UI_Misc_BunnyHop);
		PresetService.RegiVar(VAR_NAME(UI_Misc_HitSound), UI_Misc_HitSound);
		PresetService.RegiVar(VAR_NAME(UI_Misc_HitSound_ID), UI_Misc_HitSound_ID);
		PresetService.RegiVar(VAR_NAME(UI_Misc_KillSound), UI_Misc_KillSound);
		PresetService.RegiVar(VAR_NAME(UI_Misc_KillSound_ID), UI_Misc_KillSound_ID);
		PresetService.RegiVar(VAR_NAME(UI_Misc_Sonar_Key), UI_Misc_Sonar_Key);
		PresetService.RegiVar(VAR_NAME(UI_Misc_Sonar), UI_Misc_Sonar);
		PresetService.RegiVar(VAR_NAME(UI_Misc_Sonar_Range), UI_Misc_Sonar_Range);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AutoKnife_Key), UI_Misc_AutoKnife_Key);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AutoKnife), UI_Misc_AutoKnife);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AutoTaser_Key), UI_Misc_AutoTaser_Key);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AutoTaser), UI_Misc_AutoTaser);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AutoPeek_Color.r), UI_Misc_AutoPeek_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AutoPeek_Color.g), UI_Misc_AutoPeek_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AutoPeek_Color.b), UI_Misc_AutoPeek_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AutoPeek_Color.a), UI_Misc_AutoPeek_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AutoPeek_Key), UI_Misc_AutoPeek_Key);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AutoPeek), UI_Misc_AutoPeek);
		PresetService.RegiVar(VAR_NAME(UI_Misc_QuickStop), UI_Misc_QuickStop);
		PresetService.RegiVar(VAR_NAME(UI_Misc_QuickStop_OnlyDuck), UI_Misc_QuickStop_OnlyDuck);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AntiAFKKick), UI_Misc_AntiAFKKick);
		PresetService.RegiVar(VAR_NAME(UI_Visual_ByPassOBS), UI_Visual_ByPassOBS);
		PresetService.RegiVar(VAR_NAME(UI_Misc_ThrowQuickRelease), UI_Misc_ThrowQuickRelease);
		PresetService.RegiVar(VAR_NAME(UI_Misc_ThrowQuickRelease_Delay), UI_Misc_ThrowQuickRelease_Delay);
		PresetService.RegiVar(VAR_NAME(UI_Misc_EdgeJump), UI_Misc_EdgeJump);
		PresetService.RegiVar(VAR_NAME(UI_Misc_SniperAutoSwitchWeapon), UI_Misc_SniperAutoSwitchWeapon);
		PresetService.RegiVar(VAR_NAME(UI_Misc_KillCeasefire), UI_Misc_KillCeasefire);
		PresetService.RegiVar(VAR_NAME(UI_Misc_KillCeasefire_Delay), UI_Misc_KillCeasefire_Delay);
		PresetService.RegiVar(VAR_NAME(UI_Misc_WalkingBot), UI_Misc_WalkingBot);
		PresetService.RegiVar(VAR_NAME(UI_Misc_WalkingBot_PathColor.r), UI_Misc_WalkingBot_PathColor.r);
		PresetService.RegiVar(VAR_NAME(UI_Misc_WalkingBot_PathColor.g), UI_Misc_WalkingBot_PathColor.g);
		PresetService.RegiVar(VAR_NAME(UI_Misc_WalkingBot_PathColor.b), UI_Misc_WalkingBot_PathColor.b);
		PresetService.RegiVar(VAR_NAME(UI_Misc_WalkingBot_PathColor.a), UI_Misc_WalkingBot_PathColor.a);
		PresetService.RegiVar(VAR_NAME(UI_Misc_WalkingBot_ShowPath), UI_Misc_WalkingBot_ShowPath);
		PresetService.RegiVar(VAR_NAME(UI_Misc_WalkingBot_StopOnSight), UI_Misc_WalkingBot_StopOnSight);
		PresetService.RegiVar(VAR_NAME(UI_Misc_WalkingBot_SpecialBehavior), UI_Misc_WalkingBot_SpecialBehavior);
		PresetService.RegiVar(VAR_NAME(UI_Misc_WalkingBot_ViewSpeed), UI_Misc_WalkingBot_ViewSpeed);
		PresetService.RegiVar(VAR_NAME(UI_Misc_WalkingBot_ViewPosSide), UI_Misc_WalkingBot_ViewPosSide);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AirDuck), UI_Misc_AirDuck);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AirDuck_TriggerAtLowSpeed), UI_Misc_AirDuck_TriggerAtLowSpeed);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SmokeHelper_Color.r), UI_Visual_SmokeHelper_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SmokeHelper_Color.g), UI_Visual_SmokeHelper_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SmokeHelper_Color.b), UI_Visual_SmokeHelper_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SmokeHelper_Color.a), UI_Visual_SmokeHelper_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SmokeHelper), UI_Visual_SmokeHelper);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SmokeHelper_Speed), UI_Visual_SmokeHelper_Speed);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SpectatorList_Color.r), UI_Visual_SpectatorList_Color.r);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SpectatorList_Color.g), UI_Visual_SpectatorList_Color.g);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SpectatorList_Color.b), UI_Visual_SpectatorList_Color.b);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SpectatorList_Color.a), UI_Visual_SpectatorList_Color.a);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SpectatorList), UI_Visual_SpectatorList);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SpectatorList_Size), UI_Visual_SpectatorList_Size);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SpectatorList_Pos.x), UI_Visual_SpectatorList_Pos.x);
		PresetService.RegiVar(VAR_NAME(UI_Visual_SpectatorList_Pos.y), UI_Visual_SpectatorList_Pos.y);
		PresetService.RegiVar(VAR_NAME(UI_Misc_UnlockSprintLimit), UI_Misc_UnlockSprintLimit);
		PresetService.RegiVar(VAR_NAME(UI_Misc_UnlockSprintLimit_Motion), UI_Misc_UnlockSprintLimit_Motion);
		PresetService.RegiVar(VAR_NAME(UI_Misc_RespawnSwitchWindow), UI_Misc_RespawnSwitchWindow);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AdaptiveVolume), UI_Misc_AdaptiveVolume);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AdaptiveVolume_NorVolume), UI_Misc_AdaptiveVolume_NorVolume);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AdaptiveVolume_MaxVolume), UI_Misc_AdaptiveVolume_MaxVolume);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AdaptiveVolume_MinVolume), UI_Misc_AdaptiveVolume_MinVolume);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AdaptiveVolume_ReductionFactor), UI_Misc_AdaptiveVolume_ReductionFactor);
		PresetService.RegiVar(VAR_NAME(UI_Misc_AdaptiveVolume_RecoverySpeed), UI_Misc_AdaptiveVolume_RecoverySpeed);
		PresetService.RegiVar(VAR_NAME(UI_Misc_PresetReMark), UI_Misc_PresetReMark);
		PresetService.RegiVar(VAR_NAME(UI_Misc_PresetReMark_Locked), UI_Misc_PresetReMark_Locked);
		PresetService.RegiVar(VAR_NAME(UI_Fun_AimbotTeam_Key), UI_Fun_AimbotTeam_Key);
		PresetService.RegiVar(VAR_NAME(UI_Fun_AimbotTeam), UI_Fun_AimbotTeam);
		PresetService.RegiVar(VAR_NAME(UI_Fun_AimbotTeam_Speed), UI_Fun_AimbotTeam_Speed);
		PresetService.RegiVar(VAR_NAME(UI_Fun_IncreaseRecoil), UI_Fun_IncreaseRecoil);
		PresetService.RegiVar(VAR_NAME(UI_Fun_IncreaseRecoil_Value), UI_Fun_IncreaseRecoil_Value);
		PresetService.RegiVar(VAR_NAME(UI_Fun_DropC4), UI_Fun_DropC4);
		PresetService.RegiVar(VAR_NAME(UI_Fun_FakeAntiAim), UI_Fun_FakeAntiAim);
		PresetService.RegiVar(VAR_NAME(UI_Fun_FakeAntiAim_Key), UI_Fun_FakeAntiAim_Key);
		PresetService.RegiVar(VAR_NAME(UI_Fun_KillDropSniper), UI_Fun_KillDropSniper);
		PresetService.RegiVar(VAR_NAME(UI_Fun_LearnPlayer_Key), UI_Fun_LearnPlayer_Key);
		PresetService.RegiVar(VAR_NAME(UI_Fun_LearnPlayer), UI_Fun_LearnPlayer);
		PresetService.RegiVar(VAR_NAME(UI_Fun_FakeRageBot_Key), UI_Fun_FakeRageBot_Key);
		PresetService.RegiVar(VAR_NAME(UI_Fun_FakeRageBot), UI_Fun_FakeRageBot);
		PresetService.RegiVar(VAR_NAME(UI_Fun_StepOnHead), UI_Fun_StepOnHead);
		PresetService.RegiVar(VAR_NAME(UI_Fun_DropAllWeapons_Key), UI_Fun_DropAllWeapons_Key);
		PresetService.RegiVar(VAR_NAME(UI_Fun_DropAllWeapons), UI_Fun_DropAllWeapons);
		PresetService.RegiVar(VAR_NAME(UI_Fun_RapidUse_Key), UI_Fun_RapidUse_Key);
		PresetService.RegiVar(VAR_NAME(UI_Fun_RapidUse), UI_Fun_RapidUse);
		PresetService.RegiVar(VAR_NAME(UI_Fun_Jitter_Key), UI_Fun_Jitter_Key);
		PresetService.RegiVar(VAR_NAME(UI_Fun_Jitter), UI_Fun_Jitter);
		PresetService.RegiVar(VAR_NAME(UI_Fun_Jitter_Offset), UI_Fun_Jitter_Offset);
		PresetService.RegiVar(VAR_NAME(UI_Global_TeamCheck), UI_Global_TeamCheck);
		PresetService.RegiVar(VAR_NAME(UI_Global_RenderOffset.x), UI_Global_RenderOffset.x);
		PresetService.RegiVar(VAR_NAME(UI_Global_RenderOffset.y), UI_Global_RenderOffset.y);
		PresetService.RegiVar(VAR_NAME(UI_Global_OverlayMaxFPS), UI_Global_OverlayMaxFPS);
		PresetService.SaveConfig();
	}
	void LoadPreset(const string& FileName) {//加载预设
		if (FileName == "" || System::Get_File(Preset_Folder + "\\" + FileName + ".cfg") == " ")return;//防止崩溃
		System::Config PresetService = { Preset_Folder + "\\" + FileName + ".cfg" };
		Preset_CompatibleVersion = PresetService.GetVar_float(VAR_NAME(Preset_CompatibleVersion));
		Preset_LastModifiedDate = PresetService.GetVar_string(VAR_NAME(Preset_LastModifiedDate));
		UI_Setting_MenuKey = PresetService.GetVar_int(VAR_NAME(UI_Setting_MenuKey));
		UI_Setting_MainColor.r = PresetService.GetVar_int(VAR_NAME(UI_Setting_MainColor.r));
		UI_Setting_MainColor.g = PresetService.GetVar_int(VAR_NAME(UI_Setting_MainColor.g));
		UI_Setting_MainColor.b = PresetService.GetVar_int(VAR_NAME(UI_Setting_MainColor.b));
		UI_Setting_MenuAnimation = PresetService.GetVar_float(VAR_NAME(UI_Setting_MenuAnimation));
		UI_Setting_MenuFontSize = PresetService.GetVar_int(VAR_NAME(UI_Setting_MenuFontSize));
		UI_Setting_MenuFont = PresetService.GetVar_string(VAR_NAME(UI_Setting_MenuFont));
		UI_Legit_Aimbot = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot));
		UI_Legit_Aimbot_Key = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_Key));
		UI_Legit_Aimbot_ShowAimbotRange_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_ShowAimbotRange_Color.r));
		UI_Legit_Aimbot_ShowAimbotRange_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_ShowAimbotRange_Color.g));
		UI_Legit_Aimbot_ShowAimbotRange_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_ShowAimbotRange_Color.b));
		UI_Legit_Aimbot_ShowAimbotRange_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_ShowAimbotRange_Color.a));
		UI_Legit_Aimbot_ShowAimbotRange = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_ShowAimbotRange));
		UI_Legit_Aimbot_JudgingWall = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_JudgingWall));
		UI_Legit_Aimbot_RecoilControl = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_RecoilControl));
		UI_Legit_Aimbot_TriggerOnAim = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_TriggerOnAim));
		UI_Legit_Aimbot_AutoShoot = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_AutoShoot));
		UI_Legit_Aimbot_UnconditionalShoot = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_UnconditionalShoot));
		UI_Legit_Aimbot_AutoStop = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_AutoStop));
		UI_Legit_Aimbot_AutoScope = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_AutoScope));
		UI_Legit_Aimbot_AutoShootInterval = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_AutoShootInterval));
		UI_Legit_Aimbot_AutoShootHitChance = PresetService.GetVar_int(VAR_NAME(UI_Legit_Aimbot_AutoShootHitChance));
		UI_Legit_AdaptiveAimbot = PresetService.GetVar_int(VAR_NAME(UI_Legit_AdaptiveAimbot));
		UI_Legit_AdaptiveAimbot_ForceHead = PresetService.GetVar_int(VAR_NAME(UI_Legit_AdaptiveAimbot_ForceHead));
		UI_Legit_AdaptiveAimbot_InitialSpeed = PresetService.GetVar_int(VAR_NAME(UI_Legit_AdaptiveAimbot_InitialSpeed));
		UI_Legit_Armory_AimKey_PISTOL = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_AimKey_PISTOL));
		UI_Legit_Armory_AimPart_PISTOL = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_AimPart_PISTOL));
		UI_Legit_Armory_Range_PISTOL = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_Range_PISTOL));
		UI_Legit_Armory_Speed_PISTOL = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_Speed_PISTOL));
		UI_Legit_Armory_AimKey_RIFLE = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_AimKey_RIFLE));
		UI_Legit_Armory_AimPart_RIFLE = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_AimPart_RIFLE));
		UI_Legit_Armory_Range_RIFLE = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_Range_RIFLE));
		UI_Legit_Armory_Speed_RIFLE = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_Speed_RIFLE));
		UI_Legit_Armory_AimKey_SNIPER = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_AimKey_SNIPER));
		UI_Legit_Armory_AimPart_SNIPER = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_AimPart_SNIPER));
		UI_Legit_Armory_Range_SNIPER = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_Range_SNIPER));
		UI_Legit_Armory_Speed_SNIPER = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_Speed_SNIPER));
		UI_Legit_Armory_AimKey_SHOTGUN = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_AimKey_SHOTGUN));
		UI_Legit_Armory_AimPart_SHOTGUN = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_AimPart_SHOTGUN));
		UI_Legit_Armory_Range_SHOTGUN = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_Range_SHOTGUN));
		UI_Legit_Armory_Speed_SHOTGUN = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_Speed_SHOTGUN));
		UI_Legit_Armory_Distance_SHOTGUN = PresetService.GetVar_int(VAR_NAME(UI_Legit_Armory_Distance_SHOTGUN));
		UI_Legit_Triggerbot = PresetService.GetVar_int(VAR_NAME(UI_Legit_Triggerbot));
		UI_Legit_Triggerbot_Key = PresetService.GetVar_int(VAR_NAME(UI_Legit_Triggerbot_Key));
		UI_Legit_Triggerbot_AnyTarget = PresetService.GetVar_int(VAR_NAME(UI_Legit_Triggerbot_AnyTarget));
		UI_Legit_Triggerbot_ShootWhenAccurate = PresetService.GetVar_int(VAR_NAME(UI_Legit_Triggerbot_ShootWhenAccurate));
		UI_Legit_Triggerbot_TriggerDelay = PresetService.GetVar_int(VAR_NAME(UI_Legit_Triggerbot_TriggerDelay));
		UI_Legit_Triggerbot_ShootInterval = PresetService.GetVar_int(VAR_NAME(UI_Legit_Triggerbot_ShootInterval));
		UI_Legit_Triggerbot_ShootDuration = PresetService.GetVar_int(VAR_NAME(UI_Legit_Triggerbot_ShootDuration));
		UI_Legit_RecoilControl = PresetService.GetVar_int(VAR_NAME(UI_Legit_RecoilControl));
		UI_Legit_RecoilControl_StartBullet = PresetService.GetVar_int(VAR_NAME(UI_Legit_RecoilControl_StartBullet));
		UI_Legit_RecoilControl_Amplitude.x = PresetService.GetVar_int(VAR_NAME(UI_Legit_RecoilControl_Amplitude.x));
		UI_Legit_RecoilControl_Amplitude.y = PresetService.GetVar_int(VAR_NAME(UI_Legit_RecoilControl_Amplitude.y));
		UI_Legit_MagnetAim = PresetService.GetVar_int(VAR_NAME(UI_Legit_MagnetAim));
		UI_Legit_MagnetAim_OnlyHeadLine = PresetService.GetVar_int(VAR_NAME(UI_Legit_MagnetAim_OnlyHeadLine));
		UI_Legit_MagnetAim_Range = PresetService.GetVar_int(VAR_NAME(UI_Legit_MagnetAim_Range));
		UI_Legit_MagnetAim_Speed = PresetService.GetVar_int(VAR_NAME(UI_Legit_MagnetAim_Speed));
		UI_Legit_PreciseAim = PresetService.GetVar_int(VAR_NAME(UI_Legit_PreciseAim));
		UI_Legit_PreciseAim_DefaultSensitivity = PresetService.GetVar_float(VAR_NAME(UI_Legit_PreciseAim_DefaultSensitivity));
		UI_Legit_PreciseAim_EnableSensitivity = PresetService.GetVar_float(VAR_NAME(UI_Legit_PreciseAim_EnableSensitivity));
		UI_Visual_ESP = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP));
		UI_Visual_ESP_Key = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Key));
		UI_Visual_ESP_TriggeringEvent[0] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_TriggeringEvent[0]));
		UI_Visual_ESP_TriggeringEvent[1] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_TriggeringEvent[1]));
		UI_Visual_ESP_TriggeringEvent[2] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_TriggeringEvent[2]));
		UI_Visual_ESP_TriggeringEvent[3] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_TriggeringEvent[3]));
		UI_Visual_ESP_TriggeringEvent[4] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_TriggeringEvent[4]));
		UI_Visual_ESP_Box_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Box_Color.r));
		UI_Visual_ESP_Box_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Box_Color.g));
		UI_Visual_ESP_Box_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Box_Color.b));
		UI_Visual_ESP_Box_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Box_Color.a));
		UI_Visual_ESP_Box = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Box));
		UI_Visual_ESP_Box_Thickness = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Box_Thickness));
		UI_Visual_ESP_Health_Color1.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health_Color1.r));
		UI_Visual_ESP_Health_Color1.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health_Color1.g));
		UI_Visual_ESP_Health_Color1.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health_Color1.b));
		UI_Visual_ESP_Health_Color1.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health_Color1.a));
		UI_Visual_ESP_Health_Color2.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health_Color2.r));
		UI_Visual_ESP_Health_Color2.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health_Color2.g));
		UI_Visual_ESP_Health_Color2.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health_Color2.b));
		UI_Visual_ESP_Health_Color2.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health_Color2.a));
		UI_Visual_ESP_Health = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health));
		UI_Visual_ESP_Health_Armor = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health_Armor));
		UI_Visual_ESP_Health_HealthValue = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health_HealthValue));
		UI_Visual_ESP_Health_Thickness = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health_Thickness));
		UI_Visual_ESP_Health_ColorAlpha = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health_ColorAlpha));
		UI_Visual_ESP_Health_Style = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Health_Style));
		UI_Visual_ESP_ActiveWeapon_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Color.r));
		UI_Visual_ESP_ActiveWeapon_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Color.g));
		UI_Visual_ESP_ActiveWeapon_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Color.b));
		UI_Visual_ESP_ActiveWeapon_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Color.a));
		UI_Visual_ESP_ActiveWeapon = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_ActiveWeapon));
		UI_Visual_ESP_ActiveWeapon_Text = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Text));
		UI_Visual_ESP_ActiveWeapon_Icon = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Icon));
		UI_Visual_ESP_ActiveWeapon_Size = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_ActiveWeapon_Size));
		UI_Visual_ESP_Line_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Line_Color.r));
		UI_Visual_ESP_Line_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Line_Color.g));
		UI_Visual_ESP_Line_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Line_Color.b));
		UI_Visual_ESP_Line_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Line_Color.a));
		UI_Visual_ESP_Line = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Line));
		UI_Visual_ESP_Line_Thickness = PresetService.GetVar_float(VAR_NAME(UI_Visual_ESP_Line_Thickness));
		UI_Visual_ESP_Line_Side = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Line_Side));
		UI_Visual_ESP_Skeleton_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Skeleton_Color.r));
		UI_Visual_ESP_Skeleton_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Skeleton_Color.g));
		UI_Visual_ESP_Skeleton_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Skeleton_Color.b));
		UI_Visual_ESP_Skeleton_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Skeleton_Color.a));
		UI_Visual_ESP_Skeleton = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Skeleton));
		UI_Visual_ESP_Skeleton_Sight = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Skeleton_Sight));
		UI_Visual_ESP_Skeleton_Thickness = PresetService.GetVar_float(VAR_NAME(UI_Visual_ESP_Skeleton_Thickness));
		UI_Visual_ESP_FootStep_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_FootStep_Color.r));
		UI_Visual_ESP_FootStep_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_FootStep_Color.g));
		UI_Visual_ESP_FootStep_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_FootStep_Color.b));
		UI_Visual_ESP_FootStep_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_FootStep_Color.a));
		UI_Visual_ESP_FootStep = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_FootStep));
		UI_Visual_ESP_FootStep_Thickness = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_FootStep_Thickness));
		UI_Visual_ESP_FootStep_TrailExtent = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_FootStep_TrailExtent));
		UI_Visual_ESP_FootStep_MaxDistance = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_FootStep_MaxDistance));
		UI_Visual_ESP_HeadDot_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_HeadDot_Color.r));
		UI_Visual_ESP_HeadDot_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_HeadDot_Color.g));
		UI_Visual_ESP_HeadDot_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_HeadDot_Color.b));
		UI_Visual_ESP_HeadDot_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_HeadDot_Color.a));
		UI_Visual_ESP_HeadDot = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_HeadDot));
		UI_Visual_ESP_Flags_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_Color.r));
		UI_Visual_ESP_Flags_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_Color.g));
		UI_Visual_ESP_Flags_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_Color.b));
		UI_Visual_ESP_Flags_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_Color.a));
		UI_Visual_ESP_Flags = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags));
		UI_Visual_ESP_Flags_Size = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_Size));
		UI_Visual_ESP_Flags_Interval = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_Interval));
		UI_Visual_ESP_Flags_List[0] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_List[0]));
		UI_Visual_ESP_Flags_List[1] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_List[1]));
		UI_Visual_ESP_Flags_List[2] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_List[2]));
		UI_Visual_ESP_Flags_List[3] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_List[3]));
		UI_Visual_ESP_Flags_List[4] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_List[4]));
		UI_Visual_ESP_Flags_List[5] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_List[5]));
		UI_Visual_ESP_Flags_List[6] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_List[6]));
		UI_Visual_ESP_Flags_List[7] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_List[7]));
		UI_Visual_ESP_Flags_List[8] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_List[8]));
		UI_Visual_ESP_Flags_List[9] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_List[9]));
		UI_Visual_ESP_Flags_List[10] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Flags_List[10]));
		UI_Visual_ESP_Name_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Name_Color.r));
		UI_Visual_ESP_Name_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Name_Color.g));
		UI_Visual_ESP_Name_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Name_Color.b));
		UI_Visual_ESP_Name_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Name_Color.a));
		UI_Visual_ESP_Name = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Name));
		UI_Visual_ESP_Name_Avatar = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Name_Avatar));
		UI_Visual_ESP_Name_Size = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Name_Size));
		UI_Visual_ESP_Name_Weight = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Name_Weight));
		UI_Visual_ESP_Name_Font = PresetService.GetVar_string(VAR_NAME(UI_Visual_ESP_Name_Font));
		UI_Visual_ESP_Drops_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Drops_Color.r));
		UI_Visual_ESP_Drops_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Drops_Color.g));
		UI_Visual_ESP_Drops_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Drops_Color.b));
		UI_Visual_ESP_Drops_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Drops_Color.a));
		UI_Visual_ESP_Drops = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Drops));
		UI_Visual_ESP_Drops_List[0] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Drops_List[0]));
		UI_Visual_ESP_Drops_List[1] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Drops_List[1]));
		UI_Visual_ESP_Drops_List[2] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Drops_List[2]));
		UI_Visual_ESP_Drops_List[3] = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Drops_List[3]));
		UI_Visual_ESP_Drops_Text = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Drops_Text));
		UI_Visual_ESP_Drops_Icon = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Drops_Icon));
		UI_Visual_ESP_Drops_Size = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_Drops_Size));
		UI_Visual_ESP_OutFOV_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_OutFOV_Color.r));
		UI_Visual_ESP_OutFOV_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_OutFOV_Color.g));
		UI_Visual_ESP_OutFOV_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_OutFOV_Color.b));
		UI_Visual_ESP_OutFOV_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_OutFOV_Color.a));
		UI_Visual_ESP_OutFOV = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_OutFOV));
		UI_Visual_ESP_OutFOV_Size = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_OutFOV_Size));
		UI_Visual_ESP_OutFOV_Radius = PresetService.GetVar_int(VAR_NAME(UI_Visual_ESP_OutFOV_Radius));
		UI_Visual_HitMark_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_HitMark_Color.r));
		UI_Visual_HitMark_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_HitMark_Color.g));
		UI_Visual_HitMark_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_HitMark_Color.b));
		UI_Visual_HitMark_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_HitMark_Color.a));
		UI_Visual_HitMark = PresetService.GetVar_int(VAR_NAME(UI_Visual_HitMark));
		UI_Visual_HitMark_Damage = PresetService.GetVar_int(VAR_NAME(UI_Visual_HitMark_Damage));
		UI_Visual_HitMark_Range = PresetService.GetVar_int(VAR_NAME(UI_Visual_HitMark_Range));
		UI_Visual_HitMark_Length = PresetService.GetVar_int(VAR_NAME(UI_Visual_HitMark_Length));
		UI_Visual_HitMark_Thickness = PresetService.GetVar_int(VAR_NAME(UI_Visual_HitMark_Thickness));
		UI_Visual_HitMark_KillEffect = PresetService.GetVar_int(VAR_NAME(UI_Visual_HitMark_KillEffect));
		UI_Visual_HitMark_KillEffect_Quantity = PresetService.GetVar_int(VAR_NAME(UI_Visual_HitMark_KillEffect_Quantity));
		UI_Visual_HitMark_KillEffect_Range = PresetService.GetVar_int(VAR_NAME(UI_Visual_HitMark_KillEffect_Range));
		UI_Visual_Radar_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_Radar_Color.r));
		UI_Visual_Radar_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_Radar_Color.g));
		UI_Visual_Radar_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_Radar_Color.b));
		UI_Visual_Radar_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_Radar_Color.a));
		UI_Visual_Radar = PresetService.GetVar_int(VAR_NAME(UI_Visual_Radar));
		UI_Visual_Radar_FollowAngle = PresetService.GetVar_int(VAR_NAME(UI_Visual_Radar_FollowAngle));
		UI_Visual_Radar_Range = PresetService.GetVar_float(VAR_NAME(UI_Visual_Radar_Range));
		UI_Visual_Radar_Size = PresetService.GetVar_int(VAR_NAME(UI_Visual_Radar_Size));
		UI_Visual_Radar_Pos.x = PresetService.GetVar_int(VAR_NAME(UI_Visual_Radar_Pos.x));
		UI_Visual_Radar_Pos.y = PresetService.GetVar_int(VAR_NAME(UI_Visual_Radar_Pos.y));
		UI_Visual_NightMode = PresetService.GetVar_int(VAR_NAME(UI_Visual_NightMode));
		UI_Visual_NightMode_Alpha = PresetService.GetVar_int(VAR_NAME(UI_Visual_NightMode_Alpha));
		UI_Visual_Crosshair_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_Crosshair_Color.r));
		UI_Visual_Crosshair_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_Crosshair_Color.g));
		UI_Visual_Crosshair_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_Crosshair_Color.b));
		UI_Visual_Crosshair_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_Crosshair_Color.a));
		UI_Visual_Crosshair = PresetService.GetVar_int(VAR_NAME(UI_Visual_Crosshair));
		UI_Visual_Crosshair_Size = PresetService.GetVar_int(VAR_NAME(UI_Visual_Crosshair_Size));
		UI_Visual_Crosshair_Thickness = PresetService.GetVar_int(VAR_NAME(UI_Visual_Crosshair_Thickness));
		UI_Visual_SniperCrosshair_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_SniperCrosshair_Color.r));
		UI_Visual_SniperCrosshair_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_SniperCrosshair_Color.g));
		UI_Visual_SniperCrosshair_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_SniperCrosshair_Color.b));
		UI_Visual_SniperCrosshair_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_SniperCrosshair_Color.a));
		UI_Visual_SniperCrosshair = PresetService.GetVar_int(VAR_NAME(UI_Visual_SniperCrosshair));
		UI_Visual_SniperCrosshair_Size = PresetService.GetVar_int(VAR_NAME(UI_Visual_SniperCrosshair_Size));
		UI_Visual_CursorESP_Key = PresetService.GetVar_int(VAR_NAME(UI_Visual_CursorESP_Key));
		UI_Visual_CursorESP = PresetService.GetVar_int(VAR_NAME(UI_Visual_CursorESP));
		UI_Visual_GrenadeCrosshair_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_GrenadeCrosshair_Color.r));
		UI_Visual_GrenadeCrosshair_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_GrenadeCrosshair_Color.g));
		UI_Visual_GrenadeCrosshair_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_GrenadeCrosshair_Color.b));
		UI_Visual_GrenadeCrosshair_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_GrenadeCrosshair_Color.a));
		UI_Visual_GrenadeCrosshair = PresetService.GetVar_int(VAR_NAME(UI_Visual_GrenadeCrosshair));
		UI_Visual_GrenadeCrosshair_Thickness = PresetService.GetVar_int(VAR_NAME(UI_Visual_GrenadeCrosshair_Thickness));
		UI_Visual_BulletTracer_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_BulletTracer_Color.r));
		UI_Visual_BulletTracer_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_BulletTracer_Color.g));
		UI_Visual_BulletTracer_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_BulletTracer_Color.b));
		UI_Visual_BulletTracer_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_BulletTracer_Color.a));
		UI_Visual_BulletTracer = PresetService.GetVar_int(VAR_NAME(UI_Visual_BulletTracer));
		UI_Visual_BulletTracer_Thickness = PresetService.GetVar_int(VAR_NAME(UI_Visual_BulletTracer_Thickness));
		UI_Visual_Watermark = PresetService.GetVar_int(VAR_NAME(UI_Visual_Watermark));
		UI_Visual_Watermark_Size = PresetService.GetVar_int(VAR_NAME(UI_Visual_Watermark_Size));
		UI_Visual_Watermark_List[0] = PresetService.GetVar_int(VAR_NAME(UI_Visual_Watermark_List[0]));
		UI_Visual_Watermark_List[1] = PresetService.GetVar_int(VAR_NAME(UI_Visual_Watermark_List[1]));
		UI_Visual_Watermark_List[2] = PresetService.GetVar_int(VAR_NAME(UI_Visual_Watermark_List[2]));
		UI_Visual_Watermark_List[3] = PresetService.GetVar_int(VAR_NAME(UI_Visual_Watermark_List[3]));
		UI_Visual_Watermark_List[4] = PresetService.GetVar_int(VAR_NAME(UI_Visual_Watermark_List[4]));
		UI_Visual_Watermark_List[5] = PresetService.GetVar_int(VAR_NAME(UI_Visual_Watermark_List[5]));
		UI_Visual_Watermark_List[6] = PresetService.GetVar_int(VAR_NAME(UI_Visual_Watermark_List[6]));
		UI_Visual_Watermark_List[7] = PresetService.GetVar_int(VAR_NAME(UI_Visual_Watermark_List[7]));
		UI_Visual_Watermark_List[8] = PresetService.GetVar_int(VAR_NAME(UI_Visual_Watermark_List[8]));
		UI_Visual_Watermark_List[9] = PresetService.GetVar_int(VAR_NAME(UI_Visual_Watermark_List[9]));
		UI_Visual_Watermark_List[10] = PresetService.GetVar_int(VAR_NAME(UI_Visual_Watermark_List[10]));
		UI_Misc_BunnyHop = PresetService.GetVar_int(VAR_NAME(UI_Misc_BunnyHop));
		UI_Misc_HitSound = PresetService.GetVar_int(VAR_NAME(UI_Misc_HitSound));
		UI_Misc_HitSound_ID = PresetService.GetVar_int(VAR_NAME(UI_Misc_HitSound_ID));
		UI_Misc_KillSound = PresetService.GetVar_int(VAR_NAME(UI_Misc_KillSound));
		UI_Misc_KillSound_ID = PresetService.GetVar_int(VAR_NAME(UI_Misc_KillSound_ID));
		UI_Misc_Sonar_Key = PresetService.GetVar_int(VAR_NAME(UI_Misc_Sonar_Key));
		UI_Misc_Sonar = PresetService.GetVar_int(VAR_NAME(UI_Misc_Sonar));
		UI_Misc_Sonar_Range = PresetService.GetVar_int(VAR_NAME(UI_Misc_Sonar_Range));
		UI_Misc_AutoKnife_Key = PresetService.GetVar_int(VAR_NAME(UI_Misc_AutoKnife_Key));
		UI_Misc_AutoKnife = PresetService.GetVar_int(VAR_NAME(UI_Misc_AutoKnife));
		UI_Misc_AutoTaser_Key = PresetService.GetVar_int(VAR_NAME(UI_Misc_AutoTaser_Key));
		UI_Misc_AutoTaser = PresetService.GetVar_int(VAR_NAME(UI_Misc_AutoTaser));
		UI_Misc_AutoPeek_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Misc_AutoPeek_Color.r));
		UI_Misc_AutoPeek_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Misc_AutoPeek_Color.g));
		UI_Misc_AutoPeek_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Misc_AutoPeek_Color.b));
		UI_Misc_AutoPeek_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Misc_AutoPeek_Color.a));
		UI_Misc_AutoPeek_Key = PresetService.GetVar_int(VAR_NAME(UI_Misc_AutoPeek_Key));
		UI_Misc_AutoPeek = PresetService.GetVar_int(VAR_NAME(UI_Misc_AutoPeek));
		UI_Misc_QuickStop = PresetService.GetVar_int(VAR_NAME(UI_Misc_QuickStop));
		UI_Misc_QuickStop_OnlyDuck = PresetService.GetVar_int(VAR_NAME(UI_Misc_QuickStop_OnlyDuck));
		UI_Misc_AntiAFKKick = PresetService.GetVar_int(VAR_NAME(UI_Misc_AntiAFKKick));
		UI_Visual_ByPassOBS = PresetService.GetVar_int(VAR_NAME(UI_Visual_ByPassOBS));
		UI_Misc_ThrowQuickRelease = PresetService.GetVar_int(VAR_NAME(UI_Misc_ThrowQuickRelease));
		UI_Misc_ThrowQuickRelease_Delay = PresetService.GetVar_int(VAR_NAME(UI_Misc_ThrowQuickRelease_Delay));
		UI_Misc_EdgeJump = PresetService.GetVar_int(VAR_NAME(UI_Misc_EdgeJump));
		UI_Misc_SniperAutoSwitchWeapon = PresetService.GetVar_int(VAR_NAME(UI_Misc_SniperAutoSwitchWeapon));
		UI_Misc_KillCeasefire = PresetService.GetVar_int(VAR_NAME(UI_Misc_KillCeasefire));
		UI_Misc_KillCeasefire_Delay = PresetService.GetVar_int(VAR_NAME(UI_Misc_KillCeasefire_Delay));
		UI_Misc_WalkingBot = PresetService.GetVar_int(VAR_NAME(UI_Misc_WalkingBot));
		UI_Misc_WalkingBot_PathColor.r = PresetService.GetVar_int(VAR_NAME(UI_Misc_WalkingBot_PathColor.r));
		UI_Misc_WalkingBot_PathColor.g = PresetService.GetVar_int(VAR_NAME(UI_Misc_WalkingBot_PathColor.g));
		UI_Misc_WalkingBot_PathColor.b = PresetService.GetVar_int(VAR_NAME(UI_Misc_WalkingBot_PathColor.b));
		UI_Misc_WalkingBot_PathColor.a = PresetService.GetVar_int(VAR_NAME(UI_Misc_WalkingBot_PathColor.a));
		UI_Misc_WalkingBot_ShowPath = PresetService.GetVar_int(VAR_NAME(UI_Misc_WalkingBot_ShowPath));
		UI_Misc_WalkingBot_StopOnSight = PresetService.GetVar_int(VAR_NAME(UI_Misc_WalkingBot_StopOnSight));
		UI_Misc_WalkingBot_SpecialBehavior = PresetService.GetVar_int(VAR_NAME(UI_Misc_WalkingBot_SpecialBehavior));
		UI_Misc_WalkingBot_ViewSpeed = PresetService.GetVar_float(VAR_NAME(UI_Misc_WalkingBot_ViewSpeed));
		UI_Misc_WalkingBot_ViewPosSide = PresetService.GetVar_int(VAR_NAME(UI_Misc_WalkingBot_ViewPosSide));
		UI_Misc_AirDuck = PresetService.GetVar_int(VAR_NAME(UI_Misc_AirDuck));
		UI_Misc_AirDuck_TriggerAtLowSpeed = PresetService.GetVar_int(VAR_NAME(UI_Misc_AirDuck_TriggerAtLowSpeed));
		UI_Visual_SmokeHelper_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_SmokeHelper_Color.r));
		UI_Visual_SmokeHelper_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_SmokeHelper_Color.g));
		UI_Visual_SmokeHelper_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_SmokeHelper_Color.b));
		UI_Visual_SmokeHelper_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_SmokeHelper_Color.a));
		UI_Visual_SmokeHelper = PresetService.GetVar_int(VAR_NAME(UI_Visual_SmokeHelper));
		UI_Visual_SmokeHelper_Speed = PresetService.GetVar_int(VAR_NAME(UI_Visual_SmokeHelper_Speed));
		UI_Visual_SpectatorList_Color.r = PresetService.GetVar_int(VAR_NAME(UI_Visual_SpectatorList_Color.r));
		UI_Visual_SpectatorList_Color.g = PresetService.GetVar_int(VAR_NAME(UI_Visual_SpectatorList_Color.g));
		UI_Visual_SpectatorList_Color.b = PresetService.GetVar_int(VAR_NAME(UI_Visual_SpectatorList_Color.b));
		UI_Visual_SpectatorList_Color.a = PresetService.GetVar_int(VAR_NAME(UI_Visual_SpectatorList_Color.a));
		UI_Visual_SpectatorList = PresetService.GetVar_int(VAR_NAME(UI_Visual_SpectatorList));
		UI_Visual_SpectatorList_Size = PresetService.GetVar_int(VAR_NAME(UI_Visual_SpectatorList_Size));
		UI_Visual_SpectatorList_Pos.x = PresetService.GetVar_int(VAR_NAME(UI_Visual_SpectatorList_Pos.x));
		UI_Visual_SpectatorList_Pos.y = PresetService.GetVar_int(VAR_NAME(UI_Visual_SpectatorList_Pos.y));
		UI_Misc_UnlockSprintLimit = PresetService.GetVar_int(VAR_NAME(UI_Misc_UnlockSprintLimit));
		UI_Misc_UnlockSprintLimit_Motion = PresetService.GetVar_int(VAR_NAME(UI_Misc_UnlockSprintLimit_Motion));
		UI_Misc_RespawnSwitchWindow = PresetService.GetVar_int(VAR_NAME(UI_Misc_RespawnSwitchWindow));
		UI_Misc_AdaptiveVolume = PresetService.GetVar_int(VAR_NAME(UI_Misc_AdaptiveVolume));
		UI_Misc_AdaptiveVolume_NorVolume = PresetService.GetVar_int(VAR_NAME(UI_Misc_AdaptiveVolume_NorVolume));
		UI_Misc_AdaptiveVolume_MaxVolume = PresetService.GetVar_int(VAR_NAME(UI_Misc_AdaptiveVolume_MaxVolume));
		UI_Misc_AdaptiveVolume_MinVolume = PresetService.GetVar_int(VAR_NAME(UI_Misc_AdaptiveVolume_MinVolume));
		UI_Misc_AdaptiveVolume_ReductionFactor = PresetService.GetVar_float(VAR_NAME(UI_Misc_AdaptiveVolume_ReductionFactor));
		UI_Misc_AdaptiveVolume_RecoverySpeed = PresetService.GetVar_float(VAR_NAME(UI_Misc_AdaptiveVolume_RecoverySpeed));
		UI_Misc_PresetReMark = PresetService.GetVar_string(VAR_NAME(UI_Misc_PresetReMark));
		UI_Misc_PresetReMark_Locked = PresetService.GetVar_int(VAR_NAME(UI_Misc_PresetReMark_Locked));
		UI_Fun_AimbotTeam_Key = PresetService.GetVar_int(VAR_NAME(UI_Fun_AimbotTeam_Key));
		UI_Fun_AimbotTeam = PresetService.GetVar_int(VAR_NAME(UI_Fun_AimbotTeam));
		UI_Fun_AimbotTeam_Speed = PresetService.GetVar_int(VAR_NAME(UI_Fun_AimbotTeam_Speed));
		UI_Fun_IncreaseRecoil = PresetService.GetVar_int(VAR_NAME(UI_Fun_IncreaseRecoil));
		UI_Fun_IncreaseRecoil_Value = PresetService.GetVar_int(VAR_NAME(UI_Fun_IncreaseRecoil_Value));
		UI_Fun_DropC4 = PresetService.GetVar_int(VAR_NAME(UI_Fun_DropC4));
		UI_Fun_FakeAntiAim = PresetService.GetVar_int(VAR_NAME(UI_Fun_FakeAntiAim));
		UI_Fun_FakeAntiAim_Key = PresetService.GetVar_int(VAR_NAME(UI_Fun_FakeAntiAim_Key));
		UI_Fun_KillDropSniper = PresetService.GetVar_int(VAR_NAME(UI_Fun_KillDropSniper));
		UI_Fun_LearnPlayer_Key = PresetService.GetVar_int(VAR_NAME(UI_Fun_LearnPlayer_Key));
		UI_Fun_LearnPlayer = PresetService.GetVar_int(VAR_NAME(UI_Fun_LearnPlayer));
		UI_Fun_FakeRageBot_Key = PresetService.GetVar_int(VAR_NAME(UI_Fun_FakeRageBot_Key));
		UI_Fun_FakeRageBot = PresetService.GetVar_int(VAR_NAME(UI_Fun_FakeRageBot));
		UI_Fun_StepOnHead = PresetService.GetVar_int(VAR_NAME(UI_Fun_StepOnHead));
		UI_Fun_DropAllWeapons_Key = PresetService.GetVar_int(VAR_NAME(UI_Fun_DropAllWeapons_Key));
		UI_Fun_DropAllWeapons = PresetService.GetVar_int(VAR_NAME(UI_Fun_DropAllWeapons));
		UI_Fun_RapidUse_Key = PresetService.GetVar_int(VAR_NAME(UI_Fun_RapidUse_Key));
		UI_Fun_RapidUse = PresetService.GetVar_int(VAR_NAME(UI_Fun_RapidUse));
		UI_Fun_Jitter_Key = PresetService.GetVar_int(VAR_NAME(UI_Fun_Jitter_Key));
		UI_Fun_Jitter = PresetService.GetVar_int(VAR_NAME(UI_Fun_Jitter));
		UI_Fun_Jitter_Offset = PresetService.GetVar_int(VAR_NAME(UI_Fun_Jitter_Offset));
		UI_Global_TeamCheck = PresetService.GetVar_int(VAR_NAME(UI_CS_SDK::Global_TeamCheck));
		UI_Global_RenderOffset.x = PresetService.GetVar_int(VAR_NAME(UI_Global_RenderOffset.x));
		UI_Global_RenderOffset.y = PresetService.GetVar_int(VAR_NAME(UI_Global_RenderOffset.y));
		UI_Global_OverlayMaxFPS = PresetService.GetVar_int(VAR_NAME(UI_Global_OverlayMaxFPS));
	}
}
using namespace Control_Var;
void Thread_Menu(std::stop_token StopToken) {//菜单
	Variable::Vector2 WindowSize = { 830,800 }, WindowPos = Window::Get_Resolution() * 0.5f - WindowSize * 0.5f;
	EasyGUI::EasyGUI GUI_VAR("Rensen - Menu", WindowPos, WindowSize, true); int UI_Ratio{}; Variable::Vector2 UI_WindowSize{};
	while (!StopToken.stop_requested()) {
		Window::BypassCapture_Window(GUI_VAR.Window_HWND(), UI_Visual_ByPassOBS);//绕过截图
		GUI_VAR.Style_SetFont(UI_Setting_MenuFont); GUI_VAR.Style_SetFontSize(UI_Setting_MenuFontSize);//自定义GUI字体和大小
		GUI_VAR.Style_SetColor(UI_Setting_MainColor); GUI_VAR.Style_SetAnimationSmooth(UI_Setting_MenuAnimation);//菜单 主题色, 控件动画速度
		const auto WindowSizeAni = UI_WindowSize.Animation<class Rensen_MenuSizeAnimation>(UI_Setting_MenuAnimation * (Menu_Open ? 1.f : 0.2f)); GUI_VAR.Window_SetSize(WindowSizeAni.x, WindowSizeAni.y);//菜单窗口大小动画
		if (System::Get_Key_Toggle<class Rensen_MenuTriggerKey>(UI_Setting_MenuKey)) { GUI_VAR.Window_Show(); Menu_Open = true; }//修改菜单窗口为最前端
		else { if (WindowSizeAni.IsZero(30)) { GUI_VAR.Window_Hide(); Sleep(20); } else Sleep(1); UI_WindowSize = { 0,0 }; Menu_Open = false; }//隐藏窗口
		const auto IsPanelChanged = Variable::Get_ChangeState_b<class Rensen_MenuPanelChange>(UI_Ratio) || !Menu_Open; MenuFPS = GUI_VAR.Window_DrawFPS();
		const auto BlockPosAni = Variable::Animation<class Rensen_MenuPanelAnimation>(IsPanelChanged ? 0.1f : 0.f, IsPanelChanged ? 1.f : UI_Setting_MenuAnimation);
		if (Menu_Open) {//当菜单打开时
			GUI_VAR.Draw(0);
			GUI_VAR.GUI_BackGround();
			GUI_VAR.GUI_Mark("Rensen", 20, 20, 100, 35, "Verdana", 20);
			GUI_VAR.GUI_RadioBlock("", 20, 65, 100, GUI_VAR.Window_GetSize().y - 85, { "Legit","Visual","Misc","Setting" }, UI_Ratio);
			if (UI_Ratio == 0) {//Legit
				static EasyGUI::EasyGUI_Block Block_Aimbot{}; if (GUI_VAR.GUI_Block(Block_Aimbot, "Aimbot", 140, 30 + UI_WindowSize.y * BlockPosAni, 320, 320)) {
					GUI_VAR.GUI_Tip(Block_Aimbot, "Help you quickly aim at the target.");
					GUI_VAR.GUI_KeySelector(Block_Aimbot, UI_Legit_Aimbot_Key, "ON");
					GUI_VAR.GUI_Checkbox(Block_Aimbot, "Enabled", UI_Legit_Aimbot);
					GUI_VAR.GUI_ColorSelector4(Block_Aimbot, UI_Legit_Aimbot_ShowAimbotRange_Color);
					Block_Aimbot.Offset.x += 20;
					GUI_VAR.GUI_Checkbox(Block_Aimbot, "Show range", UI_Legit_Aimbot_ShowAimbotRange);
					GUI_VAR.GUI_Checkbox(Block_Aimbot, "Judging wall", UI_Legit_Aimbot_JudgingWall);
					GUI_VAR.GUI_Checkbox(Block_Aimbot, "Recoil control", UI_Legit_Aimbot_RecoilControl);
					GUI_VAR.GUI_Checkbox(Block_Aimbot, "Trigger on aiming", UI_Legit_Aimbot_TriggerOnAim);
					GUI_VAR.GUI_Tip(Block_Aimbot, "Prefer Ragebot.<#ff9696>");
					GUI_VAR.GUI_Checkbox(Block_Aimbot, "Auto shoot<#ff9696>", UI_Legit_Aimbot_AutoShoot);
					Block_Aimbot.Offset = {};
					Block_Aimbot.Offset.x += 40;
					GUI_VAR.GUI_Tip(Block_Aimbot, "Not judging whether the target is aimed at.<#ff9696>");
					GUI_VAR.GUI_Checkbox(Block_Aimbot, "Unconditional shoot<#ff9696>", UI_Legit_Aimbot_UnconditionalShoot);
					GUI_VAR.GUI_Checkbox(Block_Aimbot, "Auto stop<#ff9696>", UI_Legit_Aimbot_AutoStop);
					GUI_VAR.GUI_Checkbox(Block_Aimbot, "Auto scope<#ff9696>", UI_Legit_Aimbot_AutoScope);
					Block_Aimbot.Offset = {};
					Block_Aimbot.Offset.x += 20;
					GUI_VAR.GUI_Slider<int>(Block_Aimbot, "Shoot interval<#ff9696>", 0, 500, UI_Legit_Aimbot_AutoShootInterval, "ms<#ff9696>");
					GUI_VAR.GUI_Tip(Block_Aimbot, "Chance of hitting the target. (Affects shooting speed)<#ff9696>");
					GUI_VAR.GUI_Slider<int>(Block_Aimbot, "Minimum hit chance<#ff9696>", 0, 100, UI_Legit_Aimbot_AutoShootHitChance, "%<#ff9696>");
					Block_Aimbot.Offset = {};
					GUI_VAR.GUI_Line(Block_Aimbot);
					GUI_VAR.GUI_Tip(Block_Aimbot, "More biological than normal aimbot.\nNot affected by Armory.\nLeft mouse button trigger.<#c8c896>");
					GUI_VAR.GUI_Checkbox(Block_Aimbot, "Adaptive aimbot<#c8c896>", UI_Legit_AdaptiveAimbot);
					Block_Aimbot.Offset.x += 20;
					GUI_VAR.GUI_Checkbox(Block_Aimbot, "Force head<#c8c896>", UI_Legit_AdaptiveAimbot_ForceHead);
					Block_Aimbot.Offset = {};
					GUI_VAR.GUI_Slider<int>(Block_Aimbot, "Initial speed<#c8c896>", 0, 100, UI_Legit_AdaptiveAimbot_InitialSpeed, "%<#c8c896>");
				}
				static EasyGUI::EasyGUI_Block Block_Armory{}; if (GUI_VAR.GUI_Block(Block_Armory, "Armory", 140, 370 + UI_WindowSize.y * BlockPosAni, 320, 320)) {
					static const vector<string> BodyNamePath = { "Origin","Crotch","Crotch","Waist","LowerChest","UpperChest","Neck","Head" };
					if (UI_Legit_Aimbot_Key) { UI_Legit_Armory_AimKey_PISTOL = 0; UI_Legit_Armory_AimKey_RIFLE = 0; UI_Legit_Armory_AimKey_SNIPER = 0; UI_Legit_Armory_AimKey_SHOTGUN = 0; }//锁定按键
					if (!UI_Legit_Aimbot_Key) { Block_Armory.Offset.x -= 260; GUI_VAR.GUI_KeySelector(Block_Armory, UI_Legit_Armory_AimKey_PISTOL); Block_Armory.Offset = {}; }
					GUI_VAR.GUI_Slider<int>(Block_Armory, "[PISTOL] Part", HEAD_ID - 5, HEAD_ID, UI_Legit_Armory_AimPart_PISTOL, "%delete" + BodyNamePath[UI_Legit_Armory_AimPart_PISTOL]);
					GUI_VAR.GUI_Slider<int>(Block_Armory, "[PISTOL] Range", 0, 100, UI_Legit_Armory_Range_PISTOL, "%");
					GUI_VAR.GUI_Slider<int>(Block_Armory, "[PISTOL] Speed", 0, 100, UI_Legit_Armory_Speed_PISTOL, "%");
					GUI_VAR.GUI_Line(Block_Armory);
					if (!UI_Legit_Aimbot_Key) { Block_Armory.Offset.x -= 260; GUI_VAR.GUI_KeySelector(Block_Armory, UI_Legit_Armory_AimKey_RIFLE); Block_Armory.Offset = {}; }
					GUI_VAR.GUI_Slider<int>(Block_Armory, "[RIFLE] Part", HEAD_ID - 5, HEAD_ID, UI_Legit_Armory_AimPart_RIFLE, "%delete" + BodyNamePath[UI_Legit_Armory_AimPart_RIFLE]);
					GUI_VAR.GUI_Slider<int>(Block_Armory, "[RIFLE] Range", 0, 100, UI_Legit_Armory_Range_RIFLE, "%");
					GUI_VAR.GUI_Slider<int>(Block_Armory, "[RIFLE] Speed", 0, 100, UI_Legit_Armory_Speed_RIFLE, "%");
					GUI_VAR.GUI_Line(Block_Armory);
					if (!UI_Legit_Aimbot_Key) { Block_Armory.Offset.x -= 260; GUI_VAR.GUI_KeySelector(Block_Armory, UI_Legit_Armory_AimKey_SNIPER); Block_Armory.Offset = {}; }
					GUI_VAR.GUI_Slider<int>(Block_Armory, "[SNIPER] Part", HEAD_ID - 5, HEAD_ID, UI_Legit_Armory_AimPart_SNIPER, "%delete" + BodyNamePath[UI_Legit_Armory_AimPart_SNIPER]);
					GUI_VAR.GUI_Slider<int>(Block_Armory, "[SNIPER] Range", 0, 100, UI_Legit_Armory_Range_SNIPER, "%");
					GUI_VAR.GUI_Slider<int>(Block_Armory, "[SNIPER] Speed", 0, 100, UI_Legit_Armory_Speed_SNIPER, "%");
					GUI_VAR.GUI_Line(Block_Armory);
					if (!UI_Legit_Aimbot_Key) { Block_Armory.Offset.x -= 260; GUI_VAR.GUI_KeySelector(Block_Armory, UI_Legit_Armory_AimKey_SHOTGUN); Block_Armory.Offset = {}; }
					GUI_VAR.GUI_Slider<int>(Block_Armory, "[SHOTGUN] Part", HEAD_ID - 5, HEAD_ID, UI_Legit_Armory_AimPart_SHOTGUN, "%delete" + BodyNamePath[UI_Legit_Armory_AimPart_SHOTGUN]);
					GUI_VAR.GUI_Slider<int>(Block_Armory, "[SHOTGUN] Range", 0, 100, UI_Legit_Armory_Range_SHOTGUN, "%");
					GUI_VAR.GUI_Slider<int>(Block_Armory, "[SHOTGUN] Speed", 0, 100, UI_Legit_Armory_Speed_SHOTGUN, "%");
					GUI_VAR.GUI_Slider<int>(Block_Armory, "[SHOTGUN] Distance", 100, 2000, UI_Legit_Armory_Distance_SHOTGUN, "");
				}
				static EasyGUI::EasyGUI_Block Block_Triggerbot{}; if (GUI_VAR.GUI_Block(Block_Triggerbot, "Triggerbot", 480, 30 + UI_WindowSize.y * BlockPosAni, 320, 200)) {
					GUI_VAR.GUI_Tip(Block_Triggerbot, "Shoot when aiming at the target.");
					GUI_VAR.GUI_KeySelector(Block_Triggerbot, UI_Legit_Triggerbot_Key);
					GUI_VAR.GUI_Checkbox(Block_Triggerbot, "Enabled", UI_Legit_Triggerbot);
					Block_Triggerbot.Offset.x += 20;
					GUI_VAR.GUI_Checkbox(Block_Triggerbot, "Any target", UI_Legit_Triggerbot_AnyTarget);
					GUI_VAR.GUI_Checkbox(Block_Triggerbot, "Shoot when accurate", UI_Legit_Triggerbot_ShootWhenAccurate);
					Block_Triggerbot.Offset = {};
					GUI_VAR.GUI_Slider<int>(Block_Triggerbot, "Trigger delay", 0, 50, UI_Legit_Triggerbot_TriggerDelay, "ms");
					GUI_VAR.GUI_Slider<int>(Block_Triggerbot, "Shoot interval", 1, 500, UI_Legit_Triggerbot_ShootInterval, "ms");
					GUI_VAR.GUI_Slider<int>(Block_Triggerbot, "Shoot duration", 1, 1000, UI_Legit_Triggerbot_ShootDuration, "ms");
				}
				static EasyGUI::EasyGUI_Block Block_RecoilControl{}; if (GUI_VAR.GUI_Block(Block_RecoilControl, "Recoil control", 480, 250 + UI_WindowSize.y * BlockPosAni, 320, 135)) {
					GUI_VAR.GUI_Tip(Block_RecoilControl, "Control the mouse to reverse recoil.");
					GUI_VAR.GUI_Checkbox(Block_RecoilControl, "Enabled", UI_Legit_RecoilControl);
					GUI_VAR.GUI_Slider<int>(Block_RecoilControl, "Start bullet", 1, 15, UI_Legit_RecoilControl_StartBullet);
					GUI_VAR.GUI_Slider<float>(Block_RecoilControl, "Amplitude (X/Y)", 0, 100, UI_Legit_RecoilControl_Amplitude.x, "%");
					Block_RecoilControl.Line -= 15;
					GUI_VAR.GUI_Slider<float>(Block_RecoilControl, "", 0, 100, UI_Legit_RecoilControl_Amplitude.y, "%");
				}
				static EasyGUI::EasyGUI_Block Block_MagnetAim{}; if (GUI_VAR.GUI_Block(Block_MagnetAim, "Magnet aim", 480, 405 + UI_WindowSize.y * BlockPosAni, 320, 145)) {
					GUI_VAR.GUI_Tip(Block_MagnetAim, "Slow aiming without triggering key conditions.");
					GUI_VAR.GUI_Checkbox(Block_MagnetAim, "Enabled", UI_Legit_MagnetAim);
					Block_MagnetAim.Offset.x += 20;
					GUI_VAR.GUI_Checkbox(Block_MagnetAim, "Only aim headline", UI_Legit_MagnetAim_OnlyHeadLine);
					Block_MagnetAim.Offset = {};
					GUI_VAR.GUI_Slider<int>(Block_MagnetAim, "Range", 0, 100, UI_Legit_MagnetAim_Range, "%");
					GUI_VAR.GUI_Slider<int>(Block_MagnetAim, "Speed", 0, 100, UI_Legit_MagnetAim_Speed, "%");
				}
				static EasyGUI::EasyGUI_Block Block_PreciseAim{}; if (GUI_VAR.GUI_Block(Block_PreciseAim, "Precise aim", 480, 570 + UI_WindowSize.y * BlockPosAni, 320, 120)) {
					GUI_VAR.GUI_Tip(Block_PreciseAim, "Reduce the sensitivity of the reticle when aiming at the target.");
					GUI_VAR.GUI_Checkbox(Block_PreciseAim, "Enabled", UI_Legit_PreciseAim);
					GUI_VAR.GUI_Slider<float>(Block_PreciseAim, "Default sensitivity", 0, 0.022f, UI_Legit_PreciseAim_DefaultSensitivity);
					GUI_VAR.GUI_Slider<float>(Block_PreciseAim, "Enable sensitivity", 0, 0.022f, UI_Legit_PreciseAim_EnableSensitivity);
				}
				UI_WindowSize = { 830,720 };
			}
			else if (UI_Ratio == 1) {//Visual
				static EasyGUI::EasyGUI_Block Block_ESP{}; if (GUI_VAR.GUI_Block(Block_ESP, "Extra sensory perception", 140, 30 + UI_WindowSize.y * BlockPosAni, 320, 540)) {
					GUI_VAR.GUI_Tip(Block_ESP,
						"To ensure smooth ESP performance,\n"
						"reduce other programs hardware usage.\n"
						"Adjust graphics settings or close high-usage apps if needed.\n\n"
						"Use windowed or borderless fullscreen mode.\n"
						"Keep CPU/GPU usage below 65%.");
					GUI_VAR.GUI_Checkbox(Block_ESP, "Enabled", UI_Visual_ESP);
					GUI_VAR.GUI_Text(Block_ESP, "Triggering conditions");
					GUI_VAR.GUI_MultiCombobox(Block_ESP, { "Always on","Key pressed","Key toggle","Holding knife","Sniper scoped" }, UI_Visual_ESP_TriggeringEvent);
					GUI_VAR.GUI_Line(Block_ESP);
					GUI_VAR.GUI_ColorSelector4(Block_ESP, UI_Visual_ESP_Box_Color);
					GUI_VAR.GUI_Checkbox(Block_ESP, "Box", UI_Visual_ESP_Box);
					if (UI_Visual_ESP_Box)GUI_VAR.GUI_Slider<int>(Block_ESP, "Thickness", 1, 5, UI_Visual_ESP_Box_Thickness, "px");
					if (UI_Visual_ESP_Health_Style) {
						Block_ESP.Offset.x -= 20; GUI_VAR.GUI_ColorSelector3(Block_ESP, UI_Visual_ESP_Health_Color1); Block_ESP.Offset = {};
						GUI_VAR.GUI_ColorSelector3(Block_ESP, UI_Visual_ESP_Health_Color2);
					}
					GUI_VAR.GUI_Checkbox(Block_ESP, "Health bar", UI_Visual_ESP_Health);
					if (UI_Visual_ESP_Health) {
						Block_ESP.Offset.x += 20;
						GUI_VAR.GUI_Checkbox(Block_ESP, "Armor", UI_Visual_ESP_Health_Armor);
						GUI_VAR.GUI_Checkbox(Block_ESP, "Health value", UI_Visual_ESP_Health_HealthValue);
						Block_ESP.Offset = {};
						GUI_VAR.GUI_Slider<int>(Block_ESP, "Thickness", 3, 8, UI_Visual_ESP_Health_Thickness, "px");
						GUI_VAR.GUI_Slider<int>(Block_ESP, "Alpha", 0, 255, UI_Visual_ESP_Health_ColorAlpha);
						GUI_VAR.GUI_Combobox(Block_ESP, { "Default","Gradient" }, UI_Visual_ESP_Health_Style);
					}
					GUI_VAR.GUI_ColorSelector4(Block_ESP, UI_Visual_ESP_ActiveWeapon_Color);
					GUI_VAR.GUI_Checkbox(Block_ESP, "Weapon", UI_Visual_ESP_ActiveWeapon);
					if (UI_Visual_ESP_ActiveWeapon) {
						Block_ESP.Offset.x += 20;
						GUI_VAR.GUI_Checkbox(Block_ESP, "Text", UI_Visual_ESP_ActiveWeapon_Text);
						GUI_VAR.GUI_Checkbox(Block_ESP, "Icon", UI_Visual_ESP_ActiveWeapon_Icon);
						Block_ESP.Offset = {};
						GUI_VAR.GUI_Slider<int>(Block_ESP, "Size", 10, 20, UI_Visual_ESP_ActiveWeapon_Size, "px");
					}
					GUI_VAR.GUI_ColorSelector4(Block_ESP, UI_Visual_ESP_Line_Color);
					GUI_VAR.GUI_Checkbox(Block_ESP, "Line", UI_Visual_ESP_Line);
					if (UI_Visual_ESP_Line) {
						GUI_VAR.GUI_Slider<float>(Block_ESP, "Thickness", 1, 5, UI_Visual_ESP_Line_Thickness, "px");
						GUI_VAR.GUI_Combobox(Block_ESP, { "Top","Bottom" }, UI_Visual_ESP_Line_Side);
					}
					GUI_VAR.GUI_ColorSelector4(Block_ESP, UI_Visual_ESP_Skeleton_Color);
					GUI_VAR.GUI_Checkbox(Block_ESP, "Skeleton", UI_Visual_ESP_Skeleton);
					if (UI_Visual_ESP_Skeleton) {
						Block_ESP.Offset.x += 20;
						GUI_VAR.GUI_Checkbox(Block_ESP, "Sight", UI_Visual_ESP_Skeleton_Sight);
						Block_ESP.Offset = {};
						GUI_VAR.GUI_Slider<float>(Block_ESP, "Thickness", 1, 5, UI_Visual_ESP_Skeleton_Thickness, "px");
					}
					GUI_VAR.GUI_ColorSelector4(Block_ESP, UI_Visual_ESP_FootStep_Color);
					GUI_VAR.GUI_Checkbox(Block_ESP, "Foot step", UI_Visual_ESP_FootStep);
					if (UI_Visual_ESP_FootStep) {
						GUI_VAR.GUI_Slider<int>(Block_ESP, "Thickness", 1, 5, UI_Visual_ESP_FootStep_Thickness, "px");
						GUI_VAR.GUI_Slider<int>(Block_ESP, "Trail extent", 1, 20, UI_Visual_ESP_FootStep_TrailExtent);
						GUI_VAR.GUI_Slider<int>(Block_ESP, "Max distance", 1000, 4000, UI_Visual_ESP_FootStep_MaxDistance);
					}
					GUI_VAR.GUI_ColorSelector4(Block_ESP, UI_Visual_ESP_HeadDot_Color);
					GUI_VAR.GUI_Checkbox(Block_ESP, "Head dot", UI_Visual_ESP_HeadDot);
					GUI_VAR.GUI_ColorSelector4(Block_ESP, UI_Visual_ESP_Flags_Color);
					GUI_VAR.GUI_Checkbox(Block_ESP, "Flags", UI_Visual_ESP_Flags);
					if (UI_Visual_ESP_Flags) {
						GUI_VAR.GUI_Slider<int>(Block_ESP, "Size", 8, 13, UI_Visual_ESP_Flags_Size, "px");
						GUI_VAR.GUI_Slider<int>(Block_ESP, "Interval", 0, 5, UI_Visual_ESP_Flags_Interval, "px");
						GUI_VAR.GUI_MultiCombobox(Block_ESP, { "Bot","Ping","Armor","Bomb","Scoped","Spotted","Shoot","In air","Invalid","Distance" }, UI_Visual_ESP_Flags_List);
					}
					GUI_VAR.GUI_ColorSelector4(Block_ESP, UI_Visual_ESP_Name_Color);
					GUI_VAR.GUI_Checkbox(Block_ESP, "Name", UI_Visual_ESP_Name);
					if (UI_Visual_ESP_Name) {
						Block_ESP.Offset.x += 20;
						GUI_VAR.GUI_Checkbox(Block_ESP, "Avatar", UI_Visual_ESP_Name_Avatar);
						Block_ESP.Offset = {};
						GUI_VAR.GUI_Slider<int>(Block_ESP, "Size", 10, 20, UI_Visual_ESP_Name_Size, "px");
						GUI_VAR.GUI_Slider<int>(Block_ESP, "Weight", 1, 9, UI_Visual_ESP_Name_Weight);
						GUI_VAR.GUI_InputText(Block_ESP, "Custom font name", UI_Visual_ESP_Name_Font);
					}
					GUI_VAR.GUI_ColorSelector4(Block_ESP, UI_Visual_ESP_Drops_Color);
					GUI_VAR.GUI_Checkbox(Block_ESP, "Drops", UI_Visual_ESP_Drops);
					if (UI_Visual_ESP_Drops) {
						GUI_VAR.GUI_MultiCombobox(Block_ESP, { "Dropped weapons","Flying props","Planted bomb" }, UI_Visual_ESP_Drops_List);
						Block_ESP.Offset.x += 20;
						GUI_VAR.GUI_Checkbox(Block_ESP, "Text", UI_Visual_ESP_Drops_Text);
						GUI_VAR.GUI_Checkbox(Block_ESP, "Icon", UI_Visual_ESP_Drops_Icon);
						Block_ESP.Offset = {};
						GUI_VAR.GUI_Slider<int>(Block_ESP, "Size", 10, 30, UI_Visual_ESP_Drops_Size, "px");
					}
					GUI_VAR.GUI_ColorSelector4(Block_ESP, UI_Visual_ESP_OutFOV_Color);
					GUI_VAR.GUI_Checkbox(Block_ESP, "Out of FOV arrow", UI_Visual_ESP_OutFOV);
					if (UI_Visual_ESP_OutFOV) {
						GUI_VAR.GUI_Slider<int>(Block_ESP, "Size", 20, 150, UI_Visual_ESP_OutFOV_Size, "px");
						GUI_VAR.GUI_Slider<int>(Block_ESP, "Radius", 0, 100, UI_Visual_ESP_OutFOV_Radius, "%");
					}
				}
				static EasyGUI::EasyGUI_Block Block_Other{}; if (GUI_VAR.GUI_Block(Block_Other, "Other", 480, 30 + UI_WindowSize.y * BlockPosAni, 320, 540)) {
					GUI_VAR.GUI_Tip(Block_Other, "Information drawn in the upper right corner of the screen.");
					GUI_VAR.GUI_Checkbox(Block_Other, "Watermark", UI_Visual_Watermark);
					if (UI_Visual_Watermark) {
						GUI_VAR.GUI_Slider<int>(Block_Other, "Size", 10, 20, UI_Visual_Watermark_Size, "px");
						GUI_VAR.GUI_MultiCombobox(Block_Other, { "Version","Username","Game found state","Preset remark","Ping","CPU usage","Move speed","Radio","Debug info" }, UI_Visual_Watermark_List);
					}
					GUI_VAR.GUI_Tip(Block_Other, "The drawn content will not be captured by the screen recording software.");
					GUI_VAR.GUI_Checkbox(Block_Other, "Hide from OBS", UI_Visual_ByPassOBS);
					GUI_VAR.GUI_Tip(Block_Other, "Effect that triggers when hitting the player.");
					GUI_VAR.GUI_ColorSelector4(Block_Other, UI_Visual_HitMark_Color);
					GUI_VAR.GUI_Checkbox(Block_Other, "Hitmark", UI_Visual_HitMark);
					if (UI_Visual_HitMark) {
						Block_Other.Offset.x += 20; GUI_VAR.GUI_Checkbox(Block_Other, "Show damage", UI_Visual_HitMark_Damage); Block_Other.Offset = {};
						GUI_VAR.GUI_Slider<int>(Block_Other, "Range", 3, 100, UI_Visual_HitMark_Range, "px");
						GUI_VAR.GUI_Slider<int>(Block_Other, "Length", 3, 100, UI_Visual_HitMark_Length, "px");
						GUI_VAR.GUI_Slider<int>(Block_Other, "Thickness", 1, 10, UI_Visual_HitMark_Thickness, "px");
						Block_Other.Offset.x += 20; GUI_VAR.GUI_Checkbox(Block_Other, "Lightning effect", UI_Visual_HitMark_KillEffect); Block_Other.Offset = {};
						if (UI_Visual_HitMark_KillEffect) {
							GUI_VAR.GUI_Slider<int>(Block_Other, "Quantity", 10, 150, UI_Visual_HitMark_KillEffect_Quantity);
							GUI_VAR.GUI_Slider<int>(Block_Other, "Range", 10, 500, UI_Visual_HitMark_KillEffect_Range);
						}
					}
					GUI_VAR.GUI_Tip(Block_Other, "Concise global radar.");
					GUI_VAR.GUI_ColorSelector4(Block_Other, UI_Visual_Radar_Color);
					GUI_VAR.GUI_Checkbox(Block_Other, "Radar", UI_Visual_Radar);
					if (UI_Visual_Radar) {
						Block_Other.Offset.x += 20; GUI_VAR.GUI_Checkbox(Block_Other, "Follow angle", UI_Visual_Radar_FollowAngle); Block_Other.Offset = {};
						GUI_VAR.GUI_Slider<float>(Block_Other, "Range", 0.2, 40, UI_Visual_Radar_Range);
						GUI_VAR.GUI_Slider<int>(Block_Other, "Size", 100, 500, UI_Visual_Radar_Size, "px");
						GUI_VAR.GUI_Slider<float>(Block_Other, "Position (X/Y)", 0, Window::Get_Resolution().x, UI_Visual_Radar_Pos.x, "px");
						Block_Other.Line -= 15;
						GUI_VAR.GUI_Slider<float>(Block_Other, "", 0, Window::Get_Resolution().y, UI_Visual_Radar_Pos.y, "px");
					}
					GUI_VAR.GUI_Tip(Block_Other, "Reduce screen brightness.");
					GUI_VAR.GUI_Checkbox(Block_Other, "Night mode", UI_Visual_NightMode);
					if (UI_Visual_NightMode)GUI_VAR.GUI_Slider<int>(Block_Other, "Alpha", 20, 180, UI_Visual_NightMode_Alpha);
					GUI_VAR.GUI_Tip(Block_Other, "Additional crosshair. (you'll need it XD)");
					GUI_VAR.GUI_ColorSelector4(Block_Other, UI_Visual_Crosshair_Color);
					GUI_VAR.GUI_Checkbox(Block_Other, "Crosshair", UI_Visual_Crosshair);
					if (UI_Visual_Crosshair) {
						GUI_VAR.GUI_Slider<int>(Block_Other, "Size", 1, 100, UI_Visual_Crosshair_Size, "px");
						GUI_VAR.GUI_Slider<int>(Block_Other, "Thickness", 1, 10, UI_Visual_Crosshair_Thickness, "px");
					}
					GUI_VAR.GUI_Tip(Block_Other, "Extra long crosshair for projectiles.");
					GUI_VAR.GUI_ColorSelector4(Block_Other, UI_Visual_GrenadeCrosshair_Color);
					GUI_VAR.GUI_Checkbox(Block_Other, "Grenade crosshair", UI_Visual_GrenadeCrosshair);
					if (UI_Visual_GrenadeCrosshair)GUI_VAR.GUI_Slider<int>(Block_Other, "Thickness", 1, 5, UI_Visual_GrenadeCrosshair_Thickness, "px");
					GUI_VAR.GUI_Tip(Block_Other, "Draws the crosshair in the center of the screen.");
					GUI_VAR.GUI_ColorSelector4(Block_Other, UI_Visual_SniperCrosshair_Color);
					GUI_VAR.GUI_Checkbox(Block_Other, "Sniper crosshair", UI_Visual_SniperCrosshair);
					if (UI_Visual_SniperCrosshair)GUI_VAR.GUI_Slider<int>(Block_Other, "Size", 10, 80, UI_Visual_SniperCrosshair_Size, "px");
					GUI_VAR.GUI_Tip(Block_Other, "Implement ESP by modifying cursor coordinates.");
					GUI_VAR.GUI_KeySelector(Block_Other, UI_Visual_CursorESP_Key);
					GUI_VAR.GUI_Checkbox(Block_Other, "Cursor ESP", UI_Visual_CursorESP);
					GUI_VAR.GUI_Tip(Block_Other, "Draw the trajectory of the fired bullet.");
					GUI_VAR.GUI_ColorSelector4(Block_Other, UI_Visual_BulletTracer_Color);
					GUI_VAR.GUI_Checkbox(Block_Other, "Bullet tracer", UI_Visual_BulletTracer);
					if (UI_Visual_BulletTracer)GUI_VAR.GUI_Slider<int>(Block_Other, "Thickness", 1, 10, UI_Visual_BulletTracer_Thickness, "px");
					GUI_VAR.GUI_Tip(Block_Other, "Draw and optimize the throwing point.");
					GUI_VAR.GUI_ColorSelector4(Block_Other, UI_Visual_SmokeHelper_Color);
					GUI_VAR.GUI_Checkbox(Block_Other, "Smoke helper", UI_Visual_SmokeHelper);
					if (UI_Visual_SmokeHelper)GUI_VAR.GUI_Slider<int>(Block_Other, "Aim speed", 0, 100, UI_Visual_SmokeHelper_Speed, "%");
					GUI_VAR.GUI_Tip(Block_Other, "Check which players are watching you in the server.");
					GUI_VAR.GUI_ColorSelector4(Block_Other, UI_Visual_SpectatorList_Color);
					GUI_VAR.GUI_Checkbox(Block_Other, "Spectator list", UI_Visual_SpectatorList);
					if (UI_Visual_SpectatorList) {
						GUI_VAR.GUI_Slider<int>(Block_Other, "Size", 100, 500, UI_Visual_SpectatorList_Size, "px");
						GUI_VAR.GUI_Slider<float>(Block_Other, "Position (X/Y)", 0, Window::Get_Resolution().x, UI_Visual_SpectatorList_Pos.x, "px");
						Block_Other.Line -= 15;
						GUI_VAR.GUI_Slider<float>(Block_Other, "", 0, Window::Get_Resolution().y, UI_Visual_SpectatorList_Pos.y, "px");
					}
					GUI_VAR.GUI_Line(Block_Other);
					static int SelectReslutionID; GUI_VAR.GUI_Combobox(Block_Other, { "3840 * 2160 (4K)","3440 * 1440 (ExtraWide)","2560 * 1440 (2K)","1920 * 1080 (1080P)","1600 * 1024 (4:3)","1440 * 1080 (4:3)","1280 * 1024 (4:3)","1280 * 960 (4:3)" }, SelectReslutionID);
					Block_Other.Offset.x += 10; GUI_VAR.GUI_Tip(Block_Other, "Flexible switching of window resolution."); Block_Other.Offset = {};
					if (GUI_VAR.GUI_Button_LP(Block_Other, "Modify resolution")) {
						if (SelectReslutionID == 0)Window::Set_Resolution(3840, 2160);
						else if (SelectReslutionID == 1)Window::Set_Resolution(3440, 1440);
						else if (SelectReslutionID == 2)Window::Set_Resolution(2560, 1440);
						else if (SelectReslutionID == 3)Window::Set_Resolution(1920, 1080);
						else if (SelectReslutionID == 4)Window::Set_Resolution(1600, 1024);
						else if (SelectReslutionID == 5)Window::Set_Resolution(1440, 1080);
						else if (SelectReslutionID == 6)Window::Set_Resolution(1280, 1024);
						else if (SelectReslutionID == 7)Window::Set_Resolution(1280, 960);
						Window::Set_WindowPos(CS_SDK::CS2_HWND, 0, 0);
					}
				}
				static EasyGUI::EasyGUI_Block Block_Preview{ .RefreshDelay = 30 }; if (UI_Visual_ESP && GUI_VAR.GUI_Block(Block_Preview, "Preview", 820, 30 + UI_WindowSize.y * BlockPosAni, 320, 540)) {
					static System::OBJ_Parser PlayerModel{}; if (PlayerModel.Get().empty()) { PlayerModel.Load_Memory(ResourceData::Model::Army_low, sizeof(ResourceData::Model::Army_low)); PlayerModel.Origin({ 0.f,0.f,0.5f }); }
					const auto ChangeValue = Variable::Get_ChangeState_c<class CLASS_Menu_ESP_Preview_Change>(System::Get_MousePos().x);
					static float ViewAngle{}; if (Block_Preview.IsInBlock && System::Get_Key(VK_LBUTTON))ViewAngle += ChangeValue; ViewAngle += 0.1f;
					const auto ViewAngle_Ani = Variable::Animation<class CLASS_Menu_ESP_Preview_ViewAni>(ViewAngle, UI_Setting_MenuAnimation);
					const auto Matrix = Variable::CreateViewMatrix(Block_Preview.Size.x, Block_Preview.Size.y, Variable::Ang_Pos_3D(14, { 0,ViewAngle_Ani }), { 0,ViewAngle_Ani + 180 }, 50);
					const auto Floating = System::FloatingValue_vec<class CLASS_Menu_ESP_Preview_Alpha>(PlayerModel.Get().size(), 200);
					for (size_t i = 0; i < PlayerModel.Get().size(); i += 3) {
						const auto Pos_1 = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, PlayerModel.Get()[i].vertex, Matrix); if (!Pos_1.Mat_IsVisible())continue;
						const auto Pos_2 = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, PlayerModel.Get()[i + 1].vertex, Matrix); if (!Pos_2.Mat_IsVisible())continue;
						const auto Pos_3 = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, PlayerModel.Get()[i + 2].vertex, Matrix); if (!Pos_3.Mat_IsVisible())continue;
						const auto Color = GUI_VAR.Style_GetColor().Alpha(Floating[i] * 50.f);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, Pos_1.x, Pos_1.y, Pos_2.x, Pos_2.y, Color, 0.5f);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, Pos_2.x, Pos_2.y, Pos_3.x, Pos_3.y, Color, 0.5f);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, Pos_3.x, Pos_3.y, Pos_1.x, Pos_1.y, Color, 0.5f);
					}
					constexpr Variable::Vector3 HeadPos = { -0.023f, 0.252f, 4.378f }, NeckPos = { 0.012f, 0.070f, 3.736f }, SightPos = { -0.023f, 2.000f, 4.378f };
					constexpr Variable::Vector3 UpperBodyPos = { -0.012f, -0.050f, 2.915f }, LowerBodyPos = { 0.009f, 0.072f, 0.380f };
					constexpr Variable::Vector3 LeftShoulderPos = { -0.867f, 0.016f, 2.998f }, RightShoulderPos = { 0.690f, 0.026f, 2.998f };
					constexpr Variable::Vector3 LeftArmPos = { -1.695f, 0.364f, 1.907f }, RightArmPos = { 1.345f, -0.023f, 1.706f };
					constexpr Variable::Vector3 LeftHandPos = { -0.631f, 1.438f, 1.667f }, RightHandPos = { 0.944f, 1.487f, 1.250f };
					constexpr Variable::Vector3 LeftKneePos = { -0.643f, 0.068f, -1.855f }, RightKneePos = { 0.582f, 0.077f, -1.866f };
					constexpr Variable::Vector3 LeftFootPos = { -0.736f, -0.149f, -4.182f }, RightFootPos = { 0.687f, -0.150f, -4.182f };
					if (UI_Visual_ESP_Skeleton) {//骨骼
						const auto HeadScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, HeadPos, Matrix); if (!HeadScrPos.Mat_IsVisible())continue;
						const auto NeckScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, NeckPos, Matrix); if (!NeckScrPos.Mat_IsVisible())continue;
						const auto SightScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, SightPos, Matrix); if (!SightScrPos.Mat_IsVisible()) continue;
						const auto UpperBodyScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, UpperBodyPos, Matrix); if (!UpperBodyScrPos.Mat_IsVisible())continue;
						const auto LowerBodyScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, LowerBodyPos, Matrix); if (!LowerBodyScrPos.Mat_IsVisible())continue;
						const auto LeftShoulderScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, LeftShoulderPos, Matrix); if (!LeftShoulderScrPos.Mat_IsVisible())continue;
						const auto LeftArmScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, LeftArmPos, Matrix); if (!LeftArmScrPos.Mat_IsVisible())continue;
						const auto LeftHandScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, LeftHandPos, Matrix); if (!LeftHandScrPos.Mat_IsVisible())continue;
						const auto LeftKneeScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, LeftKneePos, Matrix); if (!LeftKneeScrPos.Mat_IsVisible())continue;
						const auto LeftFootScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, LeftFootPos, Matrix); if (!LeftFootScrPos.Mat_IsVisible())continue;
						const auto RightShoulderScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, RightShoulderPos, Matrix); if (!RightShoulderScrPos.Mat_IsVisible())continue;
						const auto RightArmScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, RightArmPos, Matrix); if (!RightArmScrPos.Mat_IsVisible())continue;
						const auto RightHandScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, RightHandPos, Matrix); if (!RightHandScrPos.Mat_IsVisible())continue;
						const auto RightKneeScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, RightKneePos, Matrix); if (!RightKneeScrPos.Mat_IsVisible())continue;
						const auto RightFootScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, RightFootPos, Matrix); if (!RightFootScrPos.Mat_IsVisible())continue;
						if (UI_Visual_ESP_Skeleton_Sight)GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, HeadScrPos.x, HeadScrPos.y, SightScrPos.x, SightScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, HeadScrPos.x, HeadScrPos.y, NeckScrPos.x, NeckScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, NeckScrPos.x, NeckScrPos.y, UpperBodyScrPos.x, UpperBodyScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, UpperBodyScrPos.x, UpperBodyScrPos.y, LowerBodyScrPos.x, LowerBodyScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, UpperBodyScrPos.x, UpperBodyScrPos.y, LeftShoulderScrPos.x, LeftShoulderScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, LeftShoulderScrPos.x, LeftShoulderScrPos.y, LeftArmScrPos.x, LeftArmScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, LeftArmScrPos.x, LeftArmScrPos.y, LeftHandScrPos.x, LeftHandScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, UpperBodyScrPos.x, UpperBodyScrPos.y, RightShoulderScrPos.x, RightShoulderScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, RightShoulderScrPos.x, RightShoulderScrPos.y, RightArmScrPos.x, RightArmScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, RightArmScrPos.x, RightArmScrPos.y, RightHandScrPos.x, RightHandScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, LowerBodyScrPos.x, LowerBodyScrPos.y, LeftKneeScrPos.x, LeftKneeScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, LeftKneeScrPos.x, LeftKneeScrPos.y, LeftFootScrPos.x, LeftFootScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, LowerBodyScrPos.x, LowerBodyScrPos.y, RightKneeScrPos.x, RightKneeScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
						GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, RightKneeScrPos.x, RightKneeScrPos.y, RightFootScrPos.x, RightFootScrPos.y, UI_Visual_ESP_Skeleton_Color, UI_Visual_ESP_Skeleton_Thickness);
					}
					if (UI_Visual_ESP_HeadDot) {//头点
						const auto HeadScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, HeadPos, Matrix); if (!HeadScrPos.Mat_IsVisible())continue;
						const auto NeckScrPos = Variable::WorldToScreen_DirectX(Block_Preview.Size.x, Block_Preview.Size.y, NeckPos, Matrix); if (!NeckScrPos.Mat_IsVisible())continue;
						GUI_VAR.Render_Circle(Block_Preview.Bitmap.Target, HeadScrPos.x, HeadScrPos.y, NeckScrPos.y - HeadScrPos.y, UI_Visual_ESP_HeadDot_Color);
					}
					const Variable::Vector2 BoxPos = { 65,50 }, BoxSize = { Block_Preview.Size.x - BoxPos.x * 2,Block_Preview.Size.y - BoxPos.y * 2 };
					if (UI_Visual_ESP_Line)GUI_VAR.Render_Line(Block_Preview.Bitmap.Target, Block_Preview.Size.x / 2, UI_Visual_ESP_Line_Side ? Block_Preview.Size.y : 0, BoxPos.x + BoxSize.x / 2, UI_Visual_ESP_Line_Side ? BoxPos.y + BoxSize.y : BoxPos.y, UI_Visual_ESP_Line_Color, UI_Visual_ESP_Line_Thickness);//射线
					if (UI_Visual_ESP_Box) {//方框
						GUI_VAR.Render_HollowRect(Block_Preview.Bitmap.Target, BoxPos.x, BoxPos.y, BoxSize.x, BoxSize.y, { 0,0,0,UI_Visual_ESP_Box_Color.a }, UI_Visual_ESP_Box_Thickness + 2, 3);
						GUI_VAR.Render_HollowRect(Block_Preview.Bitmap.Target, BoxPos.x, BoxPos.y, BoxSize.x, BoxSize.y, UI_Visual_ESP_Box_Color, UI_Visual_ESP_Box_Thickness, 3);
					}
					if (UI_Visual_ESP_Health) {//血条
						GUI_VAR.Render_SolidRect(Block_Preview.Bitmap.Target, BoxPos.x - UI_Visual_ESP_Health_Thickness - 2, BoxPos.y, UI_Visual_ESP_Health_Thickness, BoxSize.y, { 0,0,0,UI_Visual_ESP_Health_ColorAlpha }, 3);//背景
						if (UI_Visual_ESP_Health_Armor)GUI_VAR.Render_SolidRect(Block_Preview.Bitmap.Target, BoxPos.x - UI_Visual_ESP_Health_Thickness - 2, BoxPos.y + 30, UI_Visual_ESP_Health_Thickness - 2, BoxSize.y - 30, { 88,88,88,UI_Visual_ESP_Health_ColorAlpha }, 3);//护甲条
						if (!UI_Visual_ESP_Health_Style)GUI_VAR.Render_GradientRect(Block_Preview.Bitmap.Target, BoxPos.x - UI_Visual_ESP_Health_Thickness - 2, BoxPos.y + 60, UI_Visual_ESP_Health_Thickness - 2, BoxSize.y - 60, { { 0,255,0,UI_Visual_ESP_Health_ColorAlpha },{ 255,0,0,UI_Visual_ESP_Health_ColorAlpha } }, true, 3);//血量条
						else GUI_VAR.Render_GradientRect(Block_Preview.Bitmap.Target, BoxPos.x - UI_Visual_ESP_Health_Thickness - 2, BoxPos.y + 60, UI_Visual_ESP_Health_Thickness - 2, BoxSize.y - 60, { UI_Visual_ESP_Health_Color1.Alpha(UI_Visual_ESP_Health_ColorAlpha), UI_Visual_ESP_Health_Color2.Alpha(UI_Visual_ESP_Health_ColorAlpha) }, true, 3);
						if (UI_Visual_ESP_Health_HealthValue)GUI_VAR.Render_MiniString(Block_Preview.Bitmap.Target, BoxPos.x - UI_Visual_ESP_Health_Thickness - 2, BoxPos.y + 60, { 0,-1 }, "88", { 255,255,255,UI_Visual_ESP_Health_ColorAlpha }, 8);
					}
					if (UI_Visual_ESP_Flags) {//人物状态
						short FlagLinePx = 0; const auto LinePx = UI_Visual_ESP_Flags_Size + UI_Visual_ESP_Flags_Interval;//状态字符串行列
						if (UI_Visual_ESP_Flags_List[0]) { GUI_VAR.Render_MiniString(Block_Preview.Bitmap.Target, BoxPos.x + BoxSize.x + 2, BoxPos.y - 3 + FlagLinePx, { -1,-1 }, "BOT", UI_Visual_ESP_Flags_Color, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//机器人
						if (UI_Visual_ESP_Flags_List[1]) { GUI_VAR.Render_MiniString(Block_Preview.Bitmap.Target, BoxPos.x + BoxSize.x + 2, BoxPos.y - 3 + FlagLinePx, { -1,-1 }, "64 MS", { 200,80,80 }, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//延迟
						if (UI_Visual_ESP_Flags_List[2]) { GUI_VAR.Render_MiniString(Block_Preview.Bitmap.Target, BoxPos.x + BoxSize.x + 2, BoxPos.y - 3 + FlagLinePx, { -1,-1 }, "HK", UI_Visual_ESP_Flags_Color, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//护甲
						if (UI_Visual_ESP_Flags_List[3]) { GUI_VAR.Render_MiniString(Block_Preview.Bitmap.Target, BoxPos.x + BoxSize.x + 2, BoxPos.y - 3 + FlagLinePx, { -1,-1 }, "C4", { 255,50,0 }, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//持有炸弹
						if (UI_Visual_ESP_Flags_List[4]) { GUI_VAR.Render_MiniString(Block_Preview.Bitmap.Target, BoxPos.x + BoxSize.x + 2, BoxPos.y - 3 + FlagLinePx, { -1,-1 }, "ZOOM", { 0,150,255 }, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//开镜
						if (UI_Visual_ESP_Flags_List[5]) { GUI_VAR.Render_MiniString(Block_Preview.Bitmap.Target, BoxPos.x + BoxSize.x + 2, BoxPos.y - 3 + FlagLinePx, { -1,-1 }, "HIT", UI_Visual_ESP_Flags_Color, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//被发现
						if (UI_Visual_ESP_Flags_List[6]) { GUI_VAR.Render_MiniString(Block_Preview.Bitmap.Target, BoxPos.x + BoxSize.x + 2, BoxPos.y - 3 + FlagLinePx, { -1,-1 }, "SHOT", UI_Visual_ESP_Flags_Color, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//开枪
						if (UI_Visual_ESP_Flags_List[7]) { GUI_VAR.Render_MiniString(Block_Preview.Bitmap.Target, BoxPos.x + BoxSize.x + 2, BoxPos.y - 3 + FlagLinePx, { -1,-1 }, "AIR", UI_Visual_ESP_Flags_Color, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//空中
						if (UI_Visual_ESP_Flags_List[8]) { GUI_VAR.Render_MiniString(Block_Preview.Bitmap.Target, BoxPos.x + BoxSize.x + 2, BoxPos.y - 3 + FlagLinePx, { -1,-1 }, "INV", { 150,0,255 }, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//距离过远
						if (UI_Visual_ESP_Flags_List[9]) { GUI_VAR.Render_MiniString(Block_Preview.Bitmap.Target, BoxPos.x + BoxSize.x + 2, BoxPos.y - 3 + FlagLinePx, { -1,-1 }, "30 FT", UI_Visual_ESP_Flags_Color, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//距离
					}
					if (UI_Visual_ESP_ActiveWeapon) {//手持武器
						if (UI_Visual_ESP_ActiveWeapon_Icon)GUI_VAR.Render_Icon(Block_Preview.Bitmap.Target, BoxPos.x + BoxSize.x / 2, BoxPos.y + BoxSize.y + 10, 7, UI_Visual_ESP_ActiveWeapon_Color, "coslly_icon_font", UI_Visual_ESP_ActiveWeapon_Size);//手持武器图标
						if (UI_Visual_ESP_ActiveWeapon_Text)GUI_VAR.Render_MiniString(Block_Preview.Bitmap.Target, BoxPos.x + BoxSize.x / 2, BoxPos.y + BoxSize.y + (UI_Visual_ESP_ActiveWeapon_Icon ? (UI_Visual_ESP_ActiveWeapon_Size / 2 + 8) : 0), { 0,-1 }, "AK-47", UI_Visual_ESP_ActiveWeapon_Color, UI_Visual_ESP_ActiveWeapon_Size - 5);//手持武器名称
					}
					if (UI_Visual_ESP_Name) {//人物名称
						const auto NameStrSize = GUI_VAR.Render_String(Block_Preview.Bitmap.Target, Block_Preview.Size.x / 2, BoxPos.y - UI_Visual_ESP_Name_Size - 5, { 0,-1 }, "R e n s e n", UI_Visual_ESP_Name_Color, UI_Visual_ESP_Name_Font, UI_Visual_ESP_Name_Size, UI_Visual_ESP_Name_Weight * 100);//名称
						if (UI_Visual_ESP_Name_Avatar)GUI_VAR.Render_Image(Block_Preview.Bitmap.Target, BoxPos.x + BoxSize.x / 2 - NameStrSize.x / 2 - (UI_Visual_ESP_Name_Size + 2) - 3, BoxPos.y - (UI_Visual_ESP_Name_Size + 2) - 2, (UI_Visual_ESP_Name_Size + 2), (UI_Visual_ESP_Name_Size + 2), ResourceData::Image::SteamAvatar, sizeof(ResourceData::Image::SteamAvatar), UI_Visual_ESP_Name_Color.a);//头像
					}
				}
				UI_WindowSize = { UI_Visual_ESP ? 1170 : 830,600 };
			}
			else if (UI_Ratio == 2) {//Misc
				static EasyGUI::EasyGUI_Block Block_Misc{}; if (GUI_VAR.GUI_Block(Block_Misc, "Misc", 140, 30 + UI_WindowSize.y * BlockPosAni, 320, 540)) {
					GUI_VAR.GUI_Checkbox(Block_Misc, "Bunny hop", UI_Misc_BunnyHop);
					GUI_VAR.GUI_Tip(Block_Misc, "Play sound when hitting player.");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Hit sound", UI_Misc_HitSound);
					if (UI_Misc_HitSound) {
						Block_Misc.Offset.x += 10; if (GUI_VAR.GUI_Button_Mini(Block_Misc))CS_SDK::Advanced::PlaySourceSound(UI_Misc_HitSound_ID); Block_Misc.Offset = {};
						GUI_VAR.GUI_Combobox(Block_Misc, { "Headshot","Bell_1","Bell_2","Arena","Coin","Duck","Bottle","BottleCap","Plank","Amethyst","Crystal","Crossfire" }, UI_Misc_HitSound_ID);
					}
					GUI_VAR.GUI_Tip(Block_Misc, "Play sound when killed player.");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Kill sound", UI_Misc_KillSound);
					if (UI_Misc_KillSound) {
						Block_Misc.Offset.x += 10; if (GUI_VAR.GUI_Button_Mini(Block_Misc))CS_SDK::Advanced::PlaySourceSound(UI_Misc_KillSound_ID); Block_Misc.Offset = {};
						GUI_VAR.GUI_Combobox(Block_Misc, { "Headshot","Bell_1","Bell_2","Arena","Coin","Duck","Bottle","BottleCap","Plank","Amethyst","Crystal","Crossfire" }, UI_Misc_KillSound_ID);
					}
					GUI_VAR.GUI_Tip(Block_Misc, "Makes a subtle sound when approaching an enemy.");
					GUI_VAR.GUI_KeySelector(Block_Misc, UI_Misc_Sonar_Key, "ON");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Sonar", UI_Misc_Sonar);
					if (UI_Misc_Sonar)GUI_VAR.GUI_Slider<int>(Block_Misc, "Range", 0, 1500, UI_Misc_Sonar_Range);
					GUI_VAR.GUI_Tip(Block_Misc, "Auto attack when conditions such as distance and blood volume are met.");
					GUI_VAR.GUI_KeySelector(Block_Misc, UI_Misc_AutoKnife_Key, "ON");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Knife bot", UI_Misc_AutoKnife);
					GUI_VAR.GUI_Tip(Block_Misc, "Auto attack when conditions such as distance and blood volume are met.");
					GUI_VAR.GUI_KeySelector(Block_Misc, UI_Misc_AutoTaser_Key, "ON");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Taser bot", UI_Misc_AutoTaser);
					GUI_VAR.GUI_Tip(Block_Misc, "Return to coordinates when shooting.");
					GUI_VAR.GUI_KeySelector(Block_Misc, UI_Misc_AutoPeek_Key);
					Block_Misc.Offset.x -= 30; GUI_VAR.GUI_ColorSelector4(Block_Misc, UI_Misc_AutoPeek_Color); Block_Misc.Offset = {};
					GUI_VAR.GUI_Checkbox(Block_Misc, "Auto peek", UI_Misc_AutoPeek);
					GUI_VAR.GUI_Tip(Block_Misc, "Increases trajectory recovery speed.");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Quick stop", UI_Misc_QuickStop);
					if (UI_Misc_QuickStop) { Block_Misc.Offset.x += 20; GUI_VAR.GUI_Checkbox(Block_Misc, "Only when ducking", UI_Misc_QuickStop_OnlyDuck); Block_Misc.Offset = {}; }
					GUI_VAR.GUI_Tip(Block_Misc, "Move coordinates to prevent AFK kick.");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Anti AFK kick", UI_Misc_AntiAFKKick);
					GUI_VAR.GUI_Tip(Block_Misc, "After throwing the projectile quickly switch back to the main weapon.");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Throw quick release", UI_Misc_ThrowQuickRelease);
					if (UI_Misc_ThrowQuickRelease)GUI_VAR.GUI_Slider<int>(Block_Misc, "Delay", 1, 100, UI_Misc_ThrowQuickRelease_Delay, "ms");
					GUI_VAR.GUI_Tip(Block_Misc, "Only supports edge jumping at specific points.");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Edge jump", UI_Misc_EdgeJump);
					GUI_VAR.GUI_Tip(Block_Misc, "Automatically switch weapons after firing a single-shot sniper rifle.");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Sniper auto switch weapon", UI_Misc_SniperAutoSwitchWeapon);
					GUI_VAR.GUI_Tip(Block_Misc, "Stop firing when getting a kill.");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Kill ceasefire", UI_Misc_KillCeasefire);
					if (UI_Misc_KillCeasefire)GUI_VAR.GUI_Slider<int>(Block_Misc, "Trigger delay", 0, 300, UI_Misc_KillCeasefire_Delay, "ms");
					GUI_VAR.GUI_Tip(Block_Misc, "Automatically walk along the map.");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Walking bot", UI_Misc_WalkingBot);
					if (UI_Misc_WalkingBot) {
						GUI_VAR.GUI_ColorSelector4(Block_Misc, UI_Misc_WalkingBot_PathColor);
						Block_Misc.Offset.x += 20;
						GUI_VAR.GUI_Checkbox(Block_Misc, "Show moving path", UI_Misc_WalkingBot_ShowPath);
						GUI_VAR.GUI_Checkbox(Block_Misc, "Stop on sight", UI_Misc_WalkingBot_StopOnSight);
						GUI_VAR.GUI_Checkbox(Block_Misc, "Special behavior", UI_Misc_WalkingBot_SpecialBehavior);
						Block_Misc.Offset = {};
						GUI_VAR.GUI_Slider<float>(Block_Misc, "View speed", 0.1f, 10.f, UI_Misc_WalkingBot_ViewSpeed);
						GUI_VAR.GUI_Slider<int>(Block_Misc, "View side", 1, 10, UI_Misc_WalkingBot_ViewPosSide);
					}
					GUI_VAR.GUI_Tip(Block_Misc, "Can climb high boxes faster.");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Air duck", UI_Misc_AirDuck);
					if (UI_Misc_AirDuck) { Block_Misc.Offset.x += 20; GUI_VAR.GUI_Checkbox(Block_Misc, "Trigger at low speed", UI_Misc_AirDuck_TriggerAtLowSpeed); Block_Misc.Offset = {}; }
					GUI_VAR.GUI_Tip(Block_Misc, "Release sprint button to move faster.\nThe larger the motion easier to make footsteps.");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Unlock sprint limit", UI_Misc_UnlockSprintLimit);
					if (UI_Misc_UnlockSprintLimit)GUI_VAR.GUI_Slider<int>(Block_Misc, "Motion", 1, 10, UI_Misc_UnlockSprintLimit_Motion);
					GUI_VAR.GUI_Tip(Block_Misc, "Automatically switch to the game window when local character respawns.");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Respawn switch window", UI_Misc_RespawnSwitchWindow);
					GUI_VAR.GUI_Tip(Block_Misc, "Reduce high-decibel sounds and increase low-decibel sounds.");
					GUI_VAR.GUI_Checkbox(Block_Misc, "Adaptive volume", UI_Misc_AdaptiveVolume);
					if (UI_Misc_AdaptiveVolume) {
						GUI_VAR.GUI_Slider<int>(Block_Misc, "Normal volume", 0, 100, UI_Misc_AdaptiveVolume_NorVolume, "%");
						GUI_VAR.GUI_Slider<int>(Block_Misc, "Max volume", UI_Misc_AdaptiveVolume_MinVolume, 100, UI_Misc_AdaptiveVolume_MaxVolume, "%");
						GUI_VAR.GUI_Slider<int>(Block_Misc, "Min volume", 0, UI_Misc_AdaptiveVolume_MaxVolume, UI_Misc_AdaptiveVolume_MinVolume, "%");
						GUI_VAR.GUI_Slider<float>(Block_Misc, "Reduction factor", 0, 2, UI_Misc_AdaptiveVolume_ReductionFactor);
						GUI_VAR.GUI_Slider<float>(Block_Misc, "Recovery speed", 0, 0.2f, UI_Misc_AdaptiveVolume_RecoverySpeed);
					}
					GUI_VAR.GUI_Line(Block_Misc);
					if (GUI_VAR.GUI_Button(Block_Misc, "Open all enemy Csstats") && CS_SDK::CS2_HWND) {
						std::thread([]() { for (short i = 0; i <= MAX_PLAYER; ++i) {
								const auto Player = CS_SDK::Advanced::Traverse_Player(i); const auto TargetSteamID = Player.SteamID();
								if (TargetSteamID && CS_SDK::Global_LocalPlayer.TeamNumber() != Player.TeamNumber() && Player.TeamNumber()) { System::Open_Website("https://csstats.gg/player/" + std::to_string(TargetSteamID)); Sleep(555); }
							}}).detach();
					}
					if (GUI_VAR.GUI_Button(Block_Misc, "Open all enemy Leetify") && CS_SDK::CS2_HWND) {
						std::thread([]() { for (short i = 0; i <= MAX_PLAYER; ++i) {
								const auto Player = CS_SDK::Advanced::Traverse_Player(i); const auto TargetSteamID = Player.SteamID();
								if (TargetSteamID && CS_SDK::Global_LocalPlayer.TeamNumber() != Player.TeamNumber() && Player.TeamNumber()) { System::Open_Website("https://leetify.com/public/profile/" + std::to_string(TargetSteamID)); Sleep(555); }
							}}).detach();
					}
					if (!UI_Misc_PresetReMark_Locked) {
						GUI_VAR.GUI_Line(Block_Misc);
						GUI_VAR.GUI_InputText(Block_Misc, "Preset remark ex.By Coslly", UI_Misc_PresetReMark);
						if (GUI_VAR.GUI_Button_LP(Block_Misc, "Permanent lock remark<#ff9696>"))UI_Misc_PresetReMark_Locked = true;
					}
				}
				static EasyGUI::EasyGUI_Block Block_Spoof{}; if (GUI_VAR.GUI_Block(Block_Spoof, "Fun", 480, 30 + UI_WindowSize.y * BlockPosAni, 320, 340)) {
					GUI_VAR.GUI_Tip(Block_Spoof, "Aimbot for teammate.");
					GUI_VAR.GUI_KeySelector(Block_Spoof, UI_Fun_AimbotTeam_Key);
					GUI_VAR.GUI_Checkbox(Block_Spoof, "Aim at teammate", UI_Fun_AimbotTeam);
					if (UI_Fun_AimbotTeam)GUI_VAR.GUI_Slider<int>(Block_Spoof, "Speed", 0, 100, UI_Fun_AimbotTeam_Speed, "%");
					GUI_VAR.GUI_Tip(Block_Spoof, "Enhanced upward deflection of firearms.");
					GUI_VAR.GUI_Checkbox(Block_Spoof, "Increase recoil", UI_Fun_IncreaseRecoil);
					if (UI_Fun_IncreaseRecoil)GUI_VAR.GUI_Slider<int>(Block_Spoof, "Strength", 50, 1000, UI_Fun_IncreaseRecoil_Value, "px");
					GUI_VAR.GUI_Tip(Block_Spoof, "Drop it when picking up bomb.");
					GUI_VAR.GUI_Checkbox(Block_Spoof, "Unable to pick up bomb", UI_Fun_DropC4);
					GUI_VAR.GUI_Tip(Block_Spoof, "Rotate view......");
					GUI_VAR.GUI_KeySelector(Block_Spoof, UI_Fun_FakeAntiAim_Key);
					GUI_VAR.GUI_Checkbox(Block_Spoof, "Fake anti aim", UI_Fun_FakeAntiAim);
					GUI_VAR.GUI_Tip(Block_Spoof, "Drop the weapon when killing an enemy with a sniper rifle.");
					GUI_VAR.GUI_Checkbox(Block_Spoof, "Kill drop sniper", UI_Fun_KillDropSniper);
					GUI_VAR.GUI_Tip(Block_Spoof, "Learn recent player actions.");
					GUI_VAR.GUI_KeySelector(Block_Spoof, UI_Fun_LearnPlayer_Key, "ON");
					GUI_VAR.GUI_Checkbox(Block_Spoof, "Learn player", UI_Fun_LearnPlayer);
					GUI_VAR.GUI_Tip(Block_Spoof, "Attack every player in the server.");
					GUI_VAR.GUI_KeySelector(Block_Spoof, UI_Fun_FakeRageBot_Key);
					GUI_VAR.GUI_Checkbox(Block_Spoof, "Fake ragebot", UI_Fun_FakeRageBot);
					GUI_VAR.GUI_Tip(Block_Spoof, "Automatically follow other players when above their heads.");
					GUI_VAR.GUI_Checkbox(Block_Spoof, "Step on head", UI_Fun_StepOnHead);
					GUI_VAR.GUI_Tip(Block_Spoof, "Quickly drop all weapons in your inventory.");
					GUI_VAR.GUI_KeySelector(Block_Spoof, UI_Fun_DropAllWeapons_Key);
					GUI_VAR.GUI_Checkbox(Block_Spoof, "Drop all weapons", UI_Fun_DropAllWeapons);
					GUI_VAR.GUI_Tip(Block_Spoof, "+use at very fast speed.");
					GUI_VAR.GUI_KeySelector(Block_Spoof, UI_Fun_RapidUse_Key);
					GUI_VAR.GUI_Checkbox(Block_Spoof, "Rapid use", UI_Fun_RapidUse);
					GUI_VAR.GUI_Tip(Block_Spoof, "Mimicking the jitter effect of Antiaim.");
					GUI_VAR.GUI_KeySelector(Block_Spoof, UI_Fun_Jitter_Key);
					GUI_VAR.GUI_Checkbox(Block_Spoof, "Fake jitter", UI_Fun_Jitter);
					if (UI_Fun_Jitter)GUI_VAR.GUI_Slider<int>(Block_Spoof, "Offset", 0, 1000, UI_Fun_Jitter_Offset, "px");
				}
				static EasyGUI::EasyGUI_Block Block_Global{}; if (GUI_VAR.GUI_Block(Block_Global, "Global", 480, 390 + UI_WindowSize.y * BlockPosAni, 320, 180)) {
					GUI_VAR.GUI_Tip(Block_Global, "Filter teammates.<#c8c896>");
					GUI_VAR.GUI_Checkbox(Block_Global, "Team check<#c8c896>", UI_Global_TeamCheck);
					GUI_VAR.GUI_Line(Block_Global);
					GUI_VAR.GUI_Slider<float>(Block_Global, "Overlay coordinate offsets (X/Y)<#c8c896>", -150, 150, UI_Global_RenderOffset.x, "px<#c8c896>");
					Block_Global.Line -= 15; GUI_VAR.GUI_Slider<float>(Block_Global, "", -150, 150, UI_Global_RenderOffset.y, "px<#c8c896>");
					GUI_VAR.GUI_Line(Block_Global);
					GUI_VAR.GUI_Slider<int>(Block_Global, "Overlay max fps<#c8c896>", 0, 300, UI_Global_OverlayMaxFPS, " FPS<#c8c896>");
				}
				UI_WindowSize = { 830,600 };
			}
			else if (UI_Ratio == 3) {//Setting
				static EasyGUI::EasyGUI_Block Block_About{}; if (GUI_VAR.GUI_Block(Block_About, "About", 140, 30 + UI_WindowSize.y * BlockPosAni, 320, 130)) {
					Block_About.Offset.x += 10; GUI_VAR.GUI_Tip(Block_About, "Welcome to Rensen for Counter-Strike 2 menu.\nThe developer is not responsible for anything that happens when you use the software.<COLOR>"); Block_About.Offset = {};
					GUI_VAR.GUI_Text(Block_About, "Rensen for Counter-Strike 2<COLOR><%600>");
					GUI_VAR.GUI_Text(Block_About, "Release version: <#646464>" + Variable::Float_Precision(Rensen_ReleaseVersion, 3));
					GUI_VAR.GUI_Text(Block_About, "Release date: <#646464>" + Rensen_ReleaseDate);
					GUI_VAR.GUI_Text(Block_About, "Author: https://github.com/Coslly<#646464>");
				}
				static EasyGUI::EasyGUI_Block Block_Menu{}; if (GUI_VAR.GUI_Block(Block_Menu, "Menu", 140, 180 + UI_WindowSize.y * BlockPosAni, 320, 290)) {
					GUI_VAR.GUI_KeySelector(Block_Menu, UI_Setting_MenuKey, "ON");
					GUI_VAR.GUI_Text(Block_Menu, "Menu key");
					GUI_VAR.GUI_ColorSelector3(Block_Menu, UI_Setting_MainColor);
					GUI_VAR.GUI_Text(Block_Menu, "Menu color");
					GUI_VAR.GUI_Slider<float>(Block_Menu, "Menu animation smooth", 3, 20, UI_Setting_MenuAnimation);
					GUI_VAR.GUI_Slider<int>(Block_Menu, "Menu font size", 0, 20, UI_Setting_MenuFontSize, "px");
					GUI_VAR.GUI_InputText(Block_Menu, "Custom menu font", UI_Setting_MenuFont);
					if (GUI_VAR.GUI_Button_LP(Block_Menu, CS_SDK::CS2_HWND ? "Quit Counter-Strike" : "Start Counter-Strike")) {
						if (CS_SDK::CS2_HWND)Window::Kill_Window(CS_SDK::CS2_HWND);
						else System::Open_Website("steam://rungameid/730");
					}
					if (GUI_VAR.GUI_Button_LP(Block_Menu, "Github repositories"))System::Open_Website("https://github.com/Coslly/Rensen-Public");//打开Github项目地址
					if (GUI_VAR.GUI_Button(Block_Menu, "Restart"))System::Self_Restart();//重启菜单
					if (GUI_VAR.GUI_Button(Block_Menu, "Unload"))exit(0);//关闭菜单
				}
				static EasyGUI::EasyGUI_Block Block_Presets{}; if (GUI_VAR.GUI_Block(Block_Presets, "Presets", 480, 30 + UI_WindowSize.y * BlockPosAni, 320, 440)) {
					static int SelectedPresetID{}; static vector<string> FileList = System::Traversal_FindFile(Preset_Folder + "\\*", ".cfg", true); static string CreatePresetName = ""; static bool Create{}, Load{}, Save{}, Delete{};
					Block_Presets.Offset.x += 10; GUI_VAR.GUI_Tip(Block_Presets, "Customize and save your presets.\nFolder: " + Preset_Folder + "\n\nLoaded preset information:\nPreset remark: " + UI_Misc_PresetReMark + "\nCompatible version: " + Variable::Float_Precision(Preset_CompatibleVersion, 3) + "\nLast modified: " + Preset_LastModifiedDate); Block_Presets.Offset = {};
					GUI_VAR.GUI_List(Block_Presets, FileList, SelectedPresetID, 9);
					Load = GUI_VAR.GUI_Button_LP(Block_Presets, "Load"); if (Load && SelectedPresetID != -1)LoadPreset(FileList[SelectedPresetID]);
					Save = GUI_VAR.GUI_Button_LP(Block_Presets, "Save"); if (Save && SelectedPresetID != -1)SavePreset(FileList[SelectedPresetID]);
					GUI_VAR.GUI_InputText(Block_Presets, "Create preset name", CreatePresetName);
					Create = GUI_VAR.GUI_Button_LP(Block_Presets, "Create"); if (Create) { CreatePreset(CreatePresetName); CreatePresetName = ""; }
					Delete = GUI_VAR.GUI_Button_LP(Block_Presets, "Delete"); if (Delete && SelectedPresetID != -1)DeletePreset(FileList[SelectedPresetID]);
					if (GUI_VAR.GUI_Button(Block_Presets, "Open preset file"))System::Open_Website(Preset_Folder);//打开预设文件夹
					if (Create || Load || Save || Delete || System::Sleep_Tick<class Rensen_MenuReloadPresets>(1000))FileList = System::Traversal_FindFile(Preset_Folder + "\\*", ".cfg", true);//刷新文件列表
				}
				UI_WindowSize = { 830,500 };
			}
			GUI_VAR.Draw(1);
		}
	}
}
void Thread_Misc(std::stop_token StopToken) {//杂项
	Window::Window Window_Misc("Rensen - Misc", Window::Get_Resolution()); Window::Direct2D Render_Misc(Window_Misc.WindowHandle);//杂项窗口绘制
	System::SystemVolume SysVol{};//系统音量初始化
	while (!StopToken.stop_requested()) {
		if (System::Sleep_Tick<class Rensen_MiscThread_Reload_Data>(1000)) { CS_SDK::ReloadWindow(); CS_SDK::ReloadMemory(); } CS_SDK::Global_TeamCheck = UI_Global_TeamCheck;
		//----------------------------------------------------------------------------------------------------------------------------------------
		if (System::Sleep_Tick<class Rensen_Misc_RePaint>(Menu_Open ? 30 : 500))//降低硬件占用
		{
			Window_Misc.Set_Pos(0, 0); Window_Misc.Set_Size(Window::Get_Resolution().x, Window::Get_Resolution().y);//窗口位置和大小
			Render_Misc.Resize(Window::Get_Resolution().x, Window::Get_Resolution().y);//修改匹配的画布大小
			Window_Misc.BypassCapture(UI_Visual_ByPassOBS);//绕过截图
			Render_Misc.Draw(false);//开始覆盖层绘制
			if (UI_Visual_NightMode)Render_Misc.Render_SolidRect(0, 0, GetSystemMetrics(0), GetSystemMetrics(1), { 0,0,5,UI_Visual_NightMode_Alpha });//夜晚模式 (绘制半透明黑色矩形)
			if (UI_Visual_Watermark)//水印
			{
				static string WaterMark_Text = "", WaterMark_Debug = "";
				if (System::Sleep_Tick<class Rensen_Misc_WathermarkText>(250))//水印附加信息
				{
					WaterMark_Text = "Rensen | ";//Rensen名称
					if (UI_Visual_Watermark_List[0])if (Menu_Open)WaterMark_Text += "V." + Variable::Float_Precision(Rensen_ReleaseVersion, 3) + " | ";//Rensen版本
					if (UI_Visual_Watermark_List[1])if (CS_SDK::CS2_HWND)WaterMark_Text += CS_SDK::Global_LocalPlayer.Name() + " | "; else WaterMark_Text += System::Get_UserName() + " | ";//人物名称
					if (UI_Visual_Watermark_List[2])if (!CS_SDK::CS2_HWND)WaterMark_Text += "CS not found | ";//游戏启动状态
					if (UI_Visual_Watermark_List[3])if (!UI_Misc_PresetReMark.empty())WaterMark_Text += UI_Misc_PresetReMark + " | ";//菜单预设备注
					if (UI_Visual_Watermark_List[4])if (CS_SDK::CS2_HWND && CS_SDK::Global_MapName != "<empty>")WaterMark_Text += std::to_string(CS_SDK::Global_LocalPlayer.Ping()) + " PING | ";//与服务器延迟
					if (UI_Visual_Watermark_List[5])if (CS_SDK::CS2_HWND)WaterMark_Text += Variable::Float_Precision(System::Get_CurrentCPUUsage(), 1) + "% CPU | ";//CPU占用率
					if (UI_Visual_Watermark_List[6])if (!Menu_Open && CS_SDK::CS2_HWND && CS_SDK::Global_LocalPlayer.Health())WaterMark_Text += std::to_string((int)CS_SDK::Global_LocalPlayer.MoveSpeed()) + " SPEED | ";//人物移动速度
					WaterMark_Text += System::Time_String();//当前时间
					if (UI_Visual_Watermark_List[8])//调试信息
					{
						WaterMark_Debug = "Rensen Version [" + Variable::Float_Precision(Rensen_ReleaseVersion, 3) + "]";//调试信息
						WaterMark_Debug += "\n";
						WaterMark_Debug += "\nCurrentDate: " + System::Date_String() + " " + System::Time_String();//当前日期
						WaterMark_Debug += "\nReleaseDate: " + Rensen_ReleaseDate;//编译日期
						WaterMark_Debug += "\nOffsetsDate: " + CS_SDK::Offsets::Offsets_Date;//偏移日期
						WaterMark_Debug += "\n";
						if (Menu_Open)WaterMark_Debug += "\nMenuFPS: " + Variable::Float_Precision(MenuFPS, 2);//菜单帧数
						if (CS_SDK::CS2_HWND && (Menu_Open || CS_SDK::Global_IsShowWindow))WaterMark_Debug += "\nOverlayFPS: " + Variable::Float_Precision(OverlayFPS, 2);//覆盖层帧数
					}
				}
				const auto WaterMark_Size = Render_Misc.Render_String(0, 0, WaterMark_Text, {}, UI_Setting_MenuFont.empty() ? "Verdana" : UI_Setting_MenuFont, UI_Visual_Watermark_Size) + Variable::Vector2{ 16,8 };
				const auto Watermark_Pos = Variable::Vector2{ Window::Get_Resolution().x - WaterMark_Size.x - 10,10 };
				const auto Watermark_StrPos = Variable::Vector2{ 10000 + Watermark_Pos.x + WaterMark_Size.x / 2,10000 + Watermark_Pos.y + WaterMark_Size.y / 2 };
				for (short i = 1; i < 10; ++i)Render_Misc.Render_HollowRect(Watermark_Pos.x - i, Watermark_Pos.y - i, WaterMark_Size.x + i * 2, WaterMark_Size.y + i * 2, UI_Setting_MainColor.Alpha(255 / (i * 3)), 1, 8);//水印边框发光
				Render_Misc.Render_GradientRect(Watermark_Pos.x, Watermark_Pos.y, WaterMark_Size.x, WaterMark_Size.y, { { 0,0,0,60 }, { 0,0,0,180 } }, true, 8);//水印背景
				Render_Misc.Render_HollowRect(Watermark_Pos.x, Watermark_Pos.y, WaterMark_Size.x, WaterMark_Size.y, UI_Setting_MainColor.Alpha(255), 2, 8);//水印边框
				Render_Misc.Render_String(Watermark_StrPos.x, Watermark_StrPos.y, WaterMark_Text, UI_Setting_MainColor.Min_Bri(200), UI_Setting_MenuFont.empty() ? "Verdana" : UI_Setting_MenuFont, UI_Visual_Watermark_Size);//水印文字
				if (UI_Visual_Watermark_List[8])//绘制调试信息
				{
					const auto Text_Size = Render_Misc.Render_MiniString(0, 0, WaterMark_Debug, {}, {}, UI_Visual_Watermark_Size + 5) + Variable::Vector2{ 16,8 }, DebugText_Pos = Variable::Vector2{ 10,10 };
					const auto Text_StrPos = Variable::Vector2{ 10000 + DebugText_Pos.x + Text_Size.x / 2,10000 + DebugText_Pos.y + Text_Size.y / 2 };
					for (short i = 1; i < 10; ++i)Render_Misc.Render_HollowRect(DebugText_Pos.x - i, DebugText_Pos.y - i, Text_Size.x + i * 2, Text_Size.y + i * 2, UI_Setting_MainColor.Alpha(255 / (i * 3)), 1, 10);
					Render_Misc.Render_SolidRect(DebugText_Pos.x, DebugText_Pos.y, Text_Size.x, Text_Size.y, { 0,0,0,150 }, 10);
					Render_Misc.Render_HollowRect(DebugText_Pos.x, DebugText_Pos.y, Text_Size.x, Text_Size.y, UI_Setting_MainColor.Alpha(255), 2, 10);
					Render_Misc.Render_MiniString(Text_StrPos.x, Text_StrPos.y, WaterMark_Debug, UI_Setting_MainColor.Min_Bri(200), {}, UI_Visual_Watermark_Size + 5);
				}
			}
			Render_Misc.Draw(true);//结束覆盖层绘制
		}
		//----------------------------------------------------------------------------------------------------------------------------------------
		if (CS_SDK::CS2_HWND && !Menu_Open && UI_Misc_RespawnSwitchWindow)//重生自动切到游戏窗口
		{
			static bool lastIsAlive = true; const auto currentIsAlive = CS_SDK::Global_LocalPlayer.Health();
			if (!lastIsAlive && currentIsAlive && !CS_SDK::Global_IsShowWindow)Window::Show_Window(CS_SDK::CS2_HWND);
			lastIsAlive = currentIsAlive;
		}
		if (CS_SDK::CS2_HWND && CS_SDK::Global_IsShowWindow)//一些杂项功能
		{
			//----------------------------------------------------------------------------------------------------------------------------------------
			if (UI_Misc_AdaptiveVolume)//自适应音量 (加强脚步声 削减枪声)
			{
				static float AutoVolume = 0; const auto TriggerValue = (1.f - SysVol.GetPeak() * UI_Misc_AdaptiveVolume_ReductionFactor);
				if (AutoVolume > TriggerValue)AutoVolume = TriggerValue; else AutoVolume += UI_Misc_AdaptiveVolume_RecoverySpeed;
				if (AutoVolume < (float)UI_Misc_AdaptiveVolume_MinVolume / 100.f)AutoVolume = (float)UI_Misc_AdaptiveVolume_MinVolume / 100.f;
				else if (AutoVolume > (float)UI_Misc_AdaptiveVolume_MaxVolume / 100.f)AutoVolume = (float)UI_Misc_AdaptiveVolume_MaxVolume / 100.f;
				SysVol.SetVolume(AutoVolume);
			}
			//----------------------------------------------------------------------------------------------------------------------------------------
			if (CS_SDK::Global_LocalPlayer.Health())//本地人物存活执行的杂项功能
			{
				const auto Local_Pos = CS_SDK::Global_LocalPlayer.Origin();//本地人物坐标
				const auto Local_Shots = CS_SDK::Global_LocalPlayer.ShotsFired();//本地人物连发计数
				const auto Local_Angle = CS_SDK::Base::ViewAngles();//本地人物视角坐标
				const auto Local_Speed = CS_SDK::Global_LocalPlayer.MoveSpeed();//本地人物移动速度
				const auto Local_ActiveWeaponID = CS_SDK::Global_LocalPlayer.ActiveWeapon();//本地人物手持武器ID
				const auto Local_ActiveWeaponType = CS_SDK::Global_LocalPlayer.ActiveWeapon(true);//本地人物手持武器类型
				const auto Local_ActiveWeaponName = CS_SDK::Global_LocalPlayer.ActiveWeaponName();//本地人物手持武器名称
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (UI_Misc_HitSound && Variable::Get_ChangeState_c<class CLASS_Misc_HitSound>(CS_SDK::Global_LocalPlayer.RoundDamage()) > 0)CS_SDK::Advanced::PlaySourceSound(UI_Misc_HitSound_ID);//命中音效
				if (UI_Misc_KillSound && Variable::Get_ChangeState_c<class CLASS_Misc_KillSound>(CS_SDK::Global_LocalPlayer.RoundKill()) > 0)CS_SDK::Advanced::PlaySourceSound(UI_Misc_KillSound_ID);//击杀音效
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (UI_Misc_AutoKnife && (!UI_Misc_AutoKnife_Key || System::Get_Key(UI_Misc_AutoKnife_Key)) && (Local_ActiveWeaponID == 42 || Local_ActiveWeaponID == 59 || Local_ActiveWeaponID >= 500))//自动刀
				{
					for (short i = 0; i < CS_SDK::Global_ValidClassID.size(); ++i)
					{
						const auto Player = CS_SDK::Advanced::Traverse_Player(CS_SDK::Global_ValidClassID[i]);
						if (!CS_SDK::Advanced::Check_Enemy(Player))continue;//多点检测
						const auto Angle = Variable::CalculateAngle(Local_Pos + CS_SDK::Global_LocalPlayer.ViewOffset(), Player.BonePos(HEAD_ID - 3), Local_Angle);
						if (Variable::Coor_Dis_3D(Local_Pos, Player.Origin()) <= 65 && hypot(Angle.x, Angle.y) <= 35)//判断距离 (世界坐标,本地人物视角)
						{
							if ((Player.Health() <= 55 && Player.Health() >= 30) || abs(Local_Angle.y - Player.ViewAngles().y) < 50)//血量判断重刀还是轻刀
							{
								CS_SDK::ExecuteCommand("+attack2"); Sleep(1); CS_SDK::ExecuteCommand("-attack2");
							}
							else { CS_SDK::ExecuteCommand("+attack"); Sleep(1); CS_SDK::ExecuteCommand("-attack"); }
						}
					}
				}
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (UI_Misc_AutoTaser && (!UI_Misc_AutoTaser_Key || System::Get_Key(UI_Misc_AutoTaser_Key)) && Local_ActiveWeaponID == 31)//自动电击枪
				{
					for (short i = 0; i < CS_SDK::Global_ValidClassID.size(); ++i)
					{
						const auto Player = CS_SDK::Advanced::Traverse_Player(CS_SDK::Global_ValidClassID[i]);
						if (!CS_SDK::Advanced::Check_Enemy(Player))continue;//多点检测
						if (Variable::Coor_Dis_3D(Local_Pos, Player.Origin()) <= 125 && Player.Pawn() == CS_SDK::Global_LocalPlayer.IDEntIndexPawn())//判断距离 && 瞄准
						{
							CS_SDK::ExecuteCommand("+attack"); Sleep(1); CS_SDK::ExecuteCommand("-attack");
						}
					}
				}
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (UI_Misc_AntiAFKKick && !Local_Speed && System::Sleep_Tick<class CLASS_Misc_AntiAFKKick>(15000)) { CS_SDK::ExecuteCommand("+back"); Sleep(1); CS_SDK::ExecuteCommand("-back"); }//防止挂机踢出游戏 (每15秒触发)
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (UI_Misc_QuickStop && (!UI_Misc_QuickStop_OnlyDuck || CS_SDK::Global_LocalPlayer.Flags() & (1 << 1)) && (!UI_Misc_AutoPeek || !System::Get_Key(UI_Misc_AutoPeek_Key)) && !UI_Misc_WalkingBot)//自动快速急停
				{
					static const auto Trigger_Value = 20;//急停终止速度
					for (short QS = 0; QS <= 2; ++QS)
					{
						const auto LocalVel = CS_SDK::Global_LocalPlayer.Velocity();//特殊方向速度
						const auto LocalSpd = hypot(LocalVel.x, LocalVel.y);//水平方向速度
						if (LocalSpd > Trigger_Value && !System::Get_Key(VK_SPACE) && CS_SDK::Global_LocalPlayer.Flags() & (1 << 0))
						{
							const auto X = (LocalVel.x * cos(Local_Angle.y / 180 * 3.1415926f) + LocalVel.y * sin(Local_Angle.y / 180 * 3.1415926f));
							const auto Y = (LocalVel.y * cos(Local_Angle.y / 180 * 3.1415926f) - LocalVel.x * sin(Local_Angle.y / 180 * 3.1415926f));
							if (!System::Get_Key(0x57) && !System::Get_Key(0x53))
							{
								if (X > Trigger_Value) { CS_SDK::ExecuteCommand("+back"); Sleep(2); CS_SDK::ExecuteCommand("-back"); }
								else if (X < -Trigger_Value) { CS_SDK::ExecuteCommand("+forward"); Sleep(2); CS_SDK::ExecuteCommand("-forward"); }
							}
							if (!System::Get_Key(0x41) && !System::Get_Key(0x44))
							{
								if (Y > Trigger_Value) { CS_SDK::ExecuteCommand("+right"); Sleep(2); CS_SDK::ExecuteCommand("-right"); }
								else if (Y < -Trigger_Value) { CS_SDK::ExecuteCommand("+left"); Sleep(2); CS_SDK::ExecuteCommand("-left"); }
							}
						}
					}
				}
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (UI_Misc_KillCeasefire && Variable::Get_ChangeState_c<class CLASS_Misc_KillCeasefire>(CS_SDK::Global_LocalPlayer.RoundKill()) > 0) { Sleep(UI_Misc_KillCeasefire_Delay); CS_SDK::ExecuteCommand("-attack"); }//击杀后停止开火
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (UI_Visual_CursorESP && System::Get_Key(UI_Visual_CursorESP_Key))//鼠标光标透视 (为了支持全屏模式透视)
				{
					const auto Local_ViewMatrix = CS_SDK::Base::ViewMatrix();//本地人物视角矩阵
					for (short i = 0; i < CS_SDK::Global_ValidClassID.size(); ++i)//人物ID遍历
					{
						const auto Player = CS_SDK::Advanced::Traverse_Player(CS_SDK::Global_ValidClassID[i]);//遍历的人物Pawn
						if (!CS_SDK::Advanced::Check_Enemy(Player))continue;//多点检测
						const auto PlayerPos_Scr = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, Player.BonePos(HEAD_ID - 2), Local_ViewMatrix);//躯干屏幕坐标
						if (PlayerPos_Scr.x < 0 || PlayerPos_Scr.x > CS_SDK::Global_WindowResolution.r)continue;//检测指定坐标是否在屏幕内
						System::Set_MousePos({ (int)PlayerPos_Scr.x + CS_SDK::Global_WindowResolution.b,(int)PlayerPos_Scr.y + CS_SDK::Global_WindowResolution.a });//最终修改光标坐标鼠标坐标
						Sleep(5);//光标停留时间
					}
				}
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (UI_Misc_ThrowQuickRelease && (System::Get_Key_IsUp<class CLASS_MISC_Throwing_1>(VK_LBUTTON) || System::Get_Key_IsUp<class CLASS_MISC_Throwing_2>(VK_RBUTTON)) && (Local_ActiveWeaponID == 43 || Local_ActiveWeaponID == 44 || Local_ActiveWeaponID == 45 || Local_ActiveWeaponID == 46 || Local_ActiveWeaponID == 47 || Local_ActiveWeaponID == 48)) { Sleep(UI_Misc_ThrowQuickRelease_Delay); CS_SDK::ExecuteCommand("slot3"); Sleep(1); CS_SDK::ExecuteCommand("slot2"); Sleep(1); CS_SDK::ExecuteCommand("slot1"); }//手持道具投出时快速切枪
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (UI_Misc_SniperAutoSwitchWeapon && (Local_ActiveWeaponID == 9 || Local_ActiveWeaponID == 40) && Local_Shots) { CS_SDK::ExecuteCommand("slot3"); Sleep(1); CS_SDK::ExecuteCommand("slot1"); }//单发狙开枪后快速切枪
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (UI_Misc_AirDuck && !System::Get_Key(VK_CONTROL) && (!UI_Misc_AirDuck_TriggerAtLowSpeed || Local_Speed <= 60))//空中蹲下
				{
					static bool JumpState = false;
					if (!(CS_SDK::Global_LocalPlayer.Flags() & (1 << 0))) { CS_SDK::ExecuteCommand("+duck");  JumpState = true; }
					else if (JumpState) { CS_SDK::ExecuteCommand("-duck"); JumpState = false; }
				}
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (UI_Misc_EdgeJump)//特定点位边缘跳跃
				{
					if (CS_SDK::Global_MapName == "de_mirage")
					{
						if (Local_Pos.z == -134.96875f && Local_Pos.x < -900)//中路窗口
						{
							if (Local_Pos.x >= -1076 && Local_Angle.y <= 90) { CS_SDK::ExecuteCommand("+jump"); Sleep(1); CS_SDK::ExecuteCommand("-jump"); Sleep(1); }
							else if (Local_Pos.x <= -1115 && Local_Angle.y >= 90) { CS_SDK::ExecuteCommand("+jump"); Sleep(1); CS_SDK::ExecuteCommand("-jump"); Sleep(1); }
						}
						else if (Local_Pos.z == -87.96875f && Local_Angle.y <= -120 && Local_Angle.y >= -130 && Local_Pos.x <= 230) { CS_SDK::ExecuteCommand("+jump"); Sleep(1); CS_SDK::ExecuteCommand("-jump"); Sleep(1); }//中路掩体上
					}
				}
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (UI_Misc_UnlockSprintLimit && Local_Speed >= 110 && System::Get_Key(VK_SHIFT))//解锁静步最大移动速度
				{
					CS_SDK::ExecuteCommand("-sprint"); Sleep(UI_Misc_UnlockSprintLimit_Motion); CS_SDK::ExecuteCommand("+sprint");
				}
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (UI_Misc_Sonar && (!UI_Misc_Sonar_Key || System::Get_Key(UI_Misc_Sonar_Key)))//声纳
				{
					static short PlayerCount = 0;//范围内目标计数
					if (System::Sleep_Tick<class CLASS_Misc_Sonar_Reload>(500))
					{
						PlayerCount = 0;//计数清零
						for (const auto& ClassID : CS_SDK::Global_ValidClassID)//人物ID遍历
						{
							const auto Player = CS_SDK::Advanced::Traverse_Player(ClassID);
							if (!CS_SDK::Advanced::Check_Enemy(Player))continue;//多点检测
							const auto Pos_Dis = Variable::Coor_Dis_3D(Local_Pos, Player.Origin());//敌人坐标距离
							if (Pos_Dis <= UI_Misc_Sonar_Range)PlayerCount++;//目标在范围内时
						}
					}
					if (System::Sleep_Tick<class CLASS_Misc_Sonar_PlaySound>(35) && PlayerCount) { System::PlayMemSound(ResourceData::Sound::LogSound); PlayerCount--; }
				}
				//----------------------------------------------------------------------------------------------------------------------------------------
				if (false)//移动按键快速释放
				{
					const auto LastPressKey = System::Get_Key_LastPressed();
					if (LastPressKey == 65)CS_SDK::ExecuteCommand("-right");//松D
					else if (LastPressKey == 68)CS_SDK::ExecuteCommand("-left");//松A
				}
				//----------------------------------------------------------------------------------------------------------------------------------------
			}
			Sleep(1);//降低硬件占用率
		}
		else { if (UI_Misc_AdaptiveVolume)SysVol.SetVolume((float)UI_Misc_AdaptiveVolume_NorVolume / 100.f); Sleep(10); }//降低硬件占用率
	}
}
void Thread_Funtion_Bunnyhop(std::stop_token StopToken) {//辅助连跳
	while (!StopToken.stop_requested()) {
		if (CS_SDK::CS2_HWND && CS_SDK::Global_IsShowWindow && CS_SDK::Global_LocalPlayer.Health() && UI_Misc_BunnyHop && System::Get_Key(VK_SPACE)) {
			if (CS_SDK::Global_LocalPlayer.Flags() & (1 << 0))CS_SDK::ExecuteCommand("+jump"); CS_SDK::ExecuteCommand("-jump");//当本地人物触及到地面跳跃
			System::Sleep_ms(System::Rand_Number(0, 20));//降低硬件占用率
		}
		else Sleep(100);
	}
}
void Thread_Funtion_Aimbot(std::stop_token StopToken) {//瞄准机器人
	while (!StopToken.stop_requested()) {
		if (CS_SDK::CS2_HWND && CS_SDK::Global_IsShowWindow && CS_SDK::Global_LocalPlayer.Health() && UI_Legit_Aimbot && (!UI_Legit_Aimbot_Key || System::Get_Key(UI_Legit_Aimbot_Key))) {
			System::Sleep_ms(5);//降低硬件占用率
			static short Aim_Range{}, Aim_Part{}; static float Aim_Speed{};//瞄准范围,瞄准部位,瞄准速度
			const auto Local_ActiveWeapon_ID = CS_SDK::Global_LocalPlayer.ActiveWeapon(), Local_ActiveWeapon_Type = CS_SDK::Global_LocalPlayer.ActiveWeapon(true);//本地人物手持武器
			const auto Local_Origin = CS_SDK::Global_LocalPlayer.Origin(), Local_ViewOffset = CS_SDK::Global_LocalPlayer.ViewOffset();//本地人物坐标
			const auto Local_Scope = CS_SDK::Global_LocalPlayer.Scoped();//本地人物是否开镜
			if (Local_ActiveWeapon_Type == 1) { Aim_Part = UI_Legit_Armory_AimPart_PISTOL; Aim_Range = UI_Legit_Armory_Range_PISTOL / 3; Aim_Speed = UI_Legit_Armory_Speed_PISTOL / 2; if (UI_Legit_Armory_AimKey_PISTOL && !System::Get_Key(UI_Legit_Armory_AimKey_PISTOL))continue; }//手枪
			else if (Local_ActiveWeapon_Type == 2) { Aim_Part = UI_Legit_Armory_AimPart_RIFLE; Aim_Range = UI_Legit_Armory_Range_RIFLE / 3; Aim_Speed = UI_Legit_Armory_Speed_RIFLE / 2; if (UI_Legit_Armory_AimKey_RIFLE && !System::Get_Key(UI_Legit_Armory_AimKey_RIFLE))continue; }//步枪
			else if (Local_ActiveWeapon_Type == 3) { Aim_Part = UI_Legit_Armory_AimPart_SNIPER; Aim_Range = UI_Legit_Armory_Range_SNIPER / 3; Aim_Speed = UI_Legit_Armory_Speed_SNIPER / 2; if (UI_Legit_Armory_AimKey_SNIPER && !System::Get_Key(UI_Legit_Armory_AimKey_SNIPER))continue; }//狙击枪
			else if (Local_ActiveWeapon_Type == 4) { Aim_Part = UI_Legit_Armory_AimPart_SHOTGUN; Aim_Range = UI_Legit_Armory_Range_SHOTGUN / 3; Aim_Speed = UI_Legit_Armory_Speed_SHOTGUN / 2; if (UI_Legit_Armory_AimKey_SHOTGUN && !System::Get_Key(UI_Legit_Armory_AimKey_SHOTGUN))continue; }//霰弹枪
			else continue;//如果是无效的武器则重新来过 (刀,道具,电击枪等)
			if (!Aim_Range)continue;//范围为0时则重新来过
			const auto Local_AimPunchAngle = CS_SDK::Global_LocalPlayer.AimPunchAngle(); Aim_Range -= Local_AimPunchAngle.x;//附加后坐力范围
			static Variable::Vector3 Recoil_Angle; if (UI_Legit_Aimbot_RecoilControl)Recoil_Angle = CS_SDK::Base::ViewAngles() + Local_AimPunchAngle * 2; else Recoil_Angle = CS_SDK::Base::ViewAngles();//抵消后坐力角度
			const auto CrosshairId = CS_SDK::Advanced::Check_Enemy({ CS_SDK::Global_LocalPlayer.IDEntIndexPawn(),0 });//瞄准的实体Pawn
			struct AimPlayerFOV { CS_SDK::Base::Player Player{}; float MinFov = 1337; Variable::Vector3 AimAngle{}; }; AimPlayerFOV EligiblePlayers{};//记录变量和变量结构体 (寻找与准星距离最近的人物)
			for (const auto& ClassID : CS_SDK::Global_ValidClassID) {//遍历所有实体 找到符合条件的人物Pawn 并且找到2D准星距离最近的实体
				const auto Player = CS_SDK::Advanced::Traverse_Player(ClassID);//遍历的人物Pawn
				if (!CS_SDK::Advanced::Check_Enemy(Player) || (UI_Legit_Aimbot_TriggerOnAim && !CrosshairId) || (UI_Legit_Aimbot_JudgingWall && !Player.Spotted()))continue;
				if (Local_ActiveWeapon_Type == 4 && Variable::Coor_Dis_3D(Player.Origin(), Local_Origin) > UI_Legit_Armory_Distance_SHOTGUN)continue;//霰弹枪最大触发范围
				const auto NeedAngle = Variable::CalculateAngle(Local_Origin + Local_ViewOffset, Player.BonePos(Aim_Part), Recoil_Angle);//最终瞄准角度
				const auto Fov = hypot(NeedAngle.x, NeedAngle.y);//准星与角度的距离
				if (Fov < EligiblePlayers.MinFov) {//范围判断
					EligiblePlayers.Player = Player;//刷新Player
					EligiblePlayers.MinFov = Fov;//刷新最短Fov
					EligiblePlayers.AimAngle = NeedAngle;//刷新最终瞄准的Angle
				}
			}
			if (EligiblePlayers.MinFov <= Aim_Range) {//如果玩家在范围内则触发
				auto MouseMovePos = Variable::Vector3{ -EligiblePlayers.AimAngle.y , EligiblePlayers.AimAngle.x } * Aim_Speed;//计算鼠标移动距离
				if (Local_Scope && Local_ActiveWeapon_Type == 3)MouseMovePos *= 3;//狙击枪开镜时加大鼠标移动距离
				CS_SDK::MoveAngle(MouseMovePos.x, MouseMovePos.y);//最终移动鼠标
				if (UI_Legit_Aimbot_AutoShoot && (!UI_Legit_Aimbot_AutoStop || Local_ActiveWeapon_Type == 4 || CS_SDK::Advanced::Stop_Move()) && ((UI_Legit_Aimbot_UnconditionalShoot && EligiblePlayers.MinFov <= 0.07f) || CS_SDK::Global_LocalPlayer.IDEntIndexPawn() == EligiblePlayers.Player.Pawn())) {//AutoShoot & AutoStop & CrosshairId
					if (UI_Legit_Aimbot_AutoScope && Local_ActiveWeapon_Type == 3 && !Local_Scope) { CS_SDK::ExecuteCommand("+attack2"); Sleep(1); CS_SDK::ExecuteCommand("-attack2"); if (CS_SDK::Global_LocalPlayer.Scoped())Sleep(100); continue; }//手持狙击枪时自动开镜
					if (!UI_Legit_Aimbot_AutoShootHitChance || EligiblePlayers.MinFov <= (101 - UI_Legit_Aimbot_AutoShootHitChance) * 0.01f) {//最大边缘点 (为了更加精准的瞄准到目标部位)
						CS_SDK::ExecuteCommand("+attack");//开枪!!!
						if (Local_ActiveWeapon_ID == 64)Sleep(250); else Sleep(1);//R8左轮无法开枪修复 (无法跟紧目标点)
						CS_SDK::ExecuteCommand("-attack");
						if ((Local_ActiveWeapon_ID == 9 || Local_ActiveWeapon_ID == 40) && Local_Scope) { CS_SDK::ExecuteCommand("slot3"); Sleep(1); CS_SDK::ExecuteCommand("slot1"); }//单发狙击枪射击后切枪解除自动开镜
						if (CS_SDK::Global_LocalPlayer.ShotsFired() != 0)Sleep(UI_Legit_Aimbot_AutoShootInterval);//自动开枪延迟 (缓解后座力)
						if (Local_ActiveWeapon_Type == 1 && UI_Legit_Aimbot_Key == 2)for (short s = 0; s <= 100; ++s) { if (!System::Get_Key(UI_Legit_Aimbot_Key))break; Sleep(1); }//消除手枪处理后坐力
					}
				}
			}
		}
		else Sleep(10);
	}
}
void Thread_Funtion_AdaptiveAimbot(std::stop_token StopToken) {//自适应瞄准机器人
	while (!StopToken.stop_requested()) {
		if (CS_SDK::CS2_HWND && CS_SDK::Global_IsShowWindow && CS_SDK::Global_LocalPlayer.Health() && UI_Legit_AdaptiveAimbot && System::Get_Key(VK_LBUTTON) && !System::Get_Key(VK_RBUTTON) && CS_SDK::Global_LocalPlayer.ActiveWeapon(true) == 2) {//当CS窗口在最前端 && 本地人物活着 && 按键按下 && 步枪
			float Aim_Range = 4;//瞄准初始范围
			const auto PunchAngle = CS_SDK::Global_LocalPlayer.AimPunchAngle(), LocalOrigin = CS_SDK::Global_LocalPlayer.Origin(), LocalViewOffset = CS_SDK::Global_LocalPlayer.ViewOffset(), LocalViewAngle = CS_SDK::Base::ViewAngles(); Aim_Range += abs(PunchAngle.x);//计算开枪之后附加后坐力的范围
			struct AimPlayerFOV { CS_SDK::Base::Player Player{}; float MinFov = 13674; Variable::Vector3 AimAngle{}; }; AimPlayerFOV Target{};//记录变量和变量结构体 (寻找与准星距离最近的人物)
			for (const auto& ClassID : CS_SDK::Global_ValidClassID) {//遍历所有实体 找到符合条件的人物Pawn 并且找到2D准星距离最近的实体
				const auto Player = CS_SDK::Advanced::Traverse_Player(ClassID);//遍历的人物Pawn
				if (!CS_SDK::Advanced::Check_Enemy(Player) || !Player.Spotted())continue;//当没有被发现则重新来过
				for (short AimPart = 1; AimPart <= HEAD_ID; ++AimPart) {//遍历头部和胸部 (选择最近的部位)
					if (UI_Legit_AdaptiveAimbot_ForceHead && AimPart != HEAD_ID)continue;//强制头部
					const auto NeedAngle = Variable::CalculateAngle(LocalOrigin + LocalViewOffset, Player.BonePos(AimPart), LocalViewAngle + PunchAngle * 2.05f);//最终瞄准角度
					const auto Fov = hypot(NeedAngle.x, NeedAngle.y);//圆圈范围计算
					if (Fov < Target.MinFov) {//范围判断
						Target.Player = Player;//刷新Player
						Target.MinFov = Fov;//刷新最短Fov
						Target.AimAngle = NeedAngle;//刷新最终瞄准的Angle
					}
				}
			}
			if (Target.MinFov <= Aim_Range && Variable::Coor_Dis_3D(LocalOrigin, Target.Player.Origin()) > 260) {//如果玩家在范围内且在特定距离下触发
				float Multiple = min(max((Aim_Range - Target.MinFov) * 3.8f, UI_Legit_AdaptiveAimbot_InitialSpeed / 5), 35);//平移坐标倍数 (生物自瞄算法)
				if (Target.Player.MoveSpeed() > 150)Multiple *= 0.7f;//移动中的目标降低平移坐标倍数
				CS_SDK::MoveAngle(-Target.AimAngle.y * Multiple, Target.AimAngle.x * Multiple);
			}
			Sleep(1);//降低硬件占用率
		}
		else Sleep(5);
	}
}
void Thread_Funtion_Triggerbot(std::stop_token StopToken) {//自动扳机
	while (!StopToken.stop_requested()) {
		if (CS_SDK::CS2_HWND && CS_SDK::Global_IsShowWindow && CS_SDK::Global_LocalPlayer.Health() && UI_Legit_Triggerbot && System::Get_Key(UI_Legit_Triggerbot_Key)) {//当CS窗口在最前端 && 本地人物活着 && 按键按下
			System::Sleep_ms(5);//降低硬件占用率
			const auto Local_ActiveWeaponType = CS_SDK::Global_LocalPlayer.ActiveWeapon(true);//本地人物手持武器类型
			if (Local_ActiveWeaponType && (!UI_Legit_Triggerbot_ShootWhenAccurate || CS_SDK::Global_LocalPlayer.MoveSpeed() < 40) && (CS_SDK::Advanced::Check_Enemy(CS_SDK::Global_LocalPlayer.IDEntIndexPawn()) || (UI_Legit_Triggerbot_AnyTarget && CS_SDK::Global_LocalPlayer.IDEntIndex() != -1))) {
				if (UI_Legit_Triggerbot_TriggerDelay)System::Sleep_ms(UI_Legit_Triggerbot_TriggerDelay);//触发延迟
				CS_SDK::ExecuteCommand("+attack");//Shoot!! 开枪!!
				if (Local_ActiveWeaponType == 2)Sleep(UI_Legit_Triggerbot_ShootDuration); else Sleep(1);//单发武器不进行长按处理
				CS_SDK::ExecuteCommand("-attack");
				Sleep(UI_Legit_Triggerbot_ShootInterval);//射击间隔
			}
		}
		else Sleep(50);
	}
}
void Thread_Funtion_Assisteaim(std::stop_token StopToken) {//精确瞄准,磁吸瞄准
	while (!StopToken.stop_requested()) {
		if (CS_SDK::CS2_HWND && CS_SDK::Global_IsShowWindow && CS_SDK::Global_LocalPlayer.Health()) {//当CS窗口在最前端 && 本地人物活着
			Sleep(1);//降低硬件占用率
			const auto Local_ActiveWeaponType = CS_SDK::Global_LocalPlayer.ActiveWeapon(true);//本地人物手持武器类型
			const auto Local_ShotsFired = CS_SDK::Global_LocalPlayer.ShotsFired();//本地人物连发计数
			//-----------------------------------------------------------------
			static auto OldPunch = Variable::Vector3{};
			if (UI_Legit_RecoilControl && Local_ShotsFired >= UI_Legit_RecoilControl_StartBullet) {//自动控制后坐力
				const auto AimPunch = CS_SDK::Global_LocalPlayer.AimPunchAngle() * 2;//原始后坐力角度
				auto NewPunch = Variable::Vector3{ OldPunch.x - AimPunch.x,OldPunch.y - AimPunch.y };//计算后坐力之后的角度
				CS_SDK::MoveAngle(-NewPunch.y * UI_Legit_RecoilControl_Amplitude.x, NewPunch.x * UI_Legit_RecoilControl_Amplitude.y);//修改计算后坐力之后的角度
				OldPunch = AimPunch;
			} else OldPunch = { 0,0,0 };
			//-----------------------------------------------------------------
			if (UI_Legit_MagnetAim && !Local_ShotsFired && Local_ActiveWeaponType && Local_ActiveWeaponType != 3 && !(UI_Legit_Triggerbot && System::Get_Key(UI_Legit_Triggerbot_Key))) {//磁吸瞄准
				const auto Local_Pos = CS_SDK::Global_LocalPlayer.Origin() + CS_SDK::Global_LocalPlayer.ViewOffset(), Local_Angle = CS_SDK::Base::ViewAngles();//本地人物坐标 + 视角偏移, 本地人物视角
				struct AimPlayerFOV { float MinFov = 1337; Variable::Vector3 AimAngle = {}; }; AimPlayerFOV TargetPlayer = {};//记录变量和变量结构体 (寻找与准星距离最近的人物)
				for (const auto& ClassID : CS_SDK::Global_ValidClassID) {//人物ID遍历
					const auto Player = CS_SDK::Advanced::Traverse_Player(ClassID);//遍历的人物Pawn
					if (!CS_SDK::Advanced::Check_Enemy(Player) || !Player.Spotted() || Player.MoveSpeed() > 180)continue;//简单的实体判断
					const auto NeedAngle = Variable::CalculateAngle(Local_Pos, Player.BonePos(HEAD_ID), Local_Angle);
					const auto Fov = hypot(NeedAngle.x, NeedAngle.y);
					if (Fov < TargetPlayer.MinFov) {//范围判断
						TargetPlayer.MinFov = Fov;//刷新最短Fov
						TargetPlayer.AimAngle = NeedAngle;//刷新最终瞄准的Angle
					}
				}
				if (UI_Legit_MagnetAim_OnlyHeadLine)TargetPlayer.AimAngle.y = 0;//只处理Y坐标 (只磁吸爆头线)
				if (TargetPlayer.MinFov <= UI_Legit_MagnetAim_Range / 5 && TargetPlayer.MinFov >= 0.2f)CS_SDK::MoveAngle(-TargetPlayer.AimAngle.y * UI_Legit_MagnetAim_Speed / 2, TargetPlayer.AimAngle.x * UI_Legit_MagnetAim_Speed / 2);
			}
			//-----------------------------------------------------------------
			if (UI_Legit_PreciseAim && !Local_ShotsFired && false) {//精确瞄准
				if (Local_ActiveWeaponType && CS_SDK::Advanced::Check_Enemy({ CS_SDK::Global_LocalPlayer.IDEntIndexPawn(),0 }))CS_SDK::ExecuteCommand("m_yaw " + std::to_string(UI_Legit_PreciseAim_EnableSensitivity));//当手持武器 && 瞄准敌人
				else CS_SDK::ExecuteCommand("m_yaw " + std::to_string(UI_Legit_PreciseAim_DefaultSensitivity));//恢复默认灵敏度
			}
		}
		else Sleep(100);
	}
}
void Thread_Funtion_ExtraSensoryPerception(std::stop_token StopToken) {//透视,视觉
	Window::Window Window_ESP("Rensen - ESP", Window::Get_Resolution()); Window::Direct2D Render_ESP(Window_ESP.WindowHandle);//创建覆盖窗口
	while (!StopToken.stop_requested()) {
		if (Menu_Open || !CS_SDK::CS2_HWND)Sleep(10);//降低硬件占用率
		if (CS_SDK::Global_MapName == "<empty>")Sleep(10);//本地地图名称 (处于大厅时强制睡眠)
		if (System::Sleep_Tick<class CLASS_PlayerESP_ResetWindowState>(1000)) {//提高绘制效率
			Window::TopMost_Window(Window_ESP.WindowHandle, CS_SDK::Global_IsShowWindow);//修改窗口为目标前端窗口
			Window_ESP.BypassCapture(UI_Visual_ByPassOBS);//绕过截图
			Window_ESP.Set_Size(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g); Render_ESP.Resize(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g);//修改窗口大小
			Render_ESP.MaxFPS(UI_Global_OverlayMaxFPS);//锁定最大帧数
		}
		if (CS_SDK::CS2_HWND && (Menu_Open || CS_SDK::Global_IsShowWindow)) {//当CS窗口在最前端 && 菜单在最前端
			Window_ESP.Set_Pos(CS_SDK::Global_WindowResolution.b + UI_Global_RenderOffset.x, CS_SDK::Global_WindowResolution.a + UI_Global_RenderOffset.y);//修复画板错位
			Render_ESP.Draw(false);//开始绘制 并且刷新绘制画板
			short RenderPlayerCount = 0;//绘制计数
			const bool MultiCondition = UI_Visual_ESP_TriggeringEvent[0]//始终触发
				|| (UI_Visual_ESP_TriggeringEvent[1] && System::Get_Key(UI_Visual_ESP_Key))//按键按下触发
				|| (UI_Visual_ESP_TriggeringEvent[2] && System::Get_Key_Toggle<class CLASS_PlayerESP_ToggleKey>(UI_Visual_ESP_Key))//按键切换触发
				|| (UI_Visual_ESP_TriggeringEvent[3] && CS_SDK::Global_LocalPlayer.ActiveWeaponName() == "KNIFE")//拿刀触发
				|| (UI_Visual_ESP_TriggeringEvent[4] && CS_SDK::Global_LocalPlayer.Scoped());//开镜触发
			if (UI_Visual_ESP && MultiCondition) {//ESP 透视
				const auto Local_Matrix = CS_SDK::Base::ViewMatrix(); const auto Local_Angles = CS_SDK::Base::ViewAngles(), Local_Position = CS_SDK::Global_LocalPlayer.Origin(); const auto Local_Health = CS_SDK::Global_LocalPlayer.Health();
				if (UI_Visual_ESP_FootStep) {//脚步绘制
					struct FootStep { Variable::Vector3 Pos{}; float Ani{}; }; static vector<FootStep> FootStepList{};//缓存有效脚步列表
					if (System::Sleep_Tick<class CLASS_PlayerESP_ResetFootStep>(250)) {//定时刷新脚步列表
						for (const auto& ClassID : CS_SDK::Global_ValidClassID) {
							const auto Player = CS_SDK::Advanced::Traverse_Player(ClassID);
							if (!CS_SDK::Advanced::Check_Enemy(Player) || Variable::Coor_Dis_3D(Local_Position, Player.Origin()) > UI_Visual_ESP_FootStep_MaxDistance)continue;//多点检测
							if (Player.MoveSpeed() >= 132)FootStepList.push_back({ Player.Origin(),1 });//记录脚步位置
						}
					}
					if (FootStepList.size()) {//当粒子列表中存在对象
						if (System::Sleep_Tick<class CLASS_PlayerESP_FootStepAnima>(15))for (short l = 0; l < FootStepList.size(); ++l) { FootStepList[l].Ani -= 0.001f * (30 - UI_Visual_ESP_FootStep_TrailExtent);if (FootStepList[l].Ani <= 0)FootStepList.erase(FootStepList.begin() + l); }//定时处理脚步动画和无效脚步
						for (const auto& FoodStep : FootStepList) {//绘制脚步
							const float Accuracy = 60, Range = FoodStep.Ani * 30;//圆圈精度,圆圈范围
							static vector<Variable::Vector2> CirclePoints{}; CirclePoints.clear();//圆圈顶点
							for (short Rot = Accuracy; Rot <= 360; Rot += Accuracy) {
								const auto CirScrPos = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, FoodStep.Pos + Variable::Vector3{ Range / 2 * cosf(Rot * 0.0174532f),Range / 2 * sinf(Rot * 0.0174532f) }, Local_Matrix);
								if (!CirScrPos.Mat_IsVisible())continue;
								CirclePoints.push_back({ CirScrPos.x,CirScrPos.y });
							}
							Render_ESP.Render_HollowPolygon(CirclePoints, UI_Visual_ESP_FootStep_Color.Alpha(UI_Visual_ESP_FootStep_Color.a * FoodStep.Ani), UI_Visual_ESP_FootStep_Thickness);
						}
					}
				}
				for (short i = 0; i < CS_SDK::Global_ValidClassID.size(); ++i) {//人物ID遍历
					const auto Player = CS_SDK::Advanced::Traverse_Player(CS_SDK::Global_ValidClassID[i]);//遍历的人物Pawn
					const auto Player_ActiveWeapon = Player.ActiveWeaponName(); static uintptr_t C4_CachePlayer = 0; if (Player_ActiveWeapon == "C4")C4_CachePlayer = Player.Pawn();//更新全局C4缓存人物ID
					if (!CS_SDK::Advanced::Check_Enemy(Player))continue;//多点检测
					const auto Player_Position = Player.Origin(); const auto Player_Distance = Variable::Coor_Dis_3D(Local_Position, Player_Position);//计算目标人物与本地人物的距离
					if (Player_Distance > 8888)continue;//距离太远则不绘制
					static vector<Variable::Vector3> BoneScrPos{}; BoneScrPos.clear(); short LeftPos = 9999, RightPos = -9999, TopPos = 9999, BottomPos = -9999, WidthPos{}, HeightPos{};//缓存骨骼点屏幕坐标列表 (为了提高效率 避免重复调用WorldToScreen函数)
					for (short BoneID = 0;BoneID <= 23;++BoneID) {//遍历所有骨骼点获取外框信息
						BoneScrPos.push_back(WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, Player.BonePos(BoneID), Local_Matrix));
						if (!BoneScrPos[BoneID].Mat_IsVisible())break; if (BoneID == 22 || BoneID == 19)continue;
						if (BoneScrPos[BoneID].x < LeftPos)LeftPos = BoneScrPos[BoneID].x; if (BoneScrPos[BoneID].x > RightPos)RightPos = BoneScrPos[BoneID].x;
						if (BoneScrPos[BoneID].y < TopPos)TopPos = BoneScrPos[BoneID].y; if (BoneScrPos[BoneID].y > BottomPos)BottomPos = BoneScrPos[BoneID].y;
					}
					WidthPos = RightPos - LeftPos, HeightPos = BottomPos - TopPos;//计算宽高
					static const auto VoidRatio = 0.15f; LeftPos -= WidthPos * VoidRatio; RightPos += WidthPos * VoidRatio; TopPos -= HeightPos * VoidRatio; BottomPos += HeightPos * VoidRatio / 2;//增加空隙
					WidthPos = RightPos - LeftPos, HeightPos = BottomPos - TopPos;//再次计算宽高
					if (RightPos < -100 || BottomPos < -100 || LeftPos > CS_SDK::Global_WindowResolution.r + 100 || TopPos > CS_SDK::Global_WindowResolution.g + 100 || WidthPos > 1000 || HeightPos > 1500) {//检测是否在屏幕内
						if (UI_Visual_ESP_OutFOV && Local_Health) {//指示器
							auto Screen_Pos = Variable::Ang_Pos_2D(CS_SDK::Global_WindowResolution.g / ((120.f - UI_Visual_ESP_OutFOV_Radius) / 10.f), Local_Angles.y - 90.f + atan2((Local_Position.x - Player_Position.x), (Local_Position.y - Player_Position.y)) * (180.f / acos(-1)));
							Screen_Pos = { CS_SDK::Global_WindowResolution.r / 2 - Screen_Pos.x * CS_SDK::Global_WindowResolution.r / CS_SDK::Global_WindowResolution.g,CS_SDK::Global_WindowResolution.g / 2 + Screen_Pos.y };//长方形缩放比例
							int FlashSpeed = 200; if (Player_Distance < 500)FlashSpeed = 50; else if (Player_Distance < 1000)FlashSpeed = 100;//指示器闪烁速度 距离越近越快
							Render_ESP.Render_GradientCircle(Screen_Pos.x, Screen_Pos.y, UI_Visual_ESP_OutFOV_Size, { { 0,0,0,UI_Visual_ESP_OutFOV_Color.a }, UI_Visual_ESP_OutFOV_Color * System::FloatingValue(FlashSpeed), UI_Visual_ESP_OutFOV_Color.Alpha(0) });
							if (UI_Visual_ESP_ActiveWeapon)Render_ESP.Render_MiniString(10000 + Screen_Pos.x, 10000 + Screen_Pos.y, Player_ActiveWeapon, UI_Visual_ESP_OutFOV_Color, { 0,0,0,UI_Visual_ESP_OutFOV_Color.a }, UI_Visual_ESP_OutFOV_Size / 5);//绘制手持武器名字
						}
						continue;//不绘制ESP 重来
					}
					RenderPlayerCount++;//绘制计数增加
					if (UI_Visual_ESP_Line)Render_ESP.Render_GradientLine(CS_SDK::Global_WindowResolution.r / 2, UI_Visual_ESP_Line_Side ? CS_SDK::Global_WindowResolution.g : 0, LeftPos + WidthPos / 2, UI_Visual_ESP_Line_Side ? BottomPos : TopPos, { UI_Visual_ESP_Line_Color.Alpha(0),UI_Visual_ESP_Line_Color }, UI_Visual_ESP_Line_Thickness);//射线
					if (UI_Visual_ESP_Skeleton) {//骨骼
						auto SkeletonThickness = UI_Visual_ESP_Skeleton_Thickness; if (Player_Distance > 2000)SkeletonThickness *= 0.4f; else if (Player_Distance > 1500)SkeletonThickness *= 0.6f; if (SkeletonThickness < 0.8f)SkeletonThickness = 0.8f;//距离过远则降低骨骼线条粗细
						if (UI_Visual_ESP_Skeleton_Sight) {//视线
							const auto Player_LookAt = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, Player.BonePos(HEAD_ID) + Variable::Ang_Pos_3D_Reverse(20, Player.ViewAngles().ToVec2()), Local_Matrix);
							if (BoneScrPos[HEAD_ID].Mat_IsVisible() && Player_LookAt.Mat_IsVisible())Render_ESP.Render_GradientLine(BoneScrPos[HEAD_ID].x, BoneScrPos[HEAD_ID].y, Player_LookAt.x, Player_LookAt.y, { UI_Visual_ESP_Skeleton_Color,UI_Visual_ESP_Skeleton_Color.Alpha(0) }, SkeletonThickness);
						}
						static const vector<Variable::Vector2> Bone_Path = { {7,6},{6,5},{5,4},{4,3},{3,2},{2,1},{1,20},{1,17},{20,21},{21,22},{17,18},{18,19},{5,13},{5,9},{13,14},{14,15},{9,10},{10,11} };
						for (const auto& BoneID : Bone_Path) {
							if (!BoneScrPos[BoneID.x].Mat_IsVisible() || !BoneScrPos[BoneID.y].Mat_IsVisible())continue;
							Render_ESP.Render_Line(BoneScrPos[BoneID.x].x, BoneScrPos[BoneID.x].y, BoneScrPos[BoneID.y].x, BoneScrPos[BoneID.y].y, UI_Visual_ESP_Skeleton_Color, SkeletonThickness);
						}
					}
					if (UI_Visual_ESP_HeadDot)Render_ESP.Render_GradientCircle(BoneScrPos[HEAD_ID].x, BoneScrPos[HEAD_ID].y, (BoneScrPos[HEAD_ID - 3].y - BoneScrPos[HEAD_ID].y) * 0.8f, { UI_Visual_ESP_HeadDot_Color.Alpha(0), UI_Visual_ESP_HeadDot_Color, UI_Visual_ESP_HeadDot_Color.Alpha(0) });//头点
					if (UI_Visual_ESP_Box) {//方框
						Render_ESP.Render_HollowRect(LeftPos, TopPos, WidthPos, HeightPos, { 0,0,0,UI_Visual_ESP_Box_Color.a }, UI_Visual_ESP_Box_Thickness + 2, 3);//背景
						Render_ESP.Render_HollowRect(LeftPos, TopPos, WidthPos, HeightPos, UI_Visual_ESP_Box_Color, UI_Visual_ESP_Box_Thickness, 3);
					}
					if (UI_Visual_ESP_Health) {//血条
						const float PlayerHealth = Player.Health(), PlayerArmor = Player.Armor(), PlayerMaxHealth = Player.MaxHealth();//人物血量,人物护甲,人物血量上限
						const float Health_Ma = PlayerHealth / PlayerMaxHealth, Armor_Ma = PlayerArmor / PlayerMaxHealth;//血条长度计算
						Render_ESP.Render_SolidRect(LeftPos - 2 - UI_Visual_ESP_Health_Thickness, TopPos - 1, UI_Visual_ESP_Health_Thickness, HeightPos + 3, { 0,0,0,UI_Visual_ESP_Health_ColorAlpha }, 3);//背景
						if (UI_Visual_ESP_Health_Armor)Render_ESP.Render_SolidRect(LeftPos - 1 - UI_Visual_ESP_Health_Thickness, BottomPos - HeightPos * Armor_Ma, UI_Visual_ESP_Health_Thickness - 2, BottomPos - (BottomPos - HeightPos * Armor_Ma) + 1, { 88,88,88,UI_Visual_ESP_Health_ColorAlpha }, 3);//护甲条
						if (!UI_Visual_ESP_Health_Style)Render_ESP.Render_GradientRect(LeftPos - 1 - UI_Visual_ESP_Health_Thickness, BottomPos - HeightPos * Health_Ma, UI_Visual_ESP_Health_Thickness - 2, BottomPos - (BottomPos - HeightPos * Health_Ma) + 1, { { (1 - Health_Ma) * 255,255 * Health_Ma,0,UI_Visual_ESP_Health_ColorAlpha }, { 255,0,0,UI_Visual_ESP_Health_ColorAlpha } }, true, 3);//血量条
						else Render_ESP.Render_GradientRect(LeftPos - 1 - UI_Visual_ESP_Health_Thickness, BottomPos - HeightPos * Health_Ma, UI_Visual_ESP_Health_Thickness - 2, BottomPos - (BottomPos - HeightPos * Health_Ma) + 1, { UI_Visual_ESP_Health_Color1.Alpha(UI_Visual_ESP_Health_ColorAlpha), UI_Visual_ESP_Health_Color2.Alpha(UI_Visual_ESP_Health_ColorAlpha) }, true, 3);
						if (UI_Visual_ESP_Health_HealthValue && PlayerHealth > 0 && PlayerHealth < PlayerMaxHealth)Render_ESP.Render_MiniString(10000 + LeftPos - UI_Visual_ESP_Health_Thickness, 10000 + BottomPos - HeightPos * Health_Ma, std::to_string((int)PlayerHealth), { 255,255,255,UI_Visual_ESP_Health_ColorAlpha });//血量值
					}
					if (UI_Visual_ESP_Flags) {//状态
						short FlagLinePx = 0; const auto LinePx = UI_Visual_ESP_Flags_Size + UI_Visual_ESP_Flags_Interval; const auto Player_SteamID = Player.SteamID();//状态字符串行列
						if (UI_Visual_ESP_Flags_List[0])if (!Player_SteamID) { Render_ESP.Render_MiniString(RightPos + 3, TopPos - 3 + FlagLinePx, "BOT", UI_Visual_ESP_Flags_Color, {}, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//机器人
						if (UI_Visual_ESP_Flags_List[1])if (Player_SteamID) { Render_ESP.Render_MiniString(RightPos + 3, TopPos - 3 + FlagLinePx, std::to_string(Player.Ping()) + " MS", { 200,80,80 }, {}, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//延迟
						if (UI_Visual_ESP_Flags_List[2])if (Player.Armor()) { Render_ESP.Render_MiniString(RightPos + 3, TopPos - 3 + FlagLinePx, "HK", UI_Visual_ESP_Flags_Color, {}, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//护甲
						if (UI_Visual_ESP_Flags_List[3])if (C4_CachePlayer == Player.Pawn()) { Render_ESP.Render_MiniString(RightPos + 3, TopPos - 3 + FlagLinePx, "C4", { 255,50,0 }, {}, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//持有炸弹
						if (UI_Visual_ESP_Flags_List[4])if (Player.Scoped() && Player.ActiveWeapon(true) == 3) { Render_ESP.Render_MiniString(RightPos + 3, TopPos - 3 + FlagLinePx, "ZOOM", { 0,150,255 }, {}, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//开镜
						if (UI_Visual_ESP_Flags_List[5])if (Player.Spotted()) { Render_ESP.Render_MiniString(RightPos + 3, TopPos - 3 + FlagLinePx, "HIT", UI_Visual_ESP_Flags_Color, {}, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//被发现
						if (UI_Visual_ESP_Flags_List[6])if (Player.ShotsFired() > 0) { Render_ESP.Render_MiniString(RightPos + 3, TopPos - 3 + FlagLinePx, "SHOT", UI_Visual_ESP_Flags_Color, {}, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//开枪
						if (UI_Visual_ESP_Flags_List[7])if (!(Player.Flags() & (1 << 0))) { Render_ESP.Render_MiniString(RightPos + 3, TopPos - 3 + FlagLinePx, "AIR", UI_Visual_ESP_Flags_Color, {}, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//空中
						if (UI_Visual_ESP_Flags_List[8])if (Player_Distance >= 2500 && Local_Health) { Render_ESP.Render_MiniString(RightPos + 3, TopPos - 3 + FlagLinePx, "INV", { 150,0,255 }, {}, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//距离过远
						if (UI_Visual_ESP_Flags_List[9]) { Render_ESP.Render_MiniString(RightPos + 3, TopPos - 3 + FlagLinePx, std::to_string((int)(Player_Distance / 10)) + " FT", UI_Visual_ESP_Flags_Color, {}, UI_Visual_ESP_Flags_Size); FlagLinePx += LinePx; }//距离
					}
					if (UI_Visual_ESP_ActiveWeapon) {//武器
						if (UI_Visual_ESP_ActiveWeapon_Icon)Render_ESP.Render_Icon(LeftPos + WidthPos / 2, BottomPos + 10, Player.ActiveWeapon(), UI_Visual_ESP_ActiveWeapon_Color, "coslly_icon_font", UI_Visual_ESP_ActiveWeapon_Size);//手持武器图标
						if (UI_Visual_ESP_ActiveWeapon_Text)Render_ESP.Render_MiniString(10000 + LeftPos + WidthPos / 2, BottomPos + (UI_Visual_ESP_ActiveWeapon_Icon ? (UI_Visual_ESP_ActiveWeapon_Size / 2 + 7) : 0), Player_ActiveWeapon, UI_Visual_ESP_ActiveWeapon_Color, {}, UI_Visual_ESP_ActiveWeapon_Size - 5);//手持武器名称
					}
					if (UI_Visual_ESP_Name)Render_ESP.Render_String(10000 + LeftPos + WidthPos / 2, TopPos - 5 - UI_Visual_ESP_Name_Size, (Player.SteamID() ? "" : "BOT ") + Player.Name().substr(0, 20), UI_Visual_ESP_Name_Color, UI_Visual_ESP_Name_Font, UI_Visual_ESP_Name_Size, UI_Visual_ESP_Name_Weight * 100);//名称
				}
				if (UI_Visual_ESP_Drops) {//掉落物
					static vector<short> Class_ID{};//有效实体ID
					auto ReloadClassList = [&]() {//封装成函数方便创建线程
						vector<short> Class_ID_Cache{};//缓存有效实体ID
						for (short i = 0; i < MAX_PLAYER * 15; ++i) {//遍历实体ID
							if (Class_ID_Cache.size() > 40)break;//限制实体数量
							const CS_SDK::Base::Player Entity = CS_SDK::Base::Convert(i);
							if (!Entity.Pawn())continue;//过滤无效实体
							const auto Entity_Pos = Entity.Origin();//实体坐标
							if (!Entity_Pos.x || !Entity_Pos.y || Variable::Coor_Dis_3D(Local_Position, Entity_Pos) > 2500)continue;//过滤掉无效坐标,实体距离检测
							const auto EntityName = Entity.EntityName();//实体名称
							if (!(Variable::String_Find(EntityName, "_projectile") || Variable::String_Find(EntityName, "weapon_")))continue;//检测实体名称是否有效
							Class_ID_Cache.push_back(i);//列入有效实体列表
						}
						Class_ID = Class_ID_Cache;
						};
					if (System::Sleep_Tick<class CLASS_PlayerESP_ReloadDrops>(500))std::thread(ReloadClassList).detach();//创建线程专门运算实体列表
					if (!Class_ID.empty()) {//存在绘制目标时绘制
						for (short i = 0; i < Class_ID.size(); ++i) {//只遍历有效实体
							const CS_SDK::Base::Player Entity = CS_SDK::Base::Convert(Class_ID[i]);
							const auto Entity_Pos = Entity.Origin(), Entity_ScrPos = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, Entity_Pos, Local_Matrix);
							if (!Entity_Pos.x || !Entity_Pos.y || !Entity_ScrPos.Mat_IsVisible())continue;//过滤掉无效坐标
							auto Entity_Name = Entity.EntityName();//实体名称
							if (UI_Visual_ESP_Drops_List[0] && Variable::String_Find(Entity_Name, "weapon_")) {//掉落的武器
								if (UI_Visual_ESP_Drops_Icon)Render_ESP.Render_Icon(Entity_ScrPos.x, Entity_ScrPos.y, Variable::String_int(Entity.ActiveWeaponName(true, Entity.Pawn(), true)), UI_Visual_ESP_Drops_Color, "coslly_icon_font", UI_Visual_ESP_Drops_Size);//图标
								if (UI_Visual_ESP_Drops_Text)Render_ESP.Render_MiniString(10000 + Entity_ScrPos.x, Entity_ScrPos.y - 10 + (UI_Visual_ESP_Drops_Icon ? (UI_Visual_ESP_Drops_Size / 2 + 7) : 0), Entity.ActiveWeaponName(true, Entity.Pawn()), UI_Visual_ESP_Drops_Color, {}, UI_Visual_ESP_Drops_Size - 8);//文字
							}
							if (UI_Visual_ESP_Drops_List[1] && Variable::String_Find(Entity_Name, "_projectile")) {//飞行的道具
								Entity_Name.erase(Entity_Name.length() - 11);//删除_projectile
								Entity_Name = Variable::String_Upper(Entity_Name);//转换大写
								if (Entity_Name == "SMOKEGRENADE") {//烟雾弹范围绘制
									const float SmokeRange = 200, RangeAnima = System::Tick() / 800;//烟雾弹绘制范围 (坐标范围),烟雾弹绘制范围动画
									const auto Pos_1 = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, { Entity_Pos.x - floor(sin(RangeAnima) * SmokeRange),Entity_Pos.y - floor(cos(RangeAnima) * SmokeRange), Entity_Pos.z }, Local_Matrix);
									const auto Pos_2 = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, { Entity_Pos.x + floor(sin(RangeAnima) * SmokeRange),Entity_Pos.y + floor(cos(RangeAnima) * SmokeRange), Entity_Pos.z }, Local_Matrix);
									const auto Pos_3 = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, { Entity_Pos.x + floor(cos(RangeAnima) * SmokeRange),Entity_Pos.y - floor(sin(RangeAnima) * SmokeRange), Entity_Pos.z }, Local_Matrix);
									const auto Pos_4 = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, { Entity_Pos.x - floor(cos(RangeAnima) * SmokeRange),Entity_Pos.y + floor(sin(RangeAnima) * SmokeRange), Entity_Pos.z }, Local_Matrix);
									if (Pos_1.Mat_IsVisible() && Pos_2.Mat_IsVisible())Render_ESP.Render_GradientLine(Pos_1.x, Pos_1.y, Pos_2.x, Pos_2.y, { UI_Visual_ESP_Drops_Color,UI_Visual_ESP_Drops_Color.Alpha(0),UI_Visual_ESP_Drops_Color }, 2);//旋转的线条范围绘制
									if (Pos_3.Mat_IsVisible() && Pos_4.Mat_IsVisible())Render_ESP.Render_GradientLine(Pos_3.x, Pos_3.y, Pos_4.x, Pos_4.y, { UI_Visual_ESP_Drops_Color,UI_Visual_ESP_Drops_Color.Alpha(0),UI_Visual_ESP_Drops_Color }, 2);
								}
								short Entity_ID{};//道具图标ID,道具信息绘制偏移
								if (Entity_Name == "SMOKEGRENADE") { Entity_Name = "SMOKE"; Entity_ID = 45; }
								else if (Entity_Name == "FLASHBANG") { Entity_Name = "FLASH"; Entity_ID = 43; }
								else if (Entity_Name == "HEGRENADE") { Entity_Name = "GRENADE"; Entity_ID = 44; }
								else if (Entity_Name == "DECOY")Entity_ID = 47; else if (Entity_Name == "MOLOTOV")Entity_ID = 46;
								Render_ESP.Render_GradientCircle(Entity_ScrPos.x, Entity_ScrPos.y, UI_Visual_ESP_Drops_Size + 15, { { 0,0,0,UI_Visual_ESP_Drops_Color.a }, UI_Visual_ESP_Drops_Color * System::FloatingValue(150) });//背景圆圈
								if (UI_Visual_ESP_Drops_Icon)Render_ESP.Render_Icon(Entity_ScrPos.x + 1, Entity_ScrPos.y, Entity_ID, UI_Visual_ESP_Drops_Color, "coslly_icon_font", UI_Visual_ESP_Drops_Size + 10);//道具图标绘制
								if (UI_Visual_ESP_Drops_Text)Render_ESP.Render_MiniString(10000 + Entity_ScrPos.x, Entity_ScrPos.y + (UI_Visual_ESP_Drops_Icon ? (UI_Visual_ESP_Drops_Size / 2) : 0), Entity_Name, UI_Visual_ESP_Drops_Color, {}, UI_Visual_ESP_Drops_Size - 10);//道具文字绘制
							}
						}
					}
					if (UI_Visual_ESP_Drops_List[2]) {//安装的炸弹
						const auto Local_Bomb = CS_SDK::Base::BombInfo();//炸弹信息
						if (Local_Bomb.Address) {//炸弹已被安放时绘制
							const auto Bomb_Scr = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, Local_Bomb.Origin, Local_Matrix);//炸弹屏幕坐标
							if (Bomb_Scr.Mat_IsVisible()) {//当炸弹在屏幕内时绘制炸弹图标和计时
								if (UI_Visual_ESP_Drops_Icon)Render_ESP.Render_Icon(Bomb_Scr.x, Bomb_Scr.y, 49, (UI_Visual_ESP_Drops_Color * System::FloatingValue(100)).Min_Bri(150), "coslly_icon_font", UI_Visual_ESP_Drops_Size + 4);//图标
								if (UI_Visual_ESP_Drops_Text)Render_ESP.Render_MiniString(10000 + Bomb_Scr.x, Bomb_Scr.y - 10 + (UI_Visual_ESP_Drops_Icon ? (UI_Visual_ESP_Drops_Size / 2 + 7) : 0), (Local_Bomb.Site ? "B : " : "A : ") + Variable::Float_Precision(Local_Bomb.OverTimer, 1) + "s", UI_Visual_ESP_Drops_Color, {}, UI_Visual_ESP_Drops_Size - 8);//计时
							}
						}
					}
				}
			}
			if (CS_SDK::Global_LocalPlayer.Health() && CS_SDK::Global_MapName != "<empty>") {//当本地人物活着时执行的功能
				const auto Local_Matrix = CS_SDK::Base::ViewMatrix();//本地人物视角矩阵
				const auto Local_Pos = CS_SDK::Global_LocalPlayer.Origin();//本地人物坐标
				const auto Local_ViewAngle = CS_SDK::Base::ViewAngles();//本地人物视角坐标
				const auto Local_ActiveWeaponID = CS_SDK::Global_LocalPlayer.ActiveWeapon();//手持武器ID
				const auto Local_ActiveWeaponType = CS_SDK::Global_LocalPlayer.ActiveWeapon(true);//本地人物手持武器类型
				if (UI_Misc_WalkingBot && UI_Misc_WalkingBot_ShowPath) {//行走机器人路径
					const auto MovingPath = CS_SDK::Advanced::MapMovingPath(CS_SDK::Global_MapName);//地图行走路径
					for (short p = 0; p < MovingPath.size() - 1; ++p) {//遍历记录点绘制路径
						const auto PathPos_1 = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, MovingPath[p], Local_Matrix); if (!PathPos_1.Mat_IsVisible())continue;
						const auto PathPos_2 = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, MovingPath[p + 1], Local_Matrix); if (!PathPos_2.Mat_IsVisible())continue;
						Render_ESP.Render_Line(PathPos_1.x, PathPos_1.y, PathPos_2.x, PathPos_2.y, UI_Misc_WalkingBot_PathColor, 2);//路径绘制
					}
				}
				if (UI_Visual_SmokeHelper && Local_ActiveWeaponID == 45) {//烟雾弹投掷点位助手
					for (const auto& Path : CS_SDK::Advanced::SmokeHelperPath(CS_SDK::Global_MapName)) {//地图道具投掷点位
						if (Variable::Coor_Dis_3D(Local_Pos, Path.start) > 2000)continue;//距离过远时不绘制
						if (Variable::Coor_Dis_3D(Local_Pos, Path.start - Variable::Vector3{ 0, 0, 60 }) <= 10) {//点位触发判断
							const auto AimatPoint = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, Path.start + Variable::Ang_Pos_3D_Reverse(88888, Path.angle.ToVec2()), Local_Matrix);//瞄准点屏幕坐标
							if (AimatPoint.Mat_IsVisible()) {//当瞄准点可见时绘制
								const auto FloatingValue = System::FloatingValue_vec<class CLASS_SmokeHelper_FloatColor>(5, 150);
								static vector<Variable::Vector4> LineColor{}; LineColor.clear(); LineColor.resize(FloatingValue.size());
								for (size_t i = 0;i < FloatingValue.size();++i)LineColor[i] = UI_Visual_SmokeHelper_Color.Alpha(FloatingValue[i] * 255.f);
								Render_ESP.Render_GradientLine(CS_SDK::Global_WindowResolution.r / 2, CS_SDK::Global_WindowResolution.g / 2, AimatPoint.x, AimatPoint.y, LineColor, 3);//准星接线
								Render_ESP.Render_GradientCircle(AimatPoint.x, AimatPoint.y, 12, { UI_Visual_SmokeHelper_Color.Alpha(0),UI_Visual_SmokeHelper_Color });//起点圆圈
								Render_ESP.Render_String(10000 + AimatPoint.x, 10000 + AimatPoint.y + 12, Path.name, UI_Visual_SmokeHelper_Color.Min_Bri(150), "Verdana", 10, 600);//点位名称
							}
							if (System::Get_Key(VK_LBUTTON)) {//准备投掷
								const auto AngleDis = Variable::Coor_Dis_2D(Path.angle.ToVec2(), Local_ViewAngle.ToVec2());//准星距离目标点的距离
								if (AngleDis < 4)CS_SDK::MoveAngle((-Path.angle.y + Local_ViewAngle.y) * UI_Visual_SmokeHelper_Speed / 2, (Path.angle.x - Local_ViewAngle.x) * UI_Visual_SmokeHelper_Speed / 2);//辅助瞄准
								if (AngleDis < 0.1f && CS_SDK::Global_LocalPlayer.MoveSpeed() < 15) {//精准时
									if (Path.jump) { CS_SDK::ExecuteCommand("+jump"); Sleep(1); CS_SDK::ExecuteCommand("-jump"); }//跳投
									CS_SDK::ExecuteCommand("-attack");//投掷
								}
							}
						}
						else {//起点绘制
							const auto HelperOrigin = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, Path.start - Variable::Vector3{ 0, 0, 60 }, Local_Matrix);//起点屏幕坐标
							if (HelperOrigin.Mat_IsVisible()) {//当起点可见时绘制
								Render_ESP.Render_GradientCircle(HelperOrigin.x, HelperOrigin.y, 12, { UI_Visual_SmokeHelper_Color.Alpha(0),UI_Visual_SmokeHelper_Color });//起点圆圈
								Render_ESP.Render_String(10000 + HelperOrigin.x, 10000 + HelperOrigin.y + 12, Path.name, UI_Visual_SmokeHelper_Color.Min_Bri(150), "Verdana", 10, 600);//点位名称
							}
						}
					}
				}
				if (UI_Visual_HitMark) {//命中标记
					struct HitSide { Variable::Vector3 Pos{}; float Anima = 1; bool IsKill{}; int Damage{}, KillNum{}; }; static vector<HitSide> HitSideList{}; static Variable::Vector4 Mark_Color{};//记录变量和变量结构体 (记录击打坐标)
					if (System::Sleep_Tick<class CLASS_PlayerESP_HitMarkAnima>(15)) { Mark_Color.a -= 7; Mark_Color.Limit(); for (short HS = 0; HS < HitSideList.size(); ++HS) { HitSideList[HS].Anima -= 0.008f; if (HitSideList[HS].Anima < 0)HitSideList.erase(HitSideList.begin() + HS); } }//颜色衰减,动画
					static short OldDamage{}, OldKill{}; const auto Damage = CS_SDK::Global_LocalPlayer.RoundDamage(), Kill = CS_SDK::Global_LocalPlayer.RoundKill();//伤害,击杀
					const CS_SDK::Base::Player IDEntIndex = { CS_SDK::Global_LocalPlayer.IDEntIndexPawn(),0 }; static Variable::Vector3 IDEnt_Pos{}; if (IDEntIndex.Pawn())IDEnt_Pos = IDEntIndex.BonePos(HEAD_ID);//特效目标坐标
					if (Damage != OldDamage || Kill != OldKill) {//当伤害或是击杀变化时刷新数据
						if (Kill > OldKill && CS_SDK::Global_LocalPlayer.ShotsFired())HitSideList.push_back({ IDEnt_Pos,1,true,0,Kill });//Kill
						if (Damage > OldDamage)HitSideList.push_back({ IDEnt_Pos,1,false,Damage - OldDamage,0 });//Hit
						OldDamage = Damage; OldKill = Kill; Mark_Color = UI_Visual_HitMark_Color.Alpha(255);
					}
					if ((UI_Visual_HitMark_KillEffect || UI_Visual_HitMark_Damage) && HitSideList.size()) {
						for (short HS_ = 0; HS_ < HitSideList.size(); ++HS_) {
							if (UI_Visual_HitMark_KillEffect && HitSideList[HS_].IsKill) {//闪电击杀效果
								const auto Target_Pos = HitSideList[HS_].Pos;//特效目标坐标
								const short Range = UI_Visual_HitMark_KillEffect_Range;//爆炸半径 范围
								for (short i = 0; i <= UI_Visual_HitMark_KillEffect_Quantity; ++i) {//绘制粒子线条
									srand(i * HitSideList[HS_].KillNum);//随机种子
									const auto Effect_Pos_1 = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, Target_Pos, Local_Matrix); if (!Effect_Pos_1.Mat_IsVisible())continue;
									const auto Effect_Pos_2 = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, { Target_Pos.x + rand() % Range - Range / 2,Target_Pos.y + rand() % Range - Range / 2,Target_Pos.z + rand() % Range - Range / 2 }, Local_Matrix); if (!Effect_Pos_2.Mat_IsVisible())continue;
									Render_ESP.Render_GradientLine(Effect_Pos_1.x, Effect_Pos_1.y, Effect_Pos_2.x, Effect_Pos_2.y, { Mark_Color.Alpha(0), Mark_Color.Alpha(HitSideList[HS_].Anima * 255) });
								}
							}
							if (UI_Visual_HitMark_Damage && HitSideList[HS_].Damage) {//击中伤害
								const auto Effect_Pos = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, HitSideList[HS_].Pos + Variable::Vector3{ 0, 0, (1 - HitSideList[HS_].Anima) * 50 }, Local_Matrix);
								if (Effect_Pos.Mat_IsVisible())Render_ESP.Render_String(10000 + Effect_Pos.x, 10000 + Effect_Pos.y, std::to_string(HitSideList[HS_].Damage), Mark_Color.Alpha(HitSideList[HS_].Anima * 255), "Verdana", 12);
							}
						}
					}
					if (Mark_Color.a != 0) {//2D准星
						const short Range_ = UI_Visual_HitMark_Range, Length_ = UI_Visual_HitMark_Length;//绘制设置(距离,长度)
						Render_ESP.Render_Line(CS_SDK::Global_WindowResolution.r / 2 - Range_, CS_SDK::Global_WindowResolution.g / 2 - Range_, CS_SDK::Global_WindowResolution.r / 2 - Range_ - Length_, CS_SDK::Global_WindowResolution.g / 2 - Range_ - Length_, Mark_Color, UI_Visual_HitMark_Thickness);
						Render_ESP.Render_Line(CS_SDK::Global_WindowResolution.r / 2 + Range_, CS_SDK::Global_WindowResolution.g / 2 + Range_, CS_SDK::Global_WindowResolution.r / 2 + Range_ + Length_, CS_SDK::Global_WindowResolution.g / 2 + Range_ + Length_, Mark_Color, UI_Visual_HitMark_Thickness);
						Render_ESP.Render_Line(CS_SDK::Global_WindowResolution.r / 2 + Range_, CS_SDK::Global_WindowResolution.g / 2 - Range_, CS_SDK::Global_WindowResolution.r / 2 + Range_ + Length_, CS_SDK::Global_WindowResolution.g / 2 - Range_ - Length_, Mark_Color, UI_Visual_HitMark_Thickness);
						Render_ESP.Render_Line(CS_SDK::Global_WindowResolution.r / 2 - Range_, CS_SDK::Global_WindowResolution.g / 2 + Range_, CS_SDK::Global_WindowResolution.r / 2 - Range_ - Length_, CS_SDK::Global_WindowResolution.g / 2 + Range_ + Length_, Mark_Color, UI_Visual_HitMark_Thickness);
					}
				}
				if (UI_Misc_AutoPeek) {//自动Peek
					constexpr short Range = 20;//范围变量
					const auto LocalPlayer_Pos = CS_SDK::Global_LocalPlayer.Origin(); static bool IS_SAVED_POS = false; static auto Peek_Pos = LocalPlayer_Pos;//缓存要移动的坐标
					static bool DO_MOVE = false;//判断是否要移动到目标坐标
					if (System::Get_Key(UI_Misc_AutoPeek_Key)) {
						if (!IS_SAVED_POS) { Peek_Pos = LocalPlayer_Pos; IS_SAVED_POS = true; }//刷新缓存坐标
						if (Variable::Coor_Dis_3D(LocalPlayer_Pos, Peek_Pos) >= 250) { Peek_Pos = LocalPlayer_Pos + (Peek_Pos - LocalPlayer_Pos).Normalize() * 250; }//保持一定距离跟随本地人物坐标
						if (CS_SDK::Global_LocalPlayer.ShotsFired())DO_MOVE = true;//开枪后移动
						if (DO_MOVE && System::Sleep_Tick<class CLASS_Misc_AutoPeekStop>(50) && CS_SDK::Advanced::Move_to_Pos(Peek_Pos, Range + 5))DO_MOVE = false;//判断结束移动
						const auto DrawPos = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, Peek_Pos, Local_Matrix);//中心点屏幕坐标
						if (DrawPos.Mat_IsVisible()) {//当中心点可见时绘制范围
							static const int Accuracy = 15;//圆圈精度
							vector<Variable::Vector2> CirclePoints{};//圆圈顶点
							for (short Rot = Accuracy; Rot <= 360; Rot += Accuracy) {
								const auto CirScrPos = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, Variable::Vector3{ Peek_Pos.x + Range / 2 * cosf(Rot * 0.0175f),Peek_Pos.y + Range / 2 * sinf(Rot * 0.0175f),Peek_Pos.z }, Local_Matrix);
								if (CirScrPos.Mat_IsVisible())CirclePoints.push_back({ (int)CirScrPos.x,(int)CirScrPos.y });
							}
							Render_ESP.Render_SolidPolygon(CirclePoints, UI_Misc_AutoPeek_Color.Alpha(UI_Misc_AutoPeek_Color.a / (DO_MOVE ? 2 : 4)));
							Render_ESP.Render_HollowPolygon(CirclePoints, UI_Misc_AutoPeek_Color, 2);
						}
					}
					else { IS_SAVED_POS = false; if (DO_MOVE) { CS_SDK::ExecuteCommand("-forward"); CS_SDK::ExecuteCommand("-right"); CS_SDK::ExecuteCommand("-back"); CS_SDK::ExecuteCommand("-left"); DO_MOVE = false; } }//防止串按键
				}
				if (UI_Visual_BulletTracer) {//子弹轨迹
					struct BulletLine { Variable::Vector3 Start = {}, End = {}; float Anima = 1; }; static vector<BulletLine> BulletLineList{};//记录变量和变量结构体 (记录子弹轨迹坐标)
					if (System::Sleep_Tick<class CLASS_PlayerESP_BulletTracerAnima>(15))for (short BL = 0; BL < BulletLineList.size(); ++BL) { BulletLineList[BL].Anima -= 0.012f; if (BulletLineList[BL].Anima <= 0)BulletLineList.erase(BulletLineList.begin() + BL); }//颜色衰减,动画
					static auto OldShotsFired = CS_SDK::Global_LocalPlayer.ShotsFired(); const auto NewShotsFired = CS_SDK::Global_LocalPlayer.ShotsFired();
					if (!NewShotsFired)OldShotsFired = 0;//重置开枪记录
					if (NewShotsFired > OldShotsFired) {//当开枪时记录子弹轨迹
						const auto HeadPos = CS_SDK::Global_LocalPlayer.BonePos(HEAD_ID);//人物头部坐标
						const auto ViewAngle = CS_SDK::Base::ViewAngles() + CS_SDK::Global_LocalPlayer.AimPunchAngle() * 2;//视角坐标加上后坐力反馈
						const auto BulletStart = HeadPos + Variable::Ang_Pos_3D_Reverse(200, ViewAngle.ToVec2()), BulletEnd = HeadPos + Variable::Ang_Pos_3D_Reverse(5000, ViewAngle.ToVec2());//子弹坐标
						BulletLineList.push_back({ BulletStart,BulletEnd,1 });//记录子弹轨迹
						OldShotsFired = NewShotsFired;
					}
					for (short bl = 0; bl < BulletLineList.size(); ++bl) {//绘制子弹轨迹
						const auto StartPos = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, BulletLineList[bl].Start, Local_Matrix); if (!StartPos.Mat_IsVisible())continue;
						const auto EndPos = WorldToScreen(CS_SDK::Global_WindowResolution.r, CS_SDK::Global_WindowResolution.g, BulletLineList[bl].End, Local_Matrix); if (!EndPos.Mat_IsVisible())continue;
						Render_ESP.Render_GradientLine(StartPos.x, StartPos.y, EndPos.x, EndPos.y, { UI_Visual_BulletTracer_Color.Alpha(0), UI_Visual_BulletTracer_Color.Alpha(BulletLineList[bl].Anima * UI_Visual_BulletTracer_Color.a) }, UI_Visual_BulletTracer_Thickness);
					}
				}
				if (UI_Legit_Aimbot && UI_Legit_Aimbot_ShowAimbotRange) {//瞄准机器人范围绘制
					auto Circle_Range = 0;
					if (Local_ActiveWeaponType == 1)Circle_Range = UI_Legit_Armory_Range_PISTOL * 8;
					else if (Local_ActiveWeaponType == 2)Circle_Range = UI_Legit_Armory_Range_RIFLE * 8;
					else if (Local_ActiveWeaponType == 3) { if (CS_SDK::Global_LocalPlayer.Scoped())Circle_Range = UI_Legit_Armory_Range_SNIPER * 20; else Circle_Range = UI_Legit_Armory_Range_SNIPER * 8; }
					else if (Local_ActiveWeaponType == 4)Circle_Range = UI_Legit_Armory_Range_SHOTGUN * 8;
					if (Circle_Range)Circle_Range += abs(CS_SDK::Global_LocalPlayer.AimPunchAngle().x * 25);//后坐力反馈
					const auto Circle_Size = Variable::Animation<class Render_Aimbot_Range_Animation>(Circle_Range, 5);//范围圆圈大小
					Render_ESP.Render_HollowCircle(CS_SDK::Global_WindowResolution.r / 2, CS_SDK::Global_WindowResolution.g / 2, Circle_Size, UI_Legit_Aimbot_ShowAimbotRange_Color);
				}
				if (UI_Visual_SniperCrosshair && Local_ActiveWeaponType == 3) {//狙击枪准星
					const auto CenterPos = Variable::Vector2{ CS_SDK::Global_WindowResolution.r / 2, CS_SDK::Global_WindowResolution.g / 2 };//屏幕中间坐标
					if (CS_SDK::Global_LocalPlayer.Scoped()) {//狙击枪开镜时的准星
						auto LineAlpha = CS_SDK::Global_LocalPlayer.MoveSpeed() + 150; if (LineAlpha > 255)LineAlpha = 255; else if (LineAlpha < 0)LineAlpha = 0;
						Render_ESP.Render_GradientLine(-1, CenterPos.y, CenterPos.x, CenterPos.y, { { 0,0,0,0 }, UI_Visual_SniperCrosshair_Color.Alpha(LineAlpha) });
						Render_ESP.Render_GradientLine(CenterPos.x, CenterPos.y, CenterPos.x * 2, CenterPos.y, { UI_Visual_SniperCrosshair_Color.Alpha(LineAlpha), { 0,0,0,0 } });
						Render_ESP.Render_GradientLine(CenterPos.x, 0, CenterPos.x, CenterPos.y, { { 0,0,0,0 }, UI_Visual_SniperCrosshair_Color.Alpha(LineAlpha) });
						Render_ESP.Render_GradientLine(CenterPos.x, CenterPos.y, CenterPos.x, CenterPos.y * 2, { UI_Visual_SniperCrosshair_Color.Alpha(LineAlpha), { 0,0,0,0 } });
					}
					else Render_ESP.Render_GradientCircle(CenterPos.x, CenterPos.y, UI_Visual_SniperCrosshair_Size, { UI_Visual_SniperCrosshair_Color, UI_Visual_SniperCrosshair_Color.Alpha(0) });//狙击枪不开镜时的准星
				}
				if (UI_Visual_GrenadeCrosshair && !Menu_Open && (System::Get_Key(1) || System::Get_Key(2)) && (Local_ActiveWeaponID == 43 || Local_ActiveWeaponID == 44 || Local_ActiveWeaponID == 45 || Local_ActiveWeaponID == 46 || Local_ActiveWeaponID == 47 || Local_ActiveWeaponID == 48)) {//投掷具准星 (按键和手持武器判断)
					Render_ESP.Render_Line(0, CS_SDK::Global_WindowResolution.g / 2, 9998, CS_SDK::Global_WindowResolution.g / 2, UI_Visual_GrenadeCrosshair_Color, UI_Visual_GrenadeCrosshair_Thickness);//横线
					Render_ESP.Render_Line(CS_SDK::Global_WindowResolution.r / 2, 0, CS_SDK::Global_WindowResolution.r / 2, 9998, UI_Visual_GrenadeCrosshair_Color, UI_Visual_GrenadeCrosshair_Thickness);//竖线
				}
				if (UI_Visual_Crosshair) {//准星
					const auto ScrCenterPos = Variable::Vector2{ CS_SDK::Global_WindowResolution.r / 2, CS_SDK::Global_WindowResolution.g / 2 };//屏幕中间坐标
					Render_ESP.Render_Line(ScrCenterPos.x - UI_Visual_Crosshair_Size, ScrCenterPos.y, ScrCenterPos.x + UI_Visual_Crosshair_Size, ScrCenterPos.y, UI_Visual_Crosshair_Color, UI_Visual_Crosshair_Thickness);//横线
					Render_ESP.Render_Line(ScrCenterPos.x, ScrCenterPos.y - UI_Visual_Crosshair_Size, ScrCenterPos.x, ScrCenterPos.y + UI_Visual_Crosshair_Size, UI_Visual_Crosshair_Color, UI_Visual_Crosshair_Thickness);//竖线
				}
				if (UI_Visual_Radar) {//雷达
					const auto LocalPlayerPos = CS_SDK::Global_LocalPlayer.Origin(); const auto ViewAngle = CS_SDK::Base::ViewAngles();
					const auto RadarRange_Ani = Variable::Animation<class Class_RadarRange_Ani>(UI_Visual_Radar_Range, 3);//范围动画
					const auto RadarPos_Anima = UI_Visual_Radar_Pos.Animation<class Class_RadarPos_Ani>(3);//位置动画
					for (short i = 1;i <= 5;++i)Render_ESP.Render_HollowCircle(RadarPos_Anima.x, RadarPos_Anima.y, UI_Visual_Radar_Size + i * 3, UI_Visual_Radar_Color.Alpha(255 / (i * 3)));//边框发光
					Render_ESP.Render_GradientCircle(RadarPos_Anima.x, RadarPos_Anima.y, UI_Visual_Radar_Size, { { 0,0,0,UI_Visual_Radar_Color.a / 2 }, { 0,0,0,UI_Visual_Radar_Color.a } });//雷达背景
					Render_ESP.Render_HollowCircle(RadarPos_Anima.x, RadarPos_Anima.y, UI_Visual_Radar_Size, UI_Visual_Radar_Color.Alpha(255), 2);//边框
					const auto ViewPos1 = RadarPos_Anima + Variable::Ang_Pos_2D(UI_Visual_Radar_Size / 2, UI_Visual_Radar_FollowAngle ? 135 : (ViewAngle.y + 45));//视角三角形的两个点坐标
					const auto ViewPos2 = RadarPos_Anima + Variable::Ang_Pos_2D(UI_Visual_Radar_Size / 2, UI_Visual_Radar_FollowAngle ? 225 : (ViewAngle.y + 135));
					Render_ESP.Render_GradientLine(RadarPos_Anima.x, RadarPos_Anima.y, ViewPos1.x, ViewPos1.y, { UI_Visual_Radar_Color.Alpha(255), UI_Visual_Radar_Color.Alpha(0) });//视野
					Render_ESP.Render_GradientLine(RadarPos_Anima.x, RadarPos_Anima.y, ViewPos2.x, ViewPos2.y, { UI_Visual_Radar_Color.Alpha(255), UI_Visual_Radar_Color.Alpha(0) });
					Render_ESP.Render_SolidCircle(RadarPos_Anima.x, RadarPos_Anima.y, UI_Visual_Radar_Size / 30, UI_Visual_Radar_Color.Alpha(255));//自身圆圈
					for (short i = 0; i < CS_SDK::Global_ValidClassID.size(); ++i) {
						const auto Player = CS_SDK::Advanced::Traverse_Player(CS_SDK::Global_ValidClassID[i]);
						if (!CS_SDK::Advanced::Check_Enemy(Player))continue;//多点检测
						const auto EntityPos = Player.Origin(); static Variable::Vector3 TargetScrPos{};
						if (UI_Visual_Radar_FollowAngle) {//当雷达跟随视角时坐标转换为角度,否则直接转换为坐标
							const auto PosAngle = Variable::Ang_Pos_2D(Variable::Coor_Dis_2D(LocalPlayerPos.ToVec2(), EntityPos.ToVec2()), ViewAngle.y - 90 + atan2((LocalPlayerPos.x - EntityPos.x), (LocalPlayerPos.y - EntityPos.y)) * (180.f / acos(-1)));
							TargetScrPos = { RadarPos_Anima.x - PosAngle.x / RadarRange_Ani,RadarPos_Anima.y + PosAngle.y / RadarRange_Ani };
						}
						else TargetScrPos = { RadarPos_Anima.x - (LocalPlayerPos.x - EntityPos.x) / RadarRange_Ani,RadarPos_Anima.y + (LocalPlayerPos.y - EntityPos.y) / RadarRange_Ani };
						if (Variable::Coor_Dis_2D(RadarPos_Anima, TargetScrPos.ToVec2()) > UI_Visual_Radar_Size / 2)continue;//当敌人坐标距离雷达中心点超过雷达半径时不绘制
						if (Player.Spotted())Render_ESP.Render_SolidCircle(TargetScrPos.x, TargetScrPos.y, UI_Visual_Radar_Size / 30, UI_Visual_Radar_Color.Alpha(255));//敌人圆圈
						else Render_ESP.Render_HollowCircle(TargetScrPos.x, TargetScrPos.y, UI_Visual_Radar_Size / 30, UI_Visual_Radar_Color.Alpha(255), 1);
					}
				}
				if (UI_Visual_SpectatorList) {//观众名单
					static vector<string> SpectatorPlayerName{};
					if (System::Sleep_Tick<class Class_SpectatorList_ReloadList>(500)) {
						SpectatorPlayerName.clear();
						for (short i = 0; i <= MAX_PLAYER; ++i) {
							const auto Player = CS_SDK::Advanced::Traverse_Player(i); if (Player.Health())continue;
							if (CS_SDK::Global_LocalPlayer.Handle() == Player.ObserverTargetHandle() && CS_SDK::Global_LocalPlayer.Handle() && Player.ObserverTargetHandle())SpectatorPlayerName.push_back(Player.Name());
						}
						if (SpectatorPlayerName.empty())SpectatorPlayerName.push_back("No spectators");
					}
					const float ItemHeight = UI_Visual_SpectatorList_Size / 10, TitleHeight = ItemHeight * 1.4f;
					const Variable::Vector2 ListPos = UI_Visual_SpectatorList_Pos.Animation<class Class_SpectatorListPos_Ani>(3), ListSize = { UI_Visual_SpectatorList_Size, TitleHeight + (SpectatorPlayerName.size() * ItemHeight) + 5 };
					for (short i = 1; i <= 5; ++i)Render_ESP.Render_HollowRect(ListPos.x - i, ListPos.y - i, ListSize.x + (i * 2), ListSize.y + (i * 2), UI_Visual_SpectatorList_Color.Alpha(255 / (i * 3)), 1, 10);
					Render_ESP.Render_SolidRect(ListPos.x, ListPos.y, ListSize.x, ListSize.y, { 0,0,0,UI_Visual_SpectatorList_Color.a * 0.75f }, 10);//主背景
					Render_ESP.Render_HollowRect(ListPos.x, ListPos.y, ListSize.x, ListSize.y, UI_Visual_SpectatorList_Color.Alpha(255), 2, 10);//主边框
					Render_ESP.Render_String(10000 + ListPos.x + ListSize.x / 2, 10000 + ListPos.y + TitleHeight / 2, "Spectators", UI_Visual_SpectatorList_Color.Min_Bri(180).Alpha(255), "Verdana", UI_Visual_SpectatorList_Size / 12, 600);//标题
					float CurrentYOffset = TitleHeight; for (const auto& Name : SpectatorPlayerName) {
						Render_ESP.Render_String(10000 + ListPos.x + ListSize.x / 2, 10000 + ListPos.y + CurrentYOffset + ItemHeight / 2, Name, UI_Visual_SpectatorList_Color.Min_Bri(180).Alpha(255), "Verdana", UI_Visual_SpectatorList_Size / 14, 400);
						CurrentYOffset += ItemHeight;
					}
				}
			}
			OverlayFPS = Render_ESP.FPS(); Render_ESP.Draw(true);//最终绘制画板
			if (!RenderPlayerCount)Sleep(1);//当没有绘制目标时睡眠降低硬件占用率
		}
		else { Window_ESP.Set_Size(0, 0); Sleep(50); }
	}
}
void Thread_Funtion_Walkingbot(std::stop_token StopToken) {//自动行走机器人
	while (!StopToken.stop_requested()) {
		if (CS_SDK::CS2_HWND && CS_SDK::Global_IsShowWindow && CS_SDK::Global_LocalPlayer.Health() && UI_Misc_WalkingBot) {//当CS窗口在最前端 && 本地人物活着 && 自动行走机器人开关
			Sleep(1);//降低硬件占用率
			const auto MovingPath = CS_SDK::Advanced::MapMovingPath(CS_SDK::Global_MapName);//地图行走路径
			if (MovingPath[0].x && MovingPath[0].y) {//当路径有效时执行
				short Distance = 13337, TargetPosID = 0;//最近点位记录变量
				for (short Pos_ID = 1; Pos_ID < MovingPath.size() - 5; ++Pos_ID) {//寻找最近距离的点位设定为起点
					const auto Dis = Variable::Coor_Dis_3D(CS_SDK::Global_LocalPlayer.Origin(), MovingPath[Pos_ID]);
					if (Distance > Dis) { Distance = Dis; TargetPosID = Pos_ID; }//记录起点
				}
				for (short Pos_ID = TargetPosID; Pos_ID < MovingPath.size() - 1; ++Pos_ID) {//执行移动到路径中...
					while (CS_SDK::CS2_HWND && CS_SDK::Global_IsShowWindow && CS_SDK::Global_LocalPlayer.Health() && UI_Misc_WalkingBot) {//循环直到移动到目标点
						const auto LocalAngle = CS_SDK::Global_LocalPlayer.Origin() + CS_SDK::Global_LocalPlayer.ViewOffset(), LocalViewAngle = CS_SDK::Base::ViewAngles(); bool IsHasPlayerInFov = CS_SDK::Advanced::Check_Enemy({ CS_SDK::Global_LocalPlayer.IDEntIndexPawn(),0 }) || CS_SDK::Global_LocalPlayer.ShotsFired();//记录是否有目标被发现并且在视线范围内
						for (short i = 0; i < CS_SDK::Global_ValidClassID.size(); ++i) {//全局人物实体遍历
							const auto Player = CS_SDK::Advanced::Traverse_Player(CS_SDK::Global_ValidClassID[i]);
							if (!CS_SDK::Advanced::Check_Enemy(Player) || !Player.Spotted())continue;//判断目标
							const auto Angle = Variable::CalculateAngle(LocalAngle, Player.BonePos(HEAD_ID - 3), LocalViewAngle);
							if (hypot(Angle.x, Angle.y) <= 45)IsHasPlayerInFov = true;//记录视角内有目标
						}
						if (UI_Misc_WalkingBot_StopOnSight && IsHasPlayerInFov)CS_SDK::Advanced::Stop_Move();//发现到目标时停止移动坐标和移动视角
						else {
							if (System::Sleep_Tick<class CLASS_Misc_WalkingBot_MoveToPos>(30) && CS_SDK::Advanced::Move_to_Pos(MovingPath[Pos_ID], 20, false))break;//移动到坐标
							auto Angle = Variable::CalculateAngle(LocalAngle, MovingPath[Pos_ID + UI_Misc_WalkingBot_ViewPosSide] + Variable::Vector3{ 0, 0, 60 }, LocalViewAngle);//计算视角
							if (Angle.y >= 180)Angle.y = -5; else if (Angle.y <= -180)Angle.y = 5;//纠正逆旋转
							CS_SDK::MoveAngle(-Angle.y * 5 * UI_Misc_WalkingBot_ViewSpeed, Angle.x * UI_Misc_WalkingBot_ViewSpeed);//移动视角
							if (UI_Misc_WalkingBot_SpecialBehavior && System::Sleep_Tick<class CLASS_Misc_WalkingBot_SpecialBehavior>(3000)) {//模拟人类特殊行为
								if (CS_SDK::Global_LocalPlayer.MoveSpeed() <= 30) { CS_SDK::ExecuteCommand("+jump"); Sleep(1); CS_SDK::ExecuteCommand("-jump"); }//卡住时跳跃
								if (!CS_SDK::Global_LocalPlayer.ActiveWeapon(true)) { CS_SDK::ExecuteCommand("slot2"); Sleep(1); CS_SDK::ExecuteCommand("slot1"); }//手持无效武器时自动切换枪械
								if (!System::Rand_Number(0, 3)) { CS_SDK::ExecuteCommand("+lookatweapon"); Sleep(1); CS_SDK::ExecuteCommand("-lookatweapon"); }//随机检视武器
								if (!System::Rand_Number(0, 8)) { CS_SDK::ExecuteCommand("slot3"); Sleep(1); CS_SDK::ExecuteCommand("slot2"); Sleep(1); CS_SDK::ExecuteCommand("slot1"); }//随机切换武器
							}
						}
						System::Sleep_ms(5);//降低CPU占用
					}
				}
			}
		}
		else Sleep(100);//降低CPU占用
	}
}
void Thread_Funtion_Spoof(std::stop_token StopToken) {//趣味功能
	while (!StopToken.stop_requested()) {
		if (CS_SDK::CS2_HWND && CS_SDK::Global_IsShowWindow)//当CS窗口在最前端 && 恶搞功能开关
		{
			Sleep(1);//降低硬件占用率
			if (CS_SDK::Global_LocalPlayer.Health()) {//本地人物活着
				//----------------------------------------------------------------------------
				const auto Local_Origin = CS_SDK::Global_LocalPlayer.Origin(), Local_ViewOffset = CS_SDK::Global_LocalPlayer.ViewOffset(), Local_ViewAngle = CS_SDK::Base::ViewAngles(), Local_PunchAngle = CS_SDK::Global_LocalPlayer.AimPunchAngle() * 2;
				//----------------------------------------------------------------------------
				if (UI_Fun_AimbotTeam && System::Get_Key(UI_Fun_AimbotTeam_Key)) {//瞄准队友
					const auto Local_TeamNum = CS_SDK::Global_LocalPlayer.TeamNumber();//本地人物队伍
					struct AimPlayerFOV { CS_SDK::Base::Player Player{}; float MinFov = 1337; Variable::Vector3 AimAngle{}; }; AimPlayerFOV Target = {};//记录变量和变量结构体 (寻找与准星距离最近的人物)
					for (const auto& ClassID : CS_SDK::Global_ValidClassID) {//遍历所有实体 找到符合条件的人物Pawn 并且找到2D准星距离最近的实体
						const auto Player = CS_SDK::Advanced::Traverse_Player(ClassID);//遍历的人物Pawn
						if (Player == CS_SDK::Global_LocalPlayer || !Player.Health() || Player.TeamNumber() != Local_TeamNum)continue;//检查是否队友
						const auto NeedAngle = Variable::CalculateAngle(Local_Origin + Local_ViewOffset, Player.BonePos(HEAD_ID), Local_ViewAngle + Local_PunchAngle);
						const auto Fov = hypot(NeedAngle.x, NeedAngle.y);//圆圈范围计算
						if (Fov < Target.MinFov) {//范围判断
							Target.Player = Player;//刷新Player
							Target.MinFov = Fov;//刷新最短Fov
							Target.AimAngle = NeedAngle;//刷新最终瞄准的Angle
						}
					}
					if (Target.MinFov <= 10)CS_SDK::MoveAngle(-Target.AimAngle.y * UI_Fun_AimbotTeam_Speed / 2, Target.AimAngle.x * UI_Fun_AimbotTeam_Speed / 2);//触发瞄准目标
				}
				//----------------------------------------------------------------------------
				if (UI_Fun_IncreaseRecoil && Variable::Get_ChangeState_c<class CLASS_Fun_IncreaseRecoil>(CS_SDK::Global_LocalPlayer.ShotsFired()) > 0)CS_SDK::MoveAngle(0, -1 * UI_Fun_IncreaseRecoil_Value);//加强后坐力
				//----------------------------------------------------------------------------
				if (UI_Fun_DropC4 && CS_SDK::Global_LocalPlayer.ActiveWeapon() == 49)CS_SDK::ExecuteCommand("drop");//自动丢弃C4
				//----------------------------------------------------------------------------
				if (UI_Fun_FakeAntiAim && System::Get_Key(UI_Fun_FakeAntiAim_Key))CS_SDK::MoveAngle(9999, sin(System::Tick()) * 9999);//假陀螺
				//----------------------------------------------------------------------------
				if (UI_Fun_KillDropSniper && CS_SDK::Global_LocalPlayer.Scoped() && CS_SDK::Global_LocalPlayer.ActiveWeapon(true) == 3 && Variable::Get_ChangeState_c<class CLASS_Fun_KillDropSniper>(CS_SDK::Global_LocalPlayer.RoundKill()) > 0)CS_SDK::ExecuteCommand("drop");//击杀丢弃狙击枪
				//----------------------------------------------------------------------------
				static bool IS_LearnPlayer = false;//释放按键判断变量
				if (UI_Fun_LearnPlayer && (!UI_Fun_LearnPlayer_Key || System::Get_Key(UI_Fun_LearnPlayer_Key))) {//模仿最近玩家
					IS_LearnPlayer = true; struct RecPla { CS_SDK::Base::Player Player{}; int Dis = 99999; }; RecPla RecentPlayer = {};//最近的玩家结构体变量
					for (const auto& ClassID : CS_SDK::Global_ValidClassID) {//遍历计算最近玩家
						const auto Player = CS_SDK::Advanced::Traverse_Player(ClassID);//遍历的人物Pawn
						if (Player.Pawn() == CS_SDK::Global_LocalPlayer.Pawn())continue;//过滤本地人物
						const auto For_Dis = Variable::Coor_Dis_3D(Local_Origin, Player.Origin());
						if (RecentPlayer.Dis > For_Dis) { RecentPlayer.Dis = For_Dis; RecentPlayer.Player = Player; }
					}
					if (RecentPlayer.Dis < 1000) {//超出范围则不执行 (因为跟不上)
						if (RecentPlayer.Player.ShotsFired()) { CS_SDK::ExecuteCommand("+attack"); Sleep(1); CS_SDK::ExecuteCommand("-attack"); }//开枪
						if (!(RecentPlayer.Player.Flags() & (1 << 0))) { CS_SDK::ExecuteCommand("+jump"); Sleep(1); CS_SDK::ExecuteCommand("-jump"); }//跳跃
						if (System::Sleep_Tick<class CLASS_Fun_LearnPlayer_SwitchWeapon>(2000)) {//切枪
							const auto ActiveWeaponType = RecentPlayer.Player.ActiveWeapon(true);
							if (ActiveWeaponType == 2 || ActiveWeaponType == 3 || ActiveWeaponType == 4)CS_SDK::ExecuteCommand("slot1");
							else if (ActiveWeaponType == 1)CS_SDK::ExecuteCommand("slot2"); else if (!ActiveWeaponType)CS_SDK::ExecuteCommand("slot3");
						}
						CS_SDK::Advanced::Move_to_Angle(RecentPlayer.Player.ViewAngles(), 3, 3, 1);//学习玩家朝向角度
						if (System::Sleep_Tick<class CLASS_Fun_LearnPlayer_MoveToPos>(100))CS_SDK::Advanced::Move_to_Pos(RecentPlayer.Player.Origin());//移动到玩家
					}
				}
				else if (IS_LearnPlayer) { IS_LearnPlayer = false; CS_SDK::ExecuteCommand("-forward"); CS_SDK::ExecuteCommand("-right"); CS_SDK::ExecuteCommand("-back"); CS_SDK::ExecuteCommand("-left"); }//释放所有按键
				//----------------------------------------------------------------------------
				static auto Old_Angle = Local_ViewAngle;//原始视角坐标 (要返回的坐标)
				if (UI_Fun_FakeRageBot && System::Get_Key(UI_Fun_FakeRageBot_Key)) {//对某玩家实施暴力瞄准
					for (const auto& ClassID : CS_SDK::Global_ValidClassID) {//遍历人物ID
						if (!System::Get_Key(UI_Fun_FakeRageBot_Key))continue;//修复延时开枪
						const auto Target = CS_SDK::Advanced::Traverse_Player(ClassID);//遍历的人物Pawn
						if (Target.Health() && Target.Pawn() != CS_SDK::Global_LocalPlayer.Pawn()) {//目标活着 && 不是本地人物
							const auto Aim_Angle = Variable::CalculateAngle(Local_Origin + Local_ViewOffset, Target.BonePos(HEAD_ID), Local_PunchAngle);//计算要瞄准的目标视角坐标
							CS_SDK::Advanced::Move_to_Angle(Aim_Angle, 30, 0.15f, 666);//将视角移动到目标位置
							if (CS_SDK::Global_LocalPlayer.IDEntIndexPawn() == Target.Pawn()) { CS_SDK::ExecuteCommand("+attack"); Sleep(1); CS_SDK::ExecuteCommand("-attack"); }//检查是否瞄准到
							CS_SDK::Advanced::Move_to_Angle(Old_Angle, 40, 1);//将视角移动到出发点位置 (实现Fake静默)
						}
					}
				}
				else Old_Angle = Local_ViewAngle;//刷新原坐标
				//----------------------------------------------------------------------------
				if (UI_Fun_StepOnHead && (CS_SDK::Global_LocalPlayer.Flags() & (1 << 0)) && !System::Get_Key(VK_SPACE)) {//在目标头上时自动跟随踩头
					for (const auto& ClassID : CS_SDK::Global_ValidClassID) {//遍历计算最近玩家
						const auto Player = CS_SDK::Advanced::Traverse_Player(ClassID);//遍历的人物Pawn
						if (Player.Pawn() == CS_SDK::Global_LocalPlayer.Pawn())continue;//过滤本地人物
						const auto PlayerPos = Player.Origin();//目标人物坐标
						if (Variable::Coor_Dis_2D(Local_Origin.ToVec2(), PlayerPos.ToVec2()) <= 40 && Local_Origin.z - PlayerPos.z >= 20 && Local_Origin.z - PlayerPos.z <= 120)CS_SDK::Advanced::Move_to_Pos(PlayerPos);//移动到玩家
					}
				}
				//----------------------------------------------------------------------------
				if (UI_Fun_DropAllWeapons && System::Get_Key_Onest(UI_Fun_DropAllWeapons_Key)) {//一键丢弃全部武器
					for (short i = 0; i <= 2; ++i) {//增加容错率
						CS_SDK::ExecuteCommand("slot1"); CS_SDK::ExecuteCommand("drop"); Sleep(1);//丢弃主武器
						CS_SDK::ExecuteCommand("slot2"); CS_SDK::ExecuteCommand("drop"); Sleep(1);//丢弃副武器
						CS_SDK::ExecuteCommand("slot3"); CS_SDK::ExecuteCommand("drop"); Sleep(1);//丢弃刀具
						CS_SDK::ExecuteCommand("slot3"); CS_SDK::ExecuteCommand("drop"); Sleep(1);//丢弃电击枪
						CS_SDK::ExecuteCommand("slot4"); CS_SDK::ExecuteCommand("drop"); Sleep(1);//丢弃道具
						CS_SDK::ExecuteCommand("slot4"); CS_SDK::ExecuteCommand("drop"); Sleep(1);
						CS_SDK::ExecuteCommand("slot4"); CS_SDK::ExecuteCommand("drop"); Sleep(1);
						CS_SDK::ExecuteCommand("slot4"); CS_SDK::ExecuteCommand("drop"); Sleep(1);
						CS_SDK::ExecuteCommand("slot5"); CS_SDK::ExecuteCommand("drop"); Sleep(1);//丢弃炸药
					}
				}
				//----------------------------------------------------------------------------
				if (UI_Fun_RapidUse && System::Get_Key(UI_Fun_RapidUse_Key)) { CS_SDK::ExecuteCommand("+use"); Sleep(1); CS_SDK::ExecuteCommand("-use"); }//快速使用
				//----------------------------------------------------------------------------
				if (UI_Fun_Jitter && System::Get_Key(UI_Fun_Jitter_Key)) { CS_SDK::MoveAngle(UI_Fun_Jitter_Offset, 0); Sleep(1); CS_SDK::MoveAngle(-UI_Fun_Jitter_Offset, 0); }//假抖动
				//----------------------------------------------------------------------------
			}
		}
		else Sleep(100);
	}
}
int WinMain(HINSTANCE, HINSTANCE, LPSTR, int) {//程序入口
	CreateMutexW(0, 1, L"Rensen"); if (GetLastError() == ERROR_ALREADY_EXISTS) { Window::Message_Box("Rensen " + Variable::Float_Precision(Rensen_ReleaseVersion, 3), "The program is already running...", MB_ICONSTOP); exit(0); }//防止多开程序
	if (!System::Judge_File(Preset_Folder)) {//没有配置文件夹时
		System::Create_Folder(Preset_Folder);//创建配置文件夹
		Window::Message_Box("Rensen " + Variable::Float_Precision(Rensen_ReleaseVersion, 3), "Welcome to Rensen for Counter-Strike 2 menu.\n\nThis software is free to use. If you paid for it, please request a refund immediately.\nThe developer is not responsible for anything that happens when you use the software.\n\n[INS] MenuKey\n[INS + DEL] Unload\n[INS + END] Restart", MB_ICONINFORMATION);//作者留言框
	}
	if (CS_SDK::CS2_HWND) { Window::Show_Window(CS_SDK::CS2_HWND); Sleep(50); }//设置游戏窗口至最前端
	System::DataToFile(Preset_Folder + "\\CacheFont", ResourceData::Font::CosllyIcon, sizeof(ResourceData::Font::CosllyIcon)); AddFontResourceExW(Variable::stringTowstring(Preset_Folder + "\\CacheFont").c_str(), FR_NOT_ENUM, 0);//提取出字体文件后将字体文件安装至系统
	const std::jthread Thread_Menu_(Thread_Menu);
	const std::jthread Thread_Misc_(Thread_Misc);
	const std::jthread Thread_Funtion_Bunnyhop_(Thread_Funtion_Bunnyhop);
	const std::jthread Thread_Funtion_Aimbot_(Thread_Funtion_Aimbot);
	const std::jthread Thread_Funtion_AdaptiveAimbot_(Thread_Funtion_AdaptiveAimbot);
	const std::jthread Thread_Funtion_Triggerbot_(Thread_Funtion_Triggerbot);
	const std::jthread Thread_Funtion_Assisteaim_(Thread_Funtion_Assisteaim);
	const std::jthread Thread_Funtion_ExtraSensoryPerception_(Thread_Funtion_ExtraSensoryPerception);
	const std::jthread Thread_Funtion_Walkingbot_(Thread_Funtion_Walkingbot);
	const std::jthread Thread_Funtion_Spoof_(Thread_Funtion_Spoof);
	while (true) {
		if (System::Get_Key(VK_INSERT) && System::Get_Key(VK_DELETE)) { Beep(50, 50); return 0; }//关闭键
		if (System::Get_Key(VK_INSERT) && System::Get_Key(VK_END)) { Beep(50, 50); System::Self_Restart(); }//重启键
		Sleep(10);//降低占用
	}
}