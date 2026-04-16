# Global `s_FES_LOC_0085027f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85027f` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 53 5f 4c 4f 43 00`

**Decoded Value:** `FES_LOC`

### C-like Declaration

```c
// Global Variable: s_FES_LOC_0085027f
// Address:  0x85027f
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 53 5f 4c 4f 43 00
// Decoded value:   FES_LOC

const char* s_FES_LOC_0085027f = "FES_LOC";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d6214` | CGame::InitialiseWhenRestarting | CGame | PARAM | No |
