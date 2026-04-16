# Global `TimeNextMadDriverChaseCreated`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76848` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.h:141

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TimeNextMadDriverChaseCreated
// Address:  0xa76848
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.h:141


float TimeNextMadDriverChaseCreated;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e258` | — | — | DATA | No |
| `0x4abb98` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x4abbd0` | CCarCtrl::GenerateRandomCars | CCarCtrl | WRITE | No |
| `0x4abbfc` | CCarCtrl::GenerateRandomCars | CCarCtrl | WRITE | No |
| `0x4ad6d4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x4ad740` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | WRITE | No |
| `0x4aabe4` | CCarCtrl::Init | CCarCtrl | WRITE | No |
