# Global `s_Message:_Feed_me_more_input_data_0081dcb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81dcb0` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 34 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4d 65 73 73 61 67 65 3a 20 46 65 65 64 20 6d 65 20 6d 6f 72 65 20 69 6e 70 75 74 20 64 61 74 61 21 00`

**Decoded Value:** `Message: Feed me more input data!`

### C-like Declaration

```c
// Global Variable: s_Message:_Feed_me_more_input_data_0081dcb0
// Address:  0x81dcb0
// Type:     string
// Size:     34 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4d 65 73 73 61 67 65 3a 20 46 65 65 64 20 6d 65 20 6d 6f 72 65 20 69 6e 70 75 74 20 64 61 74 61 21 00
// Decoded value:   Message: Feed me more input data!

const char* s_Message:_Feed_me_more_input_data_0081dcb0 = "Message: Feed me more input data!";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e15d0` | mpg123_plain_strerror | — | DATA | No |
| `0x3e1670` | mpg123_strerror | — | DATA | No |
