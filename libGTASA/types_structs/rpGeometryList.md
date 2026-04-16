# Struct `rpGeometryList`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baclump.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpGeometry`](RpGeometry.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpClumpStreamWriteStatus`](RpClumpStreamWriteStatus.md) |
| `param_type` | [`ClumpAtomicGtaStreamRead`](../types_funcdefs/ClumpAtomicGtaStreamRead.md) |
| `param_type` | [`ClumpAtomicStreamRead`](../types_funcdefs/ClumpAtomicStreamRead.md) |
| `return_type` | [`GeometryListInitialize`](../types_funcdefs/GeometryListInitialize.md) |
| `param_type` | [`GeometryListInitialize`](../types_funcdefs/GeometryListInitialize.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | geometries | RpGeometry * * | 8 |  |  |
| 0x8 | numGeoms | RwInt32 | 4 |  |  |
