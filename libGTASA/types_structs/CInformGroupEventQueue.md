# Struct `CInformGroupEventQueue`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 1 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CInformGroupEventQueue::CInformGroupEventQueue` |

Related class-like documentation: [`CInformGroupEventQueue`](CInformGroupEventQueue.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Process` | `0x31c680` | No | [`function doc`](../functions/CInformGroupEventQueue_Process_0x31c680.md) |
| `Init` | `0x329d30` | No | [`function doc`](../functions/CInformGroupEventQueue_Init_0x329d30.md) |
| `Flush` | `0x32f710` | No | [`function doc`](../functions/CInformGroupEventQueue_Flush_0x32f710.md) |
| `CInformGroupEventQueue` | `0x541d38` | No | [`function doc`](../functions/CInformGroupEventQueue_CInformGroupEventQueue_0x541d38.md) |
| `~CInformGroupEventQueue` | `0x541d3c` | No | [`function doc`](../functions/CInformGroupEventQueue_dtor_CInformGroupEventQueue_0x541d3c.md) |
| `Init` | `0x541d40` | No | [`function doc`](../functions/CInformGroupEventQueue_Init_0x541d40.md) |
| `Flush` | `0x541db4` | No | [`function doc`](../functions/CInformGroupEventQueue_Flush_0x541db4.md) |
| `Add` | `0x541e28` | No | [`function doc`](../functions/CInformGroupEventQueue_Add_0x541e28.md) |
| `Process` | `0x5421ac` | No | [`function doc`](../functions/CInformGroupEventQueue_Process_0x5421ac.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CInformGroupEventQueue`](CInformGroupEventQueue.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CInformGroupEventQueue`](CInformGroupEventQueue.md) |
| `param_type` | [`~CInformGroupEventQueue`](../types_funcdefs/dtor_CInformGroupEventQueue.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | [padding] | byte[1] | 1 |  | merged 1 filler slot(s) |

## References: `CInformGroupEventQueue`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8740b8` | — | — | INDIRECTION | Yes |
| `0x8be958` | — | — | DATA | Yes |
