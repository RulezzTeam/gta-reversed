# Struct `CPedStats`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedType.h` |
| **Size** | 52 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedStats::CPedStats` |

Related class-like documentation: [`CPedStats`](CPedStats.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CPed`](CPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Shutdown` | `0x321430` | No | [`function doc`](../functions/CPedStats_Shutdown_0x321430.md) |
| `GetPedStatType` | `0x32b090` | No | [`function doc`](../functions/CPedStats_GetPedStatType_0x32b090.md) |
| `Initialise` | `0x65d410` | No | [`function doc`](../functions/CPedStats_Initialise_0x65d410.md) |
| `LoadPedStats` | `0x6605f8` | No | [`function doc`](../functions/CPedStats_LoadPedStats_0x6605f8.md) |
| `Shutdown` | `0x6c0830` | No | [`function doc`](../functions/CPedStats_Shutdown_0x6c0830.md) |
| `GetPedStatInfo` | `0x6c0848` | No | [`function doc`](../functions/CPedStats_GetPedStatInfo_0x6c0848.md) |
| `GetPedStatType` | `0x6c08a4` | No | [`function doc`](../functions/CPedStats_GetPedStatType_0x6c08a4.md) |
| `FindIndexWithPedStat` | `0x6c0904` | No | [`function doc`](../functions/CPedStats_FindIndexWithPedStat_0x6c0904.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ePedStats`](../types_enums/ePedStats.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `param_type` | [`FindIndexWithPedStat`](../types_funcdefs/FindIndexWithPedStat.md) |
| `return_type` | [`GetPedStatInfo`](../types_funcdefs/GetPedStatInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_ePedStatType | ePedStats | 4 |  |  |
| 0x4 | m_sPedStatName | char[24] | 24 |  |  |
| 0x1c | m_fFleeDistance | float | 4 |  |  |
| 0x20 | m_fMaxHeadingChange | float | 4 |  |  |
| 0x24 | m_nFear | int8 | 1 |  |  |
| 0x25 | m_nTemper | int8 | 1 |  |  |
| 0x26 | m_nLawfulness | int8 | 1 |  |  |
| 0x27 | m_nSexiness | int8 | 1 |  |  |
| 0x28 | m_fAttackMult | float | 4 |  |  |
| 0x2c | m_fDefendMult | float | 4 |  |  |
| 0x30 | m_nStatFlags | uint16 | 2 |  |  |
| 0x32 | m_iDefaultDecisionMaker | int8 | 1 |  |  |
