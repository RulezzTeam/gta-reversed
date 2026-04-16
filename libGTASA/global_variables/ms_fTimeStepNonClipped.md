# Global `ms_fTimeStepNonClipped`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc584` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Timer.h:55

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_fTimeStepNonClipped
// Address:  0xcdc584
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:55


float ms_fTimeStepNonClipped;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951380` | — | — | DATA | No |
| `0x4f3b18` | CTheScripts::Process | CTheScripts | READ | No |
| `0x5cbbb8` | CEntity::UpdateAnim | CEntity | READ | No |
| `0x6c3dbc` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | READ | No |
| `0x6c3f0c` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | READ | No |
| `0x5b29f0` | CHandShaker::Process | CHandShaker | READ | No |
| `0x5d8ba0` | TemporaryFPSVisualization | — | READ | No |
| `0x65063c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x788be4` | CBike::ProcessRiderAnims | CBike | READ | No |
| `0x788c14` | CBike::ProcessRiderAnims | CBike | READ | No |
| `0x788bac` | CBike::ProcessRiderAnims | CBike | READ | No |
| `0x64e1f4` | CCam::Process_FlyBy | CCam | READ | No |
| `0x676314` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675f2c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x60462c` | CTimer::Update | CTimer | WRITE | No |
| `0x60465c` | CTimer::Update | CTimer | WRITE | No |
| `0x604720` | CTimer::UpdateVariables | CTimer | WRITE | No |
| `0x60476c` | CTimer::UpdateVariables | CTimer | WRITE | No |
