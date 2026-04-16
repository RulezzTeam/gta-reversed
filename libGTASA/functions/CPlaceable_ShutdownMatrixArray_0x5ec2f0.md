# Function: `ShutdownMatrixArray`

> **Qualified Name:** `CPlaceable::ShutdownMatrixArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec2f0` |
| **Signature** | `void ShutdownMatrixArray(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x5ec2f0` .. `0x5ec353` |

## Function Metadata

**Comment:**

Placeable.cpp:505
DWARF DIE: a370f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ec2f0
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void ShutdownMatrixArray(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CMatrixLink * | CMatrixLink
 * TYPE: long | long
 */

/* Placeable.cpp:505
   DWARF DIE: a370f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlaceable::ShutdownMatrixArray(void)

{
  CMatrixLink *pCVar1;
  CMatrixLink *pCVar2;
  CMatrixLink *pCVar3;
  long lVar4;
  
  pCVar2 = gMatrixList.m_pStore;
                    /* Begin: inline void Shutdown(CMatrixLinkList * this) */
  if (gMatrixList.m_pStore != (CMatrixLink *)0x0) {
    pCVar1 = gMatrixList.m_pStore + -1;
    pCVar3 = pCVar1->m_pNext;
    if (pCVar3 != (CMatrixLink *)0x0) {
      lVar4 = (long)pCVar3 * 0x68;
      do {
                    /* Begin: inline void ~CMatrixLink(CMatrixLink * this) */
        CMatrix::~CMatrix((CMatrix *)((long)&pCVar2[-1].matrix.xx + lVar4));
        lVar4 = lVar4 + -0x68;
      } while (lVar4 != 0);
    }
    operator_delete__(&pCVar1->m_pNext);
  }
  gMatrixList.m_pStore = (CMatrixLink *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ec2f0` | **COPY** | `(unique, 0x10000064, 8)` | `(ram, 0xcc3ac8, 8)` | Direct copy/assignment of a value |
| 1 | `0x5ec30c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3ac8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x5ec30c` | **CBRANCH** | `` | `(ram, 0x5ec340, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5ec314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 4 | `0x5ec314` | **PTRADD** | `(unique, 0x10000024, 8)` | `(ram, 0xcc3ac8, 8), (const, 0xffffffffffffffff, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5ec314` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000024, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ec318` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x5ec318` | **CBRANCH** | `` | `(ram, 0x5ec338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5ec320` | **INT_MULT** | `(register, 0x40b0, 8)` | `(unique, 0x1000006c, 8), (const, 0x68, 8)` | Integer multiplication |
| 9 | `0x5ec320` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 10 | `0x5ec324` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5ec324` | **MULTIEQUAL** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (ram, 0xcc3ac8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5ec328` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000064, 8), (const, 0xffffffffffffffff, 8), (const, 0x68...` | Pointer arithmetic with element-size scaling |
| 13 | `0x5ec328` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ec328` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ec328` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (register, 0x40b0, 8)` | Integer addition |
| 16 | `0x5ec328` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 17 | `0x5ec328` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 18 | `0x5ec32c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x5ec32c` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5ec330` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffff98, 8)` | Integer addition |
| 21 | `0x5ec334` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x5ec334` | **CBRANCH** | `` | `(ram, 0x5ec324, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5ec338` | **MULTIEQUAL** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (ram, 0xcc3ac8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5ec33c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4098, 8)` | Direct function call |
| 25 | `0x5ec33c` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5ec340` | **COPY** | `(ram, 0xcc3ac8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x5ec350` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x5ec350` | **COPY** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 34 | 189 | 155 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 49 | 187 | 138 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 38 | 135 | 97 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 49 | 135 | 86 |
| pCVar1 | (unique, 0x10000024, 8) | ? | — | 180 | 181 | 1 |
| pCVar2 | (unique, 0x10000064, 8) | ? | — | 183 | 188 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x5ec324 | INT_ADD@0x5ec328, INT_ADD@0x5ec330 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ec2f0 | — |
| block_1 | BlockNode | B1 | 0x5ec310 | — |
| block_2 | BlockNode | B2 | 0x5ec31c | — |
| block_3 | BlockNode | B3 | 0x5ec324 | — |
| block_4 | BlockNode | B4 | 0x5ec338 | — |
| block_5 | BlockNode | B5 | 0x5ec340 | — |
| stmt_0 | StmtNode | assignment | 0x5ec2f0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000064, 8) (ram, 0xcc3ac8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ec30c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0xcc3ac8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5ec30c | 2 |
| expr_5 | ExprNode | None (ram, 0x5ec340, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x5ec314 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ec314 | 4 |
| expr_9 | ExprNode | (unique, 0x10000024, 8) (ram, 0xcc3ac8, 8), (const, 0xffffffffffffffff, 8), (... | — | — |
| stmt_10 | StmtNode | assignment | 0x5ec314 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (unique, 0x10000024, 8), (const, 0x60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ec318 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5ec318 | 7 |
| expr_15 | ExprNode | None (ram, 0x5ec338, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ec320 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000006c, 8), (const, 0x68, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ec320 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ec324 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ec324 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (ram, 0xcc3ac8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ec328 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000064, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_26 | StmtNode | assignment | 0x5ec328 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ec328 | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ec328 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (register, 0x40b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ec328 | 16 |
| expr_33 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000054, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ec328 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_36 | StmtNode | call | 0x5ec32c | 18 |
| expr_37 | ExprNode | None (ram, 0x320820, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ec32c | 19 |
| expr_39 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ec330 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ec334 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5ec334 | 22 |
| expr_45 | ExprNode | None (ram, 0x5ec324, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ec338 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (ram, 0xcc3ac8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x5ec33c | 24 |
| expr_49 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ec33c | 25 |
| expr_51 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (const, 0x36, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ec340 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3ac8, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x5ec350 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ec350 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ec2f0 | (unique, 0x10000064, 8) = copy((ram, 0xcc3ac8, 8)) | (unique, 0x10000064, 8) | (ram, 0xcc3ac8, 8) | inferred |
| 1 | 0x5ec30c | (unique, 0x31600, 1) = int_notequal((ram, 0xcc3ac8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcc3ac8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5ec30c | if ((unique, 0x31600, 1)) goto (ram, 0x5ec340, 1) |  | (ram, 0x5ec340, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x5ec314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 4 | 0x5ec314 | (unique, 0x10000024, 8) = ptradd((ram, 0xcc3ac8, 8), (const, 0xffffffffffffffff, 8), (const, 0x68, 8)) | (unique, 0x10000024, 8) | (ram, 0xcc3ac8, 8), (const, 0xffffffffffffffff, 8), (const, 0x68, 8) | inferred |
| 5 | 0x5ec314 | (register, 0x4098, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x60, 8)) | (register, 0x4098, 8) | (unique, 0x10000024, 8), (const, 0x60, 8) | inferred |
| 6 | 0x5ec318 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5ec318 | if ((unique, 0x31600, 1)) goto (ram, 0x5ec338, 1) |  | (ram, 0x5ec338, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x5ec320 | (register, 0x40b0, 8) = int_mult((unique, 0x1000006c, 8), (const, 0x68, 8)) | (register, 0x40b0, 8) | (unique, 0x1000006c, 8), (const, 0x68, 8) | inferred |
| 9 | 0x5ec320 | (unique, 0x1000006c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000006c, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x5ec324 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 11 | 0x5ec324 | (ram, 0xcc3ac8, 8) = phi((ram, 0xcc3ac8, 8), (ram, 0xcc3ac8, 8)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (ram, 0xcc3ac8, 8) | inferred |
| 12 | 0x5ec328 | (unique, 0x1000003c, 8) = ptradd((unique, 0x10000064, 8), (const, 0xffffffffffffffff, 8), (const, 0x68, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000064, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 13 | 0x5ec328 | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5ec328 | (unique, 0x10000054, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5ec328 | (unique, 0x1000007c, 8) = (unique, 0x10000074, 8) + (register, 0x40b0, 8) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (register, 0x40b0, 8) | exact |
| 16 | 0x5ec328 | (unique, 0x10000074, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000054, 8) | inferred |
| 17 | 0x5ec328 | (register, 0x4000, 8) = cast((unique, 0x1000007c, 8)) | (register, 0x4000, 8) | (unique, 0x1000007c, 8) | inferred |
| 18 | 0x5ec32c | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x5ec32c | (ram, 0xcc3ac8, 8) = indirect((ram, 0xcc3ac8, 8), (const, 0x30, 4)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (const, 0x30, 4) | inferred |
| 20 | 0x5ec330 | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffff98, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffff98, 8) | exact |
| 21 | 0x5ec334 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5ec334 | if ((unique, 0x31400, 1)) goto (ram, 0x5ec324, 1) |  | (ram, 0x5ec324, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x5ec338 | (ram, 0xcc3ac8, 8) = phi((ram, 0xcc3ac8, 8), (ram, 0xcc3ac8, 8)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (ram, 0xcc3ac8, 8) | inferred |
| 24 | 0x5ec33c | (ram, 0x31de60, 8)((register, 0x4098, 8)) |  | (ram, 0x31de60, 8), (register, 0x4098, 8) | inferred |
| 25 | 0x5ec33c | (ram, 0xcc3ac8, 8) = indirect((ram, 0xcc3ac8, 8), (const, 0x36, 4)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (const, 0x36, 4) | inferred |
| 26 | 0x5ec340 | (ram, 0xcc3ac8, 8) = copy((const, 0x0, 8)) | (ram, 0xcc3ac8, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x5ec350 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x5ec350 | (ram, 0xcc3ac8, 8) = copy((ram, 0xcc3ac8, 8)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec2f0\n0x5ec30c"]
    BB1["Block 1\n0x5ec310\n0x5ec318"]
    BB2["Block 2\n0x5ec31c\n0x5ec320"]
    BB3["Block 3\n0x5ec324\n0x5ec334"]
    BB4["Block 4\n0x5ec338\n0x5ec33c"]
    BB5["Block 5\n0x5ec340\n0x5ec350"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec2f0 | 0x5ec30c | 0 | 2 |
| 1 | 0x5ec310 | 0x5ec318 | 1 | 2 |
| 2 | 0x5ec31c | 0x5ec320 | 1 | 1 |
| 3 | 0x5ec324 | 0x5ec334 | 2 | 2 |
| 4 | 0x5ec338 | 0x5ec33c | 2 | 1 |
| 5 | 0x5ec340 | 0x5ec350 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec2f0\n0x5ec30f"]
    BB1["Block 1\n0x5ec310\n0x5ec31b"]
    BB2["Block 2\n0x5ec31c\n0x5ec323"]
    BB3["Block 3\n0x5ec324\n0x5ec337"]
    BB4["Block 4\n0x5ec338\n0x5ec33f"]
    BB5["Block 5\n0x5ec340\n0x5ec353"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ec2f0 | 0x5ec30f | 8 |
| 1 | 0x5ec310 | 0x5ec31b | 3 |
| 2 | 0x5ec31c | 0x5ec323 | 2 |
| 3 | 0x5ec324 | 0x5ec337 | 5 |
| 4 | 0x5ec338 | 0x5ec33f | 2 |
| 5 | 0x5ec340 | 0x5ec353 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownMatrixArray["ShutdownMatrixArray"]
    _CMatrix_callee["~CMatrix"]
    ShutdownMatrixArray -->|"call"| _CMatrix_callee
    operator_delete___callee["operator.delete[]"]
    ShutdownMatrixArray -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5ec32c` | No | Yes | ~CMatrix |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5ec33c` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879040` | — | — | INDIRECTION | No | Yes |
| `0x8d2400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlaceable::ShutdownMatrixArray | CPlaceable | WRITE | Yes | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`
