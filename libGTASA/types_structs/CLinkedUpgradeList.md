# Struct `CLinkedUpgradeList`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/VehicleModelInfo.h/CVehicleModelInfo` |
| **Size** | 124 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CVehicleModelInfo::CLinkedUpgradeList::CLinkedUpgradeList` |

Related class-like documentation: [`CLinkedUpgradeList`](CLinkedUpgradeList.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `FindOtherUpgrade` | `0x320cd0` | No | [`function doc`](../functions/CVehicleModelInfo_CLinkedUpgradeList_FindOtherUpgrade_0x320cd0.md) |
| `AddUpgradeLink` | `0x32cf40` | No | [`function doc`](../functions/CVehicleModelInfo_CLinkedUpgradeList_AddUpgradeLink_0x32cf40.md) |
| `AddUpgradeLink` | `0x55de6c` | No | [`function doc`](../functions/CVehicleModelInfo_CLinkedUpgradeList_AddUpgradeLink_0x55de6c.md) |
| `FindOtherUpgrade` | `0x55de90` | No | [`function doc`](../functions/CVehicleModelInfo_CLinkedUpgradeList_FindOtherUpgrade_0x55de90.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddUpgradeLink`](../types_funcdefs/AddUpgradeLink.md) |
| `param_type` | [`FindOtherUpgrade`](../types_funcdefs/FindOtherUpgrade.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_model1 | int16[30] | 60 |  |  |
| 0x3c | m_model2 | int16[30] | 60 |  |  |
| 0x78 | m_number | int32 | 4 |  |  |
