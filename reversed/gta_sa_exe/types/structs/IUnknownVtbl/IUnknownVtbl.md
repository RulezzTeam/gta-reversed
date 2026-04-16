# Struct `IUnknownVtbl`

| Property | Value |
| -------- | ----- |
| **Category** | `/unknwn.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `_func_5021` |
| `struct_field` | `_func_5022` |
| `struct_field` | `_func_5023` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`IUnknown`](../IUnknown/IUnknown.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | QueryInterface | _func_5021 * | 4 |  |  |
| 0x4 | AddRef | _func_5022 * | 4 |  |  |
| 0x8 | Release | _func_5023 * | 4 |  |  |
