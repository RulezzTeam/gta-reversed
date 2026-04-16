# Global `PTR_bUseNewsHeliInAdditionToPolice_00951640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951640` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 c7 cd 00 00 00 00 00`

**Decoded Value:** `00cdc730`

### C-like Declaration

```c
// Global Variable: PTR_bUseNewsHeliInAdditionToPolice_00951640
// Address:  0x951640
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 c7 cd 00 00 00 00 00
// Decoded value:   00cdc730

pointer PTR_bUseNewsHeliInAdditionToPolice_00951640 = 00cdc730;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4933f4` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x796a8c` | CHeli::BlowUpCar | CHeli | READ | No |
| `0x606e14` | CWanted::UpdateEachFrame | CWanted | READ | No |
| `0x77d85c` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | READ | No |
| `0x77d48c` | CAutomobile::BlowUpCar | CAutomobile | READ | No |
| `0x795750` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x604e48` | CWanted::InitialiseStaticVariables | CWanted | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc730` | — | — | — | DATA | No |
