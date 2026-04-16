# Struct `CVehicleAnimGroup`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/VehicleAnimGroupData.h` |
| **Size** | 148 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CVehicleAnimGroup::CVehicleAnimGroup` |

Related class-like documentation: [`CVehicleAnimGroup`](CVehicleAnimGroup.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ComputeCriticalBlendTime` | `0x320f60` | No | [`function doc`](../functions/CVehicleAnimGroup_ComputeCriticalBlendTime_0x320f60.md) |
| `ComputeAnimDoorOffsets` | `0x326bb0` | No | [`function doc`](../functions/CVehicleAnimGroup_ComputeAnimDoorOffsets_0x326bb0.md) |
| `GetGroup` | `0x32f8e0` | No | [`function doc`](../functions/CVehicleAnimGroup_GetGroup_0x32f8e0.md) |
| `GetGroup` | `0x7b6f24` | No | [`function doc`](../functions/CVehicleAnimGroup_GetGroup_0x7b6f24.md) |
| `ComputeCriticalBlendTime` | `0x7b6f74` | No | [`function doc`](../functions/CVehicleAnimGroup_ComputeCriticalBlendTime_0x7b6f74.md) |
| `ComputeAnimDoorOffsets` | `0x7b6fb4` | No | [`function doc`](../functions/CVehicleAnimGroup_ComputeAnimDoorOffsets_0x7b6fb4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`ComputeAnimDoorOffsets`](../types_funcdefs/ComputeAnimDoorOffsets.md) |
| `param_type` | [`ComputeCriticalBlendTime`](../types_funcdefs/ComputeCriticalBlendTime.md) |
| `param_type` | [`GetGroup`](../types_funcdefs/GetGroup.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_firstGroup | int8 | 1 |  |  |
| 0x1 | m_secondGroup | int8 | 1 |  |  |
| 0x4 | m_flags | int | 4 |  |  |
| 0x8 | m_specialFlags | int | 4 |  |  |
| 0xc | m_criticalBlendTimes | float[5] | 20 |  |  |
| 0x20 | m_processDoorStartTimes | float[4] | 16 |  |  |
| 0x30 | m_processDoorStopTimes | float[4] | 16 |  |  |
| 0x40 | m_offsets | CVector[7] | 84 |  |  |
