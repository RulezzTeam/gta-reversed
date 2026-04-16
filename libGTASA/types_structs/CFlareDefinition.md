# Struct `CFlareDefinition`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Coronas.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Position | float | 4 |  |  |
| 0x4 | Size | float | 4 |  |  |
| 0x8 | RedMult | Int16 | 2 |  |  |
| 0xa | GreenMult | Int16 | 2 |  |  |
| 0xc | BlueMult | Int16 | 2 |  |  |
| 0xe | IntensityMult | Int16 | 2 |  |  |
| 0x10 | Sprite | Int16 | 2 |  |  |
