# Struct `ALdedicatedState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alcDedicated.c` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALeffectState`](ALeffectState.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | state | ALeffectState | 32 |  |  |
| 0x20 | gains | ALfloat[9] | 36 |  |  |
