# Global `s_Error:_No_valid_JNI_env_in_SwapB_00837599`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837599` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 39 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `45 72 72 6f 72 3a 20 4e 6f 20 76 61 6c 69 64 20 4a 4e 49 20 65 6e 76 20 69 6e 20 53 77 61 70 42 75 66 66 65 72 73 00`

**Decoded Value:** `Error: No valid JNI env in SwapBuffers`

### C-like Declaration

```c
// Global Variable: s_Error:_No_valid_JNI_env_in_SwapB_00837599
// Address:  0x837599
// Type:     string
// Size:     39 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 45 72 72 6f 72 3a 20 4e 6f 20 76 61 6c 69 64 20 4a 4e 49 20 65 6e 76 20 69 6e 20 53 77 61 70 42 75 66 66 65 72 73 00
// Decoded value:   Error: No valid JNI env in SwapBuffers

const char* s_Error:_No_valid_JNI_env_in_SwapB_00837599 = "Error: No valid JNI env in SwapBuffers";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41e308` | OS_ScreenSwapBuffers | — | PARAM | No |
| `0x41e364` | NVEventEGLSwapBuffers | — | PARAM | No |
