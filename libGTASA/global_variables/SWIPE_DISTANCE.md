# Global `SWIPE_DISTANCE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8e88` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Widget.h:155

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SWIPE_DISTANCE
// Address:  0x9d8e88
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Widget.h:155


float SWIPE_DISTANCE;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fdc0` | — | — | DATA | No |
| `0x473258` | CWidget::UpdateTiming | CWidget | WRITE | No |
| `0x4728f4` | CWidget::IsSwipedLeft | CWidget | READ | No |
| `0x4729cc` | CWidget::IsSwipedDown | CWidget | READ | No |
| `0x472960` | CWidget::IsSwipedRight | CWidget | READ | No |
| `0x472a38` | CWidget::IsSwipedUp | CWidget | READ | No |
| `0x332bf0` | _GLOBAL__sub_I_Widget.cpp | — | WRITE | No |
| `0x481b08` | CWidgetRegionLook::OnReleasedTouch | CWidgetRegionLook | READ | No |
| `0x481b20` | CWidgetRegionLook::OnReleasedTouch | CWidgetRegionLook | READ | No |
| `0x46f5bc` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x47cf6c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x47cf90` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
