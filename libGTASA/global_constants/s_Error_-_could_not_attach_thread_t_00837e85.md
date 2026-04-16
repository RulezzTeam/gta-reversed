# Global `s_Error_-_could_not_attach_thread_t_00837e85`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837e85` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `45 72 72 6f 72 20 2d 20 63 6f 75 6c 64 20 6e 6f 74 20 61 74 74 61 63 68 20 74 68 72 65 61 64 20 74 6f 20 4a 56 4d 21 00`

**Decoded Value:** `Error - could not attach thread to JVM!`

### C-like Declaration

```c
// Global Variable: s_Error_-_could_not_attach_thread_t_00837e85
// Address:  0x837e85
// Type:     string
// Size:     40 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 45 72 72 6f 72 20 2d 20 63 6f 75 6c 64 20 6e 6f 74 20 61 74 74 61 63 68 20 74 68 72 65 61 64 20 74 6f 20 4a 56 4d 21 00
// Decoded value:   Error - could not attach thread to JVM!

const char* s_Error_-_could_not_attach_thread_t_00837e85 = "Error - could not attach thread to JVM!";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41dfd0` | NVThreadGetCurrentJNIEnv | — | PARAM | No |
