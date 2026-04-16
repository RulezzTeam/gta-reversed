# Global `s_Note:_Info:_Encoder:_%s_0081fa49`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81fa49` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 25 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 74 65 3a 20 49 6e 66 6f 3a 20 45 6e 63 6f 64 65 72 3a 20 25 73 0a 00`

**Decoded Value:** `Note: Info: Encoder: %s `

### C-like Declaration

```c
// Global Variable: s_Note:_Info:_Encoder:_%s_0081fa49
// Address:  0x81fa49
// Type:     string
// Size:     25 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 6f 74 65 3a 20 49 6e 66 6f 3a 20 45 6e 63 6f 64 65 72 3a 20 25 73 0a 00
// Decoded value:   Note: Info: Encoder: %s


const char* s_Note:_Info:_Encoder:_%s_0081fa49 = "Note: Info: Encoder: %s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e0144` | INT123_read_frame | — | PARAM | No |
