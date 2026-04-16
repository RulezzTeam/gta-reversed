# Struct `tFlyingHandlingData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/handlingMgr.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`tVehicleType`](../types_enums/tVehicleType.md) |
| `struct_field` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `return_type` | [`GetFlyingPointer`](../types_funcdefs/GetFlyingPointer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nVehicleID | tVehicleType | 4 |  |  |
| 0x4 | fThrust | float | 4 |  |  |
| 0x8 | fThrustFallOff | float | 4 |  |  |
| 0xc | fYawMult | float | 4 |  |  |
| 0x10 | fYawStabilise | float | 4 |  |  |
| 0x14 | fSideSlipMult | float | 4 |  |  |
| 0x18 | fRollMult | float | 4 |  |  |
| 0x1c | fRollStabilise | float | 4 |  |  |
| 0x20 | fPitchMult | float | 4 |  |  |
| 0x24 | fPitchStabilise | float | 4 |  |  |
| 0x28 | fFormLiftMult | float | 4 |  |  |
| 0x2c | fAttackLiftMult | float | 4 |  |  |
| 0x30 | fGearUpResMult | float | 4 |  |  |
| 0x34 | fGearDownLiftMult | float | 4 |  |  |
| 0x38 | fWindMult | float | 4 |  |  |
| 0x3c | fMoveRes | float | 4 |  |  |
| 0x40 | vecTurnRes | CVector | 12 |  |  |
| 0x4c | vecSpeedRes | CVector | 12 |  |  |
