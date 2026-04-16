# Struct `ALsource`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alSource.h` |
| **Size** | 23008 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |
| `struct_field` | [`ALboolean`](../types_typedefs/ALboolean.md) |
| `struct_field` | [`DistanceModel`](../types_enums/DistanceModel.md) |
| `struct_field` | [`Resampler`](../types_enums/Resampler.md) |
| `struct_field` | [`ALdouble`](../types_typedefs/ALdouble.md) |
| `struct_field` | [`ALenum`](../types_typedefs/ALenum.md) |
| `struct_field` | [`ALint`](../types_typedefs/ALint.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |
| `struct_field` | [`ALbufferlistitem`](ALbufferlistitem.md) |
| `struct_field` | [`HrtfState`](HrtfState.md) |
| `struct_field` | [`anon_struct_11184_6_f037640e_for_Params`](anon_struct_11184_6_f037640e_for_Params.md) |
| `struct_field` | [`_func_ALvoid_ALsource_ptr_ALCcontext_ptr`](../types_funcdefs/func_ALvoid_ALsource_ptr_ALCcontext_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALCcontext_struct`](ALCcontext_struct.md) |
| `param_type` | [`_func_ALvoid_ALsource_ptr_ALCcontext_ptr`](../types_funcdefs/func_ALvoid_ALsource_ptr_ALCcontext_ptr.md) |
| `param_type` | [`ApplyOffset`](../types_funcdefs/ApplyOffset.md) |
| `param_type` | [`CalcNonAttnSourceParams`](../types_funcdefs/CalcNonAttnSourceParams.md) |
| `param_type` | [`CalcSourceParams`](../types_funcdefs/CalcSourceParams.md) |
| `param_type` | [`GetSourcedv`](../types_funcdefs/GetSourcedv.md) |
| `param_type` | [`GetSourcei64v`](../types_funcdefs/GetSourcei64v.md) |
| `param_type` | [`GetSourceiv`](../types_funcdefs/GetSourceiv.md) |
| `param_type` | [`GetSourceOffsets`](../types_funcdefs/GetSourceOffsets.md) |
| `param_type` | [`MixSource`](../types_funcdefs/MixSource.md) |
| `param_type` | [`SetSourcefv`](../types_funcdefs/SetSourcefv.md) |
| `param_type` | [`SetSourcei64v`](../types_funcdefs/SetSourcei64v.md) |
| `param_type` | [`SetSourceiv`](../types_funcdefs/SetSourceiv.md) |
| `param_type` | [`SetSourceState`](../types_funcdefs/SetSourceState.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Pitch | ALfloat | 4 |  |  |
| 0x4 | Gain | ALfloat | 4 |  |  |
| 0x8 | OuterGain | ALfloat | 4 |  |  |
| 0xc | MinGain | ALfloat | 4 |  |  |
| 0x10 | MaxGain | ALfloat | 4 |  |  |
| 0x14 | InnerAngle | ALfloat | 4 |  |  |
| 0x18 | OuterAngle | ALfloat | 4 |  |  |
| 0x1c | RefDistance | ALfloat | 4 |  |  |
| 0x20 | MaxDistance | ALfloat | 4 |  |  |
| 0x24 | RollOffFactor | ALfloat | 4 |  |  |
| 0x28 | Position | ALfloat[3] | 12 |  |  |
| 0x34 | Velocity | ALfloat[3] | 12 |  |  |
| 0x40 | Orientation | ALfloat[3] | 12 |  |  |
| 0x4c | HeadRelative | ALboolean | 1 |  |  |
| 0x4d | Looping | ALboolean | 1 |  |  |
| 0x4e | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
| 0x50 | DistanceModel | DistanceModel | 4 |  |  |
| 0x54 | DirectChannels | ALboolean | 1 |  |  |
| 0x55 | DryGainHFAuto | ALboolean | 1 |  |  |
| 0x56 | WetGainAuto | ALboolean | 1 |  |  |
| 0x57 | WetGainHFAuto | ALboolean | 1 |  |  |
| 0x58 | OuterGainHF | ALfloat | 4 |  |  |
| 0x5c | AirAbsorptionFactor | ALfloat | 4 |  |  |
| 0x60 | RoomRolloffFactor | ALfloat | 4 |  |  |
| 0x64 | DopplerFactor | ALfloat | 4 |  |  |
| 0x68 | Resampler | Resampler | 4 |  |  |
| 0x6c | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0x70 | Offset | ALdouble | 8 |  |  |
| 0x78 | OffsetType | ALenum | 4 |  |  |
| 0x7c | SourceType | ALint | 4 |  |  |
| 0x80 | state | ALenum | 4 |  |  |
| 0x84 | new_state | ALenum | 4 |  |  |
| 0x88 | position | ALuint | 4 |  |  |
| 0x8c | position_fraction | ALuint | 4 |  |  |
| 0x90 | queue | ALbufferlistitem * | 8 |  |  |
| 0x98 | BuffersInQueue | ALuint | 4 |  |  |
| 0x9c | BuffersPlayed | ALuint | 4 |  |  |
| 0xa0 | NumChannels | ALuint | 4 |  |  |
| 0xa4 | SampleSize | ALuint | 4 |  |  |
| 0xa8 | DirectGain | ALfloat | 4 |  |  |
| 0xac | DirectGainHF | ALfloat | 4 |  |  |
| 0xb0 | Send | anon_struct_16_3_53feefcf[4] | 64 |  |  |
| 0xf0 | Hrtf | HrtfState | 11552 |  |  |
| 0x2e10 | Params | anon_struct_11184_6_f037640e_for_Params | 11184 |  |  |
| 0x59c0 | NeedsUpdate | ALenum | 4 |  |  |
| 0x59c4 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0x59c8 | Update | _func_ALvoid_ALsource_ptr_ALCcontext_ptr * | 8 |  |  |
| 0x59d0 | id | ALuint | 4 |  |  |
| 0x59d4 | [padding] | byte[12] | 12 |  | merged 12 filler slot(s) |
