# Struct `CObjectInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ObjectData.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`FxSystemBP_c`](FxSystemBP_c.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CObject`](CObject.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_fMass | float | 4 |  |  |
| 0x4 | m_fTurnMass | float | 4 |  |  |
| 0x8 | m_fAirResistance | float | 4 |  |  |
| 0xc | m_fElasticity | float | 4 |  |  |
| 0x10 | m_fBuoyancyConstant | float | 4 |  |  |
| 0x14 | m_fUprootLimit | float | 4 |  |  |
| 0x18 | m_fCollisionDamageMultiplier | float | 4 |  |  |
| 0x1c | m_nCollisionDamageEffect | uint8 | 1 |  |  |
| 0x1d | m_nCollisionSpecial | uint8 | 1 |  |  |
| 0x1e | m_CamAvoidThis | uint8 | 1 |  |  |
| 0x1f | m_causesExplosion | bool8 | 1 |  |  |
| 0x20 | m_fxMode | uint8 | 1 |  |  |
| 0x24 | m_fxOffset | RwV3d | 12 |  |  |
| 0x30 | m_pFxSysBP | FxSystemBP_c * | 8 |  |  |
| 0x38 | m_smashMult | float | 4 |  |  |
| 0x3c | m_breakVelX | float | 4 |  |  |
| 0x40 | m_breakVelY | float | 4 |  |  |
| 0x44 | m_breakVelZ | float | 4 |  |  |
| 0x48 | m_breakVelRand | float | 4 |  |  |
| 0x4c | m_gunBreakMode | int32 | 4 |  |  |
| 0x50 | m_produceSparks | bool8 | 1 |  |  |
