# Struct `SLAndroidSimpleBufferQueueItf_`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OpenSLES_Android.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_SLresult_SLAndroidSimpleBufferQueueItf_void_ptr_SLuint32`](../types_funcdefs/func_SLresult_SLAndroidSimpleBufferQueueItf_void_ptr_SLuint32.md) |
| `struct_field` | [`_func_SLresult_SLAndroidSimpleBufferQueueItf`](../types_funcdefs/func_SLresult_SLAndroidSimpleBufferQueueItf.md) |
| `struct_field` | [`_func_SLresult_SLAndroidSimpleBufferQueueItf_SLAndroidSimpleBufferQueueState_ptr`](../types_funcdefs/func_SLresult_SLAndroidSimpleBufferQueueItf_SLAndroidSimpleBufferQueueState_ptr.md) |
| `struct_field` | [`_func_SLresult_SLAndroidSimpleBufferQueueItf_slAndroidSimpleBufferQueueCallback_void_ptr`](../types_funcdefs/func_SLresult_SLAndroidSimpleBufferQueueItf_slAndroidSimpleBufferQueueCallback_void_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`SLAndroidSimpleBufferQueueItf`](../types_typedefs/SLAndroidSimpleBufferQueueItf.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Enqueue | _func_SLresult_SLAndroidSimpleBufferQueueItf_void_ptr_SLuint32 * | 8 |  |  |
| 0x8 | Clear | _func_SLresult_SLAndroidSimpleBufferQueueItf * | 8 |  |  |
| 0x10 | GetState | _func_SLresult_SLAndroidSimpleBufferQueueItf_SLAndroidSimpleBufferQueueState_ptr * | 8 |  |  |
| 0x18 | RegisterCallback | _func_SLresult_SLAndroidSimpleBufferQueueItf_slAndroidSimpleBufferQueueCallback_void_ptr * | 8 |  |  |
