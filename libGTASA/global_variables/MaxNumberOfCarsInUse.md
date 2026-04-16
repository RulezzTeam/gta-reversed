# Global `MaxNumberOfCarsInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebf8` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.h:145

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0c 00 00 00`

**Decoded Value:** `0xc`

### C-like Declaration

```c
// Global Variable: MaxNumberOfCarsInUse
// Address:  0x95ebf8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  carctrl.h:145

// Raw bytes (hex): 0c 00 00 00
// Decoded value:   0xc

sdword MaxNumberOfCarsInUse = 0xc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c0e0` | — | — | DATA | No |
| `0x4abd70` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6cc074` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x5d71f0` | CIniFile::LoadIniFile | CIniFile | WRITE | No |
| `0x4adb50` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
