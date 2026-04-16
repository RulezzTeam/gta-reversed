# Struct `RpHAnimBlendInterpFrame`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RpAnimBlend.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RtQuat`](RtQuat.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`BoneNode_c`](BoneNode_c.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `union_field` | [`anon_union_8_2_a6c08025_for_AnimBlendFrameData_3`](../types_unions/anon_union_8_2_a6c08025_for_AnimBlendFrameData_3.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | q | RtQuat | 16 |  |  |
| 0x10 | t | RwV3d | 12 |  |  |
