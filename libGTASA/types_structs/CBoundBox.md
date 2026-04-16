# Struct `CBoundBox`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/stuntjump.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CBoundBox::CBoundBox` |

Related class-like documentation: [`CBoundBox`](CBoundBox.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `IsPointWithin` | `0x53029c` | No | [`function doc`](../functions/CBoundBox_IsPointWithin_0x53029c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CStuntJump`](CStuntJump.md) |
| `param_type` | [`AddOne`](../types_funcdefs/AddOne.md) |
| `param_type` | [`IsPointWithin`](../types_funcdefs/IsPointWithin.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_vecMin | CVector | 12 |  |  |
| 0xc | m_vecMax | CVector | 12 |  |  |
