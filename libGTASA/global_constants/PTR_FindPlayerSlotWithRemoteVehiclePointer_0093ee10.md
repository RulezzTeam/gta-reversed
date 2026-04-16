# Global `PTR_FindPlayerSlotWithRemoteVehiclePointer_0093ee10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ee10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 1d 61 00 00 00 00 00`

**Decoded Value:** `00611d58`

### C-like Declaration

```c
// Global Variable: PTR_FindPlayerSlotWithRemoteVehiclePointer_0093ee10
// Address:  0x93ee10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 1d 61 00 00 00 00 00
// Decoded value:   00611d58

pointer PTR_FindPlayerSlotWithRemoteVehiclePointer_0093ee10 = 00611d58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bac4` | CWorld::FindPlayerSlotWithRemoteVehiclePointer | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x611d58` | CWorld::FindPlayerSlotWithRemoteVehiclePointer | — | — | DATA | No |
