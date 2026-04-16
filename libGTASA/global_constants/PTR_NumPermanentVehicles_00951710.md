# Global `PTR_NumPermanentVehicles_00951710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951710` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 68 a7 00 00 00 00 00`

**Decoded Value:** `00a76830`

### C-like Declaration

```c
// Global Variable: PTR_NumPermanentVehicles_00951710
// Address:  0x951710
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 68 a7 00 00 00 00 00
// Decoded value:   00a76830

pointer PTR_NumPermanentVehicles_00951710 = 00a76830;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4aab48` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aace4` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x4bf954` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf978` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76830` | — | — | — | DATA | No |
