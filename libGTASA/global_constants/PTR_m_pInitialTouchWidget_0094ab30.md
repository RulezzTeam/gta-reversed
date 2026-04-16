# Global `PTR_m_pInitialTouchWidget_0094ab30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ab30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 8e 9d 00 00 00 00 00`

**Decoded Value:** `009d8e00`

### C-like Declaration

```c
// Global Variable: PTR_m_pInitialTouchWidget_0094ab30
// Address:  0x94ab30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 8e 9d 00 00 00 00 00
// Decoded value:   009d8e00

pointer PTR_m_pInitialTouchWidget_0094ab30 = 009d8e00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x482898` | CWidgetRegionPoolEnglish::IsTouched | CWidgetRegionPoolEnglish | READ | No |
| `0x472b78` | CWidget::SetInitialTouchWidget | CWidget | READ | No |
| `0x472bc8` | CWidget::SetPinchZoomWidget | CWidget | READ | No |
| `0x472c9c` | CWidget::GetPinchDistance | CWidget | READ | No |
| `0x4726c8` | CWidget::IsTouched | CWidget | READ | No |
| `0x482734` | CWidgetRegionPoolBallInHand::IsTouched | CWidgetRegionPoolBallInHand | READ | No |
| `0x4819ac` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | READ | No |
| `0x479cd8` | CWidgetList::Update | CWidgetList | READ | No |
| `0x471dd0` | CWidget::~CWidget | CWidget | READ | No |
| `0x471f24` | CWidget::Update | CWidget | READ | No |
| `0x4817bc` | CWidgetRegionLook::Update | CWidgetRegionLook | READ | No |
| `0x488e10` | CWidgetThumbCircle::Update | CWidgetThumbCircle | READ | No |
| `0x480330` | CWidgetRegionArcadeStick::Draw | CWidgetRegionArcadeStick | READ | No |
| `0x487d20` | CWidgetSlider::Update | CWidgetSlider | READ | No |
| `0x46f4b0` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x486e90` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | READ | No |
| `0x485b04` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | READ | No |
| `0x47cf3c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x47c228` | CWidgetMap::IsTouched | CWidgetMap | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d8e00` | — | — | — | DATA | No |
