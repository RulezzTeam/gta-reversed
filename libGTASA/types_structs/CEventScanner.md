# Struct `CEventScanner`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 304 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventScanner::CEventScanner` |

Related class-like documentation: [`CEventScanner`](CEventScanner.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVehiclePotentialCollisionScanner`](CVehiclePotentialCollisionScanner.md) |  |
| `composes` | → | [`CObjectPotentialCollisionScanner`](CObjectPotentialCollisionScanner.md) |  |
| `composes` | → | [`CAttractorScanner`](CAttractorScanner.md) |  |
| `composes` | → | [`CPedAcquaintanceScanner`](CPedAcquaintanceScanner.md) |  |
| `composes` | → | [`CSexyPedScanner`](CSexyPedScanner.md) |  |
| `composes` | → | [`CNearbyFireScanner`](CNearbyFireScanner.md) |  |
| `composes` | ← | [`CPedIntelligence`](CPedIntelligence.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ScanForEventsNow` | `0x319ae0` | No | [`function doc`](../functions/CEventScanner_ScanForEventsNow_0x319ae0.md) |
| `CEventScanner` | `0x6bbe5c` | No | [`function doc`](../functions/CEventScanner_CEventScanner_0x6bbe5c.md) |
| `~CEventScanner` | `0x6bbf58` | No | [`function doc`](../functions/CEventScanner_dtor_CEventScanner_0x6bbf58.md) |
| `ScanForEventsNow` | `0x6bbf5c` | No | [`function doc`](../functions/CEventScanner_ScanForEventsNow_0x6bbf5c.md) |
| `ScanForEvents` | `0x6bbf94` | No | [`function doc`](../functions/CEventScanner_ScanForEvents_0x6bbf94.md) |
| `Clear` | `0x6bc4b8` | No | [`function doc`](../functions/CEventScanner_Clear_0x6bc4b8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`CVehiclePotentialCollisionScanner`](CVehiclePotentialCollisionScanner.md) |
| `struct_field` | [`CObjectPotentialCollisionScanner`](CObjectPotentialCollisionScanner.md) |
| `struct_field` | [`CAttractorScanner`](CAttractorScanner.md) |
| `struct_field` | [`CPedAcquaintanceScanner`](CPedAcquaintanceScanner.md) |
| `struct_field` | [`CSexyPedScanner`](CSexyPedScanner.md) |
| `struct_field` | [`CNearbyFireScanner`](CNearbyFireScanner.md) |
| `param_type` | [`CEventScanner`](CEventScanner.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPedIntelligence`](CPedIntelligence.md) |
| `param_type` | [`CEventScanner`](CEventScanner.md) |
| `param_type` | [`Clear`](../types_funcdefs/Clear.md) |
| `param_type` | [`ScanForEvents`](../types_funcdefs/ScanForEvents.md) |
| `param_type` | [`ScanForEventsNow`](../types_funcdefs/ScanForEventsNow.md) |
| `param_type` | [`~CEventScanner`](../types_funcdefs/dtor_CEventScanner.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_startTime | int32 | 4 |  |  |
| 0x4 | m_vehicleCollisionScanner | CVehiclePotentialCollisionScanner | 12 |  |  |
| 0x10 | m_objectCollisionScanner | CObjectPotentialCollisionScanner | 12 |  |  |
| 0x20 | m_attractorScanner | CAttractorScanner | 232 |  |  |
| 0x108 | m_acquaintanceScanner | CPedAcquaintanceScanner | 16 |  |  |
| 0x118 | m_sexyPedScanner | CSexyPedScanner | 12 |  |  |
| 0x124 | m_fireScanner | CNearbyFireScanner | 12 |  |  |

## References: `CEventScanner`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87dac0` | — | — | INDIRECTION | Yes |
| `0x8e6360` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventScanner::CEventScanner | CEventScanner | WRITE | Yes |
