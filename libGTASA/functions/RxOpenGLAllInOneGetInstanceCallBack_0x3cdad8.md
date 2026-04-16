# Function: `RxOpenGLAllInOneGetInstanceCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cdad8` |
| **Signature** | `RxOpenGLAllInOneInstanceCallBack RxOpenGLAllInOneGetInstanceCallBack(RxPipelineNode * node)` |
| **Return Type** | `typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3cdad8` .. `0x3cdae3` |

## Function Metadata

**Comment:**

openglpipe.cpp:765
DWARF DIE: 1e8b0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cdad8
 * Signature: RxOpenGLAllInOneInstanceCallBack RxOpenGLAllInOneGetInstanceCallBack(RxPipelineNode * node)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPipelineNode * | RxPipelineNode
 */

/* openglpipe.cpp:765
   DWARF DIE: 1e8b0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxOpenGLAllInOneInstanceCallBack RxOpenGLAllInOneGetInstanceCallBack(RxPipelineNode *node)

{
                    /* Unresolved local var: _rxOpenGLAllInOnePrivateData * privateData@[???] */
  return *(RxOpenGLAllInOneInstanceCallBack *)((long)node->privateData + 8);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cdad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3cdad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3cdadc` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x3cdadc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3cdadc` | **CAST** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x3cdadc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 6 | `0x3cdae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| node | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| node | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cdad8 | — |
| stmt_0 | StmtNode | load | 0x3cdad8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cdad8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cdadc | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3cdadc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cdadc | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cdadc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000010, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3cdae0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cdad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3cdad8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x3cdadc | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (const, 0x8, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | exact |
| 3 | 0x3cdadc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3cdadc | (unique, 0x10000008, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000008, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x3cdadc | (unique, 0xc200, 8) = cast((unique, 0x10000010, 8)) | (unique, 0xc200, 8) | (unique, 0x10000010, 8) | inferred |
| 6 | 0x3cdae0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdad8\n0x3cdae0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cdad8 | 0x3cdae0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdad8\n0x3cdae3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cdad8 | 0x3cdae3 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b7e8` | — | — | INDIRECTION | No | Yes |
| `0x89aa28` | — | — | DATA | No | Yes |
