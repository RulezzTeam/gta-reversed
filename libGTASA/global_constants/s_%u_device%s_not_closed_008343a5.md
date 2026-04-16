# Global `s_%u_device%s_not_closed_008343a5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8343a5` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 75 20 64 65 76 69 63 65 25 73 20 6e 6f 74 20 63 6c 6f 73 65 64 0a 00`

**Decoded Value:** `%u device%s not closed `

### C-like Declaration

```c
// Global Variable: s_%u_device%s_not_closed_008343a5
// Address:  0x8343a5
// Type:     string
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 75 20 64 65 76 69 63 65 25 73 20 6e 6f 74 20 63 6c 6f 73 65 64 0a 00
// Decoded value:   %u device%s not closed


const char* s_%u_device%s_not_closed_008343a5 = "%u device%s not closed\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3f981c` | alc_cleanup | — | PARAM | No |
