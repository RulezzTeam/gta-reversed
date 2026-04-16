# Struct `NVEvent`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/nv_event.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`NVEventType`](../types_enums/NVEventType.md) |
| `struct_field` | [`NVEventData`](../types_unions/NVEventData.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`NVEventGetNextEvent`](../types_funcdefs/NVEventGetNextEvent.md) |
| `param_type` | [`NVEventInsertNewest`](../types_funcdefs/NVEventInsertNewest.md) |
| `param_type` | [`NVEventUnhandledEvent`](../types_funcdefs/NVEventUnhandledEvent.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_type | NVEventType | 4 |  |  |
| 0x4 | m_data | NVEventData | 20 |  |  |
