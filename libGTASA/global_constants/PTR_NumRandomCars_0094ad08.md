# Global `PTR_NumRandomCars_0094ad08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ad08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 68 a7 00 00 00 00 00`

**Decoded Value:** `00a76820`

### C-like Declaration

```c
// Global Variable: PTR_NumRandomCars_0094ad08
// Address:  0x94ad08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 68 a7 00 00 00 00 00
// Decoded value:   00a76820

pointer PTR_NumRandomCars_0094ad08 = 00a76820;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abbec` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x4abd00` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6cc000` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x515140` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x4aab1c` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aacb8` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x679de0` | CPools::LoadVehiclePool | CPools | READ | No |
| `0x4bf8f0` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf930` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4adb00` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76820` | — | — | — | DATA | No |
