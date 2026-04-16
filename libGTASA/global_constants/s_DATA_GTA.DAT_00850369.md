# Global `s_DATA\GTA.DAT_00850369`

| Property | Value |
| -------- | ----- |
| **Address** | `0x850369` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 41 54 41 5c 47 54 41 2e 44 41 54 00`

**Decoded Value:** `DATA\\GTA.DAT`

### C-like Declaration

```c
// Global Variable: s_DATA\GTA.DAT_00850369
// Address:  0x850369
// Type:     TerminatedCString
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 41 54 41 5c 47 54 41 2e 44 41 54 00
// Decoded value:   DATA\GTA.DAT

const char* s_DATA\GTA.DAT_00850369 = "DATA\\GTA.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d9404` | InitialiseGame | — | PARAM | No |
| `0x5d85dc` | TheGame | — | PARAM | No |
