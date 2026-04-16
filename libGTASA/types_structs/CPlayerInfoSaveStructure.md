# Struct `CPlayerInfoSaveStructure`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/player.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPlayerInfoSaveStructure::CPlayerInfoSaveStructure` |

Related class-like documentation: [`CPlayerInfoSaveStructure`](CPlayerInfoSaveStructure.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Construct` | `0x676d38` | No | [`function doc`](../functions/CPlayerInfoSaveStructure_Construct_0x676d38.md) |
| `Extract` | `0x676dcc` | No | [`function doc`](../functions/CPlayerInfoSaveStructure_Extract_0x676dcc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Construct`](../types_funcdefs/Construct.md) |
| `param_type` | [`Extract`](../types_funcdefs/Extract.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_Score | Int32 | 4 |  |  |
| 0x4 | m_CarDensityForCurrentZone | UInt16 | 2 |  |  |
| 0x6 | m_PlayerState | UInt8 | 1 |  |  |
| 0x8 | m_RoadDensityAroundPlayer | float | 4 |  |  |
| 0xc | m_DisplayScore | Int32 | 4 |  |  |
| 0x10 | m_TimeLastEaten | UInt8 | 1 |  |  |
| 0x14 | m_CollectablesPickedUp | Int32 | 4 |  |  |
| 0x18 | m_TotalNumCollectables | Int32 | 4 |  |  |
| 0x1c | m_DoesNotGetTired | bool | 1 |  |  |
| 0x1d | m_FastReload | bool | 1 |  |  |
| 0x1e | m_FireProof | bool | 1 |  |  |
| 0x1f | m_MaxHealth | UInt8 | 1 |  |  |
| 0x20 | m_MaxArmour | UInt8 | 1 |  |  |
| 0x21 | m_bGetOutOfJailFree | bool | 1 |  |  |
| 0x22 | m_bFreeHealthCare | bool | 1 |  |  |
| 0x23 | m_bCanDoDriveBy | bool | 1 |  |  |
| 0x24 | m_nBustedAudioStatus | UInt8 | 1 |  |  |
| 0x26 | m_nLastBustMessageNumber | UInt16 | 2 |  |  |
