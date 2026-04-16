# Global `m_fElapsedTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8df0` |
| **Type** | `double` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Widget.h:164

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fElapsedTime
// Address:  0x9d8df0
// Type:     double
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Widget.h:164


double m_fElapsedTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 39 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f620` | — | — | DATA | No |
| `0x473868` | CWidgetButton::Pulsate | CWidgetButton | READ | No |
| `0x483bfc` | CWidgetRegionSteer::Update | CWidgetRegionSteer | READ | No |
| `0x4731e8` | CWidget::ManageAlpha | CWidget | READ | No |
| `0x473278` | CWidget::UpdateTiming | CWidget | WRITE | No |
| `0x4836a8` | CWidgetRegionSprint::Update | CWidgetRegionSprint | READ | No |
| `0x4836f0` | CWidgetRegionSprint::Update | CWidgetRegionSprint | READ | No |
| `0x46af80` | CTapEffect::Update | CTapEffect | READ | No |
| `0x479ee4` | CWidgetList::Update | CWidgetList | READ | No |
| `0x479f1c` | CWidgetList::Update | CWidgetList | READ | No |
| `0x479f40` | CWidgetList::Update | CWidgetList | READ | No |
| `0x471f8c` | CWidget::Update | CWidget | READ | No |
| `0x471fc4` | CWidget::Update | CWidget | READ | No |
| `0x482000` | CWidgetRegionMove::Update | CWidgetRegionMove | READ | No |
| `0x4888a0` | CWidgetTapMeter::Update | CWidgetTapMeter | READ | No |
| `0x488de8` | CWidgetThumbCircle::Update | CWidgetThumbCircle | READ | No |
| `0x480a18` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | READ | No |
| `0x487858` | CWidgetSaveNotification::Update | CWidgetSaveNotification | READ | No |
| `0x487e7c` | CWidgetSlider::Update | CWidgetSlider | READ | No |
| `0x487ecc` | CWidgetSlider::Update | CWidgetSlider | READ | No |
| `0x4774bc` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | READ | No |
| `0x477244` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | READ | No |
| `0x477358` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | READ | No |
| `0x4772f4` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | READ | No |
| `0x4772a0` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | READ | No |
| `0x477018` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | READ | No |
| `0x4770c8` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | READ | No |
| `0x47710c` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | READ | No |
| `0x476fac` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | READ | No |
| `0x476e30` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | READ | No |
| `0x476dd8` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | READ | No |
| `0x476d8c` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | READ | No |
| `0x47cfc8` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x47d19c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x484084` | CWidgetRegionHydraulics::CWidgetRegionHydraulics | CWidgetRegionHydraulics | READ | No |
| `0x484110` | CWidgetRegionHydraulics::ResetHydraulicRegion | CWidgetRegionHydraulics | READ | No |
| `0x48441c` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | READ | No |
| `0x484708` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | READ | No |
