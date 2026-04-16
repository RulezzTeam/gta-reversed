# Global `s_FEH_BRI_0083af99`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83af99` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 48 5f 42 52 49 00`

**Decoded Value:** `FEH_BRI`

### C-like Declaration

```c
// Global Variable: s_FEH_BRI_0083af99
// Address:  0x83af99
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 48 5f 42 52 49 00
// Decoded value:   FEH_BRI

const char* s_FEH_BRI_0083af99 = "FEH_BRI";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4583c0` | MainMenuScreen::AddAllItems | MainMenuScreen | DATA | No |
| `0x46579c` | BriefScreen::BriefScreen | BriefScreen | PARAM | No |
