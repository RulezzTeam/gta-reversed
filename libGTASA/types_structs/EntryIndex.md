# Struct `EntryIndex`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batexdb_runtime.cpp` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `EntryIndex::EntryIndex` |

Related class-like documentation: [`EntryIndex`](EntryIndex.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `sort` | `0x387d14` | No | [`function doc`](../functions/EntryIndex_sort_0x387d14.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`TDBArray<EntryIndex>`](TDBArray_EntryIndex.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | index | uint | 4 |  |  |
| 0x4 | hash | int | 4 |  |  |
