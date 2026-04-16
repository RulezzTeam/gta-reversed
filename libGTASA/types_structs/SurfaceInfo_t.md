# Struct `SurfaceInfo_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/SurfaceTable.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | tyreGrip | int8 | 1 |  |  |
| 0x1 | wetMult | int8 | 1 |  |  |
| 0x2 | adhesionGroup | uint32:3 | 1 | bitfield[None+None] |  |
| 0x2 | frictionEffect | uint32:3 | 1 | bitfield[None+None] |  |
| 0x2 | skidmarkType | uint32:2 | 1 | bitfield[None+None] |  |
| 0x3 | bulletFx | uint32:3 | 1 | bitfield[None+None] |  |
| 0x3 | isSand | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | isSeeThrough | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | isShootThrough | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | isSoftLanding | uint32:1 | 1 | bitfield[None+None] |  |
| 0x3 | isWater | uint32:1 | 1 | bitfield[None+None] |  |
| 0x4 | isBeach | uint32:1 | 1 | bitfield[None+None] |  |
| 0x4 | isGlass | uint32:1 | 1 | bitfield[None+None] |  |
| 0x4 | isPavement | uint32:1 | 1 | bitfield[None+None] |  |
| 0x4 | isShallowWater | uint32:1 | 1 | bitfield[None+None] |  |
| 0x4 | isSkateable | uint32:1 | 1 | bitfield[None+None] |  |
| 0x4 | isStairs | uint32:1 | 1 | bitfield[None+None] |  |
| 0x4 | isSteepSlope | uint32:1 | 1 | bitfield[None+None] |  |
| 0x4 | roughness | uint32:2 | 2 | bitfield[None+None] |  |
| 0x5 | cantSprintOn | uint32:1 | 1 | bitfield[None+None] |  |
| 0x5 | createsSparks | uint32:1 | 1 | bitfield[None+None] |  |
| 0x5 | flammability | uint32:2 | 1 | bitfield[None+None] |  |
| 0x5 | leavesFootsteps | uint32:1 | 1 | bitfield[None+None] |  |
| 0x5 | makesCarDirty | uint32:1 | 1 | bitfield[None+None] |  |
| 0x5 | producesFootDust | uint32:1 | 1 | bitfield[None+None] |  |
| 0x6 | createsPlants | uint32:1 | 1 | bitfield[None+None] |  |
| 0x6 | createsWheelDust | uint32:1 | 1 | bitfield[None+None] |  |
| 0x6 | createsWheelGrass | uint32:1 | 1 | bitfield[None+None] |  |
| 0x6 | createsWheelGravel | uint32:1 | 1 | bitfield[None+None] |  |
| 0x6 | createsWheelMud | uint32:1 | 1 | bitfield[None+None] |  |
| 0x6 | createsWheelSand | uint32:1 | 1 | bitfield[None+None] |  |
| 0x6 | createsWheelSpray | uint32:1 | 1 | bitfield[None+None] |  |
| 0x6 | makesCarClean | uint32:1 | 1 | bitfield[None+None] |  |
| 0x7 | canClimb | uint32:1 | 1 | bitfield[None+None] |  |
| 0x7 | createsObjects | uint32:1 | 1 | bitfield[None+None] |  |
| 0x7 | isAudioConcrete | uint32:1 | 1 | bitfield[None+None] |  |
| 0x7 | isAudioGrass | uint32:1 | 1 | bitfield[None+None] |  |
| 0x7 | isAudioGravel | uint32:1 | 1 | bitfield[None+None] |  |
| 0x7 | isAudioSand | uint32:1 | 1 | bitfield[None+None] |  |
| 0x7 | isAudioWater | uint32:1 | 1 | bitfield[None+None] |  |
| 0x7 | isAudioWood | uint32:1 | 1 | bitfield[None+None] |  |
| 0x8 | isAudioLongGrass | uint32:1 | 1 | bitfield[None+None] |  |
| 0x8 | isAudioMetal | uint32:1 | 1 | bitfield[None+None] |  |
| 0x8 | isAudioTile | uint32:1 | 1 | bitfield[None+None] |  |
