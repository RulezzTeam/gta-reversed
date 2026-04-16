# Global `s_Unsupported_format:_%s_00833d08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833d08` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `55 6e 73 75 70 70 6f 72 74 65 64 20 66 6f 72 6d 61 74 3a 20 25 73 0a 00`

**Decoded Value:** `Unsupported format: %s `

### C-like Declaration

```c
// Global Variable: s_Unsupported_format:_%s_00833d08
// Address:  0x833d08
// Type:     string
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 55 6e 73 75 70 70 6f 72 74 65 64 20 66 6f 72 6d 61 74 3a 20 25 73 0a 00
// Decoded value:   Unsupported format: %s


const char* s_Unsupported_format:_%s_00833d08 = "Unsupported format: %s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fd5b0` | alcOpenDevice | — | PARAM | No |
