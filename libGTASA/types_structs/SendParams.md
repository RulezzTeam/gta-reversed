# Struct `SendParams`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alSource.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALeffectslot`](ALeffectslot.md) |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |
| `struct_field` | [`FILTER`](FILTER.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_func_ALvoid_SendParams_ptr_ALfloat_ptr_ALuint_ALuint_ALuint`](../types_funcdefs/func_ALvoid_SendParams_ptr_ALfloat_ptr_ALuint_ALuint_ALuint.md) |
| `param_type` | [`MixSend_C`](../types_funcdefs/MixSend_C.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Slot | ALeffectslot * | 8 |  |  |
| 0x8 | Gain | ALfloat | 4 |  |  |
| 0xc | iirFilter | FILTER | 4 |  |  |
| 0x10 | history | ALfloat[18] | 72 |  |  |
