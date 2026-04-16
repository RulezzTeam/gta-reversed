# Global `s_WS_STD_0083b1c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b1c8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `57 53 5f 53 54 44 00`

**Decoded Value:** `WS_STD`

### C-like Declaration

```c
// Global Variable: s_WS_STD_0083b1c8
// Address:  0x83b1c8
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 57 53 5f 53 54 44 00
// Decoded value:   WS_STD

const char* s_WS_STD_0083b1c8 = "WS_STD";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4654a0` | StatsScreen::Render | StatsScreen | PARAM | No |
