# Global `PTR_m_vecTouchAnchor_0094f8c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f8c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 8e 9d 00 00 00 00 00`

**Decoded Value:** `009d8e68`

### C-like Declaration

```c
// Global Variable: PTR_m_vecTouchAnchor_0094f8c8
// Address:  0x94f8c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 8e 9d 00 00 00 00 00
// Decoded value:   009d8e68

pointer PTR_m_vecTouchAnchor_0094f8c8 = 009d8e68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x483b68` | CWidgetRegionSteer::Update | CWidgetRegionSteer | READ | No |
| `0x483c5c` | CWidgetRegionSteer::ClampInternalTouchAnchor | CWidgetRegionSteer | READ | No |
| `0x483f6c` | CWidgetRegionSteer::OnInitialTouch | CWidgetRegionSteer | READ | No |
| `0x4728e4` | CWidget::IsSwipedLeft | CWidget | READ | No |
| `0x4729b8` | CWidget::IsSwipedDown | CWidget | READ | No |
| `0x472950` | CWidget::IsSwipedRight | CWidget | READ | No |
| `0x472a24` | CWidget::IsSwipedUp | CWidget | READ | No |
| `0x332bd8` | _GLOBAL__sub_I_Widget.cpp | — | READ | No |
| `0x482128` | CWidgetRegionMove::ClampInternalTouchAnchor | CWidgetRegionMove | READ | No |
| `0x482524` | CWidgetRegionMove::OnInitialTouch | CWidgetRegionMove | READ | No |
| `0x47275c` | CWidget::IsTouched | CWidget | READ | No |
| `0x47a65c` | CWidgetList::OnInitialTouch | CWidgetList | READ | No |
| `0x481af0` | CWidgetRegionLook::OnReleasedTouch | CWidgetRegionLook | READ | No |
| `0x471f40` | CWidget::Update | CWidget | READ | No |
| `0x481f68` | CWidgetRegionMove::Update | CWidgetRegionMove | READ | No |
| `0x489398` | CWidgetThumbCircle::OnInitialTouch | CWidgetThumbCircle | READ | No |
| `0x480df8` | CWidgetRegionFlick::Update | CWidgetRegionFlick | READ | No |
| `0x48035c` | CWidgetRegionArcadeStick::Draw | CWidgetRegionArcadeStick | READ | No |
| `0x46f57c` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f688` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x47cf5c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x484350` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | READ | No |
| `0x4843b0` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | READ | No |
| `0x484520` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d8e68` | — | — | — | DATA | No |
