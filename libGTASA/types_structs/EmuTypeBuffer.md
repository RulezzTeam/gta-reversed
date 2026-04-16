# Struct `EmuTypeBuffer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/emutypebuffer.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RQVertexAttributeFormat`](../types_enums/RQVertexAttributeFormat.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`anon_struct_128_4_065912a1_for_anon_union_128_2_ea3407d2_for_ImmModeStorage_0_0`](anon_struct_128_4_065912a1_for_anon_union_128_2_ea3407d2_for_ImmModeStorage_0_0.md) |
| `return_type` | [`GetImmediateColorArray`](../types_funcdefs/GetImmediateColorArray.md) |
| `return_type` | [`GetImmediateNormalArray`](../types_funcdefs/GetImmediateNormalArray.md) |
| `return_type` | [`GetImmediateTexCoordArray`](../types_funcdefs/GetImmediateTexCoordArray.md) |
| `return_type` | [`GetImmediateVertexArray`](../types_funcdefs/GetImmediateVertexArray.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | data | char * | 8 |  |  |
| 0x8 | allocated | int | 4 |  |  |
| 0xc | num | int | 4 |  |  |
| 0x10 | elementsPerType | int | 4 |  |  |
| 0x14 | typeSize | int | 4 |  |  |
| 0x18 | type | RQVertexAttributeFormat | 4 |  |  |
