# Function: `Set`

> **Qualified Name:** `RQIndexBuffer::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bd70` |
| **Signature** | `void Set(void * data, uint size)` |
| **Return Type** | `void` |
| **Namespace** | `RQIndexBuffer` |
| **Class** | `RQIndexBuffer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bd70` .. `0x32bd7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bd70
 * Qualified namespace: RQIndexBuffer
 * Class / struct (namespace): RQIndexBuffer
 * Signature: void Set(void * data, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x368748 | RQIndexBuffer
 * TYPE: void * | void
 * TYPE: uint | uint
 */

void RQIndexBuffer::Set(void *data,uint size)

{
  Set(data,size);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bd7c` | **CALL** | `` | `(ram, 0x368748, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32bd7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| size | uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bd70 | — |
| stmt_0 | StmtNode | call | 0x32bd7c | 0 |
| expr_1 | ExprNode | None (ram, 0x368748, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32bd7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bd7c | (ram, 0x368748, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x368748, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32bd7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd70\n0x32bd7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bd70 | 0x32bd7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd70\n0x32bd7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bd70 | 0x32bd7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | size | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x368748, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    SetupVertexState_caller["SetupVertexState"]
    SetupVertexState_caller --> Set
    Set_callee["Set"]
    Set -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupVertexState` | `ArrayState` | `0x3509e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `RQIndexBuffer` | `0x368748` | `0x32bd7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x350aa8` | ArrayState::SetupVertexState | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RQIndexBuffer::Set | RQIndexBuffer | DATA | Yes | Yes |

## Class Context: `RQIndexBuffer`

```mermaid
classDiagram
    class RQIndexBuffer {
        _func_int * * _vptr$RQIndexBuffer
        RQIndexBufferFormat format
        Delete()
        Create()
        SetSafe()
        Set()
        Set()
    }
    note "No inheritance relations found"
```

