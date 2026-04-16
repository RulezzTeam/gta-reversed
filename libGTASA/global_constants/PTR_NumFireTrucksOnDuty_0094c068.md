# Global `PTR_NumFireTrucksOnDuty_0094c068`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c068` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 68 a7 00 00 00 00 00`

**Decoded Value:** `00a76838`

### C-like Declaration

```c
// Global Variable: PTR_NumFireTrucksOnDuty_0094c068
// Address:  0x94c068
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 68 a7 00 00 00 00 00
// Decoded value:   00a76838

pointer PTR_NumFireTrucksOnDuty_0094c068 = 00a76838;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abd24` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6cc058` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x4aab60` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aacfc` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x4bf7b8` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | READ | No |
| `0x796c74` | CHeli::BlowUpCar | CHeli | READ | No |
| `0x77da58` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | READ | No |
| `0x4adb2c` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
| `0x77d670` | CAutomobile::BlowUpCar | CAutomobile | READ | No |
| `0x7a5678` | CVehicle::~CVehicle | CVehicle | READ | No |
| `0x79d948` | CPlane::BlowUpCar | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76838` | — | — | — | DATA | No |
