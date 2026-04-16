# Global `s_Note:_Info:_ABR_rate_=_%u_0081fb04`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81fb04` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 27 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 74 65 3a 20 49 6e 66 6f 3a 20 41 42 52 20 72 61 74 65 20 3d 20 25 75 0a 00`

**Decoded Value:** `Note: Info: ABR rate = %u `

### C-like Declaration

```c
// Global Variable: s_Note:_Info:_ABR_rate_=_%u_0081fb04
// Address:  0x81fb04
// Type:     string
// Size:     27 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 6f 74 65 3a 20 49 6e 66 6f 3a 20 41 42 52 20 72 61 74 65 20 3d 20 25 75 0a 00
// Decoded value:   Note: Info: ABR rate = %u


const char* s_Note:_Info:_ABR_rate_=_%u_0081fb04 = "Note: Info: ABR rate = %u\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e029c` | INT123_read_frame | — | PARAM | No |
