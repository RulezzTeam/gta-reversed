# Global `m_FileEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8edc` |
| **Type** | `SFileEntry[800]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 70400 bytes |

## Comments

**EOL Comment:** WidgetListShop.h:57

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_FileEntry
// Address:  0x9d8edc
// Type:     SFileEntry[800]
// Size:     70400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WidgetListShop.h:57


SFileEntry[800] m_FileEntry;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cb70` | — | — | DATA | No |
| `0x47b8b4` | CWidgetListShop::LoadFromFile | CWidgetListShop | WRITE | No |
| `0x47bb04` | CWidgetListShop::LoadFromFile | CWidgetListShop | PARAM | No |
| `0x47ba44` | CWidgetListShop::LoadFromFile | CWidgetListShop | PARAM | No |
| `0x47bbdc` | CWidgetListShop::AssignImage | CWidgetListShop | PARAM | No |
| `0x332c80` | _GLOBAL__sub_I_WidgetListShop.cpp | — | WRITE | No |
