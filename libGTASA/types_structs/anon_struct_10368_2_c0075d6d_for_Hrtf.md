# Struct `anon_struct_10368_2_c0075d6d_for_Hrtf`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alSource.h/DirectParams` |
| **Size** | 10368 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`HrtfParams`](HrtfParams.md) |
| `struct_field` | [`HrtfState`](HrtfState.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`DirectParams`](DirectParams.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Params | HrtfParams | 10352 |  |  |
| 0x2870 | State | HrtfState * | 16 |  | merged filler bytes into base subobject (size from type `HrtfState`) |
