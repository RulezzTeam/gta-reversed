# Global `m_NumOther_Cars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a4c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PopCycle.h:94

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_NumOther_Cars
// Address:  0xd90a4c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:94


float m_NumOther_Cars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c6d8` | — | — | DATA | No |
| `0x4abdcc` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6ca290` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
| `0x6ca2a8` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x6ca2cc` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
| `0x4ade48` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |
