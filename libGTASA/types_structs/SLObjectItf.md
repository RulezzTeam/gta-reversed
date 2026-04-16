# Struct `SLObjectItf_`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OpenSLES.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_SLresult_SLObjectItf_SLboolean`](../types_funcdefs/func_SLresult_SLObjectItf_SLboolean.md) |
| `struct_field` | [`_func_SLresult_SLObjectItf_SLuint32_ptr`](../types_funcdefs/func_SLresult_SLObjectItf_SLuint32_ptr.md) |
| `struct_field` | [`_func_SLresult_SLObjectItf_SLInterfaceID_void_ptr`](../types_funcdefs/func_SLresult_SLObjectItf_SLInterfaceID_void_ptr.md) |
| `struct_field` | [`_func_SLresult_SLObjectItf_slObjectCallback_void_ptr`](../types_funcdefs/func_SLresult_SLObjectItf_slObjectCallback_void_ptr.md) |
| `struct_field` | [`_func_void_SLObjectItf`](../types_funcdefs/func_void_SLObjectItf.md) |
| `struct_field` | [`_func_SLresult_SLObjectItf_SLint32_SLboolean`](../types_funcdefs/func_SLresult_SLObjectItf_SLint32_SLboolean.md) |
| `struct_field` | [`_func_SLresult_SLObjectItf_SLint32_ptr_SLboolean_ptr`](../types_funcdefs/func_SLresult_SLObjectItf_SLint32_ptr_SLboolean_ptr.md) |
| `struct_field` | [`_func_SLresult_SLObjectItf_SLint16_SLInterfaceID_ptr_SLboolean`](../types_funcdefs/func_SLresult_SLObjectItf_SLint16_SLInterfaceID_ptr_SLboolean.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`SLObjectItf`](../types_typedefs/SLObjectItf.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Realize | _func_SLresult_SLObjectItf_SLboolean * | 8 |  |  |
| 0x8 | Resume | _func_SLresult_SLObjectItf_SLboolean * | 8 |  |  |
| 0x10 | GetState | _func_SLresult_SLObjectItf_SLuint32_ptr * | 8 |  |  |
| 0x18 | GetInterface | _func_SLresult_SLObjectItf_SLInterfaceID_void_ptr * | 8 |  |  |
| 0x20 | RegisterCallback | _func_SLresult_SLObjectItf_slObjectCallback_void_ptr * | 8 |  |  |
| 0x28 | AbortAsyncOperation | _func_void_SLObjectItf * | 8 |  |  |
| 0x30 | Destroy | _func_void_SLObjectItf * | 8 |  |  |
| 0x38 | SetPriority | _func_SLresult_SLObjectItf_SLint32_SLboolean * | 8 |  |  |
| 0x40 | GetPriority | _func_SLresult_SLObjectItf_SLint32_ptr_SLboolean_ptr * | 8 |  |  |
| 0x48 | SetLossOfControlInterfaces | _func_SLresult_SLObjectItf_SLint16_SLInterfaceID_ptr_SLboolean * | 8 |  |  |
