# Global `s_FEH_SEL_0083ae3a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83ae3a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 48 5f 53 45 4c 00`

**Decoded Value:** `FEH_SEL`

### C-like Declaration

```c
// Global Variable: s_FEH_SEL_0083ae3a
// Address:  0x83ae3a
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 48 5f 53 45 4c 00
// Decoded value:   FEH_SEL

const char* s_FEH_SEL_0083ae3a = "FEH_SEL";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x453f04` | MenuScreen::DrawBack | MenuScreen | PARAM | No |
| `0x458ba8` | FlowScreen::Render | FlowScreen | PARAM | No |
| `0x4678c4` | YesNoScreen::Render | YesNoScreen | PARAM | No |
