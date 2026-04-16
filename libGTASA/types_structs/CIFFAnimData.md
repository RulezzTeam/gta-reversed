# Struct `CIFFAnimData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AnimManager.h/CAnimManager` |
| **Size** | 44 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`SwapEndianness<CAnimManager::CIFFAnimData>`](../types_funcdefs/SwapEndianness_CAnimManager_CIFFAnimData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | NodeName | char[24] | 24 |  |  |
| 0x18 | AnimFlags | int32 | 4 |  |  |
| 0x1c | NFrames | int32 | 4 |  |  |
| 0x20 | LoopStart | int32 | 4 |  |  |
| 0x24 | LoopEnd | int32 | 4 |  |  |
| 0x28 | BoneTag | int32 | 4 |  |  |
