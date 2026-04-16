# Struct `NVEventKey`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/nv_event.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`NVKeyEventType`](../types_enums/NVKeyEventType.md) |
| `struct_field` | [`NVKeyCode`](../types_enums/NVKeyCode.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`NVEventData`](../types_unions/NVEventData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_action | NVKeyEventType | 4 |  |  |
| 0x4 | m_code | NVKeyCode | 4 |  |  |
| 0x8 | metaState | int | 4 |  |  |
