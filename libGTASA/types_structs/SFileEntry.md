# Struct `SFileEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/WidgetListShop.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CRect`](CRect.md) |
| `struct_field` | [`CRGBA`](CRGBA.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_szItemName | char[32] | 32 |  |  |
| 0x20 | m_szFileName | char[32] | 32 |  |  |
| 0x40 | m_RectUVs | CRect | 16 |  |  |
| 0x50 | m_Color | CRGBA | 4 |  |  |
| 0x54 | m_bBorder | bool | 1 |  |  |
