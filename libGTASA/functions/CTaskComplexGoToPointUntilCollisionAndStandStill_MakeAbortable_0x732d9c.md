# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexGoToPointUntilCollisionAndStandStill::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732d9c` |
| **Signature** | `bool MakeAbortable(CTaskComplexGoToPointUntilCollisionAndStandStill * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexGoToPointUntilCollisionAndStandStill` |
| **Class** | `CTaskComplexGoToPointUntilCollisionAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x732d9c` .. `0x732e5b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:922
DWARF DIE: fba84a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexGoToPointUntilCollisionAndStandStill * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x732d9c
 * Qualified namespace: CTaskComplexGoToPointUntilCollisionAndStandStill
 * Class / struct (namespace): CTaskComplexGoToPointUntilCollisionAndStandStill
 * Signature: bool MakeAbortable(CTaskComplexGoToPointUntilCollisionAndStandStill * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexGoToPointUntilCollisionAndStandStill * | CTaskComplexGoToPointUntilCollisionAndStandStill
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:922
   DWARF DIE: fba84a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexGoToPointUntilCollisionAndStandStill *
   this, CPed * pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexGoToPointUntilCollisionAndStandStill::MakeAbortable
          (CTaskComplexGoToPointUntilCollisionAndStandStill *this,CPed *pPed,int iPriority,
          CEvent *pEvent)

{
  uint uVar1;
  int iVar2;
  CTask *pCVar3;
  
  if (pEvent == (CEvent *)0x0) {
                    /* Begin: inline bool MakeAbortable(CTaskComplex * this, CPed * pPed, int
                       iPriority, CEvent * pEvent) */
    pCVar3 = (this->super_CTaskComplexGoToPointAndStandStill).super_CTaskComplex.m_pSubTask;
  }
  else {
    uVar1 = (*pEvent->_vptr_CEvent[2])(pEvent,pPed,(ulong)(uint)iPriority);
    if ((uVar1 < 0x3d) && ((1L << ((ulong)uVar1 & 0x3f) & 0x1000000000000062U) != 0)) {
                    /* Begin: inline bool MakeAbortable(CTaskComplex * this, CPed * pPed, int
                       iPriority, CEvent * pEvent) */
      pCVar3 = (this->super_CTaskComplexGoToPointAndStandStill).super_CTaskComplex.m_pSubTask;
      (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,0,pEvent);
      return false;
    }
                    /* Begin: inline bool MakeAbortable(CTaskComplex * this, CPed * pPed, int
                       iPriority, CEvent * pEvent) */
    pCVar3 = (this->super_CTaskComplexGoToPointAndStandStill).super_CTaskComplex.m_pSubTask;
  }
                    /* WARNING: Could not recover jumptable at 0x00732e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,(ulong)(uint)iPriority,pEvent);
  return SUB41(iVar2,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732d9c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000c9, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x732d9c` | **CAST** | `(unique, 0x100000c9, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x732dbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x732dbc` | **CBRANCH** | `` | `(ram, 0x732e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x732dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 5 | `0x732dc0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x732dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x732dc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x732dcc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 9 | `0x732dd4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x3d, 4)` | Unsigned integer less-than (<) |
