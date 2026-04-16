# Struct `CWaterCannon`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/watercannon.h` |
| **Size** | 1016 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CWaterCannon::CWaterCannon` |

Related class-like documentation: [`CWaterCannon`](CWaterCannon.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CAEWaterCannonAudioEntity`](CAEWaterCannonAudioEntity.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Init` | `0x7ef4d0` | No | [`function doc`](../functions/CWaterCannon_Init_0x7ef4d0.md) |
| `Update_OncePerFrame` | `0x7ef534` | No | [`function doc`](../functions/CWaterCannon_Update_OncePerFrame_0x7ef534.md) |
| `PushPeds` | `0x7ef6ac` | No | [`function doc`](../functions/CWaterCannon_PushPeds_0x7ef6ac.md) |
| `Update_NewInput` | `0x7efa88` | No | [`function doc`](../functions/CWaterCannon_Update_NewInput_0x7efa88.md) |
| `Render` | `0x7efad8` | No | [`function doc`](../functions/CWaterCannon_Render_0x7efad8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`bool32`](../types_typedefs/bool32.md) |
| `struct_field` | [`CAEWaterCannonAudioEntity`](CAEWaterCannonAudioEntity.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`PushPeds`](../types_funcdefs/PushPeds.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`Update_NewInput`](../types_funcdefs/Update_NewInput.md) |
| `param_type` | [`Update_OncePerFrame`](../types_funcdefs/Update_OncePerFrame.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ID | UInt32 | 4 |  |  |
| 0x4 | PointClosestToOrigin | Int16 | 2 |  |  |
| 0x6 | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
| 0x8 | LastTimeElementStored | UInt32 | 4 |  |  |
| 0xc | aPoints | CVector[32] | 384 |  |  |
| 0x18c | aSpeed | CVector[32] | 384 |  |  |
| 0x30c | aPointsUsed | bool[32] | 32 |  |  |
| 0x32c | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0x330 | m_AEWaterCannonAudioEntity | CAEWaterCannonAudioEntity | 200 |  |  |
