# Global `PTR_FindPlayerSlotWithVehiclePointer_00949500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949500` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 1d 61 00 00 00 00 00`

**Decoded Value:** `00611d88`

### C-like Declaration

```c
// Global Variable: PTR_FindPlayerSlotWithVehiclePointer_00949500
// Address:  0x949500
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 1d 61 00 00 00 00 00
// Decoded value:   00611d88

pointer PTR_FindPlayerSlotWithVehiclePointer_00949500 = 00611d88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3308a4` | CWorld::FindPlayerSlotWithVehiclePointer | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x611d88` | CWorld::FindPlayerSlotWithVehiclePointer | — | — | DATA | No |
