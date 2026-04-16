# Struct `tMissionSlotSettings`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEScriptAudioEntity.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CPhysical`](CPhysical.md) |
| `struct_field` | [`CAESound`](CAESound.md) |
| `struct_field` | [`tAudioEvent`](../types_typedefs/tAudioEvent.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | vAudioPosition | CVector | 12 |  |  |
| 0x10 | pAttachedPhysical | CPhysical * | 8 |  |  |
| 0x18 | pSound | CAESound * | 8 |  |  |
| 0x20 | AudioEvent | tAudioEvent | 4 |  |  |
| 0x24 | BankID | int | 4 |  |  |
| 0x28 | SoundID | int | 4 |  |  |
