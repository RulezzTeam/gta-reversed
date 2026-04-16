# Global `NumParkedCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa7682c` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.h:133

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumParkedCars
// Address:  0xa7682c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.h:133


sdword NumParkedCars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d598` | — | — | DATA | No |
| `0x6cc068` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x4aab4c` | CCarCtrl::Init | CCarCtrl | WRITE | No |
| `0x4aace8` | CCarCtrl::ReInit | CCarCtrl | WRITE | No |
| `0x4bf958` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf9ac` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf9b4` | CCarCtrl::UpdateCarCount | CCarCtrl | WRITE | No |
| `0x78f5bc` | CCarGenerator::DoInternalProcessing | CCarGenerator | READ | No |
| `0x4adb3c` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
