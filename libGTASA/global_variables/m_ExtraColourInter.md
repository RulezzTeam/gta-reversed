# Global `m_ExtraColourInter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc524` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TimeCycle.h:266

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_ExtraColourInter
// Address:  0xcdc524
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:266


float m_ExtraColourInter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951558` | — | — | DATA | No |
| `0x603784` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6037a0` | CTimeCycle::CalcColoursForPoint | CTimeCycle | WRITE | No |
| `0x603808` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6037c4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | WRITE | No |
| `0x6037b8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | WRITE | No |
| `0x67601c` | FUN_00676008 | — | READ | No |
| `0x6763e4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x6040e0` | CTimeCycle::FindFarClipForCoors | CTimeCycle | READ | No |
| `0x604104` | CTimeCycle::FindFarClipForCoors | CTimeCycle | WRITE | No |
| `0x604114` | CTimeCycle::FindFarClipForCoors | CTimeCycle | WRITE | No |
| `0x60418c` | CTimeCycle::StartExtraColour | CTimeCycle | WRITE | No |
| `0x6041ac` | CTimeCycle::StopExtraColour | CTimeCycle | WRITE | No |
| `0x604234` | CTimeCycle::InitForRestart | CTimeCycle | WRITE | No |
