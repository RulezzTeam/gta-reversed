# Global `s_libpng_warning:_%s_00815cfb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815cfb` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 19 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6c 69 62 70 6e 67 20 77 61 72 6e 69 6e 67 3a 20 25 73 00`

**Decoded Value:** `libpng warning: %s`

### C-like Declaration

```c
// Global Variable: s_libpng_warning:_%s_00815cfb
// Address:  0x815cfb
// Type:     string
// Size:     19 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6c 69 62 70 6e 67 20 77 61 72 6e 69 6e 67 3a 20 25 73 00
// Decoded value:   libpng warning: %s

const char* s_libpng_warning:_%s_00815cfb = "libpng warning: %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x390670` | png_warning | — | PARAM | No |
