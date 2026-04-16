# Struct `PPTriPlant`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PC_PlantsMgr.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`RwV2d`](RwV2d.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddTriPlant`](../types_funcdefs/AddTriPlant.md) |
| `param_type` | [`DrawTriPlants`](../types_funcdefs/DrawTriPlants.md) |
| `return_type` | [`GetPPTriPlantPtr`](../types_funcdefs/GetPPTriPlantPtr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | V1 | CVector | 12 |  |  |
| 0xc | V2 | CVector | 12 |  |  |
| 0x18 | V3 | CVector | 12 |  |  |
| 0x24 | center | CVector | 12 |  |  |
| 0x30 | model_id | uint16 | 2 |  |  |
| 0x32 | num_plants | uint16 | 2 |  |  |
| 0x34 | scale | RwV2d | 8 |  |  |
| 0x40 | texture_ptr | RwTexture * | 8 |  |  |
| 0x48 | color | RwRGBA | 4 |  |  |
| 0x4c | intensity | uint8 | 1 |  |  |
| 0x4d | intensity_var | uint8 | 1 |  |  |
| 0x50 | seed | float | 4 |  |  |
| 0x54 | scale_var_xy | float | 4 |  |  |
| 0x58 | scale_var_z | float | 4 |  |  |
| 0x5c | wind_bend_scale | float | 4 |  |  |
| 0x60 | wind_bend_var | float | 4 |  |  |
