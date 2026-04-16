# Global `s_Message:_Prepare_for_a_changed_a_0081dcd2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81dcd2` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 65 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4d 65 73 73 61 67 65 3a 20 50 72 65 70 61 72 65 20 66 6f 72 20 61 20 63 68 61 6e 67 65 64 20 61 75 64 69 6f 20 66 6f 72 6d 61 74 20 28 71 75 65 72 79 20 74 68 65 20 6e 65 77 20 6f 6e 65 29 21 00`

**Decoded Value:** `Message: Prepare for a changed audio format (query the new one)!`

### C-like Declaration

```c
// Global Variable: s_Message:_Prepare_for_a_changed_a_0081dcd2
// Address:  0x81dcd2
// Type:     string
// Size:     65 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4d 65 73 73 61 67 65 3a 20 50 72 65 70 61 72 65 20 66 6f 72 20 61 20 63 68 61 6e 67 65 64 20 61 75 64 69 6f 20 66 6f 72 6d 61 74 20 28 71 75 65 72 79 20 74 68 65 20 6e 65 77 20 6f 6e 65 29 21 00
// Decoded value:   Message: Prepare for a changed audio format (query the new one)!

const char* s_Message:_Prepare_for_a_changed_a_0081dcd2 = "Message: Prepare for a changed audio format (query the new one)!";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e15c4` | mpg123_plain_strerror | — | DATA | No |
| `0x3e1664` | mpg123_strerror | — | DATA | No |
