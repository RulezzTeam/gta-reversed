# Global `m_bExtraColourOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc520` |
| **Type** | `bool32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TimeCycle.h:265

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bExtraColourOn
// Address:  0xcdc520
// Type:     bool32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:265


dword m_bExtraColourOn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f758` | — | — | DATA | No |
| `0x60377c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6763d4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x64e8c4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x65dd2c` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
| `0x6040dc` | CTimeCycle::FindFarClipForCoors | CTimeCycle | READ | No |
| `0x6040f0` | CTimeCycle::FindFarClipForCoors | CTimeCycle | WRITE | No |
| `0x604110` | CTimeCycle::FindFarClipForCoors | CTimeCycle | WRITE | No |
| `0x604144` | CTimeCycle::StartExtraColour | CTimeCycle | WRITE | No |
| `0x60419c` | CTimeCycle::StopExtraColour | CTimeCycle | WRITE | No |
| `0x604230` | CTimeCycle::InitForRestart | CTimeCycle | WRITE | No |
