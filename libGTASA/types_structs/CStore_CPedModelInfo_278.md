# Struct `CStore<CPedModelInfo,_278>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Store.h` |
| **Size** | 33368 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CStore<CPedModelInfo,_278>::CStore<CPedModelInfo,_278>` |

Related class-like documentation: [`CStore<CPedModelInfo,_278>`](CStore_CPedModelInfo_278.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~CStore` | `0x55d144` | No | [`function doc`](../functions/CStore_CPedModelInfo_278_dtor_CStore_0x55d144.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`~CStore`](../types_funcdefs/dtor_CStore.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nextItem | int32 | 4 |  |  |
| 0x4 | [padding] | byte[5] | 5 |  | merged 5 filler slot(s) |
| 0x8 | m_storeArray | CPedModelInfo[0] | 0 |  |  |
| 0x9 | [padding] | byte[33359] | 33359 |  | merged 33359 filler slot(s) |
