# Global `s_Libpng_jmp_buf_still_allocated_00815ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815ca0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 31 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4c 69 62 70 6e 67 20 6a 6d 70 5f 62 75 66 20 73 74 69 6c 6c 20 61 6c 6c 6f 63 61 74 65 64 00`

**Decoded Value:** `Libpng jmp_buf still allocated`

### C-like Declaration

```c
// Global Variable: s_Libpng_jmp_buf_still_allocated_00815ca0
// Address:  0x815ca0
// Type:     TerminatedCString
// Size:     31 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4c 69 62 70 6e 67 20 6a 6d 70 5f 62 75 66 20 73 74 69 6c 6c 20 61 6c 6c 6f 63 61 74 65 64 00
// Decoded value:   Libpng jmp_buf still allocated

const char* s_Libpng_jmp_buf_still_allocated_00815ca0 = "Libpng jmp_buf still allocated";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3912e8` | png_set_longjmp_fn | — | PARAM | No |
