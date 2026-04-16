# Global `m_pChainTail`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8ed0` |
| **Type** | `CWidgetInfoFrame *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** WidgetInfoFrame.h:11

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pChainTail
// Address:  0x9d8ed0
// Type:     CWidgetInfoFrame *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WidgetInfoFrame.h:11


CWidgetInfoFrame * m_pChainTail;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951ba0` | — | — | DATA | No |
| `0x478c6c` | CWidgetInfoFrame::CWidgetInfoFrame | CWidgetInfoFrame | READ | No |
| `0x478c88` | CWidgetInfoFrame::CWidgetInfoFrame | CWidgetInfoFrame | WRITE | No |
| `0x478d44` | CWidgetInfoFrame::~CWidgetInfoFrame | CWidgetInfoFrame | WRITE | No |
| `0x478ce8` | CWidgetInfoFrame::~CWidgetInfoFrame | CWidgetInfoFrame | WRITE | No |
