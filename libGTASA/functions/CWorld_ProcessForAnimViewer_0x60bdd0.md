# Function: `ProcessForAnimViewer`

> **Qualified Name:** `CWorld::ProcessForAnimViewer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60bdd0` |
| **Signature** | `void ProcessForAnimViewer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x60bdd0` .. `0x60be3f` |

## Function Metadata

**Comment:**

World.cpp:1868
DWARF DIE: ad3cc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60bdd0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ProcessForAnimViewer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateAnim @ 0x31b740 | CEntity
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: | /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: 8 Alignment: 8
 */

/* World.cpp:1868
   DWARF DIE: ad3cc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::ProcessForAnimViewer(void)

{
  RwMatrix *pMatrix;
  CEntity *this;
  CPtrList CVar1;
  CMatrix *this_00;
  
  CVar1 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
  while (CVar1.m_pHead != (CPtrNode *)0x0) {
    this = (CVar1.m_pHead)->m_pVoid;
    CVar1.m_pHead = (CVar1.m_pHead)->m_pNext;
    if (((byte)(this->m_nFlags).field_0x1 >> 3 & 1) == 0) {
      CEntity::UpdateAnim(this);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
      if (this->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
        this_00 = (this->super_CPlaceable).m_pMat;
        pMatrix = (RwMatrix *)((long)this->m_pRwObject->parent + 0x20);
        if (this_00 == (CMatrix *)0x0) {
          CSimpleTransform::UpdateRwMatrix(&(this->super_CPlaceable).m_transform,pMatrix);
        }
        else {
          CMatrix::UpdateRwMatrix(this_00,pMatrix);
        }
      }
      CEntity::UpdateRwFrame(this);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60bde8` | **INT_NOTEQUAL** | `(unique, 0x10000031, 1)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x60bde8` | **CBRANCH** | `` | `(ram, 0x60be34, 1), (unique, 0x10000031, 1)` | Conditional branch based on boolean condition |
| 2 | `0x60bde8` | **MULTIEQUAL** | `(unique, 0x10000029, 8)` | `(unique, 0x1000009a, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x60bde8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x60bde8` | **COPY** | `(unique, 0x1000009a, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 5 | `0x60bdec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 6 | `0x60bdec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x60bdec` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x60bdec` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000029, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x60bdf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x60bdf0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x60bdf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000042, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x60bdf4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000025, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x60bdf4` | **CBRANCH** | `` | `(ram, 0x60be30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x60bdf4` | **INT_RIGHT** | `(unique, 0x10000024, 1)` | `(unique, 0x100000a2, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x60bdf4` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x10000024, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x60bdf4` | **CAST** | `(unique, 0x100000a2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 17 | `0x60bdfc` | **CALL** | `` | `(ram, 0x31b740, 8), (unique, 0x48400, 8)` | Direct function call |
| 18 | `0x60bdfc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x60be00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x60be00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x60be04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x60be04` | **CBRANCH** | `` | `(ram, 0x60be28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x60be08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x60be08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x60be0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x60be0c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x60be0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x60be10` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x20, 8)` | Integer addition |
| 29 | `0x60be10` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 30 | `0x60be10` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 31 | `0x60be14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x60be14` | **CBRANCH** | `` | `(ram, 0x60be20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x60be18` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x60be18` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x60be1c` | **BRANCH** | `` | `(ram, 0x60be28, 1)` | Unconditional jump to target address |
| 36 | `0x60be20` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x60be20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x60be24` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x60be24` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x60be28` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x60be2c` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x48400, 8)` | Direct function call |
| 42 | `0x60be2c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x60be3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x60be3c` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x48400, 8) | ? | — | 27 | 266 | 239 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 61 | 274 | 213 |
| this_00 | (register, 0x4000, 8) | ? | — | 50 | 61 | 11 |
| CVar1 | (unique, 0x48700, 8) | ? | — | 29 | 248 | 219 |
| CVar1 | (unique, 0x10000029, 8) | ? | — | 24 | 259 | 235 |
| CVar1 | (unique, 0x1000009a, 8) | ? | — | 248 | 271 | 23 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar1 | (unique, 0x10000029, 8) | 0x60bde8 | INT_NOTEQUAL@0x60bde8, PTRSUB@0x60bdec, PTRSUB@0x60bdec |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60bdd0 | — |
| block_1 | BlockNode | B1 | 0x60bde8 | — |
| block_2 | BlockNode | B2 | 0x60bdec | — |
| block_3 | BlockNode | B3 | 0x60bdf8 | — |
| block_4 | BlockNode | B4 | 0x60be08 | — |
| block_5 | BlockNode | B5 | 0x60be20 | — |
| block_6 | BlockNode | B6 | 0x60be18 | — |
| block_7 | BlockNode | B7 | 0x60be28 | — |
| block_8 | BlockNode | B8 | 0x60be34 | — |
| stmt_0 | StmtNode | assignment | 0x60bde8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x60bde8 | 1 |
| expr_3 | ExprNode | None (ram, 0x60be34, 1), (unique, 0x10000031, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x60bde8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (unique, 0x1000009a, 8), (unique, 0x48700, 8), (uniqu... | — | — |
| stmt_6 | StmtNode | assignment | 0x60bde8 | 3 |
| expr_7 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x60bde8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009a, 8) (ram, 0xd18340, 8) | — | — |
| stmt_10 | StmtNode | load | 0x60bdec | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_12 | StmtNode | load | 0x60bdec | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60bdec | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60bdec | 8 |
| expr_17 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000029, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x60bdf0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x60bdf0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60bdf0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000042, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60bdf4 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000025, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x60bdf4 | 13 |
| expr_27 | ExprNode | None (ram, 0x60be30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x60bdf4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000024, 1) (unique, 0x100000a2, 1), (const, 0x3, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x60bdf4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000024, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x60bdf4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | call | 0x60bdfc | 17 |
| expr_35 | ExprNode | None (ram, 0x31b740, 8), (unique, 0x48400, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x60bdfc | 18 |
| expr_37 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | load | 0x60be00 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60be00 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60be04 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x60be04 | 22 |
| expr_45 | ExprNode | None (ram, 0x60be28, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x60be08 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60be08 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x60be0c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60be0c | 26 |
| expr_53 | ExprNode | (unique, 0x10000062, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60be0c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60be10 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60be10 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60be10 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60be14 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x60be14 | 32 |
| expr_65 | ExprNode | None (ram, 0x60be20, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x60be18 | 33 |
| expr_67 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x60be18 | 34 |
| expr_69 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x3d, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x60be1c | 35 |
| expr_71 | ExprNode | None (ram, 0x60be28, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x60be20 | 36 |
| expr_73 | ExprNode | (unique, 0x10000072, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60be20 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x60be24 | 38 |
| expr_77 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60be24 | 39 |
| expr_79 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x60be28 | 40 |
| expr_81 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_82 | StmtNode | call | 0x60be2c | 41 |
| expr_83 | ExprNode | None (ram, 0x329750, 8), (unique, 0x48400, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60be2c | 42 |
| expr_85 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x41, 4) | — | — |
| stmt_86 | StmtNode | return | 0x60be3c | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60be3c | 44 |
| expr_89 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60bde8 | (unique, 0x10000031, 1) = int_notequal((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 1) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 1 | 0x60bde8 | if ((unique, 0x10000031, 1)) goto (ram, 0x60be34, 1) |  | (ram, 0x60be34, 1), (unique, 0x10000031, 1) | inferred |
| 2 | 0x60bde8 | (unique, 0x10000029, 8) = phi((unique, 0x1000009a, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000029, 8) | (unique, 0x1000009a, 8), (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 3 | 0x60bde8 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 4 | 0x60bde8 | (unique, 0x1000009a, 8) = copy((ram, 0xd18340, 8)) | (unique, 0x1000009a, 8) | (ram, 0xd18340, 8) | inferred |
| 5 | 0x60bdec | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 6 | 0x60bdec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x60bdec | (unique, 0x10000032, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 8 | 0x60bdec | (unique, 0x48500, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000029, 8), (const, 0x8, 8) | inferred |
| 9 | 0x60bdf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x60bdf0 | (unique, 0x10000042, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0x10000042, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 11 | 0x60bdf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000042, 8), (const, 0x1, 8) | inferred |
| 12 | 0x60bdf4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000025, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000025, 1), (const, 0x0, 1) | inferred |
| 13 | 0x60bdf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x60be30, 1) |  | (ram, 0x60be30, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x60bdf4 | (unique, 0x10000024, 1) = int_right((unique, 0x100000a2, 1), (const, 0x3, 4)) | (unique, 0x10000024, 1) | (unique, 0x100000a2, 1), (const, 0x3, 4) | inferred |
| 15 | 0x60bdf4 | (unique, 0x10000025, 1) = int_and((unique, 0x10000024, 1), (const, 0x1, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000024, 1), (const, 0x1, 1) | inferred |
| 16 | 0x60bdf4 | (unique, 0x100000a2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000a2, 1) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x60bdfc | (ram, 0x31b740, 8)((unique, 0x48400, 8)) |  | (ram, 0x31b740, 8), (unique, 0x48400, 8) | inferred |
| 18 | 0x60bdfc | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x2a, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x2a, 4) | inferred |
| 19 | 0x60be00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x60be00 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 21 | 0x60be04 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x60be04 | if ((unique, 0x31600, 1)) goto (ram, 0x60be28, 1) |  | (ram, 0x60be28, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x60be08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x60be08 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 25 | 0x60be0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x60be0c | (unique, 0x10000062, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 27 | 0x60be0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (const, 0x18, 8) | inferred |
| 28 | 0x60be10 | (unique, 0x100000ab, 8) = (unique, 0x100000a3, 8) + (const, 0x20, 8) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x20, 8) | exact |
| 29 | 0x60be10 | (unique, 0x100000a3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000a3, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x60be10 | (unique, 0x23700, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ab, 8) | inferred |
| 31 | 0x60be14 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x60be14 | if ((unique, 0x31600, 1)) goto (ram, 0x60be20, 1) |  | (ram, 0x60be20, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x60be18 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x60be18 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x3d, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x3d, 4) | inferred |
| 35 | 0x60be1c | branch((ram, 0x60be28, 1)) |  | (ram, 0x60be28, 1) | inferred |
| 36 | 0x60be20 | (unique, 0x10000072, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 37 | 0x60be20 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 38 | 0x60be24 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x60be24 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x5b, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x5b, 4) | inferred |
| 40 | 0x60be28 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 41 | 0x60be2c | (ram, 0x329750, 8)((unique, 0x48400, 8)) |  | (ram, 0x329750, 8), (unique, 0x48400, 8) | inferred |
| 42 | 0x60be2c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x41, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x41, 4) | inferred |
| 43 | 0x60be3c | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x60be3c | (ram, 0xd18340, 8) = copy((ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x60bdd0\n0x60bde8"]
    BB1["Block 1\n0x60bde8\n0x60bde8"]
    BB2["Block 2\n0x60bdec\n0x60bdf4"]
    BB3["Block 3\n0x60bdf8\n0x60be04"]
    BB4["Block 4\n0x60be08\n0x60be14"]
    BB5["Block 5\n0x60be20\n0x60be24"]
    BB6["Block 6\n0x60be18\n0x60be1c"]
    BB7["Block 7\n0x60be28\n0x60be2c"]
    BB8["Block 8\n0x60be34\n0x60be3c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60bdd0 | 0x60bde8 | 0 | 1 |
| 1 | 0x60bde8 | 0x60bde8 | 3 | 2 |
| 2 | 0x60bdec | 0x60bdf4 | 1 | 2 |
| 3 | 0x60bdf8 | 0x60be04 | 1 | 2 |
| 4 | 0x60be08 | 0x60be14 | 1 | 2 |
| 5 | 0x60be20 | 0x60be24 | 1 | 1 |
| 6 | 0x60be18 | 0x60be1c | 1 | 1 |
| 7 | 0x60be28 | 0x60be2c | 3 | 1 |
| 8 | 0x60be34 | 0x60be3c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x60bdd0\n0x60bdeb"]
    BB1["Block 1\n0x60bdec\n0x60bdf7"]
    BB2["Block 2\n0x60bdf8\n0x60be07"]
    BB3["Block 3\n0x60be08\n0x60be17"]
    BB4["Block 4\n0x60be18\n0x60be1f"]
    BB5["Block 5\n0x60be20\n0x60be27"]
    BB6["Block 6\n0x60be28\n0x60be2f"]
    BB7["Block 7\n0x60be30\n0x60be33"]
    BB8["Block 8\n0x60be34\n0x60be3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60bdd0 | 0x60bdeb | 7 |
| 1 | 0x60bdec | 0x60bdf7 | 3 |
| 2 | 0x60bdf8 | 0x60be07 | 4 |
| 3 | 0x60be08 | 0x60be17 | 4 |
| 4 | 0x60be18 | 0x60be1f | 2 |
| 5 | 0x60be20 | 0x60be27 | 2 |
| 6 | 0x60be28 | 0x60be2f | 2 |
| 7 | 0x60be30 | 0x60be33 | 1 |
| 8 | 0x60be34 | 0x60be3f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 1 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b740, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessForAnimViewer["ProcessForAnimViewer"]
    UpdateAnim_callee["UpdateAnim"]
    ProcessForAnimViewer -->|"call"| UpdateAnim_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessForAnimViewer -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessForAnimViewer -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ProcessForAnimViewer -->|"call"| UpdateRwFrame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateAnim` | `CEntity` | `0x31b740` | `0x60bdfc` | No | Yes | UpdateAnim |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x60be18` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x60be24` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x60be2c` | No | Yes | UpdateRwFrame |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c48` | — | — | INDIRECTION | No | Yes |
| `0x8d53d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWorld::ProcessForAnimViewer | CWorld | WRITE | Yes | Yes |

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

