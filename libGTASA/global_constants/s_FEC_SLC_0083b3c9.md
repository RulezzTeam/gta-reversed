# Global `s_FEC_SLC_0083b3c9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b3c9` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 43 5f 53 4c 43 00`

**Decoded Value:** `FEC_SLC`

### C-like Declaration

```c
// Global Variable: s_FEC_SLC_0083b3c9
// Address:  0x83b3c9
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 43 5f 53 4c 43 00
// Decoded value:   FEC_SLC

const char* s_FEC_SLC_0083b3c9 = "FEC_SLC";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46869c` | Menu_PopulateSaves | — | PARAM | No |
| `0x6d4690` | C_PcSave::PopulateSlotInfo | C_PcSave | PARAM | No |
