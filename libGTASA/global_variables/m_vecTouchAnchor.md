# Global `m_vecTouchAnchor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8e68` |
| **Type** | `CVector2D[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** Widget.h:161

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_vecTouchAnchor
// Address:  0x9d8e68
// Type:     CVector2D[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Widget.h:161


CVector2D[4] m_vecTouchAnchor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f8c8` | — | — | DATA | No |
| `0x483b7c` | CWidgetRegionSteer::Update | CWidgetRegionSteer | DATA | No |
| `0x483c70` | CWidgetRegionSteer::ClampInternalTouchAnchor | CWidgetRegionSteer | DATA | No |
| `0x483f80` | CWidgetRegionSteer::OnInitialTouch | CWidgetRegionSteer | DATA | No |
| `0x4728f0` | CWidget::IsSwipedLeft | CWidget | DATA | No |
| `0x47295c` | CWidget::IsSwipedRight | CWidget | DATA | No |
| `0x332be4` | _GLOBAL__sub_I_Widget.cpp | — | WRITE | No |
| `0x48213c` | CWidgetRegionMove::ClampInternalTouchAnchor | CWidgetRegionMove | DATA | No |
| `0x482538` | CWidgetRegionMove::OnInitialTouch | CWidgetRegionMove | DATA | No |
| `0x47a67c` | CWidgetList::OnInitialTouch | CWidgetList | DATA | No |
| `0x481afc` | CWidgetRegionLook::OnReleasedTouch | CWidgetRegionLook | DATA | No |
| `0x471f4c` | CWidget::Update | CWidget | DATA | No |
| `0x481f80` | CWidgetRegionMove::Update | CWidgetRegionMove | DATA | No |
| `0x4893a0` | CWidgetThumbCircle::OnInitialTouch | CWidgetThumbCircle | DATA | No |
| `0x480e10` | CWidgetRegionFlick::Update | CWidgetRegionFlick | DATA | No |
| `0x480368` | CWidgetRegionArcadeStick::Draw | CWidgetRegionArcadeStick | DATA | No |
| `0x46f5b0` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f698` | CTouchInterface::Clear | CTouchInterface | WRITE | No |
| `0x47cf68` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | DATA | No |
| `0x47cf98` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | DATA | No |
| `0x484358` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | READ | No |
| `0x484524` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | PARAM | No |
| `0x484538` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | READ | No |
