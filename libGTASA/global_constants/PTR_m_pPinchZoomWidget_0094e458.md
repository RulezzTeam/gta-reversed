# Global `PTR_m_pPinchZoomWidget_0094e458`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e458` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 8e 9d 00 00 00 00 00`

**Decoded Value:** `009d8e60`

### C-like Declaration

```c
// Global Variable: PTR_m_pPinchZoomWidget_0094e458
// Address:  0x94e458
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 8e 9d 00 00 00 00 00
// Decoded value:   009d8e60

pointer PTR_m_pPinchZoomWidget_0094e458 = 009d8e60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x472890` | CWidget::IsPinchZooming | CWidget | READ | No |
| `0x472c04` | CWidget::SetPinchZoomWidget | CWidget | READ | No |
| `0x472c98` | CWidget::GetPinchDistance | CWidget | READ | No |
| `0x48195c` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | READ | No |
| `0x4819b8` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | READ | No |
| `0x471ea8` | CWidget::~CWidget | CWidget | READ | No |
| `0x481698` | CWidgetRegionLook::Update | CWidgetRegionLook | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d8e60` | — | — | — | DATA | No |
