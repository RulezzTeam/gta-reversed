# Struct `CPhysicalFlags`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Physical.h/CPhysical` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPedSaveStructure`](CPedSaveStructure.md) |
| `struct_field` | [`CPhysical`](CPhysical.md) |
| `struct_field` | [`CVehicleSaveStructure`](CVehicleSaveStructure.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bDoGravity | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bDoorPhysics | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bExtraHeavy | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bHangingPhysics | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bInfiniteMass | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bInfiniteMassFixed | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bPedPhysics | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bPoolBallPhysics | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bCollidedThisFrame | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bCoorsFrozenByScript | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bDontLoadCollision | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bHalfSpeedCollision | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bIsInWater | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bSkipLineCol | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bTrainForceCol | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bUnFreezable | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bDontProcessCollisionOurSelves | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bForceHitReturnFalse | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bIgnoresExplosions | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bNotDamagedByBullets | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bNotDamagedByCollisions | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bNotDamagedByFlames | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bNotDamagedByMelee | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bOnlyDamagedByPlayer | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bCarriedByRope | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bDoorHitEndStop | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bFlyer | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bForceFullWaterCheck | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bNeverGoStatic | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bRenderScorched | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bUsesCollisionRecords | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bUsingSpecialColModel | uint32:1 | 1 | bitfield[None+None] |  |
