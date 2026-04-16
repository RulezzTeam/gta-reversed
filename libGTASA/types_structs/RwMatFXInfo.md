# Struct `RwMatFXInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/matfx.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwModuleInfo`](RwModuleInfo.md) |
| `struct_field` | [`RwFreeList`](RwFreeList.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Module | RwModuleInfo | 8 |  |  |
| 0x8 | MaterialData | RwFreeList * | 8 |  |  |
