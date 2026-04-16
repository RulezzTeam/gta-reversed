# Struct `tCollisionSound`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AECollisionAudioEntity.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CAESound`](CAESound.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pEntityA | CEntity * | 8 |  |  |
| 0x8 | pEntityB | CEntity * | 8 |  |  |
| 0x10 | pSound | CAESound * | 8 |  |  |
| 0x18 | LoopStopTimeMs | UInt32 | 4 |  |  |
| 0x1c | SoundStatus | Int8 | 1 |  |  |
| 0x1d | SurfaceA | UInt8 | 1 |  |  |
| 0x1e | SurfaceB | UInt8 | 1 |  |  |
