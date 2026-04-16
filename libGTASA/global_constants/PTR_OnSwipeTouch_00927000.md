# Global `PTR_OnSwipeTouch_00927000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x927000` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `b0 35 47 00 00 00 00 00`

**Decoded Value:** `004735b0`

### C-like Declaration

```c
// Global Variable: PTR_OnSwipeTouch_00927000
// Address:  0x927000
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): b0 35 47 00 00 00 00 00
// Decoded value:   004735b0

undefined * PTR_OnSwipeTouch_00927000 = 004735b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x474544` | CWidgetButtonAttack::Update | CWidgetButtonAttack | DATA | No |
| `0x4745c0` | CWidgetButtonAttack::GetTextureName | CWidgetButtonAttack | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4735b0` | CWidget::OnSwipeTouch | — | — | DATA | No |
