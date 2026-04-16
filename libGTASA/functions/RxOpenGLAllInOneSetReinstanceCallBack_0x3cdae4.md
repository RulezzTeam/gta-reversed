# Function: `RxOpenGLAllInOneSetReinstanceCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cdae4` |
| **Signature** | `void RxOpenGLAllInOneSetReinstanceCallBack(RxPipelineNode * node, RxOpenGLAllInOneReinstanceCallBack reinstanceCB)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3cdae4` .. `0x3cdaef` |

## Function Metadata

**Comment:**

openglpipe.cpp:796
DWARF DIE: 1e8b4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cdae4
 * Signature: void RxOpenGLAllInOneSetReinstanceCallBack(RxPipelineNode * node, RxOpenGLAllInOneReinstanceCallBack reinstanceCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: typedef RxOpenGLAllInOneReinstanceCallBack _func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwB | typedef RxOpenGLAllInOneReinstanceCallBack _func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwBool_RxOpenGLAllInOneInstanceCallBack
 */

/* openglpipe.cpp:796
   DWARF DIE: 1e8b4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RxOpenGLAllInOneSetReinstanceCallBack
               (RxPipelineNode *node,RxOpenGLAllInOneReinstanceCallBack reinstanceCB)

{
                    /* Unresolved local var: _rxOpenGLAllInOnePrivateData * privateData@[???] */
  *(RxOpenGLAllInOneReinstanceCallBack *)((long)node->privateData + 0x10) = reinstanceCB;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cdae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3cdae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3cdae8` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (const, 0x10, 8)` | Integer addition |
| 3 | `0x3cdae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 4 | `0x3cdae8` | **CAST** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x3cdae8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 6 | `0x3cdaec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| node | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |
| reinstanceCB | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |
| reinstanceCB | typedef RxOpenGLAllInOneReinstanceCallBack _func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwBool_RxOpenGLAllInOneInstanceCallBack * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cdae4 | — |
| stmt_0 | StmtNode | load | 0x3cdae4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cdae4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cdae8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x3cdae8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cdae8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cdae8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000010, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3cdaec | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cdae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3cdae4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x3cdae8 | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (const, 0x10, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (const, 0x10, 8) | exact |
| 3 | 0x3cdae8 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 4 | 0x3cdae8 | (unique, 0x10000008, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000008, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x3cdae8 | (unique, 0xc200, 8) = cast((unique, 0x10000010, 8)) | (unique, 0xc200, 8) | (unique, 0x10000010, 8) | inferred |
| 6 | 0x3cdaec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdae4\n0x3cdaec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cdae4 | 0x3cdaec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdae4\n0x3cdaef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cdae4 | 0x3cdaef | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |
| parameter | reinstanceCB | typedef RxOpenGLAllInOneReinstanceCal... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RxOpenGLAllInOneSetReinstanceCallBack["RxOpenGLAllInOneSetReinstanceCallBack"]
    RxOpenGLAllInOneSetReinstanceCallBack_caller["RxOpenGLAllInOneSetReinstanceCallBack"]
    RxOpenGLAllInOneSetReinstanceCallBack_caller --> RxOpenGLAllInOneSetReinstanceCallBack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxOpenGLAllInOneSetReinstanceCallBack` | `—` | `0x31aef0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e828` | — | — | DATA | No | Yes |
| `0x31aefc` | RxOpenGLAllInOneSetReinstanceCallBack | — | COMPUTED_CALL | Yes | Yes |
| `0x86b7f0` | — | — | INDIRECTION | No | Yes |
| `0x89aa40` | — | — | DATA | No | Yes |
