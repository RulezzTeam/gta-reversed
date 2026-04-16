# Struct `tReverbEnvironmentAndDepth`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEAudioEnvironment.cpp` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Environment | Int8 | 1 |  |  |
| 0x4 | Depth | Int32 | 4 |  |  |
