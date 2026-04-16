# Struct `CInformFriendsEventQueue`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 1 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CInformFriendsEventQueue::CInformFriendsEventQueue` |

Related class-like documentation: [`CInformFriendsEventQueue`](CInformFriendsEventQueue.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Flush` | `0x31c630` | No | [`function doc`](../functions/CInformFriendsEventQueue_Flush_0x31c630.md) |
| `Process` | `0x323c40` | No | [`function doc`](../functions/CInformFriendsEventQueue_Process_0x323c40.md) |
| `Init` | `0x32cba0` | No | [`function doc`](../functions/CInformFriendsEventQueue_Init_0x32cba0.md) |
| `CInformFriendsEventQueue` | `0x5417b8` | No | [`function doc`](../functions/CInformFriendsEventQueue_CInformFriendsEventQueue_0x5417b8.md) |
| `~CInformFriendsEventQueue` | `0x5417bc` | No | [`function doc`](../functions/CInformFriendsEventQueue_dtor_CInformFriendsEventQueue_0x5417bc.md) |
| `Init` | `0x5417c0` | No | [`function doc`](../functions/CInformFriendsEventQueue_Init_0x5417c0.md) |
| `Flush` | `0x541834` | No | [`function doc`](../functions/CInformFriendsEventQueue_Flush_0x541834.md) |
| `Add` | `0x5418a8` | No | [`function doc`](../functions/CInformFriendsEventQueue_Add_0x5418a8.md) |
| `Process` | `0x5419dc` | No | [`function doc`](../functions/CInformFriendsEventQueue_Process_0x5419dc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CInformFriendsEventQueue`](CInformFriendsEventQueue.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CInformFriendsEventQueue`](CInformFriendsEventQueue.md) |
| `param_type` | [`~CInformFriendsEventQueue`](../types_funcdefs/dtor_CInformFriendsEventQueue.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | [padding] | byte[1] | 1 |  | merged 1 filler slot(s) |

## References: `CInformFriendsEventQueue`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x874060` | — | — | INDIRECTION | Yes |
| `0x8be7b0` | — | — | DATA | Yes |
