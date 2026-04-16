# Function: `_rwMatrixSetMultFn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37dba0` |
| **Signature** | `RwBool _rwMatrixSetMultFn(rwMatrixMultFn multMat)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x37dba0` .. `0x37dbd3` |

## Function Metadata

**Comment:**

bamatrix.cpp:692
DWARF DIE: 12ea62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37dba0
 * Signature: RwBool _rwMatrixSetMultFn(rwMatrixMultFn multMat)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined * | undefined
 * TYPE: typedef rwMatrixMultFn _func_void_RwMatrix_ptr_RwMatrix_ptr_RwMatrix_ptr * | typedef rwMatrixMultFn _func_void_RwMatrix_ptr_RwMatrix_ptr_RwMatrix_ptr
 */

/* bamatrix.cpp:692
   DWARF DIE: 12ea62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwMatrixSetMultFn(rwMatrixMultFn multMat)

{
  code *pcVar1;
  
  pcVar1 = MatrixMultiply;
  if (multMat != (rwMatrixMultFn)0x0) {
    pcVar1 = multMat;
  }
  *(code **)((long)RwEngineInstance + (long)_ZL12matrixModule_0 + 0x10) = pcVar1;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37dbac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x37dbb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x37dbd4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37dbbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x37dbc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x37dbc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x10000011, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x37dbc0` | **COPY** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x37dbcc` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (unique, 0x10000009, 8)` | Integer addition |
| 7 | `0x37dbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 8 | `0x37dbcc` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x37dbcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x37dbcc` | **INT_ADD** | `(unique, 0x10000009, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 11 | `0x37dbcc` | **CAST** | `(unique, 0x10000019, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x37dbcc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 13 | `0x37dbd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x37dbd0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 15 | `0x37dbd0` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 16 | `0x37dbd0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 13 | 43 | 30 |
| pcVar1 | (unique, 0x3b500, 8) | ? | — | 40 | 43 | 3 |
| pcVar1 | (unique, 0x10000011, 8) | ? | — | 43 | 52 | 9 |
| multMat | (register, 0x4000, 8) | ? | — | 22 | 52 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| multMat | typedef rwMatrixMultFn _func_void_RwMatrix_ptr_RwMatrix_ptr_RwMatrix_ptr * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | 0x37dbc0 | STORE@0x37dbcc |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37dba0 | — |
| block_1 | BlockNode | B1 | 0x37dbc0 | — |
| block_2 | BlockNode | B2 | 0x37dbc0 | — |
| stmt_0 | StmtNode | assignment | 0x37dbac | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a870, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37dbb8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x37dbd4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37dbbc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x37dbc0 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x37dbc0 | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x10000011, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37dbc0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37dbcc | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (unique, 0x10000009, 8) | — | — |
| stmt_14 | StmtNode | store | 0x37dbcc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37dbcc | 8 |
| expr_17 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37dbcc | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37dbcc | 10 |
| expr_21 | ExprNode | (unique, 0x10000009, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37dbcc | 11 |
| expr_23 | ExprNode | (unique, 0x10000019, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37dbcc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8) | — | — |
| stmt_26 | StmtNode | return | 0x37dbd0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37dbd0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37dbd0 | 15 |
| expr_31 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37dbd0 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37dbac | (register, 0x4048, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4048, 8) | (ram, 0x99a870, 4) | inferred |
| 1 | 0x37dbb8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x37dbd4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x37dbd4, 8) | inferred |
| 2 | 0x37dbbc | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37dbc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x37dbc0 | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x10000011, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x10000011, 8) | inferred |
| 5 | 0x37dbc0 | (unique, 0x10000011, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x37dbcc | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (unique, 0x10000009, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (unique, 0x10000009, 8) | exact |
| 7 | 0x37dbcc | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 8 | 0x37dbcc | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x28, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x28, 4) | inferred |
| 9 | 0x37dbcc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28, 4) | inferred |
| 10 | 0x37dbcc | (unique, 0x10000009, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000009, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 11 | 0x37dbcc | (unique, 0x10000019, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000019, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x37dbcc | (unique, 0xc200, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8) | inferred |
| 13 | 0x37dbd0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x37dbd0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 15 | 0x37dbd0 | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 16 | 0x37dbd0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37dba0\n0x37dbc0"]
    BB1["Block 1\n0x37dbc0\n0x37dbc0"]
    BB2["Block 2\n0x37dbc0\n0x37dbd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37dba0 | 0x37dbc0 | 0 | 2 |
| 1 | 0x37dbc0 | 0x37dbc0 | 1 | 1 |
| 2 | 0x37dbc0 | 0x37dbd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37dba0\n0x37dbd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37dba0 | 0x37dbd3 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | multMat | typedef rwMatrixMultFn _func_void_RwM... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8693e8` | — | — | INDIRECTION | No | Yes |
| `0x891900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | _rwMatrixSetMultFn | — | DATA | Yes | Yes |
