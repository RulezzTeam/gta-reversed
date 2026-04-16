# Global `s_Note:_Info:_vbr_mode_%u_0081fa76`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81fa76` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 25 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 74 65 3a 20 49 6e 66 6f 3a 20 76 62 72 20 6d 6f 64 65 20 25 75 0a 00`

**Decoded Value:** `Note: Info: vbr mode %u `

### C-like Declaration

```c
// Global Variable: s_Note:_Info:_vbr_mode_%u_0081fa76
// Address:  0x81fa76
// Type:     string
// Size:     25 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 6f 74 65 3a 20 49 6e 66 6f 3a 20 76 62 72 20 6d 6f 64 65 20 25 75 0a 00
// Decoded value:   Note: Info: vbr mode %u


const char* s_Note:_Info:_vbr_mode_%u_0081fa76 = "Note: Info: vbr mode %u\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e018c` | INT123_read_frame | — | PARAM | No |
