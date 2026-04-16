# Struct `CAnimBlendKeyFrame`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AnimBlendKeyFrame.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`QuaternionData`](QuaternionData.md) |
| `struct_field` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`SwapEndianness<CAnimBlendKeyFrame>`](../types_funcdefs/SwapEndianness_CAnimBlendKeyFrame.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_quatRotation | QuaternionData | 16 |  |  |
| 0x10 | m_fDeltaTime | float | 4 |  |  |
| 0x14 | m_vecTranslation | CVector | 12 |  |  |
