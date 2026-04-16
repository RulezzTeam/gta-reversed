# Global `s_FET_SCN_0085309c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85309c` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 54 5f 53 43 4e 00`

**Decoded Value:** `FET_SCN`

### C-like Declaration

```c
// Global Variable: s_FET_SCN_0085309c
// Address:  0x85309c
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 54 5f 53 43 4e 00
// Decoded value:   FET_SCN

const char* s_FET_SCN_0085309c = "FET_SCN";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x619e40` | CMenuManager::DrawControllerSetupScreen | CMenuManager | PARAM | No |
| `0x6156b0` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
