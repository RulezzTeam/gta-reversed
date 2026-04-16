# Struct `SAdjustableWidget`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TouchInterface.cpp/CTouchInterface/RepositionAdjustableWidgets` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`WidgetIDs`](../types_enums/WidgetIDs.md) |
| `struct_field` | [`WidgetPositionIDs`](../types_enums/WidgetPositionIDs.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_WidgetID | WidgetIDs | 4 |  |  |
| 0x4 | m_PositionID | WidgetPositionIDs | 4 |  |  |
