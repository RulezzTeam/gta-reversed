# Struct `CompressedVector`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/CompressedFloat.h` |
| **Size** | 6 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CompressedFloat`](../types_typedefs/CompressedFloat.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CColModelFile`](CColModelFile.md) |
| `struct_field` | [`CCompressedAnimBlendKeyFrame`](CCompressedAnimBlendKeyFrame.md) |
| `struct_field` | [`CSerializedColTrianglePlane`](CSerializedColTrianglePlane.md) |
| `param_type` | [`NormalCollisionVectorFixup`](../types_funcdefs/NormalCollisionVectorFixup.md) |
| `param_type` | [`SwapEndianness<CompressedVector>`](../types_funcdefs/SwapEndianness_CompressedVector.md) |
| `param_type` | [`TranslationCollisionVectorFixup`](../types_funcdefs/TranslationCollisionVectorFixup.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | x | CompressedFloat | 2 |  |  |
| 0x2 | y | CompressedFloat | 2 |  |  |
| 0x4 | z | CompressedFloat | 2 |  |  |
