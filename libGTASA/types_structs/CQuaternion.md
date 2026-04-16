# Struct `CQuaternion`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Quaternion.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CQuaternion::CQuaternion` |

Related class-like documentation: [`CQuaternion`](CQuaternion.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Get` | `0x31ba00` | No | [`function doc`](../functions/CQuaternion_Get_0x31ba00.md) |
| `Slerp` | `0x323ed0` | No | [`function doc`](../functions/CQuaternion_Slerp_0x323ed0.md) |
| `Set` | `0x32d060` | No | [`function doc`](../functions/CQuaternion_Set_0x32d060.md) |
| `Set` | `0x32e5a0` | No | [`function doc`](../functions/CQuaternion_Set_0x32e5a0.md) |
| `Set` | `0x638680` | No | [`function doc`](../functions/CQuaternion_Set_0x638680.md) |
| `Set` | `0x638830` | No | [`function doc`](../functions/CQuaternion_Set_0x638830.md) |
| `Set` | `0x6388f8` | No | [`function doc`](../functions/CQuaternion_Set_0x6388f8.md) |
| `Get` | `0x638960` | No | [`function doc`](../functions/CQuaternion_Get_0x638960.md) |
| `Get` | `0x6389e8` | No | [`function doc`](../functions/CQuaternion_Get_0x6389e8.md) |
| `Get` | `0x638b14` | No | [`function doc`](../functions/CQuaternion_Get_0x638b14.md) |
| `Multiply` | `0x638b80` | No | [`function doc`](../functions/CQuaternion_Multiply_0x638b80.md) |
| `Slerp` | `0x638c44` | No | [`function doc`](../functions/CQuaternion_Slerp_0x638c44.md) |
| `Slerp` | `0x638d5c` | No | [`function doc`](../functions/CQuaternion_Slerp_0x638d5c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`UpgradePosnDesc`](UpgradePosnDesc.md) |
| `param_type` | [`Get`](../types_funcdefs/Get.md) |
| `param_type` | [`Get.conflict`](../types_funcdefs/Get.conflict.md) |
| `param_type` | [`Get.conflict1`](../types_funcdefs/Get.conflict1.md) |
| `param_type` | [`Multiply`](../types_funcdefs/Multiply.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`Set.conflict`](../types_funcdefs/Set.conflict.md) |
| `param_type` | [`Set.conflict1`](../types_funcdefs/Set.conflict1.md) |
| `param_type` | [`SetRotate.conflict`](../types_funcdefs/SetRotate.conflict.md) |
| `param_type` | [`Slerp`](../types_funcdefs/Slerp.md) |
| `param_type` | [`Slerp.conflict`](../types_funcdefs/Slerp.conflict.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`UpdateCompressed`](../types_funcdefs/UpdateCompressed.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | x | float | 4 |  |  |
| 0x4 | y | float | 4 |  |  |
| 0x8 | z | float | 4 |  |  |
| 0xc | w | float | 4 |  |  |
