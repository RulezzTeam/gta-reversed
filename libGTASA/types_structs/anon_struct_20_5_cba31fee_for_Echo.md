# Struct `anon_struct_20_5_cba31fee_for_Echo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alEffect.h/ALeffect` |
| **Size** | 20 bytes |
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
| `struct_field` | [`ALeffect`](ALeffect.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Delay | ALfloat | 4 |  |  |
| 0x4 | LRDelay | ALfloat | 4 |  |  |
| 0x8 | Damping | ALfloat | 4 |  |  |
| 0xc | Feedback | ALfloat | 4 |  |  |
| 0x10 | Spread | ALfloat | 4 |  |  |
