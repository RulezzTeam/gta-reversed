# Global `s_Bank_%03d/sound_%03d.mp3_00838fb5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x838fb5` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 25 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `42 61 6e 6b 5f 25 30 33 64 2f 73 6f 75 6e 64 5f 25 30 33 64 2e 6d 70 33 00`

**Decoded Value:** `Bank_%03d/sound_%03d.mp3`

### C-like Declaration

```c
// Global Variable: s_Bank_%03d/sound_%03d.mp3_00838fb5
// Address:  0x838fb5
// Type:     string
// Size:     25 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 42 61 6e 6b 5f 25 30 33 64 2f 73 6f 75 6e 64 5f 25 30 33 64 2e 6d 70 33 00
// Decoded value:   Bank_%03d/sound_%03d.mp3

const char* s_Bank_%03d/sound_%03d.mp3_00838fb5 = "Bank_%03d/sound_%03d.mp3";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x438b80` | LoadTask::TryLoadSound | LoadTask | PARAM | No |
