# Function: `GetCurrentSize`

> **Qualified Name:** `SharedGPUResource::GetCurrentSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350004` |
| **Signature** | `int GetCurrentSize(SharedGPUResource * this)` |
| **Return Type** | `int` |
| **Namespace** | `SharedGPUResource` |
| **Class** | `SharedGPUResource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x350004` .. `0x35004b` |

## Function Metadata

**Comment:**

ImplArrays.cpp:233
DWARF DIE: 5690d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetCurrentSize(SharedGPUResource * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350004
 * Qualified namespace: SharedGPUResource
 * Class / struct (namespace): SharedGPUResource
 * Signature: int GetCurrentSize(SharedGPUResource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ArrayState * | ArrayState
 * TYPE: int | int
 * TYPE: GLuint * | GLuint
 * TYPE: SharedGPUResource * | SharedGPUResource
 */

/* ImplArrays.cpp:233
   DWARF DIE: 5690d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetCurrentSize(SharedGPUResource * this) */

int __thiscall SharedGPUResource::GetCurrentSize(SharedGPUResource *this)

{
  GLuint *pGVar1;
  GLuint *pGVar2;
  int iVar3;
  ArrayState *pAVar4;
  int iVar5;
  
                    /* Unresolved local var: int totalVertexDataSize@[DW_OP_consts: 0;
                       DW_OP_stack_value]
                       Unresolved local var: int totalIndexCount@[DW_OP_consts: 0;
                       DW_OP_stack_value]
                       Unresolved local var: ArrayState * curArray@[???] */
  pAVar4 = this->firstArray;
  if (pAVar4 != (ArrayState *)0x0) {
    iVar5 = 0;
    iVar3 = 0;
    do {
      pGVar1 = &pAVar4->vertexBuffSize;
      pGVar2 = &pAVar4->indexCount;
      pAVar4 = pAVar4->nextGPUArray;
      iVar3 = (*pGVar1 + 0xf & 0xfffffff0) + iVar3;
      iVar5 = *pGVar2 + iVar5;
    } while (pAVar4 != (ArrayState *)0x0);
    return iVar5 * 2 + iVar3;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x350004` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x350004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x350008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x350008` | **CBRANCH** | `` | `(ram, 0x350040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x35000c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x350010` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x350014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x350014` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x350014` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x350014` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x350014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x350018` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x350018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x35001c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x35001c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x350020` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Integer addition |
| 16 | `0x350024` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| 17 | `0x350028` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (register, 0x4040, 4)` | Integer addition |
| 18 | `0x35002c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 19 | `0x350030` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x350030` | **CBRANCH** | `` | `(ram, 0x350014, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x350034` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer multiplication |
| 22 | `0x350038` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 23 | `0x35003c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x35003c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 25 | `0x350048` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x350048` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar4 | (register, 0x4048, 8) | ? | — | 88 | 122 | 34 |
| pAVar4 | (register, 0x4048, 8) | ? | — | 1 | 88 | 87 |
| pAVar4 | (register, 0x4048, 8) | ? | — | 15 | 88 | 73 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 35 | 105 | 70 |
| iVar5 | (register, 0x4050, 4) | ? | — | 35 | 105 | 70 |
| iVar5 | (register, 0x4050, 4) | ? | — | 104 | 105 | 1 |
| pGVar2 | (unique, 0xc000, 8) | ? | — | 12 | 121 | 109 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 28 | 108 | 80 |
| iVar3 | (register, 0x4040, 4) | ? | — | 28 | 108 | 80 |
| iVar3 | (register, 0x4040, 4) | ? | — | 107 | 108 | 1 |
| this | (register, 0x4000, 8) | ? | — | 119 | 119 | 0 |
| pGVar1 | (unique, 0xc000, 8) | ? | — | 9 | 120 | 111 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SharedGPUResource * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar4 | (register, 0x4048, 8) | 0x350014 | PTRSUB@0x350014, PTRSUB@0x350018, PTRSUB@0x35001c |
| iVar5 | (register, 0x4050, 4) | 0x350014 | INT_ADD@0x35002c |
| iVar3 | (register, 0x4040, 4) | 0x350014 | INT_ADD@0x350028 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 29

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350004 | — |
| block_1 | BlockNode | B1 | 0x350040 | — |
| block_2 | BlockNode | B2 | 0x35000c | — |
| block_3 | BlockNode | B3 | 0x350014 | — |
| block_4 | BlockNode | B4 | 0x350034 | — |
| stmt_0 | StmtNode | load | 0x350004 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x350004 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x350008 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x350008 | 3 |
| expr_7 | ExprNode | None (ram, 0x350040, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x35000c | 4 |
| expr_9 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x350010 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x350014 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x350014 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x350014 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x350014 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x350014 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | load | 0x350018 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x350018 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | load | 0x35001c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35001c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x350020 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x350024 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x350028 | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35002c | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x350030 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x350030 | 20 |
| expr_41 | ExprNode | None (ram, 0x350014, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x350034 | 21 |
| expr_43 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x350038 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4fd00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_46 | StmtNode | return | 0x35003c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35003c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_50 | StmtNode | return | 0x350048 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x350048 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x350004 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x350004 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x350008 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 3 | 0x350008 | if ((unique, 0x31600, 1)) goto (ram, 0x350040, 1) |  | (ram, 0x350040, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x35000c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x350010 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x350014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x350014 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x350014 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 9 | 0x350014 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 10 | 0x350014 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 11 | 0x350018 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x350018 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 13 | 0x35001c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x35001c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 15 | 0x350020 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | exact |
| 16 | 0x350024 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff0, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff0, 4) | inferred |
| 17 | 0x350028 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (register, 0x4040, 4) | exact |
| 18 | 0x35002c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | exact |
| 19 | 0x350030 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x350030 | if ((unique, 0x31400, 1)) goto (ram, 0x350014, 1) |  | (ram, 0x350014, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x350034 | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 22 | 0x350038 | (unique, 0x23d00, 4) = (unique, 0x4fd00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x4fd00, 4), (unique, 0x23d00, 4) | exact |
| 23 | 0x35003c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x35003c | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 25 | 0x350048 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x350048 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x350004\n0x350008"]
    BB1["Block 1\n0x350040\n0x350048"]
    BB2["Block 2\n0x35000c\n0x350010"]
    BB3["Block 3\n0x350014\n0x350030"]
    BB4["Block 4\n0x350034\n0x35003c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350004 | 0x350008 | 0 | 2 |
| 1 | 0x350040 | 0x350048 | 1 | 0 |
| 2 | 0x35000c | 0x350010 | 1 | 1 |
| 3 | 0x350014 | 0x350030 | 2 | 2 |
| 4 | 0x350034 | 0x35003c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x350004\n0x35000b"]
    BB1["Block 1\n0x35000c\n0x350013"]
    BB2["Block 2\n0x350014\n0x350033"]
    BB3["Block 3\n0x350034\n0x35003f"]
    BB4["Block 4\n0x350040\n0x35004b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350004 | 0x35000b | 2 |
| 1 | 0x35000c | 0x350013 | 2 |
| 2 | 0x350014 | 0x350033 | 8 |
| 3 | 0x350034 | 0x35003f | 3 |
| 4 | 0x350040 | 0x35004b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SharedGPUResource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867790` | — | — | INDIRECTION | No | Yes |
| `0x88aa90` | — | — | DATA | No | Yes |

## Class Context: `SharedGPUResource`

```mermaid
classDiagram
    class SharedGPUResource {
        int referenceCount
        PreallocatedBuffers * bufferSource
        RQVertexBuffer * vertexGPU
        RQIndexBuffer * indexGPU
        ArrayState * firstArray
        SharedGPUResource()
        GetCurrentSize()
        Construct()
        SharedGPUResource()
    }
    note "No inheritance relations found"
```

