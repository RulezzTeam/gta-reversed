# Struct `NVEventMultiTouch`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/nv_event.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`NVMultiTouchEventType`](../types_enums/NVMultiTouchEventType.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`NVEventData`](../types_unions/NVEventData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_action | NVMultiTouchEventType | 4 |  |  |
| 0x4 | m_x1 | float | 4 |  |  |
| 0x8 | m_y1 | float | 4 |  |  |
| 0xc | m_x2 | float | 4 |  |  |
| 0x10 | m_y2 | float | 4 |  |  |
