# Global `PTR_NumAmbulancesOnDuty_0094ac68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ac68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 68 a7 00 00 00 00 00`

**Decoded Value:** `00a76834`

### C-like Declaration

```c
// Global Variable: PTR_NumAmbulancesOnDuty_0094ac68
// Address:  0x94ac68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 68 a7 00 00 00 00 00
// Decoded value:   00a76834

pointer PTR_NumAmbulancesOnDuty_0094ac68 = 00a76834;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abd1c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6cc054` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x4aab54` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aacf0` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x4bf7e4` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | READ | No |
| `0x796c54` | CHeli::BlowUpCar | CHeli | READ | No |
| `0x77da38` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | READ | No |
| `0x4adb24` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
| `0x77d650` | CAutomobile::BlowUpCar | CAutomobile | READ | No |
| `0x7a5658` | CVehicle::~CVehicle | CVehicle | READ | No |
| `0x79d928` | CPlane::BlowUpCar | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76834` | — | — | — | DATA | No |
