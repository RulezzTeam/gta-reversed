# Global `s_ST_SECS_00851e65`

| Property | Value |
| -------- | ----- |
| **Address** | `0x851e65` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 54 5f 53 45 43 53 00`

**Decoded Value:** `ST_SECS`

### C-like Declaration

```c
// Global Variable: s_ST_SECS_00851e65
// Address:  0x851e65
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 54 5f 53 45 43 53 00
// Decoded value:   ST_SECS

const char* s_ST_SECS_00851e65 = "ST_SECS";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fdecc` | CStats::BuildStatLine | CStats | PARAM | No |
