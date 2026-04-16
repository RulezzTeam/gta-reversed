# Global `m_pPinchZoomWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8e60` |
| **Type** | `CWidget *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Widget.h:160

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pPinchZoomWidget
// Address:  0x9d8e60
// Type:     CWidget *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Widget.h:160


CWidget * m_pPinchZoomWidget;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e458` | — | — | DATA | No |
| `0x472894` | CWidget::IsPinchZooming | CWidget | READ | No |
| `0x472c0c` | CWidget::SetPinchZoomWidget | CWidget | WRITE | No |
| `0x472ca4` | CWidget::GetPinchDistance | CWidget | READ | No |
| `0x481960` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | READ | No |
| `0x4819c4` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | READ | No |
| `0x471eac` | CWidget::~CWidget | CWidget | READ | No |
| `0x471ee4` | CWidget::~CWidget | CWidget | WRITE | No |
| `0x48169c` | CWidgetRegionLook::Update | CWidgetRegionLook | READ | No |
