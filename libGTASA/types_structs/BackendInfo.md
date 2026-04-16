# Struct `BackendInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alMain.h` |
| **Size** | 144 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_ALCboolean_BackendFuncs_ptr`](../types_funcdefs/func_ALCboolean_BackendFuncs_ptr.md) |
| `struct_field` | [`_func_void`](../types_funcdefs/func_void.md) |
| `struct_field` | [`_func_void_DevProbe`](../types_funcdefs/func_void_DevProbe.md) |
| `struct_field` | [`BackendFuncs`](BackendFuncs.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | char * | 8 |  |  |
| 0x8 | Init | _func_ALCboolean_BackendFuncs_ptr * | 8 |  |  |
| 0x10 | Deinit | _func_void * | 8 |  |  |
| 0x18 | Probe | _func_void_DevProbe * | 8 |  |  |
| 0x20 | Funcs | BackendFuncs | 112 |  |  |
