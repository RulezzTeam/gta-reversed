# Global `s_CompDeadPedResp_0084575c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84575c` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 6f 6d 70 44 65 61 64 50 65 64 52 65 73 70 00`

**Decoded Value:** `CompDeadPedResp`

### C-like Declaration

```c
// Global Variable: s_CompDeadPedResp_0084575c
// Address:  0x84575c
// Type:     TerminatedCString
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 6f 6d 70 44 65 61 64 50 65 64 52 65 73 70 00
// Decoded value:   CompDeadPedResp

const char* s_CompDeadPedResp_0084575c = "CompDeadPedResp";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x555124` | CEventHandler::ComputeDeadPedResponse | CEventHandler | PARAM | No |
