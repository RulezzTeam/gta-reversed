# Global `s_Unsupported_sample-type:_%s_00833ca3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833ca3` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 29 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `55 6e 73 75 70 70 6f 72 74 65 64 20 73 61 6d 70 6c 65 2d 74 79 70 65 3a 20 25 73 0a 00`

**Decoded Value:** `Unsupported sample-type: %s `

### C-like Declaration

```c
// Global Variable: s_Unsupported_sample-type:_%s_00833ca3
// Address:  0x833ca3
// Type:     string
// Size:     29 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 55 6e 73 75 70 70 6f 72 74 65 64 20 73 61 6d 70 6c 65 2d 74 79 70 65 3a 20 25 73 0a 00
// Decoded value:   Unsupported sample-type: %s


const char* s_Unsupported_sample-type:_%s_00833ca3 = "Unsupported sample-type: %s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fd3a8` | alcOpenDevice | — | PARAM | No |
