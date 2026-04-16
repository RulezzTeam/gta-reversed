# Global `s_Ignoring_attempt_to_write_bKGD_c_00818735`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818735` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 67 6e 6f 72 69 6e 67 20 61 74 74 65 6d 70 74 20 74 6f 20 77 72 69 74 65 20 62 4b 47 44 20 63 68 75 6e 6b 20 6f 75 74 2d 6f 66 2d 72 61 6e 67 65 20 66 6f 72 20 62 69 74 5f 64 65 70 74 68 00`

**Decoded Value:** `Ignoring attempt to write bKGD chunk out-of-range for bit_depth`

### C-like Declaration

```c
// Global Variable: s_Ignoring_attempt_to_write_bKGD_c_00818735
// Address:  0x818735
// Type:     TerminatedCString
// Size:     64 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 67 6e 6f 72 69 6e 67 20 61 74 74 65 6d 70 74 20 74 6f 20 77 72 69 74 65 20 62 4b 47 44 20 63 68 75 6e 6b 20 6f 75 74 2d 6f 66 2d 72 61 6e 67 65 20 66 6f 72 20 62 69 74 5f 64 65 70 74 68 00
// Decoded value:   Ignoring attempt to write bKGD chunk out-of-range for bit_depth

const char* s_Ignoring_attempt_to_write_bKGD_c_00818735 = "Ignoring attempt to write bKGD chunk out-of-range for bit_depth";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3aad00` | png_write_bKGD | — | PARAM | No |
