# Global `s_Error:_SwapBuffers_failed_008375c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8375c0` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `45 72 72 6f 72 3a 20 53 77 61 70 42 75 66 66 65 72 73 20 66 61 69 6c 65 64 00`

**Decoded Value:** `Error: SwapBuffers failed`

### C-like Declaration

```c
// Global Variable: s_Error:_SwapBuffers_failed_008375c0
// Address:  0x8375c0
// Type:     string
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 45 72 72 6f 72 3a 20 53 77 61 70 42 75 66 66 65 72 73 20 66 61 69 6c 65 64 00
// Decoded value:   Error: SwapBuffers failed

const char* s_Error:_SwapBuffers_failed_008375c0 = "Error: SwapBuffers failed";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41e2f4` | OS_ScreenSwapBuffers | — | PARAM | No |
| `0x41e378` | NVEventEGLSwapBuffers | — | PARAM | No |
