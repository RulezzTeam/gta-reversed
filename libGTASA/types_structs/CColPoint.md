# Struct `CColPoint`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColPoint.h` |
| **Size** | 44 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CColPoint::CColPoint` |

Related class-like documentation: [`CColPoint`](CColPoint.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `operator=` | `0x329990` | No | [`function doc`](../functions/CColPoint_operator=_0x329990.md) |
| `operator=` | `0x4a4ca8` | No | [`function doc`](../functions/CColPoint_operator=_0x4a4ca8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`ColData`](ColData.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddSingleWheelParticles`](../types_funcdefs/AddSingleWheelParticles.md) |
| `param_type` | [`AddWheelDirtAndWater`](../types_funcdefs/AddWheelDirtAndWater.md) |
| `param_type` | [`ApplyCollision`](../types_funcdefs/ApplyCollision.md) |
| `param_type` | [`ApplyCollision.conflict`](../types_funcdefs/ApplyCollision.conflict.md) |
| `param_type` | [`ApplyCollisionAlt`](../types_funcdefs/ApplyCollisionAlt.md) |
| `param_type` | [`ApplyFriction.conflict`](../types_funcdefs/ApplyFriction.conflict.md) |
| `param_type` | [`ApplyFriction.conflict1`](../types_funcdefs/ApplyFriction.conflict1.md) |
| `param_type` | [`ApplySoftCollision`](../types_funcdefs/ApplySoftCollision.md) |
| `param_type` | [`ApplySoftCollision.conflict`](../types_funcdefs/ApplySoftCollision.conflict.md) |
| `param_type` | [`CalculateColPointInsideBox`](../types_funcdefs/CalculateColPointInsideBox.md) |
| `param_type` | [`CheckForShootingVehicleOccupant`](../types_funcdefs/CheckForShootingVehicleOccupant.md) |
| `param_type` | [`DoBulletImpact`](../types_funcdefs/DoBulletImpact.md) |
| `param_type` | [`DoesLOSBulletHitPed`](../types_funcdefs/DoesLOSBulletHitPed.md) |
| `param_type` | [`GetAdhesiveLimit`](../types_funcdefs/GetAdhesiveLimit.md) |
| `param_type` | [`IsStoredPolyStillValidVerticalLine`](../types_funcdefs/IsStoredPolyStillValidVerticalLine.md) |
| `param_type` | [`MakeDirty`](../types_funcdefs/MakeDirty.md) |
| `return_type` | [`operator=`](../types_funcdefs/operator=.md) |
| `param_type` | [`operator=`](../types_funcdefs/operator=.md) |
| `param_type` | [`ProcessColModels`](../types_funcdefs/ProcessColModels.md) |
| `param_type` | [`ProcessDiscCollision`](../types_funcdefs/ProcessDiscCollision.md) |
| `param_type` | [`ProcessEntityCollision`](../types_funcdefs/ProcessEntityCollision.md) |
| `param_type` | [`ProcessLineBox`](../types_funcdefs/ProcessLineBox.md) |
| `param_type` | [`ProcessLineOfSight`](../types_funcdefs/ProcessLineOfSight.md) |
| `param_type` | [`ProcessLineOfSightSector`](../types_funcdefs/ProcessLineOfSightSector.md) |
| `param_type` | [`ProcessLineOfSightSectorList`](../types_funcdefs/ProcessLineOfSightSectorList.md) |
| `param_type` | [`ProcessLineSphere`](../types_funcdefs/ProcessLineSphere.md) |
| `param_type` | [`ProcessLineTriangle`](../types_funcdefs/ProcessLineTriangle.md) |
| `param_type` | [`ProcessSphereBox`](../types_funcdefs/ProcessSphereBox.md) |
| `param_type` | [`ProcessSphereSphere`](../types_funcdefs/ProcessSphereSphere.md) |
| `param_type` | [`ProcessSphereTriangle`](../types_funcdefs/ProcessSphereTriangle.md) |
| `param_type` | [`ProcessVerticalLine`](../types_funcdefs/ProcessVerticalLine.md) |
| `param_type` | [`ProcessVerticalLineSector`](../types_funcdefs/ProcessVerticalLineSector.md) |
| `param_type` | [`ProcessVerticalLineSectorList`](../types_funcdefs/ProcessVerticalLineSectorList.md) |
| `param_type` | [`ProcessVerticalLineTriangle`](../types_funcdefs/ProcessVerticalLineTriangle.md) |
| `param_type` | [`SetDamagedPieceRecord`](../types_funcdefs/SetDamagedPieceRecord.md) |
| `param_type` | [`SetUpPelletCol`](../types_funcdefs/SetUpPelletCol.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_vecPosition | CVector | 12 |  |  |
| 0xc | pad | float | 4 |  |  |
| 0x10 | m_vecNormal | CVector | 12 |  |  |
| 0x1c | pad2 | float | 4 |  |  |
| 0x20 | m_dataA | ColData | 3 |  |  |
| 0x23 | m_dataB | ColData | 3 |  |  |
| 0x28 | m_fDepth | float | 4 |  |  |
