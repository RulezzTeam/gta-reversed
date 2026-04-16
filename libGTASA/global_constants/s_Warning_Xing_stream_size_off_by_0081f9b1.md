# Global `s_Warning:_Xing_stream_size_off_by_0081f9b1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81f9b1` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 102 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `57 61 72 6e 69 6e 67 3a 20 58 69 6e 67 20 73 74 72 65 61 6d 20 73 69 7a 65 20 6f 66 66 20 62 79 20 6d 6f 72 65 20 74 68 61 6e 20 31 25 25 2c 20 66 75 7a 7a 79 20 73 65 65 6b 69 6e 67 20 6d 61 79 20 62 65 20 65 76 65 6e 20 6d 6f 72 65 20 66 75 7a 7a 79 20 74 68 61 6e 20 62 79 20 64 65 73 69 67 6e 21 0a 00`

**Decoded Value:** `Warning: Xing stream size off by more than 1%%, fuzzy seeking may be even more fuzzy than by design! `

### C-like Declaration

```c
// Global Variable: s_Warning:_Xing_stream_size_off_by_0081f9b1
// Address:  0x81f9b1
// Type:     string
// Size:     102 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 57 61 72 6e 69 6e 67 3a 20 58 69 6e 67 20 73 74 72 65 61 6d 20 73 69 7a 65 20 6f 66 66 20 62 79 20 6d 6f 72 65 20 74 68 61 6e 20 31 25 25 2c 20 66 75 7a 7a 79 20 73 65 65 6b 69 6e 67 20 6d 61 79 20 62 65 20 65 76 65 6e 20 6d 6f 72 65 20 66 75 7a 7a 79 20 74 68 61 6e 20 62 79 20 64 65 73 69 67 6e 21 0a 00
// Decoded value:   Warning: Xing stream size off by more than 1%%, fuzzy seeking may be even more fuzzy than by design!


const char* s_Warning:_Xing_stream_size_off_by_0081f9b1 = "Warning: Xing stream size off by more than 1%%, fuzzy seeking may be even more fuzzy than by design!\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3dfdf0` | INT123_read_frame | — | PARAM | No |
