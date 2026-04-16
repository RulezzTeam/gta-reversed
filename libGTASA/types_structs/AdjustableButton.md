# Struct `AdjustableButton`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AdjustableHUD.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`WidgetIDs`](../types_enums/WidgetIDs.md) |
| `struct_field` | [`WidgetPositionIDs`](../types_enums/WidgetPositionIDs.md) |
| `struct_field` | [`CRect`](CRect.md) |
| `struct_field` | [`CSprite2d`](CSprite2d.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_WidgetID | WidgetIDs | 4 |  |  |
| 0x4 | m_WidgetPositionID | WidgetPositionIDs | 4 |  |  |
| 0x8 | m_RectScreen | CRect | 16 |  |  |
| 0x18 | m_SpriteBackground | CSprite2d | 8 |  |  |
| 0x20 | m_Sprite | CSprite2d | 8 |  |  |
| 0x28 | m_nAdjustmentModeFlags | int | 4 |  |  |
| 0x2c | m_bShownAsRed | bool | 1 |  |  |
| 0x2d | m_bEnabled | bool | 1 |  |  |
