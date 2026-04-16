# Struct `CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Pool.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`StorageType`](../types_typedefs/StorageType.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`CustomSpecMapPipeMaterialDataPool`](../types_typedefs/CustomSpecMapPipeMaterialDataPool.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_aStorage | StorageType * | 8 |  |  |
| 0x8 | m_aFlags | uint8 * | 8 |  |  |
| 0x10 | m_nSize | int32 | 4 |  |  |
| 0x14 | m_nFreeIndex | int32 | 4 |  |  |
| 0x18 | m_bOwnsArrays | bool | 1 |  |  |
| 0x19 | m_bDealWithNoMemory | bool | 1 |  |  |
