# Struct `CTrainDoor`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/door.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTrainDoor::CTrainDoor` |

Related class-like documentation: [`CTrainDoor`](CTrainDoor.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `IsClosed` | `0x791818` | No | [`function doc`](../functions/CTrainDoor_IsClosed_0x791818.md) |
| `RetTranslationWhenClosed` | `0x79183c` | No | [`function doc`](../functions/CTrainDoor_RetTranslationWhenClosed_0x79183c.md) |
| `IsFullyOpen` | `0x791854` | No | [`function doc`](../functions/CTrainDoor_IsFullyOpen_0x791854.md) |
| `RetTranslationWhenOpen` | `0x791890` | No | [`function doc`](../functions/CTrainDoor_RetTranslationWhenOpen_0x791890.md) |
| `IsInUse` | `0x7918a8` | No | [`function doc`](../functions/CTrainDoor_IsInUse_0x7918a8.md) |
| `Open` | `0x7918d0` | No | [`function doc`](../functions/CTrainDoor_Open_0x7918d0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`IsClosed`](../types_funcdefs/IsClosed.md) |
| `param_type` | [`IsFullyOpen`](../types_funcdefs/IsFullyOpen.md) |
| `param_type` | [`IsInUse`](../types_funcdefs/IsInUse.md) |
| `param_type` | [`Open`](../types_funcdefs/Open.md) |
| `param_type` | [`RetTranslationWhenClosed`](../types_funcdefs/RetTranslationWhenClosed.md) |
| `param_type` | [`RetTranslationWhenOpen`](../types_funcdefs/RetTranslationWhenOpen.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | fMaxTrans | float | 4 |  |  |
| 0x4 | fMinTrans | float | 4 |  |  |
| 0x8 | bPositive | bool | 1 |  |  |
| 0x9 | m_nDoorState | UInt8 | 1 |  |  |
| 0xa | nAxes | uint8 | 1 |  |  |
| 0xc | m_fTrans | float | 4 |  |  |
| 0x10 | m_fPrevTrans | float | 4 |  |  |
| 0x14 | m_fTransVel | float | 4 |  |  |
