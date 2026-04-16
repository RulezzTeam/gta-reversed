# Struct `CData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/text.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CData::CData` |

Related class-like documentation: [`CData`](CData.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CText`](CText.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Load` | `0x76d210` | No | [`function doc`](../functions/CData_Load_0x76d210.md) |
| `Unload` | `0x76d278` | No | [`function doc`](../functions/CData_Unload_0x76d278.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`GxtChar`](../types_typedefs/GxtChar.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CText`](CText.md) |
| `param_type` | [`Load`](../types_funcdefs/Load.md) |
| `param_type` | [`Unload`](../types_funcdefs/Unload.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pBuffer | GxtChar * | 8 |  |  |
| 0x8 | Count | Int32 | 4 |  |  |
