# Struct `ALverbState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alcReverb.c` |
| **Size** | 66208 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALeffectState`](ALeffectState.md) |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |
| `struct_field` | [`FILTER`](FILTER.md) |
| `struct_field` | [`anon_struct_40_6_2792c7a6_for_Mod`](anon_struct_40_6_2792c7a6_for_Mod.md) |
| `struct_field` | [`DelayLine`](DelayLine.md) |
| `struct_field` | [`anon_struct_144_5_e6a6e33a_for_Early`](anon_struct_144_5_e6a6e33a_for_Early.md) |
| `struct_field` | [`anon_struct_280_13_192bb706_for_Late`](anon_struct_280_13_192bb706_for_Late.md) |
| `struct_field` | [`anon_struct_80_11_08b9d2b3_for_Echo`](anon_struct_80_11_08b9d2b3_for_Echo.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`LateReverb`](../types_funcdefs/LateReverb.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | state | ALeffectState | 32 |  |  |
| 0x20 | SampleBuffer | ALfloat * | 8 |  |  |
| 0x28 | TotalSamples | ALuint | 4 |  |  |
| 0x2c | LpFilter | FILTER | 4 |  |  |
| 0x30 | LpHistory | ALfloat[2] | 8 |  |  |
| 0x38 | Mod | anon_struct_40_6_2792c7a6_for_Mod | 40 |  |  |
| 0x60 | Delay | DelayLine | 16 |  |  |
| 0x70 | DelayTap | ALuint[2] | 8 |  |  |
| 0x78 | Early | anon_struct_144_5_e6a6e33a_for_Early | 144 |  |  |
| 0x108 | Decorrelator | DelayLine | 16 |  |  |
| 0x118 | DecoTap | ALuint[3] | 12 |  |  |
| 0x128 | Late | anon_struct_280_13_192bb706_for_Late | 280 |  |  |
| 0x240 | Echo | anon_struct_80_11_08b9d2b3_for_Echo | 80 |  |  |
| 0x290 | Offset | ALuint | 4 |  |  |
| 0x298 | Gain | ALfloat * | 8 |  |  |
| 0x2a0 | ReverbSamples | ALfloat[2048][4] | 32768 |  |  |
| 0x82a0 | EarlySamples | ALfloat[2048][4] | 32768 |  |  |
