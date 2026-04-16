# Global `s_New_reverb_buffer_length:_%u_sam_00836582`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836582` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 47 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 65 77 20 72 65 76 65 72 62 20 62 75 66 66 65 72 20 6c 65 6e 67 74 68 3a 20 25 75 20 73 61 6d 70 6c 65 73 20 28 25 66 20 73 65 63 29 0a 00`

**Decoded Value:** `New reverb buffer length: %u samples (%f sec) `

### C-like Declaration

```c
// Global Variable: s_New_reverb_buffer_length:_%u_sam_00836582
// Address:  0x836582
// Type:     string
// Size:     47 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 65 77 20 72 65 76 65 72 62 20 62 75 66 66 65 72 20 6c 65 6e 67 74 68 3a 20 25 75 20 73 61 6d 70 6c 65 73 20 28 25 66 20 73 65 63 29 0a 00
// Decoded value:   New reverb buffer length: %u samples (%f sec)


const char* s_New_reverb_buffer_length:_%u_sam_00836582 = "New reverb buffer length: %u samples (%f sec)\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x404230` | ReverbDeviceUpdate | — | PARAM | No |
