# Struct `CDecisionMakerTypes`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pedintelligence.h` |
| **Size** | 61888 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CDecisionMakerTypes::CDecisionMakerTypes` |

Related class-like documentation: [`CDecisionMakerTypes`](CDecisionMakerTypes.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CDecisionMaker`](CDecisionMaker.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CDecisionMakerTypes` | `0x319620` | No | [`function doc`](../functions/CDecisionMakerTypes_CDecisionMakerTypes_0x319620.md) |
| `LoadEventIndices` | `0x319df0` | No | [`function doc`](../functions/CDecisionMakerTypes_LoadEventIndices_0x319df0.md) |
| `MakeDecision` | `0x31ace0` | No | [`function doc`](../functions/CDecisionMakerTypes_MakeDecision_0x31ace0.md) |
| `CopyDecisionMaker` | `0x31e270` | No | [`function doc`](../functions/CDecisionMakerTypes_CopyDecisionMaker_0x31e270.md) |
| `LoadEventIndices` | `0x31f570` | No | [`function doc`](../functions/CDecisionMakerTypes_LoadEventIndices_0x31f570.md) |
| `MakeDecision` | `0x322c00` | No | [`function doc`](../functions/CDecisionMakerTypes_MakeDecision_0x322c00.md) |
| `FlushDecisionMakerEventResponse` | `0x325a10` | No | [`function doc`](../functions/CDecisionMakerTypes_FlushDecisionMakerEventResponse_0x325a10.md) |
| `AddEventResponse` | `0x32ec30` | No | [`function doc`](../functions/CDecisionMakerTypes_AddEventResponse_0x32ec30.md) |
| `CDecisionMakerTypes` | `0x4f850c` | No | [`function doc`](../functions/CDecisionMakerTypes_CDecisionMakerTypes_0x4f850c.md) |
| `LoadEventIndices` | `0x660ba4` | No | [`function doc`](../functions/CDecisionMakerTypes_LoadEventIndices_0x660ba4.md) |
| `Save` | `0x67b45c` | No | [`function doc`](../functions/CDecisionMakerTypes_Save_0x67b45c.md) |
| `Load` | `0x67c3ac` | No | [`function doc`](../functions/CDecisionMakerTypes_Load_0x67c3ac.md) |
| `HasResponse` | `0x6b8524` | No | [`function doc`](../functions/CDecisionMakerTypes_HasResponse_0x6b8524.md) |
| `LoadEventIndices` | `0x6b9e74` | No | [`function doc`](../functions/CDecisionMakerTypes_LoadEventIndices_0x6b9e74.md) |
| `MakeDecision` | `0x6b9e88` | No | [`function doc`](../functions/CDecisionMakerTypes_MakeDecision_0x6b9e88.md) |
| `MakeDecision` | `0x6b9f54` | No | [`function doc`](../functions/CDecisionMakerTypes_MakeDecision_0x6b9f54.md) |
| `AddDecisionMaker` | `0x6ba00c` | No | [`function doc`](../functions/CDecisionMakerTypes_AddDecisionMaker_0x6ba00c.md) |
| `RemoveDecisionMaker` | `0x6ba100` | No | [`function doc`](../functions/CDecisionMakerTypes_RemoveDecisionMaker_0x6ba100.md) |
| `CopyDecisionMaker` | `0x6ba374` | No | [`function doc`](../functions/CDecisionMakerTypes_CopyDecisionMaker_0x6ba374.md) |
| `FlushDecisionMakerEventResponse` | `0x6ba460` | No | [`function doc`](../functions/CDecisionMakerTypes_FlushDecisionMakerEventResponse_0x6ba460.md) |
| `AddEventResponse` | `0x6ba4a8` | No | [`function doc`](../functions/CDecisionMakerTypes_AddEventResponse_0x6ba4a8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CDecisionMaker`](CDecisionMaker.md) |
| `param_type` | [`CDecisionMakerTypes`](CDecisionMakerTypes.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddDecisionMaker`](../types_funcdefs/AddDecisionMaker.md) |
| `param_type` | [`AddEventResponse`](../types_funcdefs/AddEventResponse.md) |
| `param_type` | [`CDecisionMakerTypes`](CDecisionMakerTypes.md) |
| `param_type` | [`CopyDecisionMaker`](../types_funcdefs/CopyDecisionMaker.md) |
| `param_type` | [`FlushDecisionMakerEventResponse`](../types_funcdefs/FlushDecisionMakerEventResponse.md) |
| `param_type` | [`HasResponse`](../types_funcdefs/HasResponse.md) |
| `param_type` | [`LoadEventIndices`](../types_funcdefs/LoadEventIndices.md) |
| `param_type` | [`LoadEventIndices.conflict`](../types_funcdefs/LoadEventIndices.conflict.md) |
| `param_type` | [`MakeDecision`](../types_funcdefs/MakeDecision.md) |
| `param_type` | [`MakeDecision.conflict`](../types_funcdefs/MakeDecision.conflict.md) |
| `param_type` | [`RemoveDecisionMaker`](../types_funcdefs/RemoveDecisionMaker.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_iNoOfDecisionMakers | int | 4 |  |  |
| 0x4 | m_decisionMakers | CDecisionMaker[20] | 49200 |  |  |
| 0xc034 | m_eventIndices | int[96] | 384 |  |  |
| 0xc1b4 | m_defaultRandomPedDecisionMaker | CDecisionMaker | 2460 |  |  |
| 0xcb50 | m_defaultMissionPedDecisionMaker | CDecisionMaker | 2460 |  |  |
| 0xd4ec | m_defaultPlayerPedDecisionMaker | CDecisionMaker | 2460 |  |  |
| 0xde88 | m_defaultRandomPedGroupDecisionMaker | CDecisionMaker | 2460 |  |  |
| 0xe824 | m_defaultMissionPedGroupDecisionMaker | CDecisionMaker | 2460 |  |  |

## References: `CDecisionMakerTypes`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93dbc0` | — | — | DATA | Yes |
| `0x31962c` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | COMPUTED_CALL | Yes |
| `0x872a68` | — | — | INDIRECTION | Yes |
| `0x8b8be8` | — | — | DATA | Yes |
| `0x4f750c` | — | — | UNCONDITIONAL_CALL | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | WRITE | Yes |
