# Struct `rpMeshGlobals`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bamesh.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt16`](../types_typedefs/RwInt16.md) |
| `struct_field` | [`RwFreeList`](RwFreeList.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nextSerialNum | RwInt16 | 2 |  |  |
| 0x8 | triStripListEntryFreeList | RwFreeList * | 8 |  |  |
| 0x10 | meshFlagsToPrimType | RwUInt8[31] | 31 |  |  |
| 0x2f | primTypeToMeshFlags | RwUInt8[7] | 7 |  |  |
