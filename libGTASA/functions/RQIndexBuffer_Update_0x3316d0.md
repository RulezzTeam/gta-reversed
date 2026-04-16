# Function: `Update`

> **Qualified Name:** `RQIndexBuffer::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3316d0` |
| **Signature** | `void Update(RQIndexBuffer * this, void * data, uint size)` |
| **Return Type** | `void` |
| **Namespace** | `RQIndexBuffer` |
| **Class** | `RQIndexBuffer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3316d0` .. `0x3316df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3316d0
 * Qualified namespace: RQIndexBuffer
 * Class / struct (namespace): RQIndexBuffer
 * Signature: void Update(RQIndexBuffer * this, void * data, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3684c0 | RQIndexBuffer
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: RQIndexBuffer * | RQIndexBuffer
 */

void __thiscall RQIndexBuffer::Update(RQIndexBuffer *this,void *data,uint size)

{
  Update(this,data,size);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3316dc` | **CALL** | `` | `(ram, 0x3684c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3316dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| size | uint | 1 |
| this | RQIndexBuffer * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3316d0 | — |
| stmt_0 | StmtNode | call | 0x3316dc | 0 |
| expr_1 | ExprNode | None (ram, 0x3684c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3316dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3316dc | (ram, 0x3684c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x3684c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3316dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3316d0\n0x3316dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3316d0 | 0x3316dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3316d0\n0x3316df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3316d0 | 0x3316df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | size | uint |
| parameter | this | RQIndexBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3684c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Construct_caller["Construct"]
    Construct_caller --> Update
    Create_caller["Create"]
    Create_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Construct` | `SharedGPUResource` | `0x35004c` |
| `Create` | `RQIndexBuffer` | `0x360740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `RQIndexBuffer` | `0x3684c0` | `0x3316dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3501e8` | SharedGPUResource::Construct | SharedGPUResource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360848` | RQIndexBuffer::Create | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RQIndexBuffer::Update | RQIndexBuffer | DATA | Yes | Yes |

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

