# Struct `CPedType`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedType.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedType::CPedType` |

Related class-like documentation: [`CPedType`](CPedType.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CAcquaintance`](CAcquaintance.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Save` | `0x31a0a0` | No | [`function doc`](../functions/CPedType_Save_0x31a0a0.md) |
| `PoliceDontCareAboutCrimesAgainstPedType` | `0x31bb20` | No | [`function doc`](../functions/CPedType_PoliceDontCareAboutCrimesAgainstPedType_0x31bb20.md) |
| `FindPedType` | `0x3216b0` | No | [`function doc`](../functions/CPedType_FindPedType_0x3216b0.md) |
| `SetPedTypeAsAcquaintance` | `0x323e80` | No | [`function doc`](../functions/CPedType_SetPedTypeAsAcquaintance_0x323e80.md) |
| `Shutdown` | `0x3261e0` | No | [`function doc`](../functions/CPedType_Shutdown_0x3261e0.md) |
| `ClearPedTypeAcquaintances` | `0x326d40` | No | [`function doc`](../functions/CPedType_ClearPedTypeAcquaintances_0x326d40.md) |
| `Load` | `0x327960` | No | [`function doc`](../functions/CPedType_Load_0x327960.md) |
| `GetPedTypeAcquaintances` | `0x327ab0` | No | [`function doc`](../functions/CPedType_GetPedTypeAcquaintances_0x327ab0.md) |
| `Initialise` | `0x328090` | No | [`function doc`](../functions/CPedType_Initialise_0x328090.md) |
| `ClearPedTypeAsAcquaintance` | `0x328d20` | No | [`function doc`](../functions/CPedType_ClearPedTypeAsAcquaintance_0x328d20.md) |
| `GetPedTypeAcquaintances` | `0x32d580` | No | [`function doc`](../functions/CPedType_GetPedTypeAcquaintances_0x32d580.md) |
| `GetPedFlag` | `0x331680` | No | [`function doc`](../functions/CPedType_GetPedFlag_0x331680.md) |
| `Save` | `0x6809e0` | No | [`function doc`](../functions/CPedType_Save_0x6809e0.md) |
| `Load` | `0x680b20` | No | [`function doc`](../functions/CPedType_Load_0x680b20.md) |
| `Initialise` | `0x6c0294` | No | [`function doc`](../functions/CPedType_Initialise_0x6c0294.md) |
| `LoadPedData` | `0x6c02cc` | No | [`function doc`](../functions/CPedType_LoadPedData_0x6c02cc.md) |
| `Shutdown` | `0x6c076c` | No | [`function doc`](../functions/CPedType_Shutdown_0x6c076c.md) |
| `FindPedType` | `0x6c0790` | No | [`function doc`](../functions/CPedType_FindPedType_0x6c0790.md) |
| `GetPedFlag` | `0x6c081c` | No | [`function doc`](../functions/CPedType_GetPedFlag_0x6c081c.md) |
| `GetPedTypeAcquaintances` | `0x6c0a14` | No | [`function doc`](../functions/CPedType_GetPedTypeAcquaintances_0x6c0a14.md) |
| `GetPedTypeAcquaintances` | `0x6c0a30` | No | [`function doc`](../functions/CPedType_GetPedTypeAcquaintances_0x6c0a30.md) |
| `SetPedTypeAsAcquaintance` | `0x6c0a50` | No | [`function doc`](../functions/CPedType_SetPedTypeAsAcquaintance_0x6c0a50.md) |
| `ClearPedTypeAsAcquaintance` | `0x6c0b3c` | No | [`function doc`](../functions/CPedType_ClearPedTypeAsAcquaintance_0x6c0b3c.md) |
| `ClearPedTypeAcquaintances` | `0x6c0b70` | No | [`function doc`](../functions/CPedType_ClearPedTypeAcquaintances_0x6c0b70.md) |
| `PoliceDontCareAboutCrimesAgainstPedType` | `0x6c0b90` | No | [`function doc`](../functions/CPedType_PoliceDontCareAboutCrimesAgainstPedType_0x6c0b90.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CAcquaintance`](CAcquaintance.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_acquaintances | CAcquaintance | 20 |  |  |
