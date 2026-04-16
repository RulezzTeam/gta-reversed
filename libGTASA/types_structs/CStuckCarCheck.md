# Struct `CStuckCarCheck`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 576 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CStuckCarCheck::CStuckCarCheck` |

Related class-like documentation: [`CStuckCarCheck`](CStuckCarCheck.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `RemoveCarFromCheck` | `0x31c950` | No | [`function doc`](../functions/CStuckCarCheck_RemoveCarFromCheck_0x31c950.md) |
| `IsCarInStuckCarArray` | `0x322370` | No | [`function doc`](../functions/CStuckCarCheck_IsCarInStuckCarArray_0x322370.md) |
| `AddCarToCheck` | `0x3277b0` | No | [`function doc`](../functions/CStuckCarCheck_AddCarToCheck_0x3277b0.md) |
| `HasCarBeenStuckForAWhile` | `0x32b600` | No | [`function doc`](../functions/CStuckCarCheck_HasCarBeenStuckForAWhile_0x32b600.md) |
| `ClearStuckFlagForCar` | `0x32efc0` | No | [`function doc`](../functions/CStuckCarCheck_ClearStuckFlagForCar_0x32efc0.md) |
| `Init` | `0x4f0950` | No | [`function doc`](../functions/CStuckCarCheck_Init_0x4f0950.md) |
| `ResetArrayElement` | `0x4f0ebc` | No | [`function doc`](../functions/CStuckCarCheck_ResetArrayElement_0x4f0ebc.md) |
| `AttemptToWarpVehicle` | `0x4f0ef4` | No | [`function doc`](../functions/CStuckCarCheck_AttemptToWarpVehicle_0x4f0ef4.md) |
| `Process` | `0x4f0ff4` | No | [`function doc`](../functions/CStuckCarCheck_Process_0x4f0ff4.md) |
| `AddCarToCheck` | `0x4f1470` | No | [`function doc`](../functions/CStuckCarCheck_AddCarToCheck_0x4f1470.md) |
| `RemoveCarFromCheck` | `0x4f164c` | No | [`function doc`](../functions/CStuckCarCheck_RemoveCarFromCheck_0x4f164c.md) |
| `HasCarBeenStuckForAWhile` | `0x4f169c` | No | [`function doc`](../functions/CStuckCarCheck_HasCarBeenStuckForAWhile_0x4f169c.md) |
| `ClearStuckFlagForCar` | `0x4f17f8` | No | [`function doc`](../functions/CStuckCarCheck_ClearStuckFlagForCar_0x4f17f8.md) |
| `IsCarInStuckCarArray` | `0x4f18fc` | No | [`function doc`](../functions/CStuckCarCheck_IsCarInStuckCarArray_0x4f18fc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddCarToCheck`](../types_funcdefs/AddCarToCheck.md) |
| `param_type` | [`AttemptToWarpVehicle`](../types_funcdefs/AttemptToWarpVehicle.md) |
| `param_type` | [`ClearStuckFlagForCar`](../types_funcdefs/ClearStuckFlagForCar.md) |
| `param_type` | [`HasCarBeenStuckForAWhile`](../types_funcdefs/HasCarBeenStuckForAWhile.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`IsCarInStuckCarArray`](../types_funcdefs/IsCarInStuckCarArray.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`RemoveCarFromCheck`](../types_funcdefs/RemoveCarFromCheck.md) |
| `param_type` | [`ResetArrayElement`](../types_funcdefs/ResetArrayElement.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Cars | stuck_car_data[16] | 576 |  |  |
