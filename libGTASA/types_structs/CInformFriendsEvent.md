# Struct `CInformFriendsEvent`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CInformFriendsEvent::CInformFriendsEvent` |

Related class-like documentation: [`CInformFriendsEvent`](CInformFriendsEvent.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | → | [`CEvent`](CEvent.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CInformFriendsEvent` | `0x541608` | No | [`function doc`](../functions/CInformFriendsEvent_CInformFriendsEvent_0x541608.md) |
| `~CInformFriendsEvent` | `0x541618` | No | [`function doc`](../functions/CInformFriendsEvent_dtor_CInformFriendsEvent_0x541618.md) |
| `Flush` | `0x541668` | No | [`function doc`](../functions/CInformFriendsEvent_Flush_0x541668.md) |
| `Set` | `0x5416b8` | No | [`function doc`](../functions/CInformFriendsEvent_Set_0x5416b8.md) |
| `Process` | `0x541710` | No | [`function doc`](../functions/CInformFriendsEvent_Process_0x541710.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CEvent`](CEvent.md) |
| `param_type` | [`CInformFriendsEvent`](CInformFriendsEvent.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CInformFriendsEvent`](CInformFriendsEvent.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`~CInformFriendsEvent`](../types_funcdefs/dtor_CInformFriendsEvent.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pPedToInform | CPed * | 8 |  |  |
| 0x8 | m_pEvent | CEvent * | 8 |  |  |
| 0x10 | m_informTime | int | 4 |  |  |

## References: `CInformFriendsEvent`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x874038` | — | — | INDIRECTION | Yes |
| `0x8be6f8` | — | — | DATA | Yes |
