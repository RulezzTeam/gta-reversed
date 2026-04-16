# Function: `CTaskSimpleFightingControl`

> **Qualified Name:** `CTaskSimpleFightingControl::CTaskSimpleFightingControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dced0` |
| **Signature** | `void CTaskSimpleFightingControl(CTaskSimpleFightingControl * this, CEntity * pTargetEntity, float fAngle, float fRange)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFightingControl` |
| **Class** | `CTaskSimpleFightingControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6dced0` .. `0x6dcf3f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:1862
DWARF DIE: ea714f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleFightingControl(CTaskSimpleFightingControl * this, CEntity * pTargetEntity, float fAngle, float fRange)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dced0
 * Qualified namespace: CTaskSimpleFightingControl
 * Class / struct (namespace): CTaskSimpleFightingControl
 * Signature: void CTaskSimpleFightingControl(CTaskSimpleFightingControl * this, CEntity * pTargetEntity, float fAngle, float fRange)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CTaskSimpleFightingControl * | CTaskSimpleFightingControl
 */

/* TaskAttack.cpp:1862
   DWARF DIE: ea714f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleFightingControl(CTaskSimpleFightingControl * this,
   CEntity * pTargetEntity, float fAngle, float fRange) */

void __thiscall
CTaskSimpleFightingControl::CTaskSimpleFightingControl
          (CTaskSimpleFightingControl *this,CEntity *pTargetEntity,float fAngle,float fRange)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_nComboSet = 0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleFightingControl_00933870;
  this->m_pTargetEntity = pTargetEntity;
  if (pTargetEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pTargetEntity,&this->m_pTargetEntity);
  }
  this->m_fAttackAngle = fAngle;
  this->m_fAttackRange = fRange;
  this->m_fAttackFreq = 1.0;
  this->m_nNextAttackTime = 0;
  this->m_nBlockCounter = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dcef0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000008b, 8)` | Direct function call |
| 1 | `0x6dcef0` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6dcf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x6dcf00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6dcf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 5 | `0x6dcf04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6dcf0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x10000093, 8)` | Store value to memory address |
| 7 | `0x6dcf0c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x933870, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6dcf0c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6dcf0c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6dcf0c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6dcf0c` | **CAST** | `(unique, 0x10000093, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 12 | `0x6dcf10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x6dcf10` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6dcf14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6dcf14` | **CBRANCH** | `` | `(ram, 0x6dcf20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6dcf1c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x6dcf24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x6dcf24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 19 | `0x6dcf24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6dcf24` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6dcf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 22 | `0x6dcf28` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6dcf28` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6dcf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x6dcf2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x6dcf2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6dcf3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 56 | 61 | 5 |
| fRange | (register, 0x5020, 4) | ? | — | 68 | 68 | 0 |
| fAngle | (register, 0x5000, 4) | ? | — | 66 | 66 | 0 |
| this | (register, 0x4000, 8) | ? | — | 194 | 207 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetEntity | CEntity * | 1 |
| fRange | float | 1 |
| fAngle | float | 1 |
| this | CTaskSimpleFightingControl * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dced0 | — |
| block_1 | BlockNode | B1 | 0x6dcf18 | — |
| block_2 | BlockNode | B2 | 0x6dcf20 | — |
| stmt_0 | StmtNode | call | 0x6dcef0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dcef0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6dcf00 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dcf00 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6dcf04 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dcf04 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6dcf0c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x10000093, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dcf0c | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x933870, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dcf0c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dcf0c | 9 |
| expr_19 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dcf0c | 10 |
| expr_21 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dcf0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000023, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6dcf10 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6dcf10 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dcf14 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6dcf14 | 15 |
| expr_31 | ExprNode | None (ram, 0x6dcf20, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6dcf1c | 16 |
| expr_33 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6dcf24 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6dcf24 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dcf24 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dcf24 | 20 |
| expr_41 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6dcf28 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x3f800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dcf28 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dcf28 | 23 |
| expr_47 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6dcf28 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x6dcf2c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6dcf2c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6dcf3c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dcef0 | (ram, 0x32b7f0, 8)((unique, 0x1000008b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000008b, 8) | inferred |
| 1 | 0x6dcef0 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6dcf00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x6dcf00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6dcf04 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 5 | 0x6dcf04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 6 | 0x6dcf0c | *((unique, 0x10000073, 8)) = (unique, 0x10000093, 8) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x10000093, 8) | exact |
| 7 | 0x6dcf0c | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x933870, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x933870, 8) | inferred |
| 8 | 0x6dcf0c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6dcf0c | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6dcf0c | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6dcf0c | (unique, 0x10000093, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000023, 8) | inferred |
| 12 | 0x6dcf10 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 13 | 0x6dcf10 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6dcf14 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6dcf14 | if ((unique, 0x31600, 1)) goto (ram, 0x6dcf20, 1) |  | (ram, 0x6dcf20, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6dcf1c | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x6dcf24 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 18 | 0x6dcf24 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 19 | 0x6dcf24 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6dcf24 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 21 | 0x6dcf28 | *((unique, 0x1000007b, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x3f800000, 4) | exact |
| 22 | 0x6dcf28 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x6dcf28 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x6dcf28 | *((unique, 0x10000083, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4) | exact |
| 25 | 0x6dcf2c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x6dcf2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x6dcf3c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6dced0\n0x6dcf14"]
    BB1["Block 1\n0x6dcf18\n0x6dcf1c"]
    BB2["Block 2\n0x6dcf20\n0x6dcf3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dced0 | 0x6dcf14 | 0 | 2 |
| 1 | 0x6dcf18 | 0x6dcf1c | 1 | 1 |
| 2 | 0x6dcf20 | 0x6dcf3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6dced0\n0x6dcf17"]
    BB1["Block 1\n0x6dcf18\n0x6dcf1f"]
    BB2["Block 2\n0x6dcf20\n0x6dcf3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dced0 | 0x6dcf17 | 18 |
| 1 | 0x6dcf18 | 0x6dcf1f | 2 |
| 2 | 0x6dcf20 | 0x6dcf3f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetEntity | CEntity * |
| parameter | fRange | float |
| parameter | fAngle | float |
| parameter | this | CTaskSimpleFightingControl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleFightingControl["CTaskSimpleFightingControl"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleFightingControl -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleFightingControl -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6dcef0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6dcf1c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ecd8` | — | — | INDIRECTION | No | Yes |
| `0x8eace8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleFightingControl::CTaskSimpleFightingControl | CTaskSimpleFightingControl | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFightingControl`

```mermaid
classDiagram
    class CTaskSimpleFightingControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        int16 m_nComboSet
        CEntity * m_pTargetEntity
        float m_fAttackAngle
        CTaskSimpleFightingControl()
        virtual ~CTaskSimpleFightingControl()
        virtual ~CTaskSimpleFightingControl()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933860`
