# Global `s_Failed_to_open_log_file_'%s'_008362ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8362ac` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 61 69 6c 65 64 20 74 6f 20 6f 70 65 6e 20 6c 6f 67 20 66 69 6c 65 20 27 25 73 27 0a 00`

**Decoded Value:** `Failed to open log file '%s' `

### C-like Declaration

```c
// Global Variable: s_Failed_to_open_log_file_'%s'_008362ac
// Address:  0x8362ac
// Type:     string
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 61 69 6c 65 64 20 74 6f 20 6f 70 65 6e 20 6c 6f 67 20 66 69 6c 65 20 27 25 73 27 0a 00
// Decoded value:   Failed to open log file '%s'


const char* s_Failed_to_open_log_file_'%s'_008362ac = "Failed to open log file '%s'\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fdc58` | alc_initconfig | — | PARAM | No |
