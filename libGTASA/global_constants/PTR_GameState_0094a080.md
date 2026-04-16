# Global `PTR_GameState_0094a080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a080` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `11 21 a8 00 00 00 00 00`

**Decoded Value:** `00a82111`

### C-like Declaration

```c
// Global Variable: PTR_GameState_0094a080
// Address:  0x94a080
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 11 21 a8 00 00 00 00 00
// Decoded value:   00a82111

pointer PTR_GameState_0094a080 = 00a82111;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6c1fd4` | CPlayerPed::CanPlayerStartMission | CPlayerPed | READ | No |
| `0x579154` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | READ | No |
| `0x5f0858` | CPlayerInfo::PlayerFailedCriticalMission | CPlayerInfo | READ | No |
| `0x4c8ff0` | CDarkel::FailKillFrenzy | CDarkel | READ | No |
| `0x4f022c` | FUN_004f0008 | — | READ | No |
| `0x4c8688` | CDarkel::Update | CDarkel | READ | No |
| `0x4c86f4` | CDarkel::Update | CDarkel | READ | No |
| `0x770034` | CAutomobile::UpdateMovingCollision | CAutomobile | READ | No |
| `0x67f178` | CGameLogic::Load | CGameLogic | READ | No |
| `0x76f42c` | CAutomobile::HydraulicControl | CAutomobile | READ | No |
| `0x4cef34` | CGameLogic::ForceDeathRestart | CGameLogic | READ | No |
| `0x67f060` | CGameLogic::Save | CGameLogic | READ | No |
| `0x7766e8` | CAutomobile::TankControl | CAutomobile | READ | No |
| `0x4cd700` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd9f4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cda58` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdab0` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdd50` | CGameLogic::Update | CGameLogic | READ | No |
| `0x575874` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x4cd784` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd7e8` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ccf7c` | CGameLogic::InitAtStartOfGame | CGameLogic | READ | No |
| `0x4cd104` | CGameLogic::ResetStuffUponResurrection | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82111` | — | — | — | DATA | No |
