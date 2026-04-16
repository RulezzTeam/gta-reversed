# Struct `CPlayerPedDataSaveStructure`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/player.h` |
| **Size** | 136 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPlayerPedDataSaveStructure::CPlayerPedDataSaveStructure` |

Related class-like documentation: [`CPlayerPedDataSaveStructure`](CPlayerPedDataSaveStructure.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPedClothesDesc`](CPedClothesDesc.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Construct` | `0x676c80` | No | [`function doc`](../functions/CPlayerPedDataSaveStructure_Construct_0x676c80.md) |
| `Extract` | `0x676cdc` | No | [`function doc`](../functions/CPlayerPedDataSaveStructure_Extract_0x676cdc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`CPedClothesDesc`](CPedClothesDesc.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Construct`](../types_funcdefs/Construct.md) |
| `param_type` | [`Extract`](../types_funcdefs/Extract.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nWantedLevel | int32 | 4 |  |  |
| 0x4 | m_WantedLevel | uint8 | 1 |  |  |
| 0x8 | m_Clothes | CPedClothesDesc | 120 |  |  |
| 0x80 | m_nChosenWeapon | int8 | 1 |  |  |
| 0x84 | m_fMultiplier | float | 4 |  |  |
