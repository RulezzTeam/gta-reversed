# Struct `RwMemoryFunctions`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bamemory.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_void_ptr_size_t`](../types_funcdefs/func_void_ptr_size_t.md) |
| `struct_field` | [`_func_void_void_ptr`](../types_funcdefs/func_void_void_ptr.md) |
| `struct_field` | [`_func_void_ptr_void_ptr_size_t`](../types_funcdefs/func_void_ptr_void_ptr_size_t.md) |
| `struct_field` | [`_func_void_ptr_size_t_size_t`](../types_funcdefs/func_void_ptr_size_t_size_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RwGlobals`](RwGlobals.md) |
| `struct_field` | [`RwRwDeviceGlobals`](RwRwDeviceGlobals.md) |
| `param_type` | [`_rwMemoryOpen`](../types_funcdefs/rwMemoryOpen.md) |
| `return_type` | [`psGetMemoryFunctions`](../types_funcdefs/psGetMemoryFunctions.md) |
| `param_type` | [`RwEngineInit`](../types_funcdefs/RwEngineInit.md) |
| `return_type` | [`RwOsGetMemoryInterface`](../types_funcdefs/RwOsGetMemoryInterface.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | rwmalloc | _func_void_ptr_size_t * | 8 |  |  |
| 0x8 | rwfree | _func_void_void_ptr * | 8 |  |  |
| 0x10 | rwrealloc | _func_void_ptr_void_ptr_size_t * | 8 |  |  |
| 0x18 | rwcalloc | _func_void_ptr_size_t_size_t * | 8 |  |  |
