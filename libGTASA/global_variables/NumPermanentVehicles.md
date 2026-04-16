# Global `NumPermanentVehicles`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76830` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.h:134

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumPermanentVehicles
// Address:  0xa76830
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.h:134


sdword NumPermanentVehicles;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951710` | — | — | DATA | No |
| `0x4aab58` | CCarCtrl::Init | CCarCtrl | WRITE | No |
| `0x4aacf4` | CCarCtrl::ReInit | CCarCtrl | WRITE | No |
| `0x4bf958` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf9b4` | CCarCtrl::UpdateCarCount | CCarCtrl | WRITE | No |
| `0x4bf9ac` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
