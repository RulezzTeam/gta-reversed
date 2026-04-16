# Struct `rwIm3DPool`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baim3d.h` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`_rwIm3DPoolStash`](rwIm3DPoolStash.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`rwImmediGlobals`](rwImmediGlobals.md) |
| `return_type` | [`_rwIm3DGetPool`](../types_funcdefs/rwIm3DGetPool.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numElements | RwUInt16 | 2 |  |  |
| 0x2 | pad | RwUInt16 | 2 |  |  |
| 0x8 | elements | void * | 8 |  |  |
| 0x10 | stride | RwInt32 | 4 |  |  |
| 0x18 | stash | _rwIm3DPoolStash | 96 |  |  |
