# Global `s_FEM_SL%d_0083b255`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b255` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 4d 5f 53 4c 25 64 00`

**Decoded Value:** `FEM_SL%d`

### C-like Declaration

```c
// Global Variable: s_FEM_SL%d_0083b255
// Address:  0x83b255
// Type:     string
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 4d 5f 53 4c 25 64 00
// Decoded value:   FEM_SL%d

const char* s_FEM_SL%d_0083b255 = "FEM_SL%d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46641c` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | PARAM | No |
| `0x46644c` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | PARAM | No |
| `0x61509c` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