| 10 | `0x732dd4` | **CBRANCH** | `` | `(ram, 0x732e34, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x732dd8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x732de0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 13 | `0x732de0` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 14 | `0x732dec` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1000000000000062, 8)` | Bitwise AND |
| 15 | `0x732df0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x732df0` | **CBRANCH** | `` | `(ram, 0x732e34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x732df4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x732df4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x732df4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x732df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000071, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x732e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 22 | `0x732e04` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x732e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x732e08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x732e0c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 26 | `0x732e20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x732e20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x732e24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x732e24` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x732e24` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x732e24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x732e30` | **BRANCH** | `` | `(ram, 0x732e44, 1)` | Unconditional jump to target address |
| 33 | `0x732e34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x732e34` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x732e34` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x732e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x732e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 38 | `0x732e44` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x732e44` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x732e48` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x732e48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x732e58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 43 | `0x732e58` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x732e58` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 291 | 291 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 38 | 127 | 89 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 127 | 278 | 151 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 99 | 208 | 109 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 129 | 208 | 79 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 63 | 273 | 210 |
| pEvent | (register, 0x4018, 8) | ? | — | 29 | 270 | 241 |
| iVar2 | (register, 0x4000, 4) | ? | — | 127 | 191 | 64 |
| this | (register, 0x4000, 8) | ? | — | 271 | 276 | 5 |
| uVar1 | (register, 0x4000, 4) | ? | — | 38 | 52 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskComplexGoToPointUntilCollisionAndStandStill * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x732e44 | PTRSUB@0x732e44, CALLIND@0x732e58 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 27

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x732d9c | — |
| block_1 | BlockNode | B1 | 0x732e24 | — |
| block_2 | BlockNode | B2 | 0x732dc0 | — |
| block_3 | BlockNode | B3 | 0x732dd8 | — |
| block_4 | BlockNode | B4 | 0x732e34 | — |
| block_5 | BlockNode | B5 | 0x732e44 | — |
| block_6 | BlockNode | B6 | 0x732df4 | — |
| stmt_0 | StmtNode | assignment | 0x732d9c | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x100000c9, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x732d9c | 1 |
| expr_3 | ExprNode | (unique, 0x100000c9, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x732dbc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x732dbc | 3 |
| expr_7 | ExprNode | None (ram, 0x732e24, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x732dc0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x732dc0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x732dc8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x732dc8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x732dcc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_18 | StmtNode | assignment | 0x732dd4 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 4), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x732dd4 | 10 |
| expr_21 | ExprNode | None (ram, 0x732e34, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x732dd8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x732de0 | 12 |
| expr_25 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x732de0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x732dec | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1000000000000062, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x732df0 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x732df0 | 16 |
| expr_33 | ExprNode | None (ram, 0x732e34, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x732df4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x732df4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x732df4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x732df4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000071, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x732e04 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x732e04 | 22 |
| expr_45 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x732e08 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x732e08 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x732e0c | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_52 | StmtNode | return | 0x732e20 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x732e20 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | load | 0x732e24 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x732e24 | 29 |
| expr_59 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x732e24 | 30 |
| expr_61 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x732e24 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x732e30 | 32 |
| expr_65 | ExprNode | None (ram, 0x732e44, 1) | — | — |
| stmt_66 | StmtNode | load | 0x732e34 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x732e34 | 34 |
| expr_69 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x732e34 | 35 |
| expr_71 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x732e34 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | load | 0x732e44 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x732e44 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x732e44 | 39 |
| expr_79 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x732e48 | 40 |
| expr_81 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x732e48 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x732e58 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_86 | StmtNode | return | 0x732e58 | 43 |
| expr_87 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x732e58 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x732d9c | (register, 0x4010, 8) = int_zext((unique, 0x100000c9, 4)) | (register, 0x4010, 8) | (unique, 0x100000c9, 4) | inferred |
| 1 | 0x732d9c | (unique, 0x100000c9, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000c9, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x732dbc | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x732dbc | if ((unique, 0x31600, 1)) goto (ram, 0x732e24, 1) |  | (ram, 0x732e24, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x732dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 5 | 0x732dc0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x732dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x732dc8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 8 | 0x732dcc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8)... | inferred |
| 9 | 0x732dd4 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0x3d, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0x3d, 4) | inferred |
| 10 | 0x732dd4 | if ((unique, 0x1d00, 1)) goto (ram, 0x732e34, 1) |  | (ram, 0x732e34, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x732dd8 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x732de0 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 13 | 0x732de0 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 14 | 0x732dec | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x1000000000000062, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1000000000000062, 8) | inferred |
| 15 | 0x732df0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x732df0 | if ((unique, 0x31600, 1)) goto (ram, 0x732e34, 1) |  | (ram, 0x732e34, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x732df4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x732df4 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x732df4 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 20 | 0x732df4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000071, 8), (const, 0x10, 8) | inferred |
| 21 | 0x732e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 22 | 0x732e04 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x732e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x732e08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 25 | 0x732e0c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (register, 0x4018, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 26 | 0x732e20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x732e20 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x732e24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x732e24 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x732e24 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 31 | 0x732e24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8), (const, 0x10, 8) | inferred |
| 32 | 0x732e30 | branch((ram, 0x732e44, 1)) |  | (ram, 0x732e44, 1) | inferred |
| 33 | 0x732e34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x732e34 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x732e34 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 36 | 0x732e34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8), (const, 0x10, 8) | inferred |
| 37 | 0x732e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 38 | 0x732e44 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x732e44 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x732e48 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x732e48 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 42 | 0x732e58 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 43 | 0x732e58 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 44 | 0x732e58 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x732d9c\n0x732dbc"]
    BB1["Block 1\n0x732e24\n0x732e30"]
    BB2["Block 2\n0x732dc0\n0x732dd4"]
    BB3["Block 3\n0x732dd8\n0x732df0"]
    BB4["Block 4\n0x732e34\n0x732e40"]
    BB5["Block 5\n0x732e44\n0x732e58"]
    BB6["Block 6\n0x732df4\n0x732e20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732d9c | 0x732dbc | 0 | 2 |
| 1 | 0x732e24 | 0x732e30 | 1 | 1 |
| 2 | 0x732dc0 | 0x732dd4 | 1 | 2 |
| 3 | 0x732dd8 | 0x732df0 | 1 | 2 |
| 4 | 0x732e34 | 0x732e40 | 2 | 1 |
| 5 | 0x732e44 | 0x732e58 | 2 | 0 |
| 6 | 0x732df4 | 0x732e20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x732d9c\n0x732dbf"]
    BB1["Block 1\n0x732dc0\n0x732dd7"]
    BB2["Block 2\n0x732dd8\n0x732df3"]
    BB3["Block 3\n0x732df4\n0x732e23"]
    BB4["Block 4\n0x732e24\n0x732e33"]
    BB5["Block 5\n0x732e34\n0x732e43"]
    BB6["Block 6\n0x732e44\n0x732e5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x732d9c | 0x732dbf | 9 |
| 1 | 0x732dc0 | 0x732dd7 | 6 |
| 2 | 0x732dd8 | 0x732df3 | 7 |
| 3 | 0x732df4 | 0x732e23 | 12 |
| 4 | 0x732e24 | 0x732e33 | 4 |
| 5 | 0x732e34 | 0x732e43 | 4 |
| 6 | 0x732e44 | 0x732e5b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplexGoToPointUntilCollisionAn... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x732dcc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x732e0c` | Yes | No |  |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x732e58` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8828e8` | — | — | INDIRECTION | No | Yes |
| `0x8fa030` | — | — | DATA | No | Yes |
| `0x9398b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToPointUntilCollisionAndStandStill::MakeAbortable | CTaskComplexGoToPointUntilCollisionAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointUntilCollisionAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToPointUntilCollisionAndStandStill {
        CTaskComplexGoToPointAndStandStill super_CTaskComplexGoToPointAndStandStill
        virtual MakeAbortable()
        virtual ~CTaskComplexGoToPointUntilCollisionAndStandStill()
        virtual Clone()
        virtual 0x0()
        virtual ~CTaskComplexGoToPointAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939868`
