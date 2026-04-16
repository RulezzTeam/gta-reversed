# Struct `RenderInfo_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxInfo.h` |
| **Size** | 164 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`RwV2d`](RwV2d.md) |
| `struct_field` | [`RwV4d`](RwV4d.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`RwMatrix`](../types_typedefs/RwMatrix.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`ProcessRenderInfo`](../types_funcdefs/ProcessRenderInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | colour | RwRGBA | 4 |  |  |
| 0x4 | colour2 | RwRGBA | 4 |  |  |
| 0x8 | colId | int32 | 4 |  |  |
| 0xc | size | RwV2d | 8 |  |  |
| 0x14 | sizeBias | RwV2d | 8 |  |  |
| 0x1c | spriteRect | RwV4d | 16 |  |  |
| 0x2c | trailId | int32 | 4 |  |  |
| 0x30 | trailTime | float | 4 |  |  |
| 0x34 | hasAnimTextures | bool8 | 1 |  |  |
| 0x35 | currTexId | int8 | 1 |  |  |
| 0x36 | hasHeatHaze | bool8 | 1 |  |  |
| 0x37 | isSelfLit | bool8 | 1 |  |  |
| 0x38 | flatMat | RwMatrix | 64 |  |  |
| 0x78 | isFlat | bool8 | 1 |  |  |
| 0x79 | hasDir | bool8 | 1 |  |  |
| 0x7a | useVel | bool8 | 1 |  |  |
| 0x7b | smokeType | int8 | 1 |  |  |
| 0x7c | dirVec | RwV3d | 12 |  |  |
| 0x88 | smokeRed | float | 4 |  |  |
| 0x8c | smokeGreen | float | 4 |  |  |
| 0x90 | smokeBlue | float | 4 |  |  |
| 0x94 | smokeAlpha | float | 4 |  |  |
| 0x98 | smokeBright | float | 4 |  |  |
| 0x9c | smokeSize | float | 4 |  |  |
| 0xa0 | smokeTime | float | 4 |  |  |
