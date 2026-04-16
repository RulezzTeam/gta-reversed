# Function: `GLTypeToRQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326140` |
| **Signature** | `RQVertexAttributeFormat GLTypeToRQ(GLenum type)` |
| **Return Type** | `RQVertexAttributeFormat` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326140` .. `0x32614f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326140
 * Signature: RQVertexAttributeFormat GLTypeToRQ(GLenum type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GLTypeToRQ @ 0x34cd38 | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: RQVertexAttributeFormat | RQVertexAttributeFormat
 */

RQVertexAttributeFormat GLTypeToRQ(GLenum type)

{
  RQVertexAttributeFormat RVar1;
  
  RVar1 = GLTypeToRQ(type);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32614c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x34cd38, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32614c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32614c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef GLenum uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| type | typedef GLenum uint | (register, 0x4000, 4) |
| RVar1 | RQVertexAttributeFormat | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326140 | — |
| stmt_0 | StmtNode | call | 0x32614c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x34cd38, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32614c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32614c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32614c | (register, 0x4000, 4) = (ram, 0x34cd38, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x34cd38, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32614c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32614c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326140\n0x32614c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326140 | 0x32614c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326140\n0x32614f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326140 | 0x32614f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34cd38, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GLTypeToRQ["GLTypeToRQ"]
    emu_ArraysVertexAttrib_caller["emu_ArraysVertexAttrib"]
    emu_ArraysVertexAttrib_caller --> GLTypeToRQ
    GLTypeToRQ_callee["GLTypeToRQ"]
    GLTypeToRQ -->|"call"| GLTypeToRQ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysVertexAttrib` | `—` | `0x3502bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GLTypeToRQ` | `—` | `0x34cd38` | `0x32614c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3502e0` | emu_ArraysVertexAttrib | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | GLTypeToRQ | — | DATA | Yes | Yes |
