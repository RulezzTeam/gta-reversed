# Global `PTR_MaxNumberOfCarsInUse_0094c0e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c0e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 eb 95 00 00 00 00 00`

**Decoded Value:** `0095ebf8`

### C-like Declaration

```c
// Global Variable: PTR_MaxNumberOfCarsInUse_0094c0e0
// Address:  0x94c0e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 eb 95 00 00 00 00 00
// Decoded value:   0095ebf8

pointer PTR_MaxNumberOfCarsInUse_0094c0e0 = 0095ebf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abd60` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6cc064` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x5d71d4` | CIniFile::LoadIniFile | CIniFile | READ | No |
| `0x4adb38` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ebf8` | — | — | — | DATA | No |
