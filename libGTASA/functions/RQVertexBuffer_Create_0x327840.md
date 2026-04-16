# Function: `Create`

> **Qualified Name:** `RQVertexBuffer::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327840` |
| **Signature** | `RQVertexBuffer * Create(void * data, uint size)` |
| **Return Type** | `RQVertexBuffer *` |
| **Namespace** | `RQVertexBuffer` |
| **Class** | `RQVertexBuffer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327840` .. `0x32784f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327840
 * Qualified namespace: RQVertexBuffer
 * Class / struct (namespace): RQVertexBuffer
 * Signature: RQVertexBuffer * Create(void * data, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Create @ 0x360420 | RQVertexBuffer
 * TYPE: RQVertexBuffer * | RQVertexBuffer
 * TYPE: void * | void
 * TYPE: uint | uint
 */

RQVertexBuffer * RQVertexBuffer::Create(void *data,uint size)

{
  RQVertexBuffer *pRVar1;
  
  pRVar1 = Create(data,size);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32784c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x360420, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32784c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| data | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| size | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RQVertexBuffer * | (register, 0x4000, 8) |
| data | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327840 | — |
| stmt_0 | StmtNode | call | 0x32784c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x360420, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32784c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32784c | (register, 0x4000, 8) = (ram, 0x360420, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x360420, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32784c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327840\n0x32784c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327840 | 0x32784c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327840\n0x32784f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327840 | 0x32784f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | size | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x360420, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    SharedGPUResource_caller["SharedGPUResource"]
    SharedGPUResource_caller --> Create
    Create_callee["Create"]
    Create -->|"call"| Create_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SharedGPUResource` | `SharedGPUResource` | `0x350bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Create` | `RQVertexBuffer` | `0x360420` | `0x32784c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x350c18` | SharedGPUResource::SharedGPUResource | SharedGPUResource | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RQVertexBuffer::Create | RQVertexBuffer | DATA | Yes | Yes |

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

