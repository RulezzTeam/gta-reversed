# Function: `CTaskSimpleThrowControl`

> **Qualified Name:** `CTaskSimpleThrowControl::CTaskSimpleThrowControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e14e8` |
| **Signature** | `void CTaskSimpleThrowControl(CTaskSimpleThrowControl * this, CEntity * pTargetEntity, CVector * pTargetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleThrowControl` |
| **Class** | `CTaskSimpleThrowControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x6e14e8` .. `0x6e155f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4135
DWARF DIE: eab8cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleThrowControl(CTaskSimpleThrowControl * this, CEntity * pTargetEntity, CVector * pTargetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e14e8
 * Qualified namespace: CTaskSimpleThrowControl
 * Class / struct (namespace): CTaskSimpleThrowControl
 * Signature: void CTaskSimpleThrowControl(CTaskSimpleThrowControl * this, CEntity * pTargetEntity, CVector * pTargetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleThrowControl * | CTaskSimpleThrowControl
 * TYPE: CEntity * | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 */

/* TaskAttack.cpp:4135
   DWARF DIE: eab8cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleThrowControl(CTaskSimpleThrowControl * this, CEntity *
   pTargetEntity, CVector * pTargetPos) */

void __thiscall
CTaskSimpleThrowControl::CTaskSimpleThrowControl
          (CTaskSimpleThrowControl *this,CEntity *pTargetEntity,CVector *pTargetPos)

{
  RwReal RVar1;
  CVector *pCVar2;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleThrowControl_00933a10;
  this->m_pTargetEntity = pTargetEntity;
  pCVar2 = &this->m_vecTargetPos;
  (pCVar2->super_RwV3d).x = 0.0;
  (this->m_vecTargetPos).super_RwV3d.y = 0.0;
  (this->m_vecTargetPos).super_RwV3d.z = 0.0;
  this->m_bIsFinished = false;
  this->m_bStartedThrowTask = false;
  if (pTargetEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pTargetEntity,&this->m_pTargetEntity);
  }
  if (pTargetPos != (CVector *)0x0) {
    (this->m_vecTargetPos).super_RwV3d.z = (pTargetPos->super_RwV3d).z;
    RVar1 = (pTargetPos->super_RwV3d).y;
    (pCVar2->super_RwV3d).x = (pTargetPos->super_RwV3d).x;
    (pCVar2->super_RwV3d).y = RVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e1504` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000015c, 8)` | Direct function call |
| 1 | `0x6e1504` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x10000164, 8)` | Store value to memory address |
| 3 | `0x6e151c` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x933a10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e151c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e151c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e151c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e151c` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 8 | `0x6e1520` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x6e1520` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e1524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6e1524` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e1524` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e1524` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e1528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x6e1528` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e1528` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e1528` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e1528` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e1528` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e1528` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e1528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x6e152c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x6e152c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e152c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e152c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x6e1530` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6e1530` | **CBRANCH** | `` | `(ram, 0x6e153c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6e1538` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x6e153c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6e153c` | **CBRANCH** | `` | `(ram, 0x6e1550, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6e1540` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6e1540` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e1540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e1544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x6e1544` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e1544` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e1544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e1548` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e1548` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e1548` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e1548` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e1548` | **LOAD** | `(unique, 0x10000134, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 43 | `0x6e1548` | **LOAD** | `(unique, 0x10000138, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 44 | `0x6e154c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x10000134, 4)` | Store value to memory address |
| 45 | `0x6e154c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e154c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e154c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e154c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e154c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x10000138, 4)` | Store value to memory address |
| 50 | `0x6e155c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 156 | 200 | 44 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 46 | 63 | 17 |
| RVar1 | (unique, 0x10000138, 4) | ? | — | 194 | 199 | 5 |
| pTargetPos | (register, 0x4010, 8) | ? | — | 64 | 191 | 127 |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 158 | 197 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleThrowControl * | 1 |
| pTargetEntity | CEntity * | 1 |
| pTargetPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 22

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e14e8 | — |
| block_1 | BlockNode | B1 | 0x6e1534 | — |
| block_2 | BlockNode | B2 | 0x6e153c | — |
| block_3 | BlockNode | B3 | 0x6e1540 | — |
| block_4 | BlockNode | B4 | 0x6e1550 | — |
| stmt_0 | StmtNode | call | 0x6e1504 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000015c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e1504 | 1 |
| expr_3 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6e151c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x10000164, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e151c | 3 |
| expr_7 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x933a10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e151c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e151c | 5 |
| expr_11 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e151c | 6 |
| expr_13 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e151c | 7 |
| expr_15 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000014, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6e1520 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e1520 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6e1524 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e1524 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e1524 | 12 |
| expr_25 | ExprNode | (unique, 0x10000034, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e1524 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6e1528 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e1528 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e1528 | 16 |
| expr_33 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e1528 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e1528 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e1528 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e1528 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6e1528 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | store | 0x6e152c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e152c | 23 |
| expr_47 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e152c | 24 |
| expr_49 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6e152c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e1530 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6e1530 | 27 |
| expr_55 | ExprNode | None (ram, 0x6e153c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6e1538 | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e153c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6e153c | 30 |
| expr_61 | ExprNode | None (ram, 0x6e1550, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6e1540 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e1540 | 32 |
| expr_65 | ExprNode | (unique, 0x10000054, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e1540 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6e1544 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e1544 | 35 |
| expr_71 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e1544 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e1544 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e1548 | 38 |
| expr_77 | ExprNode | (unique, 0x10000114, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e1548 | 39 |
| expr_79 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e1548 | 40 |
| expr_81 | ExprNode | (unique, 0x10000124, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e1548 | 41 |
| expr_83 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6e1548 | 42 |
| expr_85 | ExprNode | (unique, 0x10000134, 4) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6e1548 | 43 |
| expr_87 | ExprNode | (unique, 0x10000138, 4) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6e154c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x10000134, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e154c | 45 |
| expr_91 | ExprNode | (unique, 0x1000013c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e154c | 46 |
| expr_93 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e154c | 47 |
| expr_95 | ExprNode | (unique, 0x1000014c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e154c | 48 |
| expr_97 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6e154c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x10000138, 4) | — | — |
| stmt_100 | StmtNode | return | 0x6e155c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e1504 | (ram, 0x32b7f0, 8)((unique, 0x1000015c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000015c, 8) | inferred |
| 1 | 0x6e1504 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6e151c | *((unique, 0x100000bc, 8)) = (unique, 0x10000164, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x10000164, 8) | exact |
| 3 | 0x6e151c | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x933a10, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x933a10, 8) | inferred |
| 4 | 0x6e151c | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e151c | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e151c | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e151c | (unique, 0x10000164, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000014, 8) | inferred |
| 8 | 0x6e1520 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x6e1520 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6e1524 | *((unique, 0x1000008c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4) | exact |
| 11 | 0x6e1524 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6e1524 | (unique, 0x10000034, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6e1524 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6e1528 | *((unique, 0x100000e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 4) | exact |
| 15 | 0x6e1528 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6e1528 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6e1528 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x4, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x4, 8) | inferred |
| 18 | 0x6e1528 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x6e1528 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6e1528 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6e1528 | *((unique, 0x100000fc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 4) | exact |
| 22 | 0x6e152c | *((unique, 0x10000104, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 1) | exact |
| 23 | 0x6e152c | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6e152c | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 25 | 0x6e152c | *((unique, 0x1000010c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 1) | exact |
| 26 | 0x6e1530 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6e1530 | if ((unique, 0x31600, 1)) goto (ram, 0x6e153c, 1) |  | (ram, 0x6e153c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x6e1538 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x6e153c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6e153c | if ((unique, 0x31600, 1)) goto (ram, 0x6e1550, 1) |  | (ram, 0x6e1550, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x6e1540 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6e1540 | (unique, 0x10000054, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6e1540 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6e1544 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x6e1544 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x6e1544 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6e1544 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6e1548 | (unique, 0x10000114, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6e1548 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6e1548 | (unique, 0x10000124, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6e1548 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x4, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6e1548 | (unique, 0x10000134, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000134, 4) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 43 | 0x6e1548 | (unique, 0x10000138, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000138, 4) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 44 | 0x6e154c | *((unique, 0x10000144, 8)) = (unique, 0x10000134, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x10000134, 4) | exact |
| 45 | 0x6e154c | (unique, 0x1000013c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6e154c | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6e154c | (unique, 0x1000014c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6e154c | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x4, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | inferred |
| 49 | 0x6e154c | *((unique, 0x10000154, 8)) = (unique, 0x10000138, 4) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x10000138, 4) | exact |
| 50 | 0x6e155c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6e14e8\n0x6e1530"]
    BB1["Block 1\n0x6e1534\n0x6e1538"]
    BB2["Block 2\n0x6e153c\n0x6e153c"]
    BB3["Block 3\n0x6e1540\n0x6e154c"]
    BB4["Block 4\n0x6e1550\n0x6e155c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e14e8 | 0x6e1530 | 0 | 2 |
| 1 | 0x6e1534 | 0x6e1538 | 1 | 1 |
| 2 | 0x6e153c | 0x6e153c | 2 | 2 |
| 3 | 0x6e1540 | 0x6e154c | 1 | 1 |
| 4 | 0x6e1550 | 0x6e155c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6e14e8\n0x6e1533"]
    BB1["Block 1\n0x6e1534\n0x6e153b"]
    BB2["Block 2\n0x6e153c\n0x6e153f"]
    BB3["Block 3\n0x6e1540\n0x6e154f"]
    BB4["Block 4\n0x6e1550\n0x6e155f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e14e8 | 0x6e1533 | 19 |
| 1 | 0x6e1534 | 0x6e153b | 2 |
| 2 | 0x6e153c | 0x6e153f | 1 |
| 3 | 0x6e1540 | 0x6e154f | 4 |
| 4 | 0x6e1550 | 0x6e155f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleThrowControl * |
| parameter | pTargetEntity | CEntity * |
| parameter | pTargetPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleThrowControl["CTaskSimpleThrowControl"]
    CTaskSimpleThrowControl_caller["CTaskSimpleThrowControl"]
    CTaskSimpleThrowControl_caller --> CTaskSimpleThrowControl
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleThrowControl -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleThrowControl -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleThrowControl` | `CTaskSimpleThrowControl` | `0x31e8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e1504` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e1538` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940518` | — | — | DATA | No | Yes |
| `0x31e8dc` | CTaskSimpleThrowControl::CTaskSimpleThrowControl | CTaskSimpleThrowControl | COMPUTED_CALL | Yes | Yes |
| `0x87ee18` | — | — | INDIRECTION | No | Yes |
| `0x8eb2a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleThrowControl::CTaskSimpleThrowControl | CTaskSimpleThrowControl | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleThrowControl`

```mermaid
classDiagram
    class CTaskSimpleThrowControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartedThrowTask
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CTaskSimpleThrowControl()
        CTaskSimpleThrowControl()
        virtual ~CTaskSimpleThrowControl()
        virtual ~CTaskSimpleThrowControl()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933a00`
