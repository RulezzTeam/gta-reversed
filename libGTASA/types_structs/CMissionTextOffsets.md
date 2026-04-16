# Struct `CMissionTextOffsets`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/text.h` |
| **Size** | 2404 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CMissionTextOffsets::CMissionTextOffsets` |

Related class-like documentation: [`CMissionTextOffsets`](CMissionTextOffsets.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CText`](CText.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Load` | `0x76d2a8` | No | [`function doc`](../functions/CMissionTextOffsets_Load_0x76d2a8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CText`](CText.md) |
| `param_type` | [`Load`](../types_funcdefs/Load.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | OffsetEntries | MissionTextOffset[200] | 2400 |  |  |
| 0x960 | NumberOfEntries | UInt16 | 2 |  |  |
