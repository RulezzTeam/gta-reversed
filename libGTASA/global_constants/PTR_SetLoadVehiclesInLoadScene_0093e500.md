# Global `PTR_SetLoadVehiclesInLoadScene_0093e500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e500` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 6e 49 00 00 00 00 00`

**Decoded Value:** `00496e60`

### C-like Declaration

```c
// Global Variable: PTR_SetLoadVehiclesInLoadScene_0093e500
// Address:  0x93e500
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 6e 49 00 00 00 00 00
// Decoded value:   00496e60

pointer PTR_SetLoadVehiclesInLoadScene_0093e500 = 00496e60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a8a4` | CStreaming::SetLoadVehiclesInLoadScene | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x496e60` | CStreaming::SetLoadVehiclesInLoadScene | — | — | DATA | No |
