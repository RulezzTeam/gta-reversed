# Struct `anon_struct_144_5_e6a6e33a_for_Early`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alcReverb.c/ALverbState` |
| **Size** | 144 bytes |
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
| 0x4 | Coeff | ALfloat[4] | 16 |  |  |
| 0x18 | Delay | DelayLine[4] | 64 |  |  |
| 0x58 | Offset | ALuint[4] | 16 |  |  |
| 0x68 | PanGain | ALfloat[9] | 36 |  |  |
