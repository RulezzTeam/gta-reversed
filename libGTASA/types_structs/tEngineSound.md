# Struct `tEngineSound`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEVehicleAudioEntity.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`CAESound`](CAESound.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | EngineSoundType | Int16 | 2 |  |  |
| 0x8 | SoundPtr | CAESound * | 8 |  |  |
