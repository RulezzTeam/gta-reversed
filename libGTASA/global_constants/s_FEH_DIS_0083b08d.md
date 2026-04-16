# Global `s_FEH_DIS_0083b08d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b08d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 48 5f 44 49 53 00`

**Decoded Value:** `FEH_DIS`

### C-like Declaration

```c
// Global Variable: s_FEH_DIS_0083b08d
// Address:  0x83b08d
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 48 5f 44 49 53 00
// Decoded value:   FEH_DIS

const char* s_FEH_DIS_0083b08d = "FEH_DIS";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45b468` | SelectScreen::OnRestoreDefaults | SelectScreen | PARAM | No |
| `0x463574` | DisplayScreen::DisplayScreen | DisplayScreen | PARAM | No |
