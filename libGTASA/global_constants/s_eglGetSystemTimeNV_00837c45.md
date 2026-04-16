# Global `s_eglGetSystemTimeNV_00837c45`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837c45` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 19 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `65 67 6c 47 65 74 53 79 73 74 65 6d 54 69 6d 65 4e 56 00`

**Decoded Value:** `eglGetSystemTimeNV`

### C-like Declaration

```c
// Global Variable: s_eglGetSystemTimeNV_00837c45
// Address:  0x837c45
// Type:     string
// Size:     19 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 65 67 6c 47 65 74 53 79 73 74 65 6d 54 69 6d 65 4e 56 00
// Decoded value:   eglGetSystemTimeNV

const char* s_eglGetSystemTimeNV_00837c45 = "eglGetSystemTimeNV";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x420974` | nvGetSystemCapabilities | — | PARAM | No |
