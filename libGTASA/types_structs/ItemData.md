# Struct `ItemData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/WidgetList.h` |
| **Size** | 288 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CSprite2d`](CSprite2d.md) |
| `struct_field` | [`CRect`](CRect.md) |
| `struct_field` | [`CRGBA`](CRGBA.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_szItemName | char[128] | 128 |  |  |
| 0x80 | m_szItemPrice | char[128] | 128 |  |  |
| 0x100 | m_Sprite | CSprite2d | 8 |  |  |
| 0x108 | m_RectUVs | CRect | 16 |  |  |
| 0x118 | m_Color | CRGBA | 4 |  |  |
| 0x11c | m_bBorder | bool | 1 |  |  |
