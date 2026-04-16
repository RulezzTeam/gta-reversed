# Global `s_Ignoring_request_to_write_a_PLTE_008184d1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8184d1` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 56 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 67 6e 6f 72 69 6e 67 20 72 65 71 75 65 73 74 20 74 6f 20 77 72 69 74 65 20 61 20 50 4c 54 45 20 63 68 75 6e 6b 20 69 6e 20 67 72 61 79 73 63 61 6c 65 20 50 4e 47 00`

**Decoded Value:** `Ignoring request to write a PLTE chunk in grayscale PNG`

### C-like Declaration

```c
// Global Variable: s_Ignoring_request_to_write_a_PLTE_008184d1
// Address:  0x8184d1
// Type:     TerminatedCString
// Size:     56 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 67 6e 6f 72 69 6e 67 20 72 65 71 75 65 73 74 20 74 6f 20 77 72 69 74 65 20 61 20 50 4c 54 45 20 63 68 75 6e 6b 20 69 6e 20 67 72 61 79 73 63 61 6c 65 20 50 4e 47 00
// Decoded value:   Ignoring request to write a PLTE chunk in grayscale PNG

const char* s_Ignoring_request_to_write_a_PLTE_008184d1 = "Ignoring request to write a PLTE chunk in grayscale PNG";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a904c` | png_write_PLTE | — | PARAM | No |
