# Global `s_FEM_CS%d_0083b245`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b245` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 4d 5f 43 53 25 64 00`

**Decoded Value:** `FEM_CS%d`

### C-like Declaration

```c
// Global Variable: s_FEM_CS%d_0083b245
// Address:  0x83b245
// Type:     string
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 4d 5f 43 53 25 64 00
// Decoded value:   FEM_CS%d

const char* s_FEM_CS%d_0083b245 = "FEM_CS%d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46639c` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | PARAM | No |
| `0x4663f0` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | PARAM | No |
| `0x615084` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
