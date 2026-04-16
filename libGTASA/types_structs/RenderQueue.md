# Struct `RenderQueue`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RenderQueue.h` |
| **Size** | 1072 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `RenderQueue::RenderQueue` |

Related class-like documentation: [`RenderQueue`](RenderQueue.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Kill` | `0x323a60` | No | [`function doc`](../functions/RenderQueue_Kill_0x323a60.md) |
| `Process` | `0x32a5a0` | No | [`function doc`](../functions/RenderQueue_Process_0x32a5a0.md) |
| `Initialize` | `0x32a840` | No | [`function doc`](../functions/RenderQueue_Initialize_0x32a840.md) |
| `Finish` | `0x32aa10` | No | [`function doc`](../functions/RenderQueue_Finish_0x32aa10.md) |
| `Flush` | `0x331790` | No | [`function doc`](../functions/RenderQueue_Flush_0x331790.md) |
| `RenderQueue` | `0x366f94` | No | [`function doc`](../functions/RenderQueue_RenderQueue_0x366f94.md) |
| `~RenderQueue` | `0x3676d0` | No | [`function doc`](../functions/RenderQueue_dtor_RenderQueue_0x3676d0.md) |
| `ProcessCommand` | `0x367700` | No | [`function doc`](../functions/RenderQueue_ProcessCommand_0x367700.md) |
| `Reset` | `0x367730` | No | [`function doc`](../functions/RenderQueue_Reset_0x367730.md) |
| `Process` | `0x3677d4` | No | [`function doc`](../functions/RenderQueue_Process_0x3677d4.md) |
| `Flush` | `0x367878` | No | [`function doc`](../functions/RenderQueue_Flush_0x367878.md) |
| `Finish` | `0x367944` | No | [`function doc`](../functions/RenderQueue_Finish_0x367944.md) |
| `Initialize` | `0x367c44` | No | [`function doc`](../functions/RenderQueue_Initialize_0x367c44.md) |
| `Kill` | `0x367cd4` | No | [`function doc`](../functions/RenderQueue_Kill_0x367cd4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSMutex`](../types_typedefs/OSMutex.md) |
| `struct_field` | [`RQCommand`](../types_enums/RQCommand.md) |
| `param_type` | [`RenderQueue`](RenderQueue.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Finish`](../types_funcdefs/Finish.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`ProcessCommand`](../types_funcdefs/ProcessCommand.md) |
| `param_type` | [`RenderQueue`](RenderQueue.md) |
| `param_type` | [`Reset`](../types_funcdefs/Reset.md) |
| `param_type` | [`~RenderQueue`](../types_funcdefs/dtor_RenderQueue.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | commands | RQCommandFunction[50] | 400 |  |  |
| 0x190 | commandSizes | int[50] | 200 |  |  |
| 0x258 | commandNames | char *[50] | 400 |  |  |
| 0x3e8 | multiThread | bool | 1 |  |  |
| 0x3e9 | useMutex | bool | 1 |  |  |
| 0x3f0 | commandMutex | OSMutex | 8 |  |  |
| 0x3f8 | queueStart | char * | 8 |  |  |
| 0x400 | queueEnd | char * | 8 |  |  |
| 0x408 | renderPointer | char * | 8 |  |  |
| 0x410 | flushQueue | bool | 1 |  |  |
| 0x411 | finishQueue | bool | 1 |  |  |
| 0x418 | mainPointer | char * | 8 |  |  |
| 0x420 | mainWorkPointer | char * | 8 |  |  |
| 0x428 | curQueueingCommand | RQCommand | 4 |  |  |

## References: `RenderQueue`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8685a8` | — | — | INDIRECTION | Yes |
| `0x88e140` | — | — | DATA | Yes |
| `0x367c5c` | RenderQueue::Initialize | RenderQueue | UNCONDITIONAL_CALL | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RenderQueue::RenderQueue | RenderQueue | WRITE | Yes |
