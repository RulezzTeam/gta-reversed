# Struct `OSArray<LeaderboardQuerySt_*>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBArray.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `OSArray<LeaderboardQuerySt_*>::OSArray<LeaderboardQuerySt_*>` |

Related class-like documentation: [`OSArray<LeaderboardQuerySt_*>`](OSArray_LeaderboardQuerySt_ptr.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~OSArray` | `0x43682c` | No | [`function doc`](../functions/OSArray_LeaderboardQuerySt_ptr_dtor_OSArray_0x43682c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`LeaderboardQuerySt`](LeaderboardQuerySt.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numAlloced | uint | 4 |  |  |
| 0x4 | numEntries | uint | 4 |  |  |
| 0x8 | dataPtr | LeaderboardQuerySt * * | 8 |  |  |
