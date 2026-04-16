# Function: `Add`

> **Qualified Name:** `CWorld::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x607518` |
| **Signature** | `void Add(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x607518` .. `0x6075a3` |

## Function Metadata

**Comment:**

World.cpp:395
DWARF DIE: accd57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x607518
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void Add(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * TYPE: CEntity * | CEntity
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* World.cpp:395
   DWARF DIE: accd57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::Add(CEntity *pEntity)

{
  RwMatrix *pMatrix;
  CMatrix *this;
  
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  if (pEntity->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    this = (pEntity->super_CPlaceable).m_pMat;
    pMatrix = (RwMatrix *)((long)pEntity->m_pRwObject->parent + 0x20);
    if (this == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix(&(pEntity->super_CPlaceable).m_transform,pMatrix);
    }
    else {
      CMatrix::UpdateRwMatrix(this,pMatrix);
    }
  }
  CEntity::UpdateRwFrame(pEntity);
  (*(pEntity->super_CPlaceable)._vptr_CPlaceable[2])(pEntity);
  if ((((byte)pEntity->m_info & 3 | 4) != 5) && (((ulong)pEntity->m_nFlags & 0x40004) == 0)) {
    CPhysical::AddToMovingList((CPhysical *)pEntity);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x607528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x607528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60752c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x60752c` | **CBRANCH** | `` | `(ram, 0x607550, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x607530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x607530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x607534` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x607534` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x607534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000047, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x607538` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x20, 8)` | Integer addition |
| 10 | `0x607538` | **CAST** | `(unique, 0x100000a7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x607538` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 12 | `0x60753c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x60753c` | **CBRANCH** | `` | `(ram, 0x607548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x607540` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x607544` | **BRANCH** | `` | `(ram, 0x607550, 1)` | Unconditional jump to target address |
| 16 | `0x607548` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x607548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000057, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x60754c` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x607554` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x607558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 21 | `0x607558` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x607558` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x607560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x607560` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x607564` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x607568` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x607568` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x607570` | **INT_AND** | `(unique, 0x2a400, 1)` | `(unique, 0x100000b7, 1), (const, 0x3, 1)` | Bitwise AND |
| 29 | `0x607570` | **INT_OR** | `(unique, 0x2a700, 1)` | `(unique, 0x2a400, 1), (const, 0x4, 1)` | Bitwise OR |
| 30 | `0x607570` | **CAST** | `(unique, 0x100000b7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 31 | `0x607574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2a700, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 32 | `0x607578` | **CBRANCH** | `` | `(ram, 0x607588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x60757c` | **LOAD** | `(unique, 0x1000009f, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x60757c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x607580` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100000b8, 8), (const, 0x40004, 8)` | Bitwise AND |
| 36 | `0x607580` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 37 | `0x607584` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x607584` | **CBRANCH** | `` | `(ram, 0x607594, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x607590` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x6075a0` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x100000c0, 8)` | Direct function call |
| 41 | `0x6075a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x6075a0` | **CAST** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 39 | 264 | 225 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 35 | 261 | 226 |
| this | (register, 0x4000, 8) | ? | — | 24 | 35 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x607518 | — |
| block_1 | BlockNode | B1 | 0x607530 | — |
| block_2 | BlockNode | B2 | 0x607548 | — |
| block_3 | BlockNode | B3 | 0x607540 | — |
| block_4 | BlockNode | B4 | 0x607550 | — |
| block_5 | BlockNode | B5 | 0x60757c | — |
| block_6 | BlockNode | B6 | 0x607594 | — |
| block_7 | BlockNode | B7 | 0x607588 | — |
| stmt_0 | StmtNode | load | 0x607528 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x607528 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60752c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x60752c | 3 |
| expr_7 | ExprNode | None (ram, 0x607550, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x607530 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x607530 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x607534 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x607534 | 7 |
| expr_15 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x607534 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000047, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x607538 | 9 |
| expr_19 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x607538 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x607538 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000af, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60753c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x60753c | 13 |
| expr_27 | ExprNode | None (ram, 0x607548, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x607540 | 14 |
| expr_29 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x607544 | 15 |
| expr_31 | ExprNode | None (ram, 0x607550, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x607548 | 16 |
| expr_33 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x607548 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000057, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x60754c | 18 |
| expr_37 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | call | 0x607554 | 19 |
| expr_39 | ExprNode | None (ram, 0x329750, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x607558 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x607558 | 21 |
| expr_43 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x607558 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x607560 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x607560 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x607564 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x607568 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x607568 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x607570 | 28 |
| expr_57 | ExprNode | (unique, 0x2a400, 1) (unique, 0x100000b7, 1), (const, 0x3, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x607570 | 29 |
| expr_59 | ExprNode | (unique, 0x2a700, 1) (unique, 0x2a400, 1), (const, 0x4, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x607570 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x607574 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x2a700, 1), (const, 0x5, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x607578 | 32 |
| expr_65 | ExprNode | None (ram, 0x607588, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x60757c | 33 |
| expr_67 | ExprNode | (unique, 0x1000009f, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x60757c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x607580 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000b8, 8), (const, 0x40004, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x607580 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x607584 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x607584 | 38 |
| expr_77 | ExprNode | None (ram, 0x607594, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | return | 0x607590 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6075a0 | 40 |
| expr_81 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_82 | StmtNode | return | 0x6075a0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6075a0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x607528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x607528 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x60752c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60752c | if ((unique, 0x31600, 1)) goto (ram, 0x607550, 1) |  | (ram, 0x607550, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x607530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x607530 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x607534 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x607534 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x607534 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000047, 8), (const, 0x18, 8) | inferred |
| 9 | 0x607538 | (unique, 0x100000af, 8) = (unique, 0x100000a7, 8) + (const, 0x20, 8) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x20, 8) | exact |
| 10 | 0x607538 | (unique, 0x100000a7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000a7, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x607538 | (unique, 0x23700, 8) = cast((unique, 0x100000af, 8)) | (unique, 0x23700, 8) | (unique, 0x100000af, 8) | inferred |
| 12 | 0x60753c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x60753c | if ((unique, 0x31600, 1)) goto (ram, 0x607548, 1) |  | (ram, 0x607548, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x607540 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x607544 | branch((ram, 0x607550, 1)) |  | (ram, 0x607550, 1) | inferred |
| 16 | 0x607548 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x607548 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000057, 8), (const, 0x8, 8) | inferred |
| 18 | 0x60754c | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x607554 | (ram, 0x329750, 8)((register, 0x4000, 8)) |  | (ram, 0x329750, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x607558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 21 | 0x607558 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x607558 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 23 | 0x607560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x607560 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x607564 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x607568 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x607568 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 28 | 0x607570 | (unique, 0x2a400, 1) = int_and((unique, 0x100000b7, 1), (const, 0x3, 1)) | (unique, 0x2a400, 1) | (unique, 0x100000b7, 1), (const, 0x3, 1) | inferred |
| 29 | 0x607570 | (unique, 0x2a700, 1) = int_or((unique, 0x2a400, 1), (const, 0x4, 1)) | (unique, 0x2a700, 1) | (unique, 0x2a400, 1), (const, 0x4, 1) | inferred |
| 30 | 0x607570 | (unique, 0x100000b7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b7, 1) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x607574 | (register, 0x108, 1) = int_notequal((unique, 0x2a700, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x2a700, 1), (const, 0x5, 1) | inferred |
| 32 | 0x607578 | if ((register, 0x108, 1)) goto (ram, 0x607588, 1) |  | (ram, 0x607588, 1), (register, 0x108, 1) | inferred |
| 33 | 0x60757c | (unique, 0x1000009f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009f, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x60757c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 35 | 0x607580 | (unique, 0x24300, 4) = int_and((unique, 0x100000b8, 8), (const, 0x40004, 8)) | (unique, 0x24300, 4) | (unique, 0x100000b8, 8), (const, 0x40004, 8) | inferred |
| 36 | 0x607580 | (unique, 0x100000b8, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x100000b8, 8) | (unique, 0x1000009f, 8) | inferred |
| 37 | 0x607584 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 8) | inferred |
| 38 | 0x607584 | if ((unique, 0x31500, 1)) goto (ram, 0x607594, 1) |  | (ram, 0x607594, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x607590 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x6075a0 | (ram, 0x31b310, 8)((unique, 0x100000c0, 8)) |  | (ram, 0x31b310, 8), (unique, 0x100000c0, 8) | inferred |
| 41 | 0x6075a0 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x6075a0 | (unique, 0x100000c0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x607518\n0x60752c"]
    BB1["Block 1\n0x607530\n0x60753c"]
    BB2["Block 2\n0x607548\n0x60754c"]
    BB3["Block 3\n0x607540\n0x607544"]
    BB4["Block 4\n0x607550\n0x607578"]
    BB5["Block 5\n0x60757c\n0x607584"]
    BB6["Block 6\n0x607594\n0x6075a0"]
    BB7["Block 7\n0x607588\n0x607590"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x607518 | 0x60752c | 0 | 2 |
| 1 | 0x607530 | 0x60753c | 1 | 2 |
| 2 | 0x607548 | 0x60754c | 1 | 1 |
| 3 | 0x607540 | 0x607544 | 1 | 1 |
| 4 | 0x607550 | 0x607578 | 3 | 2 |
| 5 | 0x60757c | 0x607584 | 1 | 2 |
| 6 | 0x607594 | 0x6075a0 | 1 | 0 |
| 7 | 0x607588 | 0x607590 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x607518\n0x60752f"]
    BB1["Block 1\n0x607530\n0x60753f"]
    BB2["Block 2\n0x607540\n0x607547"]
    BB3["Block 3\n0x607548\n0x60754f"]
    BB4["Block 4\n0x607550\n0x60757b"]
    BB5["Block 5\n0x60757c\n0x607587"]
    BB6["Block 6\n0x607588\n0x607593"]
    BB7["Block 7\n0x607594\n0x6075a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x607518 | 0x60752f | 6 |
| 1 | 0x607530 | 0x60753f | 4 |
| 2 | 0x607540 | 0x607547 | 2 |
| 3 | 0x607548 | 0x60754f | 2 |
| 4 | 0x607550 | 0x60757b | 11 |
| 5 | 0x60757c | 0x607587 | 3 |
| 6 | 0x607588 | 0x607593 | 3 |
| 7 | 0x607594 | 0x6075a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    Add_caller["Add"]
    Add_caller --> Add
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Add -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Add -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    Add -->|"call"| UpdateRwFrame_callee
    None_callee[""]
    Add --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    Add -->|"call"| AddToMovingList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Add` | `CWorld` | `0x32b1e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x607540` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x60754c` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x607554` | No | Yes | UpdateRwFrame |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x607564` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x6075a0` | No | Yes | AddToMovingList |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9469a0` | — | — | DATA | No | Yes |
| `0x32b1ec` | CWorld::Add | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879bc0` | — | — | INDIRECTION | No | Yes |
| `0x8d5090` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWorld::Add | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

