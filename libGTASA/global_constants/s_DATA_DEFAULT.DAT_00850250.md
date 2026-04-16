# Global `s_DATA\DEFAULT.DAT_00850250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x850250` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 41 54 41 5c 44 45 46 41 55 4c 54 2e 44 41 54 00`

**Decoded Value:** `DATA\\DEFAULT.DAT`

### C-like Declaration

```c
// Global Variable: s_DATA\DEFAULT.DAT_00850250
// Address:  0x850250
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 41 54 41 5c 44 45 46 41 55 4c 54 2e 44 41 54 00
// Decoded value:   DATA\DEFAULT.DAT

const char* s_DATA\DEFAULT.DAT_00850250 = "DATA\\DEFAULT.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d5a8c` | CGame::Initialise | CGame | PARAM | No |
