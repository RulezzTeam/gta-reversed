# Global `s_CompPedCollPlayerResp_0084571f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84571f` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 22 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 6f 6d 70 50 65 64 43 6f 6c 6c 50 6c 61 79 65 72 52 65 73 70 00`

**Decoded Value:** `CompPedCollPlayerResp`

### C-like Declaration

```c
// Global Variable: s_CompPedCollPlayerResp_0084571f
// Address:  0x84571f
// Type:     TerminatedCString
// Size:     22 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 6f 6d 70 50 65 64 43 6f 6c 6c 50 6c 61 79 65 72 52 65 73 70 00
// Decoded value:   CompPedCollPlayerResp

const char* s_CompPedCollPlayerResp_0084571f = "CompPedCollPlayerResp";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x552eac` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | PARAM | No |
| `0x553070` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | PARAM | No |
| `0x552dbc` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | PARAM | No |
