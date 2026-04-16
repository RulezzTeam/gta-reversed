# Global `s_FEDS_TB_0083ae22`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83ae22` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 44 53 5f 54 42 00`

**Decoded Value:** `FEDS_TB`

### C-like Declaration

```c
// Global Variable: s_FEDS_TB_0083ae22
// Address:  0x83ae22
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 44 53 5f 54 42 00
// Decoded value:   FEDS_TB

const char* s_FEDS_TB_0083ae22 = "FEDS_TB";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x453bd8` | MenuScreen::DrawBack | MenuScreen | PARAM | No |
| `0x61a424` | CMenuManager::DrawControllerSetupScreen | CMenuManager | PARAM | No |
| `0x61a270` | CMenuManager::DrawControllerSetupScreen | CMenuManager | PARAM | No |
