# Global `currentInstanceIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be728` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** HID.h:201

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currentInstanceIndex
// Address:  0x9be728
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  HID.h:201


int currentInstanceIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 80 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951340` | — | — | DATA | No |
| `0x60c0ac` | CWorld::Process | CWorld | WRITE | No |
| `0x60c0e4` | CWorld::Process | CWorld | WRITE | No |
| `0x60c624` | CWorld::Process | CWorld | WRITE | No |
| `0x60c64c` | CWorld::Process | CWorld | WRITE | No |
| `0x60c65c` | CWorld::Process | CWorld | WRITE | No |
| `0x6c20d8` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x6c20e0` | CPlayerPed::ProcessControl | CPlayerPed | WRITE | No |
| `0x6c2df4` | CPlayerPed::ProcessControl | CPlayerPed | WRITE | No |
| `0x5a93fc` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | WRITE | No |
| `0x5a9dac` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | WRITE | No |
| `0x4614c0` | KeyboardControlsScreen::GetMappingFromTag | KeyboardControlsScreen | READ | No |
| `0x4614e4` | KeyboardControlsScreen::GetMappingFromTag | KeyboardControlsScreen | READ | No |
| `0x461574` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | READ | No |
| `0x461594` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | READ | No |
| `0x5f0a48` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | READ | No |
| `0x5f0b94` | CPlayerInfo::BlowUpRCBuggy | CPlayerInfo | READ | No |
| `0x5a9028` | CCam::Process_Cam_TwoPlayer | CCam | WRITE | No |
| `0x5a904c` | CCam::Process_Cam_TwoPlayer | CCam | WRITE | No |
| `0x5f05b0` | FindPlayerCentreOfWorldForMap | — | READ | No |
| `0x44786c` | CHIDJoystick::InternalIsJustPressed | CHIDJoystick | READ | No |
| `0x447934` | CHIDJoystick::InternalIsPressed | CHIDJoystick | READ | No |
| `0x4479d0` | CHIDJoystick::InternalIsPressed | CHIDJoystick | READ | No |
| `0x4479e4` | CHIDJoystick::InternalIsPressed | CHIDJoystick | READ | No |
| `0x447acc` | CHIDJoystick::InternalIsReleased | CHIDJoystick | READ | No |
| `0x5efae8` | FindPlayerPed | — | READ | No |
| `0x46fb60` | CTouchInterface::DrawAll | CTouchInterface | WRITE | No |
| `0x46fb74` | CTouchInterface::DrawAll | CTouchInterface | WRITE | No |
| `0x46fb80` | CTouchInterface::DrawAll | CTouchInterface | WRITE | No |
| `0x447be8` | CHIDJoystick::InternalIsReleasedNegative | CHIDJoystick | READ | No |
| `0x45ffb8` | KeyboardControlsScreen::Update | KeyboardControlsScreen | READ | No |
| `0x45ffd4` | KeyboardControlsScreen::Update | KeyboardControlsScreen | READ | No |
| `0x447c74` | CHIDJoystick::InternalIsReleasedPositive | CHIDJoystick | READ | No |
| `0x4472d4` | CHID::GetInputType | CHID | READ | No |
| `0x447760` | CHIDJoystick::InternalIsDoubleTapped | CHIDJoystick | READ | No |
| `0x4477b0` | CHIDJoystick::InternalIsDoubleTapped | CHIDJoystick | READ | No |
| `0x44687c` | CHID::IsPressed | CHID | READ | No |
| `0x44682c` | CHID::IsJustPressed | CHID | READ | No |
| `0x4468f8` | CHID::GetMappingWeight | CHID | READ | No |
| `0x4468cc` | CHID::IsReleased | CHID | READ | No |
| `0x4469a0` | CHID::IsReleasedNegative | CHID | READ | No |
| `0x446954` | CHID::IsReleasedPositive | CHID | READ | No |
| `0x4469ec` | CHID::IsPressedPositive | CHID | READ | No |
| `0x446a64` | CHID::MappingIsAnalog | CHID | READ | No |
| `0x446a38` | CHID::IsPressedNegative | CHID | READ | No |
| `0x446af4` | CHID::GetHelpSprite | CHID | READ | No |
| `0x446aa8` | CHID::DrawHelpIcon | CHID | READ | No |
| `0x446b6c` | CHID::RemoveQueuedText | CHID | READ | No |
| `0x446b40` | CHID::FlushQueuedText | CHID | READ | No |
| `0x446bb8` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446c20` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446ce8` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446d00` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446d30` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446d74` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446d90` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446e6c` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446e50` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446dd0` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446df8` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446e10` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446e30` | CHID::CheckForInputChange | CHID | READ | No |
| `0x447294` | CHID::CheckForInputChange | CHID | READ | No |
| `0x4472ac` | CHID::CheckForInputChange | CHID | READ | No |
| `0x4466fc` | CHID::Implements | CHID | READ | No |
| `0x446794` | CHID::IsDoubleTapped | CHID | READ | No |
| `0x446738` | CHID::Replaces | CHID | READ | No |
| `0x4467cc` | CHID::Update | CHID | READ | No |
| `0x5eddc0` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee088` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee0c8` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee2cc` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee544` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee120` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5dc974` | CPad::GetCarGunUpDown | CPad | READ | No |
| `0x5dc98c` | CPad::GetCarGunUpDown | CPad | READ | No |
| `0x5b65cc` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b663c` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b6608` | CCamera::CamControl | CCamera | WRITE | No |
