# Global `PTR_ms_fTimeScale_0094b1a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b1a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc578`

### C-like Declaration

```c
// Global Variable: PTR_ms_fTimeScale_0094b1a8
// Address:  0x94b1a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 c5 cd 00 00 00 00 00
// Decoded value:   00cdc578

pointer PTR_ms_fTimeScale_0094b1a8 = 00cdc578;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c36f4` | CCheat::ResetCheats | CCheat | READ | No |
| `0x4c1c6c` | CCheat::FastTimeCheat | CCheat | READ | No |
| `0x4c1c90` | CCheat::SlowTimeCheat | CCheat | READ | No |
| `0x4910fc` | CMBlur::ClearDrunkBlur | CMBlur | READ | No |
| `0x6c18d8` | CPlayerPed::SetRealMoveAnim | CPlayerPed | READ | No |
| `0x6c1924` | CPlayerPed::SetRealMoveAnim | CPlayerPed | READ | No |
| `0x6c0d74` | CPlayerPed::SetInitialState | CPlayerPed | READ | No |
| `0x530600` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x5307a0` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x6c7ac4` | CPlayerPed::ClearAdrenaline | CPlayerPed | READ | No |
| `0x6762e8` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x7e6034` | CSpecialFX::Render2DFXs | CSpecialFX | READ | No |
| `0x7e6048` | CSpecialFX::Render2DFXs | CSpecialFX | READ | No |
| `0x675f08` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x50dae4` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x60491c` | CTimer::GetIsSlowMotionActive | CTimer | READ | No |
| `0x604394` | CTimer::Initialise | CTimer | READ | No |
| `0x604588` | CTimer::Update | CTimer | READ | No |
| `0x58c7d0` | CAEVehicleAudioEntity::ProcessVehicleSkidding | CAEVehicleAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc578` | — | — | — | DATA | No |
