# Struct `CKeyArray`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/text.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CKeyArray::CKeyArray` |

Related class-like documentation: [`CKeyArray`](CKeyArray.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CText`](CText.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Load` | `0x76cfac` | No | [`function doc`](../functions/CKeyArray_Load_0x76cfac.md) |
| `Unload` | `0x76d070` | No | [`function doc`](../functions/CKeyArray_Unload_0x76d070.md) |
| `Update` | `0x76d0a0` | No | [`function doc`](../functions/CKeyArray_Update_0x76d0a0.md) |
| `Search` | `0x76d0d0` | No | [`function doc`](../functions/CKeyArray_Search_0x76d0d0.md) |
| `BinarySearch` | `0x76d18c` | No | [`function doc`](../functions/CKeyArray_BinarySearch_0x76d18c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CKeyEntry`](CKeyEntry.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CText`](CText.md) |
| `param_type` | [`BinarySearch`](../types_funcdefs/BinarySearch.md) |
| `param_type` | [`Load`](../types_funcdefs/Load.md) |
| `param_type` | [`Search`](../types_funcdefs/Search.md) |
| `param_type` | [`Unload`](../types_funcdefs/Unload.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pBuffer | CKeyEntry * | 8 |  |  |
| 0x8 | Count | UInt32 | 4 |  |  |
