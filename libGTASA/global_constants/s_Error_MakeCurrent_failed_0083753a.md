# Global `s_Error:_MakeCurrent_failed_0083753a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83753a` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `45 72 72 6f 72 3a 20 4d 61 6b 65 43 75 72 72 65 6e 74 20 66 61 69 6c 65 64 00`

**Decoded Value:** `Error: MakeCurrent failed`

### C-like Declaration

```c
// Global Variable: s_Error:_MakeCurrent_failed_0083753a
// Address:  0x83753a
// Type:     string
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 45 72 72 6f 72 3a 20 4d 61 6b 65 43 75 72 72 65 6e 74 20 66 61 69 6c 65 64 00
// Decoded value:   Error: MakeCurrent failed

const char* s_Error:_MakeCurrent_failed_0083753a = "Error: MakeCurrent failed";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41f140` | NVEventAppMain | — | PARAM | No |
| `0x41e154` | OS_ThreadMakeCurrent | — | PARAM | No |
| `0x41e1bc` | NVEventEGLMakeCurrent | — | PARAM | No |
