# Struct `ApportableOpenALFuncs`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/apportable_openal_funcs.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_void_varargs`](../types_funcdefs/func_void_varargs.md) |
| `struct_field` | [`_func_void_JavaVM_ptr`](../types_funcdefs/func_void_JavaVM_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | alc_android_suspend | _func_void_varargs * | 8 |  |  |
| 0x8 | alc_android_resume | _func_void_varargs * | 8 |  |  |
| 0x10 | alc_android_set_java_vm | _func_void_JavaVM_ptr * | 8 |  |  |
