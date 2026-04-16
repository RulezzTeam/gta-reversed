# Global `PTR_NumLawEnforcerCars_00950ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ab0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 68 a7 00 00 00 00 00`

**Decoded Value:** `00a76824`

### C-like Declaration

```c
// Global Variable: PTR_NumLawEnforcerCars_00950ab0
// Address:  0x950ab0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 68 a7 00 00 00 00 00
// Decoded value:   00a76824

pointer PTR_NumLawEnforcerCars_00950ab0 = 00a76824;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abd04` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6cbfe8` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x4aab24` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aacc0` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x7a942c` | CVehicle::ChangeLawEnforcerState | CVehicle | READ | No |
| `0x7a944c` | CVehicle::ChangeLawEnforcerState | CVehicle | READ | No |
| `0x4bf8d8` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf994` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf91c` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4adb04` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76824` | — | — | — | DATA | No |
