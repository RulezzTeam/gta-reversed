# Global `s_AttachCurrentThread:_%d,_0x%p_00837e67`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837e67` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 74 74 61 63 68 43 75 72 72 65 6e 74 54 68 72 65 61 64 3a 20 25 64 2c 20 30 78 25 70 00`

**Decoded Value:** `AttachCurrentThread: %d, 0x%p`

### C-like Declaration

```c
// Global Variable: s_AttachCurrentThread:_%d,_0x%p_00837e67
// Address:  0x837e67
// Type:     string
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 74 74 61 63 68 43 75 72 72 65 6e 74 54 68 72 65 61 64 3a 20 25 64 2c 20 30 78 25 70 00
// Decoded value:   AttachCurrentThread: %d, 0x%p

const char* s_AttachCurrentThread:_%d,_0x%p_00837e67 = "AttachCurrentThread: %d, 0x%p";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41df84` | NVThreadGetCurrentJNIEnv | — | PARAM | No |
