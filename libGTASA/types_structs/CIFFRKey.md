# Struct `CIFFRKey`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AnimManager.h/CAnimManager` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`QuaternionData`](QuaternionData.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`SwapEndianness<CAnimManager::CIFFRKey>`](../types_funcdefs/SwapEndianness_CAnimManager_CIFFRKey.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | quatRotation | QuaternionData | 16 |  |  |
| 0x10 | time | float | 4 |  |  |
