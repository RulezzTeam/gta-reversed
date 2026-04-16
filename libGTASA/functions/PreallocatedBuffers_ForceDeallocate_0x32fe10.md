# Function: `ForceDeallocate`

> **Qualified Name:** `PreallocatedBuffers::ForceDeallocate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fe10` |
| **Signature** | `bool ForceDeallocate(PreallocatedBuffers * this, RQIndexBuffer * iBuffer, RQVertexBuffer * vBuffer)` |
| **Return Type** | `bool` |
| **Namespace** | `PreallocatedBuffers` |
| **Class** | `PreallocatedBuffers` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fe10` .. `0x32fe1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fe10
 * Qualified namespace: PreallocatedBuffers
 * Class / struct (namespace): PreallocatedBuffers
 * Signature: bool ForceDeallocate(PreallocatedBuffers * this, RQIndexBuffer * iBuffer, RQVertexBuffer * vBuffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ForceDeallocate @ 0x350ca0 | PreallocatedBuffers
 * TYPE: RQIndexBuffer * | RQIndexBuffer
 * TYPE: RQVertexBuffer * | RQVertexBuffer
 * TYPE: PreallocatedBuffers * | PreallocatedBuffers
 * TYPE: bool | bool
 */

bool __thiscall
PreallocatedBuffers::ForceDeallocate
          (PreallocatedBuffers *this,RQIndexBuffer *iBuffer,RQVertexBuffer *vBuffer)

{
  bool bVar1;
  
  bVar1 = ForceDeallocate(this,iBuffer,vBuffer);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fe1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x350ca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32fe1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32fe1c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iBuffer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vBuffer | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iBuffer | RQIndexBuffer * | 1 |
| vBuffer | RQVertexBuffer * | 1 |
| this | PreallocatedBuffers * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fe10 | — |
| stmt_0 | StmtNode | call | 0x32fe1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x350ca0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32fe1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32fe1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fe1c | (register, 0x4000, 1) = (ram, 0x350ca0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x350ca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32fe1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32fe1c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fe10\n0x32fe1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fe10 | 0x32fe1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fe10\n0x32fe1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fe10 | 0x32fe1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iBuffer | RQIndexBuffer * |
| parameter | vBuffer | RQVertexBuffer * |
| parameter | this | PreallocatedBuffers * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x350ca0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ForceDeallocate["ForceDeallocate"]
    _ArrayState_caller["~ArrayState"]
    _ArrayState_caller --> ForceDeallocate
    ForceDeallocate_callee["ForceDeallocate"]
    ForceDeallocate -->|"call"| ForceDeallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~ArrayState` | `ArrayState` | `0x3508e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ForceDeallocate` | `PreallocatedBuffers` | `0x350ca0` | `0x32fe1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x350938` | ArrayState::~ArrayState | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | PreallocatedBuffers::ForceDeallocate | PreallocatedBuffers | DATA | Yes | Yes |

## Class Context: `PreallocatedBuffers`

```mermaid
classDiagram
    class PreallocatedBuffers {
        RQIndexBuffer *[16] indexBuffers
        RQVertexBuffer *[16] vertexBuffers
        int curVHandout
        int curIHandout
        int numDeallocated
        ForceDeallocate()
        ForceDeallocate()
    }
    note "No inheritance relations found"
```

