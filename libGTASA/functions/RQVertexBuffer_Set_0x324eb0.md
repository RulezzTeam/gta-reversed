# Function: `Set`

> **Qualified Name:** `RQVertexBuffer::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324eb0` |
| **Signature** | `void Set(void * data, uint size, _func_void * QueueCPUData)` |
| **Return Type** | `void` |
| **Namespace** | `RQVertexBuffer` |
| **Class** | `RQVertexBuffer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324eb0` .. `0x324ebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324eb0
 * Qualified namespace: RQVertexBuffer
 * Class / struct (namespace): RQVertexBuffer
 * Signature: void Set(void * data, uint size, _func_void * QueueCPUData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x3680f4 | RQVertexBuffer
 * TYPE: uint | uint
 * TYPE: _func_void * | _func_void
 * TYPE: void * | void
 */

void RQVertexBuffer::Set(void *data,uint size,_func_void *QueueCPUData)

{
  Set(data,size,QueueCPUData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324ebc` | **CALL** | `` | `(ram, 0x3680f4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x324ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| QueueCPUData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| data | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | uint | 1 |
| QueueCPUData | _func_void * | 1 |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324eb0 | — |
| stmt_0 | StmtNode | call | 0x324ebc | 0 |
| expr_1 | ExprNode | None (ram, 0x3680f4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x324ebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324ebc | (ram, 0x3680f4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x3680f4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x324ebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324eb0\n0x324ebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324eb0 | 0x324ebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324eb0\n0x324ebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324eb0 | 0x324ebf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | uint |
| parameter | QueueCPUData | _func_void * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3680f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    SetupVertexState_caller["SetupVertexState"]
    SetupVertexState_caller --> Set
    emu_glEndInternal_caller["emu_glEndInternal"]
    emu_glEndInternal_caller --> Set
    Set_callee["Set"]
    Set -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupVertexState` | `ArrayState` | `0x3509e4` |
| `emu_glEndInternal` | `—` | `0x3484ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `RQVertexBuffer` | `0x3680f4` | `0x324ebc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3486d8` | emu_glEndInternal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x350a68` | ArrayState::SetupVertexState | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RQVertexBuffer::Set | RQVertexBuffer | DATA | Yes | Yes |

## Class Context: `RQVertexBuffer`

```mermaid
classDiagram
    class RQVertexBuffer {
        _func_int * * _vptr$RQVertexBuffer
        Delete()
        Set()
        Set()
        Update()
        Create()
    }
    note "No inheritance relations found"
```

