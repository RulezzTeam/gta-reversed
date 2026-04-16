# Struct `CAttractorScanner`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 232 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAttractorScanner::CAttractorScanner` |

Related class-like documentation: [`CAttractorScanner`](CAttractorScanner.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`C2dEffect`](C2dEffect.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | ← | [`CEventScanner`](CEventScanner.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetClosestAttractorOfType` | `0x32a180` | No | [`function doc`](../functions/CAttractorScanner_GetClosestAttractorOfType_0x32a180.md) |
| `CAttractorScanner` | `0x6b66b0` | No | [`function doc`](../functions/CAttractorScanner_CAttractorScanner_0x6b66b0.md) |
| `Clear` | `0x6b6728` | No | [`function doc`](../functions/CAttractorScanner_Clear_0x6b6728.md) |
| `~CAttractorScanner` | `0x6b677c` | No | [`function doc`](../functions/CAttractorScanner_dtor_CAttractorScanner_0x6b677c.md) |
| `ScanForAttractorsInRange` | `0x6b6780` | No | [`function doc`](../functions/CAttractorScanner_ScanForAttractorsInRange_0x6b6780.md) |
| `ScanForAttractorsInPtrList` | `0x6b6bdc` | No | [`function doc`](../functions/CAttractorScanner_ScanForAttractorsInPtrList_0x6b6bdc.md) |
| `AddEffect` | `0x6b6ccc` | No | [`function doc`](../functions/CAttractorScanner_AddEffect_0x6b6ccc.md) |
| `GetNearestAttractorInRange` | `0x6b6eb0` | No | [`function doc`](../functions/CAttractorScanner_GetNearestAttractorInRange_0x6b6eb0.md) |
| `GetNearestPedNotUsingAttractor` | `0x6b7040` | No | [`function doc`](../functions/CAttractorScanner_GetNearestPedNotUsingAttractor_0x6b7040.md) |
| `GetClosestAttractorOfType` | `0x6b7298` | No | [`function doc`](../functions/CAttractorScanner_GetClosestAttractorOfType_0x6b7298.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |
| `struct_field` | [`C2dEffect`](C2dEffect.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `param_type` | [`CAttractorScanner`](CAttractorScanner.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEventScanner`](CEventScanner.md) |
| `param_type` | [`AddEffect`](../types_funcdefs/AddEffect.md) |
| `param_type` | [`CAttractorScanner`](CAttractorScanner.md) |
| `param_type` | [`Clear`](../types_funcdefs/Clear.md) |
| `param_type` | [`GetNearestAttractorInRange`](../types_funcdefs/GetNearestAttractorInRange.md) |
| `param_type` | [`ScanForAttractorsInPtrList`](../types_funcdefs/ScanForAttractorsInPtrList.md) |
| `param_type` | [`ScanForAttractorsInRange`](../types_funcdefs/ScanForAttractorsInRange.md) |
| `param_type` | [`~CAttractorScanner`](../types_funcdefs/dtor_CAttractorScanner.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bActivated | bool | 1 |  |  |
| 0x4 | m_timer | CTaskTimer | 12 |  |  |
| 0x10 | m_pPreviousEffect | C2dEffect * | 8 |  |  |
| 0x18 | m_pPreviousEntity | CEntity * | 8 |  |  |
| 0x20 | m_entities | CEntity *[10] | 80 |  |  |
| 0x70 | m_effects | C2dEffect *[10] | 80 |  |  |
| 0xc0 | m_minDistanceSquared | float[10] | 40 |  |  |

## References: `CAttractorScanner`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87d8f8` | — | — | INDIRECTION | Yes |
| `0x8e5bc0` | — | — | DATA | Yes |
