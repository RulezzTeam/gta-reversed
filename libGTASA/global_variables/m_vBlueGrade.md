# Global `m_vBlueGrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdb750` |
| **Type** | `RQVector[8][23]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2944 bytes |

## Comments

**EOL Comment:** TimeCycle.h:225

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_vBlueGrade
// Address:  0xcdb750
// Type:     RQVector[8][23]
// Size:     2944 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:225


RQVector[8][23] m_vBlueGrade;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd00` | — | — | DATA | No |
| `0x3357cc` | _GLOBAL__sub_I_TimeCycle.cpp | — | WRITE | No |
| `0x65dbf8` | CTimeCycle::Initialise | CTimeCycle | DATA | No |
| `0x65dc14` | CTimeCycle::Initialise | CTimeCycle | READ | No |
| `0x65dc9c` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
