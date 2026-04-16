# Global `PTR_RegisterVehicleOfInterest_009450d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9450d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c ec 4b 00 00 00 00 00`

**Decoded Value:** `004bec7c`

### C-like Declaration

```c
// Global Variable: PTR_RegisterVehicleOfInterest_009450d8
// Address:  0x9450d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c ec 4b 00 00 00 00 00
// Decoded value:   004bec7c

pointer PTR_RegisterVehicleOfInterest_009450d8 = 004bec7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328054` | CCarCtrl::RegisterVehicleOfInterest | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4bec7c` | CCarCtrl::RegisterVehicleOfInterest | — | — | DATA | No |
