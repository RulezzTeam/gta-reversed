# Global `s_Error:_No_valid_JNI_env_in_UnMak_00837554`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837554` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 41 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `45 72 72 6f 72 3a 20 4e 6f 20 76 61 6c 69 64 20 4a 4e 49 20 65 6e 76 20 69 6e 20 55 6e 4d 61 6b 65 43 75 72 72 65 6e 74 00`

**Decoded Value:** `Error: No valid JNI env in UnMakeCurrent`

### C-like Declaration

```c
// Global Variable: s_Error:_No_valid_JNI_env_in_UnMak_00837554
// Address:  0x837554
// Type:     string
// Size:     41 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 45 72 72 6f 72 3a 20 4e 6f 20 76 61 6c 69 64 20 4a 4e 49 20 65 6e 76 20 69 6e 20 55 6e 4d 61 6b 65 43 75 72 72 65 6e 74 00
// Decoded value:   Error: No valid JNI env in UnMakeCurrent

const char* s_Error:_No_valid_JNI_env_in_UnMak_00837554 = "Error: No valid JNI env in UnMakeCurrent";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41f2e0` | NVEventAppMain | — | PARAM | No |
| `0x41e21c` | OS_ThreadUnmakeCurrent | — | PARAM | No |
| `0x41e280` | NVEventEGLUnmakeCurrent | — | PARAM | No |
