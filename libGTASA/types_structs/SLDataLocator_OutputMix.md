# Struct `SLDataLocator_OutputMix`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OpenSLES.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`SLuint32`](../types_typedefs/SLuint32.md) |
| `struct_field` | [`SLObjectItf`](../types_typedefs/SLObjectItf.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | locatorType | SLuint32 | 4 |  |  |
| 0x8 | outputMix | SLObjectItf | 8 |  |  |
