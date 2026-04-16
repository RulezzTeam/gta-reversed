# Global `s_Error:_UnMakeCurrent_failed_0083757d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83757d` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `45 72 72 6f 72 3a 20 55 6e 4d 61 6b 65 43 75 72 72 65 6e 74 20 66 61 69 6c 65 64 00`

**Decoded Value:** `Error: UnMakeCurrent failed`

### C-like Declaration

```c
// Global Variable: s_Error:_UnMakeCurrent_failed_0083757d
// Address:  0x83757d
// Type:     string
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 45 72 72 6f 72 3a 20 55 6e 4d 61 6b 65 43 75 72 72 65 6e 74 20 66 61 69 6c 65 64 00
// Decoded value:   Error: UnMakeCurrent failed

const char* s_Error:_UnMakeCurrent_failed_0083757d = "Error: UnMakeCurrent failed";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41f2cc` | NVEventAppMain | — | PARAM | No |
| `0x41e208` | OS_ThreadUnmakeCurrent | — | PARAM | No |
| `0x41e294` | NVEventEGLUnmakeCurrent | — | PARAM | No |
