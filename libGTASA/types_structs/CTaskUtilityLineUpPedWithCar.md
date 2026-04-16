# Struct `CTaskUtilityLineUpPedWithCar`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskCarUtils.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar` |

Related class-like documentation: [`CTaskUtilityLineUpPedWithCar`](CTaskUtilityLineUpPedWithCar.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CTaskComplexCarSlowBeDraggedOut`](CTaskComplexCarSlowBeDraggedOut.md) |  |
| `composes` | ← | [`CTaskSimpleCarSetPedInAsDriver`](CTaskSimpleCarSetPedInAsDriver.md) |  |
| `composes` | ← | [`CTaskSimpleCarGetOut`](CTaskSimpleCarGetOut.md) |  |
| `composes` | ← | [`CTaskSimpleCarOpenLockedDoorFromOutside`](CTaskSimpleCarOpenLockedDoorFromOutside.md) |  |
| `composes` | ← | [`CTaskSimpleCarDrive`](CTaskSimpleCarDrive.md) |  |
| `composes` | ← | [`CTaskSimpleCarShuffle`](CTaskSimpleCarShuffle.md) |  |
| `composes` | ← | [`CTaskSimpleBikeJacked`](CTaskSimpleBikeJacked.md) |  |
| `composes` | ← | [`CTaskSimpleCarCloseDoorFromInside`](CTaskSimpleCarCloseDoorFromInside.md) |  |
| `composes` | ← | [`CTaskSimplePickUpBike`](CTaskSimplePickUpBike.md) |  |
| `composes` | ← | [`CTaskComplexLeaveCar`](CTaskComplexLeaveCar.md) |  |
| `composes` | ← | [`CTaskSimpleCarGetIn`](CTaskSimpleCarGetIn.md) |  |
| `composes` | ← | [`CTaskSimpleCarAlign`](CTaskSimpleCarAlign.md) |  |
| `composes` | ← | [`CTaskSimpleCarSetPedInAsPassenger`](CTaskSimpleCarSetPedInAsPassenger.md) |  |
| `composes` | ← | [`CTaskSimpleCarOpenDoorFromOutside`](CTaskSimpleCarOpenDoorFromOutside.md) |  |
| `composes` | ← | [`CTaskComplexShuffleSeats`](CTaskComplexShuffleSeats.md) |  |
| `composes` | ← | [`CTaskComplexEnterCar`](CTaskComplexEnterCar.md) |  |
| `composes` | ← | [`CTaskSimpleCarSlowDragPedOut`](CTaskSimpleCarSlowDragPedOut.md) |  |
| `composes` | ← | [`CTaskSimpleCarSlowBeDraggedOut`](CTaskSimpleCarSlowBeDraggedOut.md) |  |
| `composes` | ← | [`CTaskSimpleCarFallOut`](CTaskSimpleCarFallOut.md) |  |
| `composes` | ← | [`CTaskSimpleCarCloseDoorFromOutside`](CTaskSimpleCarCloseDoorFromOutside.md) |  |
| `composes` | ← | [`CTaskSimpleCarJumpOut`](CTaskSimpleCarJumpOut.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ProcessPed` | `0x320870` | No | [`function doc`](../functions/CTaskUtilityLineUpPedWithCar_ProcessPed_0x320870.md) |
| `CTaskUtilityLineUpPedWithCar` | `0x325940` | No | [`function doc`](../functions/CTaskUtilityLineUpPedWithCar_CTaskUtilityLineUpPedWithCar_0x325940.md) |
| `~CTaskUtilityLineUpPedWithCar` | `0x32ad50` | No | [`function doc`](../functions/CTaskUtilityLineUpPedWithCar_dtor_CTaskUtilityLineUpPedWithCar_0x32ad50.md) |
| `CTaskUtilityLineUpPedWithCar` | `0x719b28` | No | [`function doc`](../functions/CTaskUtilityLineUpPedWithCar_CTaskUtilityLineUpPedWithCar_0x719b28.md) |
| `~CTaskUtilityLineUpPedWithCar` | `0x719b60` | No | [`function doc`](../functions/CTaskUtilityLineUpPedWithCar_dtor_CTaskUtilityLineUpPedWithCar_0x719b60.md) |
| `ProcessPed` | `0x719b64` | No | [`function doc`](../functions/CTaskUtilityLineUpPedWithCar_ProcessPed_0x719b64.md) |
| `GetPositionToOpenCarDoor` | `0x71aa50` | No | [`function doc`](../functions/CTaskUtilityLineUpPedWithCar_GetPositionToOpenCarDoor_0x71aa50.md) |
| `GetLocalPositionToOpenCarDoor` | `0x71ab08` | No | [`function doc`](../functions/CTaskUtilityLineUpPedWithCar_GetLocalPositionToOpenCarDoor_0x71ab08.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `param_type` | [`CTaskUtilityLineUpPedWithCar`](CTaskUtilityLineUpPedWithCar.md) |
| `param_type` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskComplexCarSlowBeDraggedOut`](CTaskComplexCarSlowBeDraggedOut.md) |
| `struct_field` | [`CTaskComplexEnterCar`](CTaskComplexEnterCar.md) |
| `struct_field` | [`CTaskComplexLeaveCar`](CTaskComplexLeaveCar.md) |
| `struct_field` | [`CTaskComplexShuffleSeats`](CTaskComplexShuffleSeats.md) |
| `struct_field` | [`CTaskSimpleBikeJacked`](CTaskSimpleBikeJacked.md) |
| `struct_field` | [`CTaskSimpleCarAlign`](CTaskSimpleCarAlign.md) |
| `struct_field` | [`CTaskSimpleCarCloseDoorFromInside`](CTaskSimpleCarCloseDoorFromInside.md) |
| `struct_field` | [`CTaskSimpleCarCloseDoorFromOutside`](CTaskSimpleCarCloseDoorFromOutside.md) |
| `struct_field` | [`CTaskSimpleCarDrive`](CTaskSimpleCarDrive.md) |
| `struct_field` | [`CTaskSimpleCarFallOut`](CTaskSimpleCarFallOut.md) |
| `struct_field` | [`CTaskSimpleCarGetIn`](CTaskSimpleCarGetIn.md) |
| `struct_field` | [`CTaskSimpleCarGetOut`](CTaskSimpleCarGetOut.md) |
| `struct_field` | [`CTaskSimpleCarJumpOut`](CTaskSimpleCarJumpOut.md) |
| `struct_field` | [`CTaskSimpleCarOpenDoorFromOutside`](CTaskSimpleCarOpenDoorFromOutside.md) |
| `struct_field` | [`CTaskSimpleCarOpenLockedDoorFromOutside`](CTaskSimpleCarOpenLockedDoorFromOutside.md) |
| `struct_field` | [`CTaskSimpleCarSetPedInAsDriver`](CTaskSimpleCarSetPedInAsDriver.md) |
| `struct_field` | [`CTaskSimpleCarSetPedInAsPassenger`](CTaskSimpleCarSetPedInAsPassenger.md) |
| `struct_field` | [`CTaskSimpleCarShuffle`](CTaskSimpleCarShuffle.md) |
| `struct_field` | [`CTaskSimpleCarSlowBeDraggedOut`](CTaskSimpleCarSlowBeDraggedOut.md) |
| `struct_field` | [`CTaskSimpleCarSlowDragPedOut`](CTaskSimpleCarSlowDragPedOut.md) |
| `struct_field` | [`CTaskSimplePickUpBike`](CTaskSimplePickUpBike.md) |
| `param_type` | [`CTaskSimpleCarAlign`](CTaskSimpleCarAlign.md) |
| `param_type` | [`CTaskSimpleCarCloseDoorFromInside`](CTaskSimpleCarCloseDoorFromInside.md) |
| `param_type` | [`CTaskSimpleCarCloseDoorFromOutside`](CTaskSimpleCarCloseDoorFromOutside.md) |
| `param_type` | [`CTaskSimpleCarDrive`](CTaskSimpleCarDrive.md) |
| `param_type` | [`CTaskSimpleCarFallOut`](CTaskSimpleCarFallOut.md) |
| `param_type` | [`CTaskSimpleCarGetIn`](CTaskSimpleCarGetIn.md) |
| `param_type` | [`CTaskSimpleCarGetOut`](CTaskSimpleCarGetOut.md) |
| `param_type` | [`CTaskSimpleCarJumpOut`](CTaskSimpleCarJumpOut.md) |
| `param_type` | [`CTaskSimpleCarOpenDoorFromOutside`](CTaskSimpleCarOpenDoorFromOutside.md) |
| `param_type` | [`CTaskSimpleCarOpenLockedDoorFromOutside`](CTaskSimpleCarOpenLockedDoorFromOutside.md) |
| `param_type` | [`CTaskSimpleCarSetPedInAsDriver`](CTaskSimpleCarSetPedInAsDriver.md) |
| `param_type` | [`CTaskSimpleCarSetPedInAsPassenger`](CTaskSimpleCarSetPedInAsPassenger.md) |
| `param_type` | [`CTaskSimpleCarShuffle`](CTaskSimpleCarShuffle.md) |
| `param_type` | [`CTaskSimpleCarSlowBeDraggedOut`](CTaskSimpleCarSlowBeDraggedOut.md) |
| `param_type` | [`CTaskSimpleCarSlowDragPedOut`](CTaskSimpleCarSlowDragPedOut.md) |
| `param_type` | [`CTaskSimplePickUpBike`](CTaskSimplePickUpBike.md) |
| `param_type` | [`CTaskUtilityLineUpPedWithCar`](CTaskUtilityLineUpPedWithCar.md) |
| `param_type` | [`GetLocalPositionToOpenCarDoor`](../types_funcdefs/GetLocalPositionToOpenCarDoor.md) |
| `param_type` | [`GetPositionToOpenCarDoor`](../types_funcdefs/GetPositionToOpenCarDoor.md) |
| `param_type` | [`ProcessPed`](../types_funcdefs/ProcessPed.md) |
| `param_type` | [`~CTaskUtilityLineUpPedWithCar`](../types_funcdefs/dtor_CTaskUtilityLineUpPedWithCar.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_vInitialBlendVector | CVector | 12 |  |  |
| 0xc | m_fGroundZCoord | float | 4 |  |  |
| 0x10 | m_iBlendTime | int | 4 |  |  |
| 0x14 | m_nZFlag | int | 4 |  |  |
| 0x18 | m_iTargetDoor | int | 4 |  |  |

## References: `CTaskUtilityLineUpPedWithCar`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x943d50` | — | — | DATA | Yes |
| `0x32594c` | CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar | CTaskUtilityLineUpPedWithCar | COMPUTED_CALL | Yes |
| `0x881888` | — | — | INDIRECTION | Yes |
| `0x8f5d18` | — | — | DATA | Yes |
