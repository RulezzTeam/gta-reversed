# Struct `IUnknown`

| Property | Value |
| -------- | ----- |
| **Category** | `/unknwn.h` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`IUnknownVtbl`](../IUnknownVtbl/IUnknownVtbl.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPUNKNOWN` |
| `param_type` | `_func_5021` |
| `param_type` | `_func_5022` |
| `param_type` | `_func_5023` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | lpVtbl | IUnknownVtbl * | 4 |  |  |
