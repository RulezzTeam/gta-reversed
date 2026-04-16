# Struct `DirectParams`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alSource.h` |
| **Size** | 10800 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |
| `struct_field` | [`anon_struct_10368_2_c0075d6d_for_Hrtf`](anon_struct_10368_2_c0075d6d_for_Hrtf.md) |
| `struct_field` | [`FILTER`](FILTER.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`anon_struct_11184_6_f037640e_for_Params`](anon_struct_11184_6_f037640e_for_Params.md) |
| `param_type` | [`_func_ALvoid_DirectParams_ptr_ALfloat_ptr_ALuint_ALuint_ALuint_ALuint`](../types_funcdefs/func_ALvoid_DirectParams_ptr_ALfloat_ptr_ALuint_ALuint_ALuint_ALuint.md) |
| `param_type` | [`MixDirect_C`](../types_funcdefs/MixDirect_C.md) |
| `param_type` | [`MixDirect_Hrtf_C`](../types_funcdefs/MixDirect_Hrtf_C.md) |
| `param_type` | [`MixDirect_Hrtf_SUFFIX`](../types_funcdefs/MixDirect_Hrtf_SUFFIX.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | OutBuffer | ALfloat[2048] * | 8 |  |  |
| 0x8 | ClickRemoval | ALfloat * | 8 |  |  |
| 0x10 | PendingClicks | ALfloat * | 8 |  |  |
| 0x18 | [padding] | byte[8] | 8 |  | merged 8 filler slot(s) |
| 0x20 | Hrtf | anon_struct_10368_2_c0075d6d_for_Hrtf | 10368 |  |  |
| 0x28a0 | Gains | ALfloat[9][9] | 324 |  |  |
| 0x29e4 | iirFilter | FILTER | 4 |  |  |
| 0x29e8 | history | ALfloat[18] | 72 |  |  |
