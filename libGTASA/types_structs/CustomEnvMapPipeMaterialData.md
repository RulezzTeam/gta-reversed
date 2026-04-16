# Struct `CustomEnvMapPipeMaterialData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/CustomCarEnvMapPipeline.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CompressedFloat8`](../types_typedefs/CompressedFloat8.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `return_type` | [`DuplicateCustomEnvMapPipeMaterialData`](../types_funcdefs/DuplicateCustomEnvMapPipeMaterialData.md) |
| `param_type` | [`DuplicateCustomEnvMapPipeMaterialData`](../types_funcdefs/DuplicateCustomEnvMapPipeMaterialData.md) |
| `param_type` | [`SetCustomEnvMapPipeMaterialDataDefaults`](../types_funcdefs/SetCustomEnvMapPipeMaterialDataDefaults.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | cfEnvScaleX | CompressedFloat8 | 1 |  |  |
| 0x1 | cfEnvScaleY | CompressedFloat8 | 1 |  |  |
| 0x2 | cfEnvTransSclX | CompressedFloat8 | 1 |  |  |
| 0x3 | cfEnvTransSclY | CompressedFloat8 | 1 |  |  |
| 0x4 | cfShininess | uint8 | 1 |  |  |
| 0x5 | __pad0 | uint8 | 1 |  |  |
| 0x6 | nCurrentRenderFrame | uint16 | 2 |  |  |
| 0x8 | pEnvTexture | RwTexture * | 8 |  |  |
