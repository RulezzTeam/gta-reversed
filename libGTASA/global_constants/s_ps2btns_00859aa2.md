# Global `s_ps2btns_00859aa2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x859aa2` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 73 32 62 74 6e 73 00`

**Decoded Value:** `ps2btns`

### C-like Declaration

```c
// Global Variable: s_ps2btns_00859aa2
// Address:  0x859aa2
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 73 32 62 74 6e 73 00
// Decoded value:   ps2btns

const char* s_ps2btns_00859aa2 = "ps2btns";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65c114` | CFont::Initialise | CFont | PARAM | No |
| `0x7cc884` | CFont::Shutdown | CFont | PARAM | No |
