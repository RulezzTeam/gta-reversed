# Global `s_Cannot_write_to_preset_view_file_0085ecbd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85ecbd` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 33 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 61 6e 6e 6f 74 20 77 72 69 74 65 20 74 6f 20 70 72 65 73 65 74 20 76 69 65 77 20 66 69 6c 65 00`

**Decoded Value:** `Cannot write to preset view file`

### C-like Declaration

```c
// Global Variable: s_Cannot_write_to_preset_view_file_0085ecbd
// Address:  0x85ecbd
// Type:     TerminatedCString
// Size:     33 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 61 6e 6e 6f 74 20 77 72 69 74 65 20 74 6f 20 70 72 65 73 65 74 20 76 69 65 77 20 66 69 6c 65 00
// Decoded value:   Cannot write to preset view file

const char* s_Cannot_write_to_preset_view_file_0085ecbd = "Cannot write to preset view file";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d556c` | RsSavePresetView | — | PARAM | No |
