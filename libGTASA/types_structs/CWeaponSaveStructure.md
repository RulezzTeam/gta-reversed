# Struct `CWeaponSaveStructure`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Weapon.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`eWeaponType`](../types_enums/eWeaponType.md) |
| `struct_field` | [`eWeaponState`](../types_enums/eWeaponState.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_eWeaponType | eWeaponType | 4 |  |  |
| 0x4 | m_eState | eWeaponState | 4 |  |  |
| 0x8 | m_nAmmoInClip | int32 | 4 |  |  |
| 0xc | m_nAmmoTotal | int32 | 4 |  |  |
| 0x10 | m_nTimer | uint32 | 4 |  |  |
| 0x14 | m_bFirstPersonWeaponModeSelected | bool | 1 |  |  |
| 0x15 | m_bDontPlaceInHand | bool | 1 |  |  |
| 0x18 | m_pWeaponFxSys | uint32 | 4 |  |  |
