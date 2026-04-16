# Struct `FILTER`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alFilter.h` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALechoState`](ALechoState.md) |
| `struct_field` | [`ALmodulatorState`](ALmodulatorState.md) |
| `struct_field` | [`ALverbState`](ALverbState.md) |
| `struct_field` | [`DirectParams`](DirectParams.md) |
| `struct_field` | [`SendParams`](SendParams.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | coeff | ALfloat | 4 |  |  |
| 0x4 | history | ALfloat[0] | 0 |  |  |
