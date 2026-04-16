# Global `s_HANDLING.CFG_00859ae2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x859ae2` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 41 4e 44 4c 49 4e 47 2e 43 46 47 00`

**Decoded Value:** `HANDLING.CFG`

### C-like Declaration

```c
// Global Variable: s_HANDLING.CFG_00859ae2
// Address:  0x859ae2
// Type:     TerminatedCString
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 41 4e 44 4c 49 4e 47 2e 43 46 47 00
// Decoded value:   HANDLING.CFG

const char* s_HANDLING.CFG_00859ae2 = "HANDLING.CFG";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x98d088` | — | — | DATA | No |
| `0x65f8d0` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | PARAM | No |
