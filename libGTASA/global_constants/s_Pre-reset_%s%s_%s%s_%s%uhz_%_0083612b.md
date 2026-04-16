# Global `s_Pre-reset:_%s%s,_%s%s,_%s%uhz,_%_0083612b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83612b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 51 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 72 65 2d 72 65 73 65 74 3a 20 25 73 25 73 2c 20 25 73 25 73 2c 20 25 73 25 75 68 7a 2c 20 25 75 20 75 70 64 61 74 65 20 73 69 7a 65 20 78 25 64 0a 00`

**Decoded Value:** `Pre-reset: %s%s, %s%s, %s%uhz, %u update size x%d `

### C-like Declaration

```c
// Global Variable: s_Pre-reset:_%s%s,_%s%s,_%s%uhz,_%_0083612b
// Address:  0x83612b
// Type:     string
// Size:     51 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 72 65 2d 72 65 73 65 74 3a 20 25 73 25 73 2c 20 25 73 25 73 2c 20 25 73 25 75 68 7a 2c 20 25 75 20 75 70 64 61 74 65 20 73 69 7a 65 20 78 25 64 0a 00
// Decoded value:   Pre-reset: %s%s, %s%s, %s%uhz, %u update size x%d


const char* s_Pre-reset:_%s%s,_%s%s,_%s%uhz,_%_0083612b = "Pre-reset: %s%s, %s%s, %s%uhz, %u update size x%d\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fbb58` | alcCreateContext | — | PARAM | No |
