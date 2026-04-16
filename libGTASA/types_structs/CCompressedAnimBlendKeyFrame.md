# Struct `CCompressedAnimBlendKeyFrame`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AnimBlendKeyFrame.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CompressedQuat`](CompressedQuat.md) |
| `struct_field` | [`CompressedFloat`](../types_typedefs/CompressedFloat.md) |
| `struct_field` | [`CompressedVector`](CompressedVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`SwapEndianness<CCompressedAnimBlendKeyFrame>`](../types_funcdefs/SwapEndianness_CCompressedAnimBlendKeyFrame.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_quatRotation | CompressedQuat | 8 |  |  |
| 0x8 | m_fDeltaTime | CompressedFloat | 2 |  |  |
| 0xa | m_vecTranslation | CompressedVector | 6 |  |  |
