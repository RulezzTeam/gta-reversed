# Struct `ALfilter`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alfilter.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALenum`](../types_typedefs/ALenum.md) |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |
| `struct_field` | [`_func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALint`](../types_funcdefs/func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALint.md) |
| `struct_field` | [`_func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALint_ptr`](../types_funcdefs/func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALint_ptr.md) |
| `struct_field` | [`_func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALfloat`](../types_funcdefs/func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALfloat.md) |
| `struct_field` | [`_func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALfloat_ptr`](../types_funcdefs/func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALfloat_ptr.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALfloat`](../types_funcdefs/func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALfloat.md) |
| `param_type` | [`_func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALfloat_ptr`](../types_funcdefs/func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALfloat_ptr.md) |
| `param_type` | [`_func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALint`](../types_funcdefs/func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALint.md) |
| `param_type` | [`_func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALint_ptr`](../types_funcdefs/func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALint_ptr.md) |
| `param_type` | [`lp_GetParamf`](../types_funcdefs/lp_GetParamf.md) |
| `param_type` | [`lp_GetParamfv`](../types_funcdefs/lp_GetParamfv.md) |
| `param_type` | [`lp_GetParami`](../types_funcdefs/lp_GetParami.md) |
| `param_type` | [`lp_GetParamiv`](../types_funcdefs/lp_GetParamiv.md) |
| `param_type` | [`lp_SetParamf`](../types_funcdefs/lp_SetParamf.md) |
| `param_type` | [`lp_SetParamfv`](../types_funcdefs/lp_SetParamfv.md) |
| `param_type` | [`lp_SetParami`](../types_funcdefs/lp_SetParami.md) |
| `param_type` | [`lp_SetParamiv`](../types_funcdefs/lp_SetParamiv.md) |
| `param_type` | [`null_GetParamf`](../types_funcdefs/null_GetParamf.md) |
| `param_type` | [`null_GetParamfv`](../types_funcdefs/null_GetParamfv.md) |
| `param_type` | [`null_GetParami`](../types_funcdefs/null_GetParami.md) |
| `param_type` | [`null_GetParamiv`](../types_funcdefs/null_GetParamiv.md) |
| `param_type` | [`null_SetParamf`](../types_funcdefs/null_SetParamf.md) |
| `param_type` | [`null_SetParamfv`](../types_funcdefs/null_SetParamfv.md) |
| `param_type` | [`null_SetParami`](../types_funcdefs/null_SetParami.md) |
| `param_type` | [`null_SetParamiv`](../types_funcdefs/null_SetParamiv.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | ALenum | 4 |  |  |
| 0x4 | Gain | ALfloat | 4 |  |  |
| 0x8 | GainHF | ALfloat | 4 |  |  |
| 0x10 | SetParami | _func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALint * | 8 |  |  |
| 0x18 | SetParamiv | _func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALint_ptr * | 8 |  |  |
| 0x20 | SetParamf | _func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALfloat * | 8 |  |  |
| 0x28 | SetParamfv | _func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALfloat_ptr * | 8 |  |  |
| 0x30 | GetParami | _func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALint_ptr * | 8 |  |  |
| 0x38 | GetParamiv | _func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALint_ptr * | 8 |  |  |
| 0x40 | GetParamf | _func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALfloat_ptr * | 8 |  |  |
| 0x48 | GetParamfv | _func_void_ALfilter_ptr_ALCcontext_ptr_ALenum_ALfloat_ptr * | 8 |  |  |
| 0x50 | id | ALuint | 4 |  |  |
