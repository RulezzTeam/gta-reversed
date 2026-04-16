# Global `s_CompVehicleCollResp_008456f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8456f8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 6f 6d 70 56 65 68 69 63 6c 65 43 6f 6c 6c 52 65 73 70 00`

**Decoded Value:** `CompVehicleCollResp`

### C-like Declaration

```c
// Global Variable: s_CompVehicleCollResp_008456f8
// Address:  0x8456f8
// Type:     TerminatedCString
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 6f 6d 70 56 65 68 69 63 6c 65 43 6f 6c 6c 52 65 73 70 00
// Decoded value:   CompVehicleCollResp

const char* s_CompVehicleCollResp_008456f8 = "CompVehicleCollResp";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x551dd4` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | PARAM | No |
| `0x551f44` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | PARAM | No |
