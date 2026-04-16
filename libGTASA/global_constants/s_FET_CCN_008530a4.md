# Global `s_FET_CCN_008530a4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8530a4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 54 5f 43 43 4e 00`

**Decoded Value:** `FET_CCN`

### C-like Declaration

```c
// Global Variable: s_FET_CCN_008530a4
// Address:  0x8530a4
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 54 5f 43 43 4e 00
// Decoded value:   FET_CCN

const char* s_FET_CCN_008530a4 = "FET_CCN";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x619e34` | CMenuManager::DrawControllerSetupScreen | CMenuManager | PARAM | No |
| `0x614b48` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
