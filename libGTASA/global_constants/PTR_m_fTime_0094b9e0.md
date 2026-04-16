# Global `PTR_m_fTime_0094b9e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b9e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 8d 9d 00 00 00 00 00`

**Decoded Value:** `009d8de8`

### C-like Declaration

```c
// Global Variable: PTR_m_fTime_0094b9e0
// Address:  0x94b9e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 8d 9d 00 00 00 00 00
// Decoded value:   009d8de8

pointer PTR_m_fTime_0094b9e0 = 009d8de8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x473264` | CWidget::UpdateTiming | CWidget | READ | No |
| `0x472c6c` | CWidget::OnInitialTouch | CWidget | READ | No |
| `0x472d88` | CWidget::GetNumTapsInTime | CWidget | READ | No |
| `0x479b18` | CWidgetList::Update | CWidgetList | READ | No |
| `0x479bf8` | CWidgetList::Update | CWidgetList | READ | No |
| `0x479c20` | CWidgetList::Update | CWidgetList | READ | No |
| `0x479b40` | CWidgetList::Update | CWidgetList | READ | No |
| `0x487abc` | CWidgetSaveNotification::EndSave | CWidgetSaveNotification | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d8de8` | — | — | — | DATA | No |
