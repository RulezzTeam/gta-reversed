# Global `s_FES_SVF_0083aecf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83aecf` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 53 5f 53 56 46 00`

**Decoded Value:** `FES_SVF`

### C-like Declaration

```c
// Global Variable: s_FES_SVF_0083aecf
// Address:  0x83aecf
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 53 5f 53 56 46 00
// Decoded value:   FES_SVF

const char* s_FES_SVF_0083aecf = "FES_SVF";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x457a28` | MobileMenu::SaveFailed | MobileMenu | PARAM | No |
| `0x467258` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | DATA | No |
| `0x4674a4` | CloudWaitScreen::Render | CloudWaitScreen | DATA | No |
