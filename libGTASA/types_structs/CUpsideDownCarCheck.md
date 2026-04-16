# Struct `CUpsideDownCarCheck`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CUpsideDownCarCheck::CUpsideDownCarCheck` |

Related class-like documentation: [`CUpsideDownCarCheck`](CUpsideDownCarCheck.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `IsCarUpsideDown` | `0x31a260` | No | [`function doc`](../functions/CUpsideDownCarCheck_IsCarUpsideDown_0x31a260.md) |
| `RemoveCarFromCheck` | `0x31a430` | No | [`function doc`](../functions/CUpsideDownCarCheck_RemoveCarFromCheck_0x31a430.md) |
| `HasCarBeenUpsideDownForAWhile` | `0x324c90` | No | [`function doc`](../functions/CUpsideDownCarCheck_HasCarBeenUpsideDownForAWhile_0x324c90.md) |
| `AddCarToCheck` | `0x328640` | No | [`function doc`](../functions/CUpsideDownCarCheck_AddCarToCheck_0x328640.md) |
| `Init` | `0x4f0940` | No | [`function doc`](../functions/CUpsideDownCarCheck_Init_0x4f0940.md) |
| `IsCarUpsideDown` | `0x4f0a08` | No | [`function doc`](../functions/CUpsideDownCarCheck_IsCarUpsideDown_0x4f0a08.md) |
| `IsCarUpsideDown` | `0x4f0ac4` | No | [`function doc`](../functions/CUpsideDownCarCheck_IsCarUpsideDown_0x4f0ac4.md) |
| `UpdateTimers` | `0x4f0b4c` | No | [`function doc`](../functions/CUpsideDownCarCheck_UpdateTimers_0x4f0b4c.md) |
| `AreAnyCarsUpsideDown` | `0x4f0ca0` | No | [`function doc`](../functions/CUpsideDownCarCheck_AreAnyCarsUpsideDown_0x4f0ca0.md) |
| `AddCarToCheck` | `0x4f0d28` | No | [`function doc`](../functions/CUpsideDownCarCheck_AddCarToCheck_0x4f0d28.md) |
| `RemoveCarFromCheck` | `0x4f0db0` | No | [`function doc`](../functions/CUpsideDownCarCheck_RemoveCarFromCheck_0x4f0db0.md) |
| `HasCarBeenUpsideDownForAWhile` | `0x4f0e2c` | No | [`function doc`](../functions/CUpsideDownCarCheck_HasCarBeenUpsideDownForAWhile_0x4f0e2c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddCarToCheck`](../types_funcdefs/AddCarToCheck.md) |
| `param_type` | [`AreAnyCarsUpsideDown`](../types_funcdefs/AreAnyCarsUpsideDown.md) |
| `param_type` | [`HasCarBeenUpsideDownForAWhile`](../types_funcdefs/HasCarBeenUpsideDownForAWhile.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`IsCarUpsideDown`](../types_funcdefs/IsCarUpsideDown.md) |
| `param_type` | [`IsCarUpsideDown.conflict`](../types_funcdefs/IsCarUpsideDown.conflict.md) |
| `param_type` | [`RemoveCarFromCheck`](../types_funcdefs/RemoveCarFromCheck.md) |
| `param_type` | [`UpdateTimers`](../types_funcdefs/UpdateTimers.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Cars | upsidedown_car_data[6] | 48 |  |  |
