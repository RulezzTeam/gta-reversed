# Global `s_Message:_I_am_done_with_this_tra_0081dc8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81dc8c` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4d 65 73 73 61 67 65 3a 20 49 20 61 6d 20 64 6f 6e 65 20 77 69 74 68 20 74 68 69 73 20 74 72 61 63 6b 2e 00`

**Decoded Value:** `Message: I am done with this track.`

### C-like Declaration

```c
// Global Variable: s_Message:_I_am_done_with_this_tra_0081dc8c
// Address:  0x81dc8c
// Type:     string
// Size:     36 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4d 65 73 73 61 67 65 3a 20 49 20 61 6d 20 64 6f 6e 65 20 77 69 74 68 20 74 68 69 73 20 74 72 61 63 6b 2e 00
// Decoded value:   Message: I am done with this track.

const char* s_Message:_I_am_done_with_this_tra_0081dc8c = "Message: I am done with this track.";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e15b8` | mpg123_plain_strerror | — | DATA | No |
| `0x3e1658` | mpg123_strerror | — | DATA | No |
