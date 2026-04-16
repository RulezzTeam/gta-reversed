# Struct `CPedSaveStructure`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Ped.h` |
| **Size** | 420 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedSaveStructure::CPedSaveStructure` |

Related class-like documentation: [`CPedSaveStructure`](CPedSaveStructure.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Construct` | `0x676758` | No | [`function doc`](../functions/CPedSaveStructure_Construct_0x676758.md) |
| `Extract` | `0x676960` | No | [`function doc`](../functions/CPedSaveStructure_Extract_0x676960.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`CPedFlags`](CPedFlags.md) |
| `struct_field` | [`CPhysicalFlags`](CPhysicalFlags.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Construct`](../types_funcdefs/Construct.md) |
| `param_type` | [`Extract`](../types_funcdefs/Extract.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_Position | CVector | 12 |  |  |
| 0xc | m_heading | float | 4 |  |  |
| 0x10 | m_nHealth | float | 4 |  |  |
| 0x14 | m_nArmour | float | 4 |  |  |
| 0x18 | m_WeaponSlots | CWeaponSaveStructure[13] | 364 |  |  |
| 0x184 | m_CharCreatedBy | UInt8 | 1 |  |  |
| 0x185 | m_nCurrentWeapon | int8 | 1 |  |  |
| 0x186 | m_nAreaCode | uint8 | 1 |  |  |
| 0x188 | m_lastEntryExit | int32 | 4 |  |  |
| 0x18c | m_nExtraMeleeCombo | uint8 | 1 |  |  |
| 0x18d | m_nExtraMeleeComboFlags | uint8 | 1 |  |  |
| 0x190 | m_nPedFlags | CPedFlags | 16 |  |  |
| 0x1a0 | m_nPhysicalFlags | CPhysicalFlags | 4 |  |  |
