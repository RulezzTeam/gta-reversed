# Global `s_Note:_Encoder_delay_=_%i;_paddin_0081fb1f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81fb1f` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 74 65 3a 20 45 6e 63 6f 64 65 72 20 64 65 6c 61 79 20 3d 20 25 69 3b 20 70 61 64 64 69 6e 67 20 3d 20 25 69 0a 00`

**Decoded Value:** `Note: Encoder delay = %i; padding = %i `

### C-like Declaration

```c
// Global Variable: s_Note:_Encoder_delay_=_%i;_paddin_0081fb1f
// Address:  0x81fb1f
// Type:     string
// Size:     40 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 6f 74 65 3a 20 45 6e 63 6f 64 65 72 20 64 65 6c 61 79 20 3d 20 25 69 3b 20 70 61 64 64 69 6e 67 20 3d 20 25 69 0a 00
// Decoded value:   Note: Encoder delay = %i; padding = %i


const char* s_Note:_Encoder_delay_=_%i;_paddin_0081fb1f = "Note: Encoder delay = %i; padding = %i\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e0238` | INT123_read_frame | — | PARAM | No |
