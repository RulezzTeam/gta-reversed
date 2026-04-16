# Struct `UpgradePosnDesc`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/VehicleModelInfo.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CQuaternion`](CQuaternion.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CreateUpgradeAtomic`](../types_funcdefs/CreateUpgradeAtomic.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | posn | CVector | 12 |  |  |
| 0xc | quat | CQuaternion | 16 |  |  |
| 0x1c | parentCompId | int32 | 4 |  |  |
