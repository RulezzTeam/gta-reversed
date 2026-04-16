# Struct `CFlags`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Entity.h/CEntity` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CObjectSaveStructure`](CObjectSaveStructure.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bCollisionProcessed | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bHasContacted | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsInSafePosition | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsStatic | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsStuck | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsVisible | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bUsesCollision | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bWasPostponed | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bDistanceFade | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bDrawLast | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bHasHitWall | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bImBeingRendered | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bIsBIGBuilding | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bRemoveFromWorld | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bRenderDamaged | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bStreamingDontDelete | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bDontCastShadowsOn | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bDontStream | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bDontUpdateHierarchy | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bHasPreRenderEffects | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bIsStaticWaitingForCollision | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bIsTempBuilding | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bOffscreen | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bUnderwater | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bBackfaceCulled | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bDisplayedSuperLowLOD | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bHasRoadsignText | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bIsProcObject | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bLightObject | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bTunnel | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bTunnelTransition | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bUnimportantStream | uint32:1 | 1 | bitfield[None+None] |  |
| 0x4 | bdummy | uint32 | 4 |  |  |
