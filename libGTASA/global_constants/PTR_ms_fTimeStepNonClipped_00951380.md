# Global `PTR_ms_fTimeStepNonClipped_00951380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951380` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc584`

### C-like Declaration

```c
// Global Variable: PTR_ms_fTimeStepNonClipped_00951380
// Address:  0x951380
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 c5 cd 00 00 00 00 00
// Decoded value:   00cdc584

pointer PTR_ms_fTimeStepNonClipped_00951380 = 00cdc584;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3b08` | CTheScripts::Process | CTheScripts | READ | No |
| `0x5cbba8` | CEntity::UpdateAnim | CEntity | READ | No |
| `0x6c3dac` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | READ | No |
| `0x6c3efc` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | READ | No |
| `0x5b29d0` | CHandShaker::Process | CHandShaker | READ | No |
| `0x5d8b94` | TemporaryFPSVisualization | — | READ | No |
| `0x650628` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x788bd4` | CBike::ProcessRiderAnims | CBike | READ | No |
| `0x788c04` | CBike::ProcessRiderAnims | CBike | READ | No |
| `0x788b9c` | CBike::ProcessRiderAnims | CBike | READ | No |
| `0x64e1e4` | CCam::Process_FlyBy | CCam | READ | No |
| `0x676310` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675f28` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x6045ec` | CTimer::Update | CTimer | READ | No |
| `0x60470c` | CTimer::UpdateVariables | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc584` | — | — | — | DATA | No |
