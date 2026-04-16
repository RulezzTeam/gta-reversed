# Global `m_fTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8de8` |
| **Type** | `double` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Widget.h:163

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fTime
// Address:  0x9d8de8
// Type:     double
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Widget.h:163


double m_fTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b9e0` | — | — | DATA | No |
| `0x47326c` | CWidget::UpdateTiming | CWidget | READ | No |
| `0x473284` | CWidget::UpdateTiming | CWidget | WRITE | No |
| `0x472c70` | CWidget::OnInitialTouch | CWidget | READ | No |
| `0x472d90` | CWidget::GetNumTapsInTime | CWidget | READ | No |
| `0x479b1c` | CWidgetList::Update | CWidgetList | READ | No |
| `0x479bfc` | CWidgetList::Update | CWidgetList | READ | No |
| `0x479c34` | CWidgetList::Update | CWidgetList | READ | No |
| `0x479b54` | CWidgetList::Update | CWidgetList | READ | No |
| `0x487ac8` | CWidgetSaveNotification::EndSave | CWidgetSaveNotification | READ | No |
