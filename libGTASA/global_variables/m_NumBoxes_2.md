# Global `m_NumBoxes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcda04c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TimeCycle.h:235

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_NumBoxes
// Address:  0xcda04c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:235


sdword m_NumBoxes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c70` | — | — | DATA | No |
| `0x603e68` | CTimeCycle::FindTimeCycleBox | CTimeCycle | READ | No |
| `0x603fe4` | CTimeCycle::FindTimeCycleBox | CTimeCycle | READ | No |
| `0x6041e0` | CTimeCycle::AddOne | CTimeCycle | READ | No |
| `0x604214` | CTimeCycle::AddOne | CTimeCycle | WRITE | No |
