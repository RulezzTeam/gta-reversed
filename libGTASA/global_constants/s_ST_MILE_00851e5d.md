# Global `s_ST_MILE_00851e5d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x851e5d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 54 5f 4d 49 4c 45 00`

**Decoded Value:** `ST_MILE`

### C-like Declaration

```c
// Global Variable: s_ST_MILE_00851e5d
// Address:  0x851e5d
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 54 5f 4d 49 4c 45 00
// Decoded value:   ST_MILE

const char* s_ST_MILE_00851e5d = "ST_MILE";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fd00c` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fde3c` | CStats::BuildStatLine | CStats | PARAM | No |
