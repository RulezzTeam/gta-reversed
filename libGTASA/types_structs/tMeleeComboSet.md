# Struct `tMeleeComboSet`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskAttack.h` |
| **Size** | 136 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`AssocGroupId`](../types_enums/AssocGroupId.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nAnimGroup | AssocGroupId | 4 |  |  |
| 0x4 | fGroupRange | float | 4 |  |  |
| 0x8 | aFireTime | float[5] | 20 |  |  |
| 0x1c | aComboTime | float[5] | 20 |  |  |
| 0x30 | aRadius | float[5] | 20 |  |  |
| 0x44 | aGroundLoopStart | float | 4 |  |  |
| 0x48 | aBlockLoopStart | float | 4 |  |  |
| 0x4c | aBlockLoopEnd | float | 4 |  |  |
| 0x50 | aHitLevel | uint8[5] | 5 |  |  |
| 0x55 | aDamage | uint8[5] | 5 |  |  |
| 0x5c | aHitSound | tAudioEvent[5] | 20 |  |  |
| 0x70 | aAltHitSound | tAudioEvent[5] | 20 |  |  |
| 0x84 | nFlags | uint16 | 2 |  |  |
