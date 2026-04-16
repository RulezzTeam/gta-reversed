# Global `PTR_aCarsToKeepTime_0094bae8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bae8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 68 a7 00 00 00 00 00`

**Decoded Value:** `00a76870`

### C-like Declaration

```c
// Global Variable: PTR_aCarsToKeepTime_0094bae8
// Address:  0x94bae8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 68 a7 00 00 00 00 00
// Decoded value:   00a76870

pointer PTR_aCarsToKeepTime_0094bae8 = 00a76870;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4becb0` | CCarCtrl::RegisterVehicleOfInterest | CCarCtrl | READ | No |
| `0x4becf4` | CCarCtrl::RegisterVehicleOfInterest | CCarCtrl | READ | No |
| `0x4beda4` | CCarCtrl::PruneVehiclesOfInterest | CCarCtrl | READ | No |
| `0x4bedc8` | CCarCtrl::PruneVehiclesOfInterest | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76870` | — | — | — | DATA | No |
