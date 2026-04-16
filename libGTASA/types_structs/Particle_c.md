# Struct `Particle_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxPrim.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListItem_c`](ListItem_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`FxEmitterPrt_c`](FxEmitterPrt_c.md) |
| `param_type` | [`_func_void_Particle_c_ptr_int32_void_ptr_ptr`](../types_funcdefs/func_void_Particle_c_ptr_int32_void_ptr_ptr.md) |
| `return_type` | [`GetParticle`](../types_funcdefs/GetParticle.md) |
| `param_type` | [`UpdateBoundingBoxCB`](../types_funcdefs/UpdateBoundingBoxCB.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_ListItem_c | ListItem_c | 16 |  |  |
