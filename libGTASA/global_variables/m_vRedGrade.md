# Global `m_vRedGrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcda050` |
| **Type** | `RQVector[8][23]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2944 bytes |

## Comments

**EOL Comment:** TimeCycle.h:223

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_vRedGrade
// Address:  0xcda050
// Type:     RQVector[8][23]
// Size:     2944 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:223


RQVector[8][23] m_vRedGrade;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ec88` | — | — | DATA | No |
| `0x33530c` | _GLOBAL__sub_I_TimeCycle.cpp | — | WRITE | No |
| `0x65dbec` | CTimeCycle::Initialise | CTimeCycle | PARAM | No |
| `0x65dc04` | CTimeCycle::Initialise | CTimeCycle | READ | No |
| `0x65dc24` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
