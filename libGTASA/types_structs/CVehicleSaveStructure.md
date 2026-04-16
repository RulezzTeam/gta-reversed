# Struct `CVehicleSaveStructure`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Vehicle.h` |
| **Size** | 128 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CVehicleSaveStructure::CVehicleSaveStructure` |

Related class-like documentation: [`CVehicleSaveStructure`](CVehicleSaveStructure.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CMatrixSerialize`](CMatrixSerialize.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Construct` | `0x676af8` | No | [`function doc`](../functions/CVehicleSaveStructure_Construct_0x676af8.md) |
| `Extract` | `0x676ba8` | No | [`function doc`](../functions/CVehicleSaveStructure_Extract_0x676ba8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CMatrixSerialize`](CMatrixSerialize.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`CVehicleFlags`](CVehicleFlags.md) |
| `struct_field` | [`eCarLockState`](../types_enums/eCarLockState.md) |
| `struct_field` | [`CPhysicalFlags`](CPhysicalFlags.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Construct`](../types_funcdefs/Construct.md) |
| `param_type` | [`Extract`](../types_funcdefs/Extract.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_Matrix | CMatrixSerialize | 72 |  |  |
| 0x48 | m_VehicleCreatedBy | UInt8 | 1 |  |  |
| 0x49 | m_Colour1 | uint8 | 1 |  |  |
| 0x4a | m_Colour2 | uint8 | 1 |  |  |
| 0x4b | m_Colour3 | uint8 | 1 |  |  |
| 0x4c | m_Colour4 | uint8 | 1 |  |  |
| 0x4e | m_CarAlarmState | UInt16 | 2 |  |  |
| 0x50 | m_nMaxPassengers | uint8 | 1 |  |  |
| 0x54 | m_fSteerAngle | float | 4 |  |  |
| 0x58 | m_fGasPedal | float | 4 |  |  |
| 0x5c | m_fBrakePedal | float | 4 |  |  |
| 0x60 | m_nVehicleFlags | CVehicleFlags | 8 |  |  |
| 0x68 | m_nHealth | float | 4 |  |  |
| 0x6c | m_eDoorLockState | eCarLockState | 4 |  |  |
| 0x70 | m_nPhysicalFlags | CPhysicalFlags | 4 |  |  |
| 0x74 | m_fMass | float | 4 |  |  |
| 0x78 | m_fTurnMass | float | 4 |  |  |
| 0x7c | m_fBuoyancyConstant | float | 4 |  |  |
