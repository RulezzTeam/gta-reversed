# Function: `RpClumpGetNumCameras`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba124` |
| **Signature** | `RwInt32 RpClumpGetNumCameras(RpClump * clump)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3ba124` .. `0x3ba15f` |

## Function Metadata

**Comment:**

baclump.cpp:1895
DWARF DIE: 1ab910
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba124
 * Signature: RwInt32 RpClumpGetNumCameras(RpClump * clump)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: int | int
 * TYPE: RpClump * | RpClump
 */

/* baclump.cpp:1895
   DWARF DIE: 1ab910
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RpClumpGetNumCameras(RpClump *clump)

{
  int iVar1;
  RwLLLink *pRVar2;
  
                    /* Unresolved local var: RwInt32 nNumCameras@[???] */
                    /* Begin: inline RpClump * RpClumpForAllCameras(RpClump * clump,
                       RwCameraCallBack callback, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  iVar1 = 0;
  pRVar2 = &(clump->cameraList).link;
  do {
    pRVar2 = ((RwLLLink *)&pRVar2->next)->next;
    if (pRVar2 == &(clump->cameraList).link) {
      return iVar1;
    }
                    /* Begin: inline RwCamera * CountCamera(RwCamera * camera, void * pData) */
    iVar1 = iVar1 + 1;
  } while ((long)pRVar2 - (long)_rpClumpCameraExtOffset != 8);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba128` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b110, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3ba130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ba134` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3ba13c` | **COPY** | `(unique, 0x10000028, 8)` | `(unique, 0x10000030, 8)` | Direct copy/assignment of a value |
| 4 | `0x3ba13c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ba140` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 6 | `0x3ba140` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000028, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3ba140` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3ba140` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ba140` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3ba140` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 11 | `0x3ba144` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x10000040, 8)` | Integer equality comparison (==) |
| 12 | `0x3ba144` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ba148` | **CBRANCH** | `` | `(ram, 0x3ba15c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ba14c` | **INT_SUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000048, 8), (register, 0x4048, 8)` | Integer subtraction |
| 15 | `0x3ba14c` | **CAST** | `(unique, 0x10000048, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 16 | `0x3ba150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3ba154` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x3ba158` | **CBRANCH** | `` | `(ram, 0x3ba140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3ba15c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x3ba15c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 21 | `0x3ba15c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 22 | `0x3ba15c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 23 | `0x3ba15c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 24 | `0x3ba15c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (unique, 0x10000028, 8) | ? | — | 94 | 111 | 17 |
| pRVar2 | (register, 0x4050, 8) | ? | — | 94 | 109 | 15 |
| pRVar2 | (register, 0x4050, 8) | ? | — | 17 | 115 | 98 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 48 | 98 | 50 |
| iVar1 | (register, 0x4000, 4) | ? | — | 48 | 105 | 57 |
| iVar1 | (register, 0x4000, 4) | ? | — | 97 | 98 | 1 |
| clump | (register, 0x4000, 8) | ? | — | 108 | 108 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4050, 8) | 0x3ba140 | PTRSUB@0x3ba140 |
| iVar1 | (register, 0x4000, 4) | 0x3ba140 | COPY@0x3ba15c, INT_ADD@0x3ba154 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba124 | — |
| block_1 | BlockNode | B1 | 0x3ba140 | — |
| block_2 | BlockNode | B2 | 0x3ba15c | — |
| block_3 | BlockNode | B3 | 0x3ba14c | — |
| block_4 | BlockNode | B4 | 0x3ba15c | — |
| stmt_0 | StmtNode | assignment | 0x3ba128 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b110, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba130 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba134 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba13c | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000030, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba13c | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x3ba140 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ba140 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (unique, 0x10000028, 8), (register, 0x4050, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ba140 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba140 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ba140 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ba140 | 10 |
| expr_21 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000038, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ba144 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (unique, 0x10000040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ba144 | 12 |
| expr_25 | ExprNode | (unique, 0x10000040, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ba148 | 13 |
| expr_27 | ExprNode | None (ram, 0x3ba15c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ba14c | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000048, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ba14c | 15 |
| expr_31 | ExprNode | (unique, 0x10000048, 8) (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ba150 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ba154 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3ba158 | 18 |
| expr_37 | ExprNode | None (ram, 0x3ba140, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | return | 0x3ba15c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ba15c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ba15c | 21 |
| expr_43 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ba15c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ba15c | 23 |
| expr_47 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4) | — | — |
| stmt_48 | StmtNode | return | 0x3ba15c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba128 | (register, 0x4048, 8) = int_sext((ram, 0x99b110, 4)) | (register, 0x4048, 8) | (ram, 0x99b110, 4) | inferred |
| 1 | 0x3ba130 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x3ba134 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3ba13c | (unique, 0x10000028, 8) = copy((unique, 0x10000030, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000030, 8) | inferred |
| 4 | 0x3ba13c | (unique, 0x10000030, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000030, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 5 | 0x3ba140 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 6 | 0x3ba140 | (register, 0x4050, 8) = phi((unique, 0x10000028, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000028, 8), (register, 0x4050, 8) | inferred |
| 7 | 0x3ba140 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 8 | 0x3ba140 | (unique, 0x10000038, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3ba140 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3ba140 | (unique, 0x10000018, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000038, 8) | inferred |
| 11 | 0x3ba144 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (unique, 0x10000040, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x10000040, 8) | inferred |
| 12 | 0x3ba144 | (unique, 0x10000040, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000040, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 13 | 0x3ba148 | if ((register, 0x108, 1)) goto (ram, 0x3ba15c, 1) |  | (ram, 0x3ba15c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3ba14c | (unique, 0x24100, 8) = (unique, 0x10000048, 8) - (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x10000048, 8), (register, 0x4048, 8) | exact |
| 15 | 0x3ba14c | (unique, 0x10000048, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000048, 8) | (register, 0x4050, 8) | inferred |
| 16 | 0x3ba150 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3ba154 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 18 | 0x3ba158 | if ((register, 0x108, 1)) goto (ram, 0x3ba140, 1) |  | (ram, 0x3ba140, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3ba15c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x3ba15c | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 21 | 0x3ba15c | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |
| 22 | 0x3ba15c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 23 | 0x3ba15c | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |
| 24 | 0x3ba15c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba124\n0x3ba13c"]
    BB1["Block 1\n0x3ba140\n0x3ba148"]
    BB2["Block 2\n0x3ba15c\n0x3ba15c"]
    BB3["Block 3\n0x3ba14c\n0x3ba158"]
    BB4["Block 4\n0x3ba15c\n0x3ba15c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba124 | 0x3ba13c | 0 | 1 |
| 1 | 0x3ba140 | 0x3ba148 | 2 | 2 |
| 2 | 0x3ba15c | 0x3ba15c | 1 | 0 |
| 3 | 0x3ba14c | 0x3ba158 | 1 | 2 |
| 4 | 0x3ba15c | 0x3ba15c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba124\n0x3ba13f"]
    BB1["Block 1\n0x3ba140\n0x3ba14b"]
    BB2["Block 2\n0x3ba14c\n0x3ba15b"]
    BB3["Block 3\n0x3ba15c\n0x3ba15f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba124 | 0x3ba13f | 7 |
| 1 | 0x3ba140 | 0x3ba14b | 3 |
| 2 | 0x3ba14c | 0x3ba15b | 4 |
| 3 | 0x3ba15c | 0x3ba15f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ad70` | — | — | INDIRECTION | No | Yes |
| `0x8980a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99b000` | — | RpClumpGetNumCameras | — | DATA | Yes | Yes |
