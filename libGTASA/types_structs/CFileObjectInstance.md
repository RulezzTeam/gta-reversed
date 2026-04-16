# Struct `CFileObjectInstance`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/FileLoader.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`anon_union_4_2_ef2938a3_for_CFileObjectInstance_8`](../types_unions/anon_union_4_2_ef2938a3_for_CFileObjectInstance_8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CIPLFileBinaryHeader`](CIPLFileBinaryHeader.md) |
| `param_type` | [`LoadObjectInstance.conflict`](../types_funcdefs/LoadObjectInstance.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | posx | float | 4 |  |  |
| 0x4 | posy | float | 4 |  |  |
| 0x8 | posz | float | 4 |  |  |
| 0xc | quatx | float | 4 |  |  |
| 0x10 | quaty | float | 4 |  |  |
| 0x14 | quatz | float | 4 |  |  |
| 0x18 | quatw | float | 4 |  |  |
| 0x1c | instanceIndex | int32 | 4 |  |  |
| 0x20 | field_8 | anon_union_4_2_ef2938a3_for_CFileObjectInstance_8 | 4 |  |  |
| 0x24 | lodIndex | int32 | 4 |  |  |
