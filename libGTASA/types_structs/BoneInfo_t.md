# Struct `BoneInfo_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/BoneNode.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | boneTag | int16 | 2 |  |  |
| 0x2 | parentBoneTag | int16 | 2 |  |  |
| 0x4 | poseRots | float[3] | 12 |  |  |
| 0x10 | xLimits | float[2] | 8 |  |  |
| 0x18 | yLimits | float[2] | 8 |  |  |
| 0x20 | zLimits | float[2] | 8 |  |  |
