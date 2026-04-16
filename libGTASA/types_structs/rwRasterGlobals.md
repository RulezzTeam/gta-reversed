# Struct `rwRasterGlobals`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baraster.h` |
| **Size** | 168 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwRaster`](RwRaster.md) |
| `struct_field` | [`RwFreeList`](RwFreeList.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | rasterStack | RwRaster *[10] | 80 |  |  |
| 0x50 | rasterSP | RwInt32 | 4 |  |  |
| 0x58 | dummyRaster | RwRaster | 72 |  |  |
| 0xa0 | rasterFreeList | RwFreeList * | 8 |  |  |
