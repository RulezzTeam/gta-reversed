# Global `PTR_NumMissionCars_0094e300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e300` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 68 a7 00 00 00 00 00`

**Decoded Value:** `00a76828`

### C-like Declaration

```c
// Global Variable: PTR_NumMissionCars_0094e300
// Address:  0x94e300
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 68 a7 00 00 00 00 00
// Decoded value:   00a76828

pointer PTR_NumMissionCars_0094e300 = 00a76828;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abd18` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6cc03c` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x4aab30` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aaccc` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x4bf93c` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf9a8` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4adb0c` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76828` | — | — | — | DATA | No |
