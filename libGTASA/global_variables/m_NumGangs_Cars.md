# Global `m_NumGangs_Cars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a44` |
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
// Global Variable: m_NumGangs_Cars
// Address:  0xd90a44
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:94


float m_NumGangs_Cars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fc10` | — | — | DATA | No |
| `0x4abdb4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6ca288` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
| `0x6ca2a0` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x6ca2c4` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
| `0x4aefec` | CCarCtrl::CreatePoliceChase | CCarCtrl | READ | No |
| `0x4ade30` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |
| `0x4adf28` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |
