# Global `bCarIsBeingCreated`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76858` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** carctrl.h:149

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bCarIsBeingCreated
// Address:  0xa76858
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.h:149


bool bCarIsBeingCreated;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aaf8` | — | — | DATA | No |
| `0x4ad9e4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | WRITE | No |
| `0x4ad9ec` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | WRITE | No |
| `0x707224` | CTaskComplexCarDriveWander::SetUpCar | CTaskComplexCarDriveWander | READ | No |
