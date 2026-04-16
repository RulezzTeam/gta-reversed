# Global `s_android_sigaction_signal_%d_(%d_%_008375da`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8375da` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 39 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `61 6e 64 72 6f 69 64 5f 73 69 67 61 63 74 69 6f 6e 20 73 69 67 6e 61 6c 20 25 64 20 28 25 64 20 25 64 20 25 64 29 00`

**Decoded Value:** `android_sigaction signal %d (%d %d %d)`

### C-like Declaration

```c
// Global Variable: s_android_sigaction_signal_%d_(%d_%_008375da
// Address:  0x8375da
// Type:     string
// Size:     39 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 61 6e 64 72 6f 69 64 5f 73 69 67 61 63 74 69 6f 6e 20 73 69 67 6e 61 6c 20 25 64 20 28 25 64 20 25 64 20 25 64 29 00
// Decoded value:   android_sigaction signal %d (%d %d %d)

const char* s_android_sigaction_signal_%d_(%d_%_008375da = "android_sigaction signal %d (%d %d %d)";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x427ee0` | android_sigaction | — | PARAM | No |
