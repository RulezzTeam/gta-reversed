# Global `m_pInitialTouchWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8e00` |
| **Type** | `CWidget *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** Widget.h:157

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pInitialTouchWidget
// Address:  0x9d8e00
// Type:     CWidget *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Widget.h:157


CWidget *[4] m_pInitialTouchWidget;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ab30` | — | — | DATA | No |
| `0x48289c` | CWidgetRegionPoolEnglish::IsTouched | CWidgetRegionPoolEnglish | DATA | No |
| `0x472b7c` | CWidget::SetInitialTouchWidget | CWidget | DATA | No |
| `0x472b8c` | CWidget::SetInitialTouchWidget | CWidget | DATA | No |
| `0x472bd0` | CWidget::SetPinchZoomWidget | CWidget | READ | No |
| `0x472ca8` | CWidget::GetPinchDistance | CWidget | READ | No |
| `0x4726d0` | CWidget::IsTouched | CWidget | DATA | No |
| `0x472734` | CWidget::IsTouched | CWidget | DATA | No |
| `0x482738` | CWidgetRegionPoolBallInHand::IsTouched | CWidgetRegionPoolBallInHand | DATA | No |
| `0x4819b0` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | DATA | No |
| `0x479cdc` | CWidgetList::Update | CWidgetList | DATA | No |
| `0x471dd4` | CWidget::~CWidget | CWidget | READ | No |
| `0x471de0` | CWidget::~CWidget | CWidget | WRITE | No |
| `0x471f28` | CWidget::Update | CWidget | DATA | No |
| `0x4817c0` | CWidgetRegionLook::Update | CWidgetRegionLook | DATA | No |
| `0x488e14` | CWidgetThumbCircle::Update | CWidgetThumbCircle | DATA | No |
| `0x480334` | CWidgetRegionArcadeStick::Draw | CWidgetRegionArcadeStick | DATA | No |
| `0x487d30` | CWidgetSlider::Update | CWidgetSlider | DATA | No |
| `0x46f514` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f59c` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x486e94` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | DATA | No |
| `0x485b08` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | DATA | No |
| `0x47cf40` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | DATA | No |
| `0x47c230` | CWidgetMap::IsTouched | CWidgetMap | DATA | No |
