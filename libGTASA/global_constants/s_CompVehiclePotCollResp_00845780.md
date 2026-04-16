# Global `s_CompVehiclePotCollResp_00845780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x845780` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 23 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 6f 6d 70 56 65 68 69 63 6c 65 50 6f 74 43 6f 6c 6c 52 65 73 70 00`

**Decoded Value:** `CompVehiclePotCollResp`

### C-like Declaration

```c
// Global Variable: s_CompVehiclePotCollResp_00845780
// Address:  0x845780
// Type:     TerminatedCString
// Size:     23 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 6f 6d 70 56 65 68 69 63 6c 65 50 6f 74 43 6f 6c 6c 52 65 73 70 00
// Decoded value:   CompVehiclePotCollResp

const char* s_CompVehiclePotCollResp_00845780 = "CompVehiclePotCollResp";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5559e0` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | PARAM | No |
