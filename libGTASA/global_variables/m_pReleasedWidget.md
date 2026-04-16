# Global `m_pReleasedWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8e20` |
| **Type** | `CWidget *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** Widget.h:158

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pReleasedWidget
// Address:  0x9d8e20
// Type:     CWidget *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Widget.h:158


CWidget *[4] m_pReleasedWidget;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f5b8` | — | — | DATA | No |
| `0x472ba8` | CWidget::SetReleasedWidget | CWidget | DATA | No |
| `0x47282c` | CWidget::IsReleased | CWidget | DATA | No |
| `0x471dec` | CWidget::~CWidget | CWidget | READ | No |
| `0x471df8` | CWidget::~CWidget | CWidget | WRITE | No |
| `0x488bec` | CWidgetTapMeter::IsReleased | CWidgetTapMeter | DATA | No |
