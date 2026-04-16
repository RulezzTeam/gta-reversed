# Global `s_Invalid_resampler:_%s_00836317`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836317` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 23 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 72 65 73 61 6d 70 6c 65 72 3a 20 25 73 0a 00`

**Decoded Value:** `Invalid resampler: %s `

### C-like Declaration

```c
// Global Variable: s_Invalid_resampler:_%s_00836317
// Address:  0x836317
// Type:     string
// Size:     23 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 72 65 73 61 6d 70 6c 65 72 3a 20 25 73 0a 00
// Decoded value:   Invalid resampler: %s


const char* s_Invalid_resampler:_%s_00836317 = "Invalid resampler: %s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fe7c8` | alc_initconfig | — | PARAM | No |
