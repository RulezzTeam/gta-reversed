# Global `s_MOB_SCI_0083b065`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b065` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4d 4f 42 5f 53 43 49 00`

**Decoded Value:** `MOB_SCI`

### C-like Declaration

```c
// Global Variable: s_MOB_SCI_0083b065
// Address:  0x83b065
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4d 4f 42 5f 53 43 49 00
// Decoded value:   MOB_SCI

const char* s_MOB_SCI_0083b065 = "MOB_SCI";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x463498` | GameScreen::GameScreen | GameScreen | DATA | No |
| `0x4611f8` | SelectScreen::MenuSelection::GetTitle | MenuSelection | PARAM | No |
| `0x461228` | SelectScreen::MenuSelection::GetTitle | MenuSelection | PARAM | No |
