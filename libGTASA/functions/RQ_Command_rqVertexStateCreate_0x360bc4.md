# Function: `RQ_Command_rqVertexStateCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360bc4` |
| **Signature** | `void RQ_Command_rqVertexStateCreate(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x360bc4` .. `0x360bd3` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:305
DWARF DIE: a3d5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360bc4
 * Signature: void RQ_Command_rqVertexStateCreate(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * * | char
 */

/* RQES2Buffer.cpp:305
   DWARF DIE: a3d5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqVertexStateCreate(char **qData)

{
                    /* Unresolved local var: ES2VertexState * state@[???]
                       Unresolved local var: ES2VertexBuffer * vBuffer@[???]
                       Unresolved local var: ES2IndexBuffer * iBuffer@[???]
                       Unresolved local var: RQVertexBufferDescription * desc@[???] */
                    /* Begin: inline RQVertexBufferDescription *
                       RQ_GetFromQueue<RQVertexBufferDescription>(char * * data) */
  *qData = *qData + 0xa4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x360bc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xa4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x360bcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 3 | `0x360bd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | 1 | 10 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360bc4 | — |
| stmt_0 | StmtNode | load | 0x360bc4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x360bc8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xa4, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | store | 0x360bcc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | return | 0x360bd0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x360bc8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0xa4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xa4, 8), (const, 0x1, 8) | inferred |
| 2 | 0x360bcc | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 3 | 0x360bd0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x360bc4\n0x360bd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360bc4 | 0x360bd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x360bc4\n0x360bd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360bc4 | 0x360bd3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951a60` | — | — | DATA | No | Yes |
| `0x8682b0` | — | — | INDIRECTION | No | Yes |
| `0x88d538` | — | — | DATA | No | Yes |
