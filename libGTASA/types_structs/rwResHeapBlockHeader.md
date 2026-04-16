# Struct `rwResHeapBlockHeader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/resmem.cpp` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`rwResHeapHeader`](rwResHeapHeader.md) |
| `struct_field` | [`rwResHeapBlockHeader`](rwResHeapBlockHeader.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`rwResHeapBlockFlags`](../types_enums/rwResHeapBlockFlags.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`rwResHeapBlockHeader`](rwResHeapBlockHeader.md) |
| `struct_field` | [`rwResHeapHeader`](rwResHeapHeader.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | heap | rwResHeapHeader * | 8 |  |  |
| 0x8 | next | rwResHeapBlockHeader * | 8 |  |  |
| 0x10 | prev | rwResHeapBlockHeader * | 8 |  |  |
| 0x18 | size | RwUInt32 | 4 |  |  |
| 0x1c | flags | rwResHeapBlockFlags | 4 |  |  |
| 0x20 | pad | RwUInt32[3] | 12 |  |  |
