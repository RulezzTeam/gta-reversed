# Global `s_FES_DAT_00853b5e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x853b5e` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 53 5f 44 41 54 00`

**Decoded Value:** `FES_DAT`

### C-like Declaration

```c
// Global Variable: s_FES_DAT_00853b5e
// Address:  0x853b5e
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 53 5f 44 41 54 00
// Decoded value:   FES_DAT

const char* s_FES_DAT_00853b5e = "FES_DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61af68` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
