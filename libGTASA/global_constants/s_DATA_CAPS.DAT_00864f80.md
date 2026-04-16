# Global `s_DATA\CAPS.DAT_00864f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x864f80` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 41 54 41 5c 43 41 50 53 2e 44 41 54 00`

**Decoded Value:** `DATA\\CAPS.DAT`

### C-like Declaration

```c
// Global Variable: s_DATA\CAPS.DAT_00864f80
// Address:  0x864f80
// Type:     TerminatedCString
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 41 54 41 5c 43 41 50 53 2e 44 41 54 00
// Decoded value:   DATA\CAPS.DAT

const char* s_DATA\CAPS.DAT_00864f80 = "DATA\\CAPS.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f8514` | ReadVideoCardCapsFile | — | PARAM | No |
