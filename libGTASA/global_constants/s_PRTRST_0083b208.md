# Global `s_PRTRST_0083b208`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b208` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 52 54 52 53 54 00`

**Decoded Value:** `PRTRST`

### C-like Declaration

```c
// Global Variable: s_PRTRST_0083b208
// Address:  0x83b208
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 52 54 52 53 54 00
// Decoded value:   PRTRST

const char* s_PRTRST_0083b208 = "PRTRST";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4650fc` | StatsScreen::Render | StatsScreen | PARAM | No |
