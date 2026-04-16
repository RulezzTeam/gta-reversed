# Global `s_playercoords.txt_008599f9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8599f9` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6c 61 79 65 72 63 6f 6f 72 64 73 2e 74 78 74 00`

**Decoded Value:** `playercoords.txt`

### C-like Declaration

```c
// Global Variable: s_playercoords.txt_008599f9
// Address:  0x8599f9
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6c 61 79 65 72 63 6f 6f 72 64 73 2e 74 78 74 00
// Decoded value:   playercoords.txt

const char* s_playercoords.txt_008599f9 = "playercoords.txt";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65f4a4` | ReadPlayerCoordsFile | — | PARAM | No |
