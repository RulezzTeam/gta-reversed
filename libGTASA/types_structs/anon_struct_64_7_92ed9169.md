# Struct `anon_struct_64_7_92ed9169`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TxdStore.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwTexDictionary`](RwTexDictionary.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`ReturnType.conflict`](../types_typedefs/ReturnType.conflict.md) |
| `typedef_base` | [`TxdDef`](../types_typedefs/TxdDef.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pTxd | RwTexDictionary * | 8 |  |  |
| 0x8 | refCount | int16 | 2 |  |  |
| 0xa | parentId | int16 | 2 |  |  |
| 0xc | m_hashKey | uint32 | 4 |  |  |
| 0x10 | name | char[20] | 20 |  |  |
| 0x24 | dbname | char[20] | 20 |  |  |
| 0x38 | keepCPU | bool | 1 |  |  |
