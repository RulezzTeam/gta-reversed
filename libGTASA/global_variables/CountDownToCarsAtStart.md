# Global `CountDownToCarsAtStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa7684c` |
| **Type** | `UInt8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** carctrl.h:143

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CountDownToCarsAtStart
// Address:  0xa7684c
// Type:     UInt8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.h:143


uchar CountDownToCarsAtStart;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94abd8` | — | — | DATA | No |
| `0x4abb64` | CCarCtrl::GenerateRandomCars | CCarCtrl | WRITE | No |
| `0x4abc10` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x4abc20` | CCarCtrl::GenerateRandomCars | CCarCtrl | WRITE | No |
| `0x4aabb4` | CCarCtrl::Init | CCarCtrl | WRITE | No |
| `0x4aacb0` | CCarCtrl::ReInit | CCarCtrl | WRITE | No |
| `0x4ce258` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4ce52c` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cdfb8` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cd0e4` | CGameLogic::ResetStuffUponResurrection | CGameLogic | WRITE | No |
