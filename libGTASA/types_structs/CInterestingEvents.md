# Struct `CInterestingEvents`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 376 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CInterestingEvents::CInterestingEvents` |

Related class-like documentation: [`CInterestingEvents`](CInterestingEvents.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ScanForNearbyEntities` | `0x319ea0` | No | [`function doc`](../functions/CInterestingEvents_ScanForNearbyEntities_0x319ea0.md) |
| `CInterestingEvents` | `0x31e920` | No | [`function doc`](../functions/CInterestingEvents_CInterestingEvents_0x31e920.md) |
| `InvalidateNonVisibleEvents` | `0x322ad0` | No | [`function doc`](../functions/CInterestingEvents_InvalidateNonVisibleEvents_0x322ad0.md) |
| `GetInterestingEvent` | `0x323210` | No | [`function doc`](../functions/CInterestingEvents_GetInterestingEvent_0x323210.md) |
| `Add` | `0x329860` | No | [`function doc`](../functions/CInterestingEvents_Add_0x329860.md) |
| `InvalidateEvent` | `0x32add0` | No | [`function doc`](../functions/CInterestingEvents_InvalidateEvent_0x32add0.md) |
| `Add` | `0x6b8ef4` | No | [`function doc`](../functions/CInterestingEvents_Add_0x6b8ef4.md) |
| `CInterestingEvents` | `0x6be93c` | No | [`function doc`](../functions/CInterestingEvents_CInterestingEvents_0x6be93c.md) |
| `~CInterestingEvents` | `0x6bea5c` | No | [`function doc`](../functions/CInterestingEvents_dtor_CInterestingEvents_0x6bea5c.md) |
| `ScanForNearbyEntities` | `0x6beb34` | No | [`function doc`](../functions/CInterestingEvents_ScanForNearbyEntities_0x6beb34.md) |
| `GetInterestingEvent` | `0x6bee88` | No | [`function doc`](../functions/CInterestingEvents_GetInterestingEvent_0x6bee88.md) |
| `InvalidateEvent` | `0x6bef7c` | No | [`function doc`](../functions/CInterestingEvents_InvalidateEvent_0x6bef7c.md) |
| `InvalidateNonVisibleEvents` | `0x6bf088` | No | [`function doc`](../functions/CInterestingEvents_InvalidateNonVisibleEvents_0x6bf088.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `param_type` | [`CInterestingEvents`](CInterestingEvents.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Add`](../types_funcdefs/Add.md) |
| `param_type` | [`CInterestingEvents`](CInterestingEvents.md) |
| `param_type` | [`GetInterestingEvent`](../types_funcdefs/GetInterestingEvent.md) |
| `param_type` | [`InvalidateEvent`](../types_funcdefs/InvalidateEvent.md) |
| `param_type` | [`InvalidateNonVisibleEvents`](../types_funcdefs/InvalidateNonVisibleEvents.md) |
| `param_type` | [`ScanForNearbyEntities`](../types_funcdefs/ScanForNearbyEntities.md) |
| `param_type` | [`~CInterestingEvents`](../types_funcdefs/dtor_CInterestingEvents.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_Events | TInterestingEvent[8] | 128 |  |  |
| 0x80 | m_EventPriorities | uint8[29] | 29 |  |  |
| 0x9e | m_EventDurations | uint16[29] | 58 |  |  |
| 0xd8 | m_NextTimeToAcceptEvents | uint32[29] | 116 |  |  |
| 0x14c | m_bIgnoreEventsBehindPlayer | uint8:1 | 1 | bitfield[None+None] |  |
| 0x14c | m_bIsActive | uint8:1 | 1 | bitfield[None+None] |  |
| 0x14c | m_bUseTimeDelayBeforeAddingSimilarEvent | uint8:1 | 1 | bitfield[None+None] |  |
| 0x14c | m_bWaitForEventDurationToComplete | uint8:1 | 1 | bitfield[None+None] |  |
| 0x150 | m_iCurrentFrameCounter | uint32 | 4 |  |  |
| 0x154 | m_iLastScanTime | uint32 | 4 |  |  |
| 0x158 | m_fEventRadius | float | 4 |  |  |
| 0x15c | m_ScanOrigin | CVector | 12 |  |  |
| 0x168 | m_ViewVec | CVector | 12 |  |  |
| 0x174 | m_iLookingAtEvent | int8 | 1 |  |  |

## References: `CInterestingEvents`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x940540` | — | — | DATA | Yes |
| `0x31e92c` | CInterestingEvents::CInterestingEvents | CInterestingEvents | COMPUTED_CALL | Yes |
| `0x87dc80` | — | — | INDIRECTION | Yes |
| `0x8e6a50` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CInterestingEvents::CInterestingEvents | CInterestingEvents | WRITE | Yes |
