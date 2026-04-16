# Global `s_DATA\PEDSTATS.DAT_00859af8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x859af8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 18 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 41 54 41 5c 50 45 44 53 54 41 54 53 2e 44 41 54 00`

**Decoded Value:** `DATA\\PEDSTATS.DAT`

### C-like Declaration

```c
// Global Variable: s_DATA\PEDSTATS.DAT_00859af8
// Address:  0x859af8
// Type:     TerminatedCString
// Size:     18 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 41 54 41 5c 50 45 44 53 54 41 54 53 2e 44 41 54 00
// Decoded value:   DATA\PEDSTATS.DAT

const char* s_DATA\PEDSTATS.DAT_00859af8 = "DATA\\PEDSTATS.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x660628` | CPedStats::LoadPedStats | CPedStats | PARAM | No |
