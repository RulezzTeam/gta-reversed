# Global `PTR_m_pWidgets_00950910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950910` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 20 9d 00 00 00 00 00`

**Decoded Value:** `009d2010`

### C-like Declaration

```c
// Global Variable: PTR_m_pWidgets_00950910
// Address:  0x950910
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 20 9d 00 00 00 00 00
// Decoded value:   009d2010

pointer PTR_m_pWidgets_00950910 = 009d2010;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 152 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x623b00` | CRadar::DrawRadarMap | CRadar | READ | No |
| `0x50cbec` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x515810` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x623efc` | CRadar::DrawBlips | CRadar | READ | No |
| `0x624520` | CRadar::DrawBlips | CRadar | READ | No |
| `0x6243a4` | CRadar::DrawBlips | CRadar | READ | No |
| `0x623f8c` | CRadar::DrawBlips | CRadar | READ | No |
| `0x50bfb8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x4c3f34` | CCheat::HandleGameCheats | CCheat | READ | No |
| `0x4c400c` | CCheat::HandleCarCheat | CCheat | READ | No |
| `0x4c3120` | CCheat::WeaponSlotCheat | CCheat | READ | No |
| `0x5db478` | CPad::UpdatePads | CPad | READ | No |
| `0x5db830` | CPad::Update | CPad | READ | No |
| `0x5dbe14` | CPad::Update | CPad | READ | No |
| `0x482934` | CWidgetRegionResponse::Update | CWidgetRegionResponse | READ | No |
| `0x4725f8` | CWidget::IsTouched | CWidget | READ | No |
| `0x4725a4` | CWidget::AndroidBackEnabled | CWidget | READ | No |
| `0x4727ac` | CWidget::IsReleased | CWidget | READ | No |
| `0x471890` | CTouchInterface::CreateListTextWidget | CTouchInterface | READ | No |
| `0x47196c` | CTouchInterface::CreateListTextWidget | CTouchInterface | READ | No |
| `0x469a14` | Menu_MapRender | — | READ | No |
| `0x471a18` | CTouchInterface::CreateShopWidget | CTouchInterface | READ | No |
| `0x481a1c` | CWidgetRegionLook::OnInitialTouch | CWidgetRegionLook | READ | No |
| `0x471ab0` | CTouchInterface::DeleteWidget | CTouchInterface | READ | No |
| `0x471b54` | CTouchInterface::MarketingHack | CTouchInterface | READ | No |
| `0x471b94` | CTouchInterface::AnyWidgetsUsingAltBack | CTouchInterface | READ | No |
| `0x48a0a0` | CWidgetWager::Draw | CWidgetWager | READ | No |
| `0x56a068` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | READ | No |
| `0x628ffc` | CRadar::DrawAreaOnRadar | CRadar | READ | No |
| `0x471138` | CTouchInterface::IsDoubleTapped | CTouchInterface | READ | No |
| `0x481220` | CWidgetRegionGang::BuildRects | CWidgetRegionGang | READ | No |
| `0x629250` | CRadar::DrawRadarGangOverlay | CRadar | READ | No |
| `0x471228` | CTouchInterface::GetWidgetValue | CTouchInterface | READ | No |
| `0x4712a8` | CTouchInterface::GetWidgetValue2 | CTouchInterface | READ | No |
| `0x471334` | CTouchInterface::SetWidgetValue | CTouchInterface | READ | No |
| `0x6294cc` | CRadar::DrawRadarMask | CRadar | READ | No |
| `0x4713b0` | CTouchInterface::SetWidgetValue2 | CTouchInterface | READ | No |
| `0x4813a8` | CWidgetRegionGang::Update | CWidgetRegionGang | READ | No |
| `0x471438` | CTouchInterface::SetWidgetValue3 | CTouchInterface | READ | No |
| `0x4714d8` | CTouchInterface::SetWidgetInfo | CTouchInterface | READ | No |
| `0x47158c` | CTouchInterface::SetWidgetInfo2 | CTouchInterface | READ | No |
| `0x471670` | CTouchInterface::SetSliderRange | CTouchInterface | READ | No |
| `0x481674` | CWidgetRegionLook::Update | CWidgetRegionLook | READ | No |
| `0x471618` | CTouchInterface::SetWidgetTexture | CTouchInterface | READ | No |
| `0x471640` | CTouchInterface::SetEquippedItem | CTouchInterface | READ | No |
| `0x4716e4` | CTouchInterface::AddWidgetFlag | CTouchInterface | READ | No |
| `0x471790` | CTouchInterface::RemoveButtonFlag | CTouchInterface | READ | No |
| `0x471704` | CTouchInterface::RemoveWidgetFlag | CTouchInterface | READ | No |
| `0x471734` | CTouchInterface::AddButtonFlag | CTouchInterface | READ | No |
| `0x4717dc` | CTouchInterface::GetWidgetPosition | CTouchInterface | READ | No |
| `0x468e18` | Menu_MapUpdate | — | READ | No |
| `0x628bf4` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x4c8b54` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x480ad8` | CWidgetRegionDriveHybrid::IsTouched | CWidgetRegionDriveHybrid | READ | No |
| `0x5d8fa8` | Idle | — | READ | No |
| `0x5e0038` | CPad::ConversationNoJustDown | CPad | READ | No |
| `0x4700a0` | CTouchInterface::IsHeldDown | CTouchInterface | READ | No |
| `0x470148` | CTouchInterface::IsSwipedDown | CTouchInterface | READ | No |
| `0x4701e0` | CTouchInterface::ClearTapHistory | CTouchInterface | READ | No |
| `0x44027c` | CAdjustableHUD::EnableButtons | CAdjustableHUD | READ | No |
| `0x470c68` | CTouchInterface::DrawHelpIcon | CTouchInterface | READ | No |
| `0x470de0` | CTouchInterface::DrawHelpIcon | CTouchInterface | READ | No |
| `0x471104` | CTouchInterface::DrawHelpIcon | CTouchInterface | READ | No |
| `0x5e03f0` | CPad::GetEscapeJustDown | CPad | READ | No |
| `0x440460` | CAdjustableHUD::SetTextures | CAdjustableHUD | READ | No |
| `0x440218` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | READ | No |
| `0x61fb70` | CHud::DrawAfterFade | CHud | READ | No |
| `0x61fb84` | CHud::DrawAfterFade | CHud | READ | No |
| `0x467af8` | SettingsBeforeStartingGame | — | READ | No |
| `0x46fa98` | CTouchInterface::Update | CTouchInterface | READ | No |
| `0x46fac8` | CTouchInterface::Update | CTouchInterface | READ | No |
| `0x477b0c` | CWidgetHelpText::SetFontProps | CWidgetHelpText | READ | No |
| `0x46fb48` | CTouchInterface::DrawAll | CTouchInterface | READ | No |
| `0x46fc78` | CTouchInterface::IsTouched | CTouchInterface | READ | No |
| `0x46fc18` | CTouchInterface::VisualizeAll | CTouchInterface | READ | No |
| `0x487dec` | CWidgetSlider::Update | CWidgetSlider | READ | No |
| `0x46fd34` | CTouchInterface::IsReleased | CTouchInterface | READ | No |
| `0x46fdf0` | CTouchInterface::IsPinchZooming | CTouchInterface | READ | No |
| `0x64da50` | CCredits::RenderCredits | CCredits | READ | No |
| `0x46fea8` | CTouchInterface::IsSwipedLeft | CTouchInterface | READ | No |
| `0x46ff50` | CTouchInterface::IsSwipedRight | CTouchInterface | READ | No |
| `0x46fff8` | CTouchInterface::IsSwipedUp | CTouchInterface | READ | No |
| `0x5dffcc` | CPad::ConversationYesJustDown | CPad | READ | No |
| `0x46f044` | CTouchInterface::SetupSteeringMode | CTouchInterface | READ | No |
| `0x5df01c` | CPad::DiveJustDown | CPad | READ | No |
| `0x5df17c` | CPad::GetSprint | CPad | READ | No |
| `0x4571c0` | MobileMenu::InitForPause | MobileMenu | READ | No |
| `0x46f324` | CTouchInterface::RepositionAdjustableWidgets | CTouchInterface | READ | No |
| `0x46f4ac` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f854` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x5df478` | IsPinchZooming | — | READ | No |
| `0x61f47c` | CHud::DrawMissionTitle | CHud | READ | No |
| `0x5df5a4` | CPad::SniperZoomIn | CPad | READ | No |
| `0x5df6b0` | CPad::SniperZoomOut | CPad | READ | No |
| `0x6269e0` | CRadar::ShowRadarTraceWithHeight | CRadar | READ | No |
| `0x5dec44` | CPad::GetDuck | CPad | READ | No |
| `0x476c48` | CWidgetHelpText::UseTopStyle | CWidgetHelpText | READ | No |
| `0x5decfc` | CPad::DuckJustDown | CPad | READ | No |
| `0x46ed54` | CTouchInterface::DeleteAll | CTouchInterface | READ | No |
| `0x5dedd8` | CPad::GetAutoClimb | CPad | READ | No |
| `0x46ee04` | CTouchInterface::CreateTapMeterWidget | CTouchInterface | READ | No |
| `0x46ed9c` | CTouchInterface::CreateThumbCircleWidget | CTouchInterface | READ | No |
| `0x46ee74` | CTouchInterface::SetupLayoutObjects | CTouchInterface | READ | No |
| `0x5de238` | CPad::CycleWeaponLeftJustDown | CPad | READ | No |
| `0x5de2cc` | CPad::CycleWeaponRightJustDown | CPad | READ | No |
| `0x61e5a4` | CHud::DrawSubtitles | CHud | READ | No |
| `0x6264b8` | CRadar::DrawRotatingRadarSprite | CRadar | READ | No |
| `0x5066d0` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x5dd8a8` | CPad::ExitVehicleJustDown | CPad | READ | No |
| `0x5eef50` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x61e01c` | CHud::DrawHelpText | CHud | READ | No |
| `0x5de180` | CPad::MeleeAttackJustDown | CPad | READ | No |
| `0x5de144` | CPad::MeleeAttackJustDown | CPad | READ | No |
| `0x46d108` | CTouchInterface::CreateAll | CTouchInterface | READ | No |
| `0x4c50d0` | HandleSlotEquipment | — | READ | No |
| `0x4c5230` | HandleSlotOther | — | READ | No |
| `0x625f74` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x4c5374` | CCheat::ProcessWeaponSlotCheats | CCheat | READ | No |
| `0x625c44` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625aac` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x5dd814` | CPad::GetExitVehicle | CPad | READ | No |
| `0x4c4898` | HandleSlotMelee | — | READ | No |
| `0x5dc950` | CPad::GetCarGunUpDown | CPad | READ | No |
| `0x5dca94` | CPad::GetCarGunUpDown | CPad | READ | No |
| `0x624a68` | CRadar::TransformRadarPointToScreenSpace | CRadar | READ | No |
| `0x4c4a64` | HandleSlotHandguns | — | READ | No |
| `0x5dcbcc` | CPad::GetCarGunLeftRight | CPad | READ | No |
| `0x624c5c` | CRadar::DrawRadarSprite | CRadar | READ | No |
| `0x4c4b4c` | HandleSlotSubmachineGuns | — | READ | No |
| `0x4c4c34` | HandleSlotShotguns | — | READ | No |
| `0x4c4d1c` | HandleSlotAssaultRifles | — | READ | No |
| `0x47ce74` | CWidgetPlayerInfo::Update | CWidgetPlayerInfo | READ | No |
| `0x5b74b8` | CCamera::CamControl | CCamera | READ | No |
| `0x4c4dd8` | HandleSlotLongRifles | — | READ | No |
| `0x474e84` | CWidgetButtonMissionStart::Update | CWidgetButtonMissionStart | READ | No |
| `0x4c4e94` | HandleSlotThrow | — | READ | No |
| `0x6250bc` | CRadar::DrawCoordBlip | CRadar | READ | No |
| `0x5b7d74` | CCamera::CamControl | CCamera | READ | No |
| `0x61d098` | CHud::DrawRadar | CHud | READ | No |
| `0x4c4fb8` | HandleSlotArtillery | — | READ | No |
| `0x4c4100` | CCheat::HandleMissionJump | CCheat | READ | No |
| `0x7b41c4` | CVehicle::ProcessSirenAndHorn | CVehicle | READ | No |
| `0x4c42b8` | CCheat::HandleCheatMenu | CCheat | READ | No |
| `0x4c42d0` | CCheat::HandleCheatMenu | CCheat | READ | No |
| `0x47c2e0` | CWidgetMissionTimers::Update | CWidgetMissionTimers | READ | No |
| `0x61c3f8` | CHud::SetHelpMessage | CHud | READ | No |
| `0x4c4434` | CCheat::ProcessDebugCarCheats | CCheat | READ | No |
| `0x5dc5dc` | CPad::GetSteeringLeftRight | CPad | READ | No |
| `0x61c4a4` | CHud::SetHelpMessageStatUpdate | CHud | READ | No |
| `0x4c4548` | CCheat::ProcessDebugMissionSkip | CCheat | READ | No |
| `0x4c4660` | CCheat::ProcessCheatMenu | CCheat | READ | No |
| `0x4c4754` | CCheat::ProcessCheats | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d2010` | — | — | — | DATA | No |
