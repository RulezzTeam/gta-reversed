# Global `PTR_apCarsToKeep_00950308`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950308` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 68 a7 00 00 00 00 00`

**Decoded Value:** `00a76860`

### C-like Declaration

```c
// Global Variable: PTR_apCarsToKeep_00950308
// Address:  0x950308
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 68 a7 00 00 00 00 00
// Decoded value:   00a76860

pointer PTR_apCarsToKeep_00950308 = 00a76860;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4aabe0` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aad14` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x4b0a20` | CCarCtrl::RemoveCarsIfThePoolGetsFull | CCarCtrl | READ | No |
| `0x4b0b68` | CCarCtrl::IsThisVehicleInteresting | CCarCtrl | READ | No |
| `0x4b0538` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | READ | No |
| `0x4b0870` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | READ | No |
| `0x4bec80` | CCarCtrl::RegisterVehicleOfInterest | CCarCtrl | READ | No |
| `0x4beca0` | CCarCtrl::RegisterVehicleOfInterest | CCarCtrl | READ | No |
| `0x4bed88` | CCarCtrl::PruneVehiclesOfInterest | CCarCtrl | READ | No |
| `0x4bed04` | CCarCtrl::RemoveFromInterestingVehicleList | CCarCtrl | READ | No |
| `0x4bed34` | CCarCtrl::ClearInterestingVehicleList | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76860` | — | — | — | DATA | No |
