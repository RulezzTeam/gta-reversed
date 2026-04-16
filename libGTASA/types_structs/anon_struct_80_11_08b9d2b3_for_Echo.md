# Struct `anon_struct_80_11_08b9d2b3_for_Echo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alcReverb.c/ALverbState` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |
| `struct_field` | [`DelayLine`](DelayLine.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALverbState`](ALverbState.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | DensityGain | ALfloat | 4 |  |  |
| 0x8 | Delay | DelayLine | 16 |  |  |
| 0x18 | ApDelay | DelayLine | 16 |  |  |
| 0x28 | Coeff | ALfloat | 4 |  |  |
| 0x2c | ApFeedCoeff | ALfloat | 4 |  |  |
| 0x30 | ApCoeff | ALfloat | 4 |  |  |
| 0x34 | Offset | ALuint | 4 |  |  |
| 0x38 | ApOffset | ALuint | 4 |  |  |
| 0x3c | LpCoeff | ALfloat | 4 |  |  |
| 0x40 | LpSample | ALfloat | 4 |  |  |
| 0x44 | MixCoeff | ALfloat[2] | 8 |  |  |
