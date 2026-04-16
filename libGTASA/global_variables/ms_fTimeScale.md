# Global `ms_fTimeScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc578` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Timer.h:53

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_fTimeScale
// Address:  0xcdc578
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:53


float ms_fTimeScale;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b1a8` | — | — | DATA | No |
| `0x4c3704` | CCheat::ResetCheats | CCheat | WRITE | No |
| `0x4c1c74` | CCheat::FastTimeCheat | CCheat | READ | No |
| `0x4c1c84` | CCheat::FastTimeCheat | CCheat | WRITE | No |
| `0x4c1c98` | CCheat::SlowTimeCheat | CCheat | READ | No |
| `0x4c1cac` | CCheat::SlowTimeCheat | CCheat | WRITE | No |
| `0x491108` | CMBlur::ClearDrunkBlur | CMBlur | WRITE | No |
| `0x6c18ec` | CPlayerPed::SetRealMoveAnim | CPlayerPed | WRITE | No |
| `0x6c1930` | CPlayerPed::SetRealMoveAnim | CPlayerPed | WRITE | No |
| `0x6c0d80` | CPlayerPed::SetInitialState | CPlayerPed | WRITE | No |
| `0x5306f8` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
| `0x5307ac` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
| `0x6c7acc` | CPlayerPed::ClearAdrenaline | CPlayerPed | WRITE | No |
| `0x6762f4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x7e603c` | CSpecialFX::Render2DFXs | CSpecialFX | WRITE | No |
| `0x7e6050` | CSpecialFX::Render2DFXs | CSpecialFX | WRITE | No |
| `0x675f0c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x50dae8` | CRunningScript::ProcessCommands300To399 | CRunningScript | WRITE | No |
| `0x604924` | CTimer::GetIsSlowMotionActive | CTimer | READ | No |
| `0x60439c` | CTimer::Initialise | CTimer | WRITE | No |
| `0x60459c` | CTimer::Update | CTimer | READ | No |
| `0x58c7d8` | CAEVehicleAudioEntity::ProcessVehicleSkidding | CAEVehicleAudioEntity | READ | No |
