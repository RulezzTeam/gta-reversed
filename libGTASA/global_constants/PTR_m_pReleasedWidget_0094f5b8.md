# Global `PTR_m_pReleasedWidget_0094f5b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f5b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 8e 9d 00 00 00 00 00`

**Decoded Value:** `009d8e20`

### C-like Declaration

```c
// Global Variable: PTR_m_pReleasedWidget_0094f5b8
// Address:  0x94f5b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 8e 9d 00 00 00 00 00
// Decoded value:   009d8e20

pointer PTR_m_pReleasedWidget_0094f5b8 = 009d8e20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x472ba4` | CWidget::SetReleasedWidget | CWidget | READ | No |
| `0x472828` | CWidget::IsReleased | CWidget | READ | No |
| `0x471de8` | CWidget::~CWidget | CWidget | READ | No |
| `0x488be8` | CWidgetTapMeter::IsReleased | CWidgetTapMeter | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d8e20` | — | — | — | DATA | No |
