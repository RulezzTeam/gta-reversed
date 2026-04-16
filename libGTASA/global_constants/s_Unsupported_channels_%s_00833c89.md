# Global `s_Unsupported_channels:_%s_00833c89`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833c89` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `55 6e 73 75 70 70 6f 72 74 65 64 20 63 68 61 6e 6e 65 6c 73 3a 20 25 73 0a 00`

**Decoded Value:** `Unsupported channels: %s `

### C-like Declaration

```c
// Global Variable: s_Unsupported_channels:_%s_00833c89
// Address:  0x833c89
// Type:     string
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 55 6e 73 75 70 70 6f 72 74 65 64 20 63 68 61 6e 6e 65 6c 73 3a 20 25 73 0a 00
// Decoded value:   Unsupported channels: %s


const char* s_Unsupported_channels:_%s_00833c89 = "Unsupported channels: %s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fd280` | alcOpenDevice | — | PARAM | No |
