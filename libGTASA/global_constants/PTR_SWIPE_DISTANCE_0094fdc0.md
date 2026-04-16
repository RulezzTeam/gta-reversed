# Global `PTR_SWIPE_DISTANCE_0094fdc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fdc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 8e 9d 00 00 00 00 00`

**Decoded Value:** `009d8e88`

### C-like Declaration

```c
// Global Variable: PTR_SWIPE_DISTANCE_0094fdc0
// Address:  0x94fdc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 8e 9d 00 00 00 00 00
// Decoded value:   009d8e88

pointer PTR_SWIPE_DISTANCE_0094fdc0 = 009d8e88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x47324c` | CWidget::UpdateTiming | CWidget | READ | No |
| `0x4728e8` | CWidget::IsSwipedLeft | CWidget | READ | No |
| `0x4729c0` | CWidget::IsSwipedDown | CWidget | READ | No |
| `0x472954` | CWidget::IsSwipedRight | CWidget | READ | No |
| `0x472a2c` | CWidget::IsSwipedUp | CWidget | READ | No |
| `0x332bec` | _GLOBAL__sub_I_Widget.cpp | — | READ | No |
| `0x481b00` | CWidgetRegionLook::OnReleasedTouch | CWidgetRegionLook | READ | No |
| `0x46f5b4` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x47cf60` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d8e88` | — | — | — | DATA | No |
