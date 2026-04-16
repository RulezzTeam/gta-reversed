# Struct `RpUVAnimMaterialExtension`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rpuvanim.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`_rpUVAnimCreateConsistantMatrices`](../types_funcdefs/rpUVAnimCreateConsistantMatrices.md) |
| `param_type` | [`_rpUVAnimCreateConsistantMatrices`](../types_funcdefs/rpUVAnimCreateConsistantMatrices.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | uv | RwMatrix *[2] | 16 |  |  |
| 0x10 | interp | RtAnimInterpolator *[8] | 64 |  |  |
