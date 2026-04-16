# Global `s_Can't_discard_critical_data_on_C_00816a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816a80` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 41 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 61 6e 27 74 20 64 69 73 63 61 72 64 20 63 72 69 74 69 63 61 6c 20 64 61 74 61 20 6f 6e 20 43 52 43 20 65 72 72 6f 72 00`

**Decoded Value:** `Can't discard critical data on CRC error`

### C-like Declaration

```c
// Global Variable: s_Can't_discard_critical_data_on_C_00816a80
// Address:  0x816a80
// Type:     TerminatedCString
// Size:     41 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 61 6e 27 74 20 64 69 73 63 61 72 64 20 63 72 69 74 69 63 61 6c 20 64 61 74 61 20 6f 6e 20 43 52 43 20 65 72 72 6f 72 00
// Decoded value:   Can't discard critical data on CRC error

const char* s_Can't_discard_critical_data_on_C_00816a80 = "Can't discard critical data on CRC error";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x398fe4` | png_set_crc_action | — | PARAM | No |
