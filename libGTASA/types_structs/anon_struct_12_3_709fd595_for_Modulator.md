# Struct `anon_struct_12_3_709fd595_for_Modulator`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alEffect.h/ALeffect` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |
| `struct_field` | [`ALint`](../types_typedefs/ALint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALeffect`](ALeffect.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Frequency | ALfloat | 4 |  |  |
| 0x4 | HighPassCutoff | ALfloat | 4 |  |  |
| 0x8 | Waveform | ALint | 4 |  |  |
