# Function: `FindStealableObjectId`

> **Qualified Name:** `InteriorManager_c::FindStealableObjectId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634528` |
| **Signature** | `int32 FindStealableObjectId(InteriorManager_c * this, int32 interiorId, int32 modelIndex, CVector pos)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x634528` .. `0x63459b` |

## Function Metadata

**Comment:**

InteriorManager.cpp:457
DWARF DIE: b64a8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 FindStealableObjectId(InteriorManager_c * this, int32 interiorId, int32 modelIndex, CVector pos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x634528
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: int32 FindStealableObjectId(InteriorManager_c * this, int32 interiorId, int32 modelIndex, CVector pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector * | CVector
 * TYPE: long | long
 * TYPE: InteriorManager_c * | InteriorManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:457
   DWARF DIE: b64a8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 FindStealableObjectId(InteriorManager_c * this, int32 interiorId,
   int32 modelIndex, CVector pos) */

int32 __thiscall
InteriorManager_c::FindStealableObjectId
          (InteriorManager_c *this,int32 interiorId,int32 modelIndex,CVector pos)

{
  long lVar1;
  CVector *pCVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_numStealableObjects) {
    lVar1 = 0;
    pCVar2 = &this->m_stealableInfos[0].pos;
    do {
      if ((((*(int32 *)((long)(pCVar2 + -1) + 8) == interiorId) &&
           (*(int32 *)((long)(pCVar2 + -1) + 4) == modelIndex)) &&
          ((pCVar2->super_RwV3d).x == pos.super_RwV3d.x)) &&
         (((pCVar2->super_RwV3d).y == pos.super_RwV3d.y &&
          ((pCVar2->super_RwV3d).z == pos.super_RwV3d.z)))) goto LAB_00634598;
      lVar1 = lVar1 + 1;
      pCVar2 = (CVector *)((long)(pCVar2 + 2) + 8);
    } while (lVar1 < this->m_numStealableObjects);
  }
  lVar1 = 0xffffffff;
LAB_00634598:
  return (int32)lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x634528` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x634528` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x634528` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x634530` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x634530` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x634530` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4f0c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x634538` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4d100, 4)` | Signed integer less-than (<) |
| 7 | `0x634538` | **CBRANCH** | `` | `(ram, 0x634594, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x634540` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x634544` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x4f10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x634544` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000003b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x634548` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 12 | `0x634548` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x634548` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x100000ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x634548` | **PTRADD** | `(unique, 0x1000004b, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x634548` | **INT_ADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8)` | Integer addition |
| 16 | `0x634548` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 17 | `0x634548` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 18 | `0x63454c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 19 | `0x634550` | **CBRANCH** | `` | `(ram, 0x634584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x634554` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 21 | `0x634554` | **PTRADD** | `(unique, 0x10000063, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x634554` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x634554` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 24 | `0x634554` | **CAST** | `(unique, 0x1000006b, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 25 | `0x634558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 26 | `0x63455c` | **CBRANCH** | `` | `(ram, 0x634584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x634560` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 28 | `0x634560` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x634560` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x634564` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 31 | `0x634568` | **CBRANCH** | `` | `(ram, 0x634584, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 32 | `0x63456c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x63456c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63456c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x634570` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 36 | `0x634574` | **CBRANCH** | `` | `(ram, 0x634584, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 37 | `0x634578` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x634578` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x634578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63457c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 41 | `0x634580` | **CBRANCH** | `` | `(ram, 0x634598, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 42 | `0x634584` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 43 | `0x63458c` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x63458c` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Integer addition |
| 45 | `0x63458c` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 46 | `0x63458c` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 47 | `0x634590` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 48 | `0x634590` | **CBRANCH** | `` | `(ram, 0x634548, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x634594` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 50 | `0x634598` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 51 | `0x634598` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x634598` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| interiorId | (register, 0x4008, 4) | ? | — | 36 | 36 | 0 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 146 | 149 | 3 |
| modelIndex | (register, 0x4010, 4) | ? | — | 50 | 50 | 0 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 259 | 345 | 86 |
| pCVar2 | (unique, 0x100000ab, 8) | ? | — | 259 | 354 | 95 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 259 | 342 | 83 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 119 | 248 | 129 |
| lVar1 | (register, 0x4000, 8) | ? | — | 246 | 249 | 3 |
| lVar1 | (register, 0x4000, 8) | ? | — | 119 | 249 | 130 |
| lVar1 | (register, 0x4000, 8) | ? | — | 21 | 248 | 227 |
| lVar1 | (register, 0x4000, 8) | ? | — | 141 | 249 | 108 |
| this | (register, 0x4000, 8) | ? | — | 328 | 329 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| interiorId | typedef int32 sdword | 1 |
| pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| modelIndex | typedef int32 sdword | 1 |
| this | InteriorManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x634548 | PTRADD@0x634548, PTRADD@0x634554, PTRSUB@0x634560, PTRSUB@0x63456c, PTRSUB@0x634578, PT... |
| lVar1 | (register, 0x4000, 8) | 0x634598 | SUBPIECE@0x634598 |
| lVar1 | (register, 0x4000, 8) | 0x634548 | INT_ADD@0x634584, MULTIEQUAL@0x634598 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 30

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x634528 | — |
| block_1 | BlockNode | B1 | 0x63453c | — |
| block_2 | BlockNode | B2 | 0x634548 | — |
| block_3 | BlockNode | B3 | 0x634554 | — |
| block_4 | BlockNode | B4 | 0x634560 | — |
| block_5 | BlockNode | B5 | 0x63456c | — |
| block_6 | BlockNode | B6 | 0x634578 | — |
| block_7 | BlockNode | B7 | 0x634584 | — |
| block_8 | BlockNode | B8 | 0x634594 | — |
| block_9 | BlockNode | B9 | 0x634598 | — |
| stmt_0 | StmtNode | assignment | 0x634528 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x634528 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x634528 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x634530 | 3 |
| expr_7 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x634530 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x634530 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4f0c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x634538 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4d100, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x634538 | 7 |
| expr_15 | ExprNode | None (ram, 0x634594, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x634540 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x634544 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x4f10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x634544 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000003b, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | load | 0x634548 | 11 |
| expr_23 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x634548 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x634548 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x634548 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_30 | StmtNode | assignment | 0x634548 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x634548 | 16 |
| expr_33 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x634548 | 17 |
| expr_35 | ExprNode | (unique, 0x10000053, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63454c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x634550 | 19 |
| expr_39 | ExprNode | None (ram, 0x634584, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x634554 | 20 |
| expr_41 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x634554 | 21 |
| expr_43 | ExprNode | (unique, 0x10000063, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_44 | StmtNode | assignment | 0x634554 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x634554 | 23 |
| expr_47 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x10000063, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x634554 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x634558 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x63455c | 26 |
| expr_53 | ExprNode | None (ram, 0x634584, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x634560 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x634560 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x634560 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x634564 | 30 |
| expr_61 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x634568 | 31 |
| expr_63 | ExprNode | None (ram, 0x634584, 1), (register, 0x101, 1) | — | — |
| stmt_64 | StmtNode | load | 0x63456c | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63456c | 33 |
| expr_67 | ExprNode | (unique, 0x10000083, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63456c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x634570 | 35 |
| expr_71 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x634574 | 36 |
| expr_73 | ExprNode | None (ram, 0x634584, 1), (register, 0x101, 1) | — | — |
| stmt_74 | StmtNode | load | 0x634578 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x634578 | 38 |
| expr_77 | ExprNode | (unique, 0x10000093, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x634578 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000093, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63457c | 40 |
| expr_81 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x634580 | 41 |
| expr_83 | ExprNode | None (ram, 0x634598, 1), (register, 0x101, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x634584 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63458c | 43 |
| expr_87 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63458c | 44 |
| expr_89 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63458c | 45 |
| expr_91 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63458c | 46 |
| expr_93 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000103, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x634590 | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x634590 | 48 |
| expr_97 | ExprNode | None (ram, 0x634548, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x634594 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_100 | StmtNode | return | 0x634598 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x634598 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x634598 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x634528 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x634528 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x634528 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x634530 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x634530 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 5 | 0x634530 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4f0c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4f0c, 8) | inferred |
| 6 | 0x634538 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4d100, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4d100, 4) | inferred |
| 7 | 0x634538 | if ((unique, 0x2400, 1)) goto (ram, 0x634594, 1) |  | (ram, 0x634594, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x634540 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x634544 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4f10, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x4f10, 8) | inferred |
| 10 | 0x634544 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000003b, 8), (const, 0x10, 8) | inferred |
| 11 | 0x634548 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 12 | 0x634548 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x634548 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x100000ab, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x100000ab, 8) | inferred |
| 14 | 0x634548 | (unique, 0x1000004b, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x1000004b, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 15 | 0x634548 | (unique, 0x100000e3, 8) = (unique, 0x100000db, 8) + (const, 0x8, 8) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x8, 8) | exact |
| 16 | 0x634548 | (unique, 0x100000db, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000004b, 8) | inferred |
| 17 | 0x634548 | (unique, 0x10000053, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0x10000053, 8) | (unique, 0x100000e3, 8) | inferred |
| 18 | 0x63454c | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4008, 4) | inferred |
| 19 | 0x634550 | if ((register, 0x108, 1)) goto (ram, 0x634584, 1) |  | (ram, 0x634584, 1), (register, 0x108, 1) | inferred |
| 20 | 0x634554 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 21 | 0x634554 | (unique, 0x10000063, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x10000063, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 22 | 0x634554 | (unique, 0x100000f3, 8) = (unique, 0x100000eb, 8) + (const, 0x4, 8) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x4, 8) | exact |
| 23 | 0x634554 | (unique, 0x100000eb, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x100000eb, 8) | (unique, 0x10000063, 8) | inferred |
| 24 | 0x634554 | (unique, 0x1000006b, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0x1000006b, 8) | (unique, 0x100000f3, 8) | inferred |
| 25 | 0x634558 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4010, 4) | inferred |
| 26 | 0x63455c | if ((register, 0x108, 1)) goto (ram, 0x634584, 1) |  | (ram, 0x634584, 1), (register, 0x108, 1) | inferred |
| 27 | 0x634560 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 28 | 0x634560 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x634560 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x634564 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x634568 | if ((register, 0x101, 1)) goto (ram, 0x634584, 1) |  | (ram, 0x634584, 1), (register, 0x101, 1) | inferred |
| 32 | 0x63456c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x63456c | (unique, 0x10000083, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x63456c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8), (const, 0x4, 8) | inferred |
| 35 | 0x634570 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x634574 | if ((register, 0x101, 1)) goto (ram, 0x634584, 1) |  | (ram, 0x634584, 1), (register, 0x101, 1) | inferred |
| 37 | 0x634578 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x634578 | (unique, 0x10000093, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x634578 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | inferred |
| 40 | 0x63457c | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x634580 | if ((register, 0x101, 1)) goto (ram, 0x634598, 1) |  | (ram, 0x634598, 1), (register, 0x101, 1) | inferred |
| 42 | 0x634584 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 43 | 0x63458c | (unique, 0x100000a3, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100000a3, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 44 | 0x63458c | (unique, 0x10000103, 8) = (unique, 0x100000fb, 8) + (const, 0x8, 8) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | exact |
| 45 | 0x63458c | (unique, 0x100000fb, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000a3, 8) | inferred |
| 46 | 0x63458c | (unique, 0x100000ab, 8) = cast((unique, 0x10000103, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000103, 8) | inferred |
| 47 | 0x634590 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 48 | 0x634590 | if ((unique, 0x2400, 1)) goto (ram, 0x634548, 1) |  | (ram, 0x634548, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x634594 | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 50 | 0x634598 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x634598 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x634598 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x634528\n0x634538"]
    BB1["Block 1\n0x63453c\n0x634544"]
    BB2["Block 2\n0x634548\n0x634550"]
    BB3["Block 3\n0x634554\n0x63455c"]
    BB4["Block 4\n0x634560\n0x634568"]
    BB5["Block 5\n0x63456c\n0x634574"]
    BB6["Block 6\n0x634578\n0x634580"]
    BB7["Block 7\n0x634584\n0x634590"]
    BB8["Block 8\n0x634594\n0x634594"]
    BB9["Block 9\n0x634598\n0x634598"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634528 | 0x634538 | 0 | 2 |
| 1 | 0x63453c | 0x634544 | 1 | 1 |
| 2 | 0x634548 | 0x634550 | 2 | 2 |
| 3 | 0x634554 | 0x63455c | 1 | 2 |
| 4 | 0x634560 | 0x634568 | 1 | 2 |
| 5 | 0x63456c | 0x634574 | 1 | 2 |
| 6 | 0x634578 | 0x634580 | 1 | 2 |
| 7 | 0x634584 | 0x634590 | 5 | 2 |
| 8 | 0x634594 | 0x634594 | 2 | 1 |
| 9 | 0x634598 | 0x634598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x634528\n0x63453b"]
    BB1["Block 1\n0x63453c\n0x634547"]
    BB2["Block 2\n0x634548\n0x634553"]
    BB3["Block 3\n0x634554\n0x63455f"]
    BB4["Block 4\n0x634560\n0x63456b"]
    BB5["Block 5\n0x63456c\n0x634577"]
    BB6["Block 6\n0x634578\n0x634583"]
    BB7["Block 7\n0x634584\n0x634593"]
    BB8["Block 8\n0x634594\n0x634597"]
    BB9["Block 9\n0x634598\n0x63459b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x634528 | 0x63453b | 5 |
| 1 | 0x63453c | 0x634547 | 3 |
| 2 | 0x634548 | 0x634553 | 3 |
| 3 | 0x634554 | 0x63455f | 3 |
| 4 | 0x634560 | 0x63456b | 3 |
| 5 | 0x63456c | 0x634577 | 3 |
| 6 | 0x634578 | 0x634583 | 3 |
| 7 | 0x634584 | 0x634593 | 4 |
| 8 | 0x634594 | 0x634597 | 1 |
| 9 | 0x634598 | 0x63459b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 0 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | interiorId | typedef int32 sdword |
| parameter | pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | modelIndex | typedef int32 sdword |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindStealableObjectId["FindStealableObjectId"]
    FindStealableObjectId_caller["FindStealableObjectId"]
    FindStealableObjectId_caller --> FindStealableObjectId
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindStealableObjectId` | `InteriorManager_c` | `0x31ad80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e770` | — | — | DATA | No | Yes |
| `0x31ad8c` | InteriorManager_c::FindStealableObjectId | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a878` | — | — | INDIRECTION | No | Yes |
| `0x8d8b88` | — | — | DATA | No | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

