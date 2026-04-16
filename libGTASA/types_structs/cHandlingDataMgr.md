# Struct `cHandlingDataMgr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/handlingMgr.h` |
| **Size** | 50724 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `cHandlingDataMgr::cHandlingDataMgr` |

Related class-like documentation: [`cHandlingDataMgr`](cHandlingDataMgr.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `FindExactWord` | `0x31cb50` | No | [`function doc`](../functions/cHandlingDataMgr_FindExactWord_0x31cb50.md) |
| `ConvertDataToGameUnits` | `0x322140` | No | [`function doc`](../functions/cHandlingDataMgr_ConvertDataToGameUnits_0x322140.md) |
| `GetHandlingId` | `0x328da0` | No | [`function doc`](../functions/cHandlingDataMgr_GetHandlingId_0x328da0.md) |
| `GetBoatPointer` | `0x32bf20` | No | [`function doc`](../functions/cHandlingDataMgr_GetBoatPointer_0x32bf20.md) |
| `ConvertBikeDataToGameUnits` | `0x32d200` | No | [`function doc`](../functions/cHandlingDataMgr_ConvertBikeDataToGameUnits_0x32d200.md) |
| `GetFlyingPointer` | `0x32de80` | No | [`function doc`](../functions/cHandlingDataMgr_GetFlyingPointer_0x32de80.md) |
| `Initialise` | `0x65d3d8` | No | [`function doc`](../functions/cHandlingDataMgr_Initialise_0x65d3d8.md) |
| `LoadHandlingData` | `0x65f898` | No | [`function doc`](../functions/cHandlingDataMgr_LoadHandlingData_0x65f898.md) |
| `FindExactWord` | `0x793260` | No | [`function doc`](../functions/cHandlingDataMgr_FindExactWord_0x793260.md) |
| `cHandlingDataMgr` | `0x79332c` | No | [`function doc`](../functions/cHandlingDataMgr_cHandlingDataMgr_0x79332c.md) |
| `GetHandlingId` | `0x793378` | No | [`function doc`](../functions/cHandlingDataMgr_GetHandlingId_0x793378.md) |
| `ConvertDataToWorldUnits` | `0x7933d0` | No | [`function doc`](../functions/cHandlingDataMgr_ConvertDataToWorldUnits_0x7933d0.md) |
| `ConvertDataToGameUnits` | `0x79343c` | No | [`function doc`](../functions/cHandlingDataMgr_ConvertDataToGameUnits_0x79343c.md) |
| `ConvertBikeDataToWorldUnits` | `0x793608` | No | [`function doc`](../functions/cHandlingDataMgr_ConvertBikeDataToWorldUnits_0x793608.md) |
| `ConvertBikeDataToGameUnits` | `0x79368c` | No | [`function doc`](../functions/cHandlingDataMgr_ConvertBikeDataToGameUnits_0x79368c.md) |
| `GetFlyingPointer` | `0x79370c` | No | [`function doc`](../functions/cHandlingDataMgr_GetFlyingPointer_0x79370c.md) |
| `GetBoatPointer` | `0x793738` | No | [`function doc`](../functions/cHandlingDataMgr_GetBoatPointer_0x793738.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`cHandlingDataMgr`](cHandlingDataMgr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`cHandlingDataMgr`](cHandlingDataMgr.md) |
| `param_type` | [`ConvertBikeDataToGameUnits`](../types_funcdefs/ConvertBikeDataToGameUnits.md) |
| `param_type` | [`ConvertBikeDataToWorldUnits`](../types_funcdefs/ConvertBikeDataToWorldUnits.md) |
| `param_type` | [`ConvertDataToGameUnits`](../types_funcdefs/ConvertDataToGameUnits.md) |
| `param_type` | [`ConvertDataToWorldUnits`](../types_funcdefs/ConvertDataToWorldUnits.md) |
| `param_type` | [`FindExactWord`](../types_funcdefs/FindExactWord.md) |
| `param_type` | [`GetBoatPointer`](../types_funcdefs/GetBoatPointer.md) |
| `param_type` | [`GetFlyingPointer`](../types_funcdefs/GetFlyingPointer.md) |
| `param_type` | [`GetHandlingId`](../types_funcdefs/GetHandlingId.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`LoadHandlingData`](../types_funcdefs/LoadHandlingData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_fCoefficientOfRestitution | float | 4 |  |  |
| 0x4 | m_fWheelFriction | float | 4 |  |  |
| 0x8 | m_aResistanceTable | float[3] | 12 |  |  |
| 0x14 | m_aHandlingData | tHandlingData[210] | 47040 |  |  |
| 0xb7d4 | m_aBikeHandlingData | tBikeHandlingData[13] | 832 |  |  |
| 0xbb14 | m_aFlyingHandlingData | tFlyingHandlingData[24] | 2112 |  |  |
| 0xc354 | m_aBoatHandlingData | tBoatHandlingData[12] | 720 |  |  |

## References: `cHandlingDataMgr`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x885248` | — | — | INDIRECTION | Yes |
| `0x905010` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | cHandlingDataMgr::cHandlingDataMgr | cHandlingDataMgr | WRITE | Yes |
