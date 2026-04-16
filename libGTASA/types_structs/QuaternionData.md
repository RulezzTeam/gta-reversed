# Struct `QuaternionData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Quaternion.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAnimBlendKeyFrame`](CAnimBlendKeyFrame.md) |
| `struct_field` | [`CAnimBlendKeyFrameNoTrans`](CAnimBlendKeyFrameNoTrans.md) |
| `struct_field` | [`CIFFRKey`](CIFFRKey.md) |
| `struct_field` | [`CIFFRTKey`](CIFFRTKey.md) |
| `struct_field` | [`CIFFRTSKey`](CIFFRTSKey.md) |
| `param_type` | [`SwapEndianness<QuaternionData>`](../types_funcdefs/SwapEndianness_QuaternionData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | v | float[4] | 16 |  |  |
