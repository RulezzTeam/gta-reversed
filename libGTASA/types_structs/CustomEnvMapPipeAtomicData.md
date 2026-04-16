# Struct `CustomEnvMapPipeAtomicData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/CustomCarEnvMapPipeline.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `return_type` | [`AllocEnvMapPipeAtomicData`](../types_funcdefs/AllocEnvMapPipeAtomicData.md) |
| `param_type` | [`SetCustomEnvMapPipeAtomicDataDefaults`](../types_funcdefs/SetCustomEnvMapPipeAtomicDataDefaults.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | fOffsetU | float | 4 |  |  |
| 0x4 | fPrevMapPosX | float | 4 |  |  |
| 0x8 | fPrevMapPosY | float | 4 |  |  |
