# Struct `CInformGroupEvent`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CInformGroupEvent::CInformGroupEvent` |

Related class-like documentation: [`CInformGroupEvent`](CInformGroupEvent.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | → | [`CPedGroup`](CPedGroup.md) |  |
| `composes` | → | [`CEvent`](CEvent.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CInformGroupEvent` | `0x541ad8` | No | [`function doc`](../functions/CInformGroupEvent_CInformGroupEvent_0x541ad8.md) |
| `~CInformGroupEvent` | `0x541aec` | No | [`function doc`](../functions/CInformGroupEvent_dtor_CInformGroupEvent_0x541aec.md) |
| `Flush` | `0x541b3c` | No | [`function doc`](../functions/CInformGroupEvent_Flush_0x541b3c.md) |
| `Set` | `0x541b8c` | No | [`function doc`](../functions/CInformGroupEvent_Set_0x541b8c.md) |
| `Process` | `0x541be8` | No | [`function doc`](../functions/CInformGroupEvent_Process_0x541be8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CPedGroup`](CPedGroup.md) |
| `struct_field` | [`CEvent`](CEvent.md) |
| `param_type` | [`CInformGroupEvent`](CInformGroupEvent.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CInformGroupEvent`](CInformGroupEvent.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`~CInformGroupEvent`](../types_funcdefs/dtor_CInformGroupEvent.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pPedWhoInformed | CPed * | 8 |  |  |
| 0x8 | m_pPedWhoInformedGroup | CPedGroup * | 8 |  |  |
| 0x10 | m_pEvent | CEvent * | 8 |  |  |
| 0x18 | m_informTime | int | 4 |  |  |

## References: `CInformGroupEvent`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x874090` | — | — | INDIRECTION | Yes |
| `0x8be890` | — | — | DATA | Yes |
