# Global `s_nv_syscaps_00837bf5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837bf5` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6e 76 5f 73 79 73 63 61 70 73 00`

**Decoded Value:** `nv_syscaps`

### C-like Declaration

```c
// Global Variable: s_nv_syscaps_00837bf5
// Address:  0x837bf5
// Type:     string
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6e 76 5f 73 79 73 63 61 70 73 00
// Decoded value:   nv_syscaps

const char* s_nv_syscaps_00837bf5 = "nv_syscaps";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x431f64` | logExtensionsStrings | — | PARAM | No |
| `0x431ff4` | logExtensionsStrings | — | PARAM | No |
| `0x4208d0` | nvGetSystemCapabilities | — | PARAM | No |
| `0x4208f4` | nvGetSystemCapabilities | — | PARAM | No |
