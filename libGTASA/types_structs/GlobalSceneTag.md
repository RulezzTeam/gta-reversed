# Struct `GlobalSceneTag`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/setup.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpWorld`](RpWorld.md) |
| `struct_field` | [`RwCamera`](RwCamera.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`GlobalScene`](../types_typedefs/GlobalScene.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | world | RpWorld * | 8 |  |  |
| 0x8 | camera | RwCamera * | 8 |  |  |
