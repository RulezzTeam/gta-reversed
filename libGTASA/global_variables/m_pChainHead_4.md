# Global `m_pChainHead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8ec8` |
| **Type** | `CWidgetInfoFrame *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** WidgetInfoFrame.h:10

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pChainHead
// Address:  0x9d8ec8
// Type:     CWidgetInfoFrame *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WidgetInfoFrame.h:10


CWidgetInfoFrame * m_pChainHead;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff18` | — | — | DATA | No |
| `0x479350` | CWidgetInfoFrame::AnyObjectEnabled | CWidgetInfoFrame | READ | No |
| `0x478c84` | CWidgetInfoFrame::CWidgetInfoFrame | CWidgetInfoFrame | WRITE | No |
| `0x478d28` | CWidgetInfoFrame::~CWidgetInfoFrame | CWidgetInfoFrame | WRITE | No |
| `0x478ccc` | CWidgetInfoFrame::~CWidgetInfoFrame | CWidgetInfoFrame | WRITE | No |
