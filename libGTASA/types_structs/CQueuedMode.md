# Struct `CQueuedMode`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Camera.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CCamera`](CCamera.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Mode | Int16 | 2 |  |  |
| 0x4 | Duration | float | 4 |  |  |
| 0x8 | MinZoom | Int16 | 2 |  |  |
| 0xa | MaxZoom | Int16 | 2 |  |  |
