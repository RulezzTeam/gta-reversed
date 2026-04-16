# Global `PTR_MI_HYDRAULICS_0094afb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94afb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0e 63 98 00 00 00 00 00`

**Decoded Value:** `0098630e`

### C-like Declaration

```c
// Global Variable: PTR_MI_HYDRAULICS_0094afb0
// Address:  0x94afb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0e 63 98 00 00 00 00 00
// Decoded value:   0098630e

pointer PTR_MI_HYDRAULICS_0094afb0 = 0098630e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ad3ec` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x65362c` | MatchAllModelStrings | — | READ | No |
| `0x7b055c` | CVehicle::GetUpgrade | CVehicle | READ | No |
| `0x501718` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x7b0050` | CVehicle::AddVehicleUpgrade | CVehicle | READ | No |
| `0x76e60c` | CAutomobile::CAutomobile | CAutomobile | READ | No |
| `0x65ec00` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98630e` | — | — | — | DATA | No |
