# Struct `SLPlayItf_`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OpenSLES.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_SLresult_SLPlayItf_SLuint32`](../types_funcdefs/func_SLresult_SLPlayItf_SLuint32.md) |
| `struct_field` | [`_func_SLresult_SLPlayItf_SLuint32_ptr`](../types_funcdefs/func_SLresult_SLPlayItf_SLuint32_ptr.md) |
| `struct_field` | [`_func_SLresult_SLPlayItf_SLmillisecond_ptr`](../types_funcdefs/func_SLresult_SLPlayItf_SLmillisecond_ptr.md) |
| `struct_field` | [`_func_SLresult_SLPlayItf_slPlayCallback_void_ptr`](../types_funcdefs/func_SLresult_SLPlayItf_slPlayCallback_void_ptr.md) |
| `struct_field` | [`_func_SLresult_SLPlayItf_SLmillisecond`](../types_funcdefs/func_SLresult_SLPlayItf_SLmillisecond.md) |
| `struct_field` | [`_func_SLresult_SLPlayItf`](../types_funcdefs/func_SLresult_SLPlayItf.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`SLPlayItf`](../types_typedefs/SLPlayItf.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | SetPlayState | _func_SLresult_SLPlayItf_SLuint32 * | 8 |  |  |
| 0x8 | GetPlayState | _func_SLresult_SLPlayItf_SLuint32_ptr * | 8 |  |  |
| 0x10 | GetDuration | _func_SLresult_SLPlayItf_SLmillisecond_ptr * | 8 |  |  |
| 0x18 | GetPosition | _func_SLresult_SLPlayItf_SLmillisecond_ptr * | 8 |  |  |
| 0x20 | RegisterCallback | _func_SLresult_SLPlayItf_slPlayCallback_void_ptr * | 8 |  |  |
| 0x28 | SetCallbackEventsMask | _func_SLresult_SLPlayItf_SLuint32 * | 8 |  |  |
| 0x30 | GetCallbackEventsMask | _func_SLresult_SLPlayItf_SLuint32_ptr * | 8 |  |  |
| 0x38 | SetMarkerPosition | _func_SLresult_SLPlayItf_SLmillisecond * | 8 |  |  |
| 0x40 | ClearMarkerPosition | _func_SLresult_SLPlayItf * | 8 |  |  |
| 0x48 | GetMarkerPosition | _func_SLresult_SLPlayItf_SLmillisecond_ptr * | 8 |  |  |
| 0x50 | SetPositionUpdatePeriod | _func_SLresult_SLPlayItf_SLmillisecond * | 8 |  |  |
| 0x58 | GetPositionUpdatePeriod | _func_SLresult_SLPlayItf_SLmillisecond_ptr * | 8 |  |  |
