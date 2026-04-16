# Global `m_pSwipedWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8e40` |
| **Type** | `CWidget *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** Widget.h:159

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pSwipedWidget
// Address:  0x9d8e40
// Type:     CWidget *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Widget.h:159


CWidget *[4] m_pSwipedWidget;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f5b0` | — | — | DATA | No |
| `0x4728c0` | CWidget::IsSwipedLeft | CWidget | DATA | No |
| `0x472998` | CWidget::IsSwipedDown | CWidget | DATA | No |
| `0x47292c` | CWidget::IsSwipedRight | CWidget | DATA | No |
| `0x472a04` | CWidget::IsSwipedUp | CWidget | DATA | No |
| `0x472c2c` | CWidget::SetSwipedWidget | CWidget | DATA | No |
| `0x471e04` | CWidget::~CWidget | CWidget | READ | No |
| `0x471e10` | CWidget::~CWidget | CWidget | WRITE | No |
