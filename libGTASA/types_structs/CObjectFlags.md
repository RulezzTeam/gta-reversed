# Struct `CObjectFlags`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Object.h/CObject` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CObject`](CObject.md) |
| `struct_field` | [`CObjectSaveStructure`](CObjectSaveStructure.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bGlassBrokenAltogether | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bGlassShattered | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bHasExploded | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsPickUp | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bNoPickUpEffects | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bParentIsACar | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bPickUpCostsMoney | uint32:1 | 1 | bitfield[None+None] |  |
| 0x0 | bPickUpOutOfStock | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bCanBeTargettedByPlayer | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bDoorOpenedEnough | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bHasBeenPhotographed | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bHasBeenShattered | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bIsStealable | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bLampPostCollision | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bTrainNearby | uint32:1 | 1 | bitfield[None+None] |  |
| 0x1 | bWasDoorLocked | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | ScriptBrainStatus | uint32:2 | 1 | bitfield[None+None] |  |
| 0x2 | bCalculateLighting | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bFadeOut | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bLandedOnMovingCol | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bReferencedCollision | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bScaled | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2 | bWinchCanPickMeUp | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bDoPreRenderButDontRender | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | bEnableDisabledAttractors | uint32:1 | 1 | bitfield[None+None] |  |
