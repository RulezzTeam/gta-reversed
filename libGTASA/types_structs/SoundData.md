# Struct `SoundData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEMP3BankLoader.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OALBuffer`](OALBuffer.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`tSound`](tSound.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OSArray<SoundData>`](OSArray_SoundData.md) |
| `param_type` | [`TryLoadSound`](../types_funcdefs/TryLoadSound.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | buffer | OALBuffer * | 8 |  |  |
| 0x8 | frequency | UInt32 | 4 |  |  |
| 0xc | channels | UInt32 | 4 |  |  |
| 0x10 | length | UInt32 | 4 |  |  |
| 0x14 | info | tSound | 12 |  |  |
