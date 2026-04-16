# Global `m_ExtraColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc518` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TimeCycle.h:263

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_ExtraColour
// Address:  0xcdc518
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:263


sdword m_ExtraColour;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e350` | — | — | DATA | No |
| `0x6037e8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6037f8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6763c4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x64e880` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x675ff4` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x60415c` | CTimeCycle::StartExtraColour | CTimeCycle | WRITE | No |
