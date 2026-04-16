# Struct `rpWorldGlobals`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baworld.cpp` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwFreeList`](RwFreeList.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | worldListFreeList | RwFreeList * | 8 |  |  |
| 0x8 | worldListHead | RwLinkList | 16 |  |  |
