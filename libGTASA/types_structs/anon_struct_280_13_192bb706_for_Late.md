# Struct `anon_struct_280_13_192bb706_for_Late`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alcReverb.c/ALverbState` |
| **Size** | 280 bytes |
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
| `struct_field` | [`ALverbState`](ALverbState.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Gain | ALfloat | 4 |  |  |
| 0x4 | DensityGain | ALfloat | 4 |  |  |
| 0x8 | ApFeedCoeff | ALfloat | 4 |  |  |
| 0xc | MixCoeff | ALfloat | 4 |  |  |
| 0x10 | ApCoeff | ALfloat[4] | 16 |  |  |
| 0x20 | ApDelay | DelayLine[4] | 64 |  |  |
| 0x60 | ApOffset | ALuint[4] | 16 |  |  |
| 0x70 | Coeff | ALfloat[4] | 16 |  |  |
| 0x80 | Delay | DelayLine[4] | 64 |  |  |
| 0xc0 | Offset | ALuint[4] | 16 |  |  |
| 0xd0 | LpCoeff | ALfloat[4] | 16 |  |  |
| 0xe0 | LpSample | ALfloat[4] | 16 |  |  |
| 0xf0 | PanGain | ALfloat[9] | 36 |  |  |
