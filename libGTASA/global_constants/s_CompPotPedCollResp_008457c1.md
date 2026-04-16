# Global `s_CompPotPedCollResp_008457c1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8457c1` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 19 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 6f 6d 70 50 6f 74 50 65 64 43 6f 6c 6c 52 65 73 70 00`

**Decoded Value:** `CompPotPedCollResp`

### C-like Declaration

```c
// Global Variable: s_CompPotPedCollResp_008457c1
// Address:  0x8457c1
// Type:     TerminatedCString
// Size:     19 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 6f 6d 70 50 6f 74 50 65 64 43 6f 6c 6c 52 65 73 70 00
// Decoded value:   CompPotPedCollResp

const char* s_CompPotPedCollResp_008457c1 = "CompPotPedCollResp";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x556450` | CEventHandler::ComputePotentialPedCollideResponse | CEventHandler | PARAM | No |
