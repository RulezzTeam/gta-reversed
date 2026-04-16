# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexEvasiveStep::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b83c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexEvasiveStep * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEvasiveStep` |
| **Class** | `CTaskComplexEvasiveStep` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x71b83c` .. `0x71b8f3` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:246
DWARF DIE: f50499
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexEvasiveStep * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71b83c
 * Qualified namespace: CTaskComplexEvasiveStep
 * Class / struct (namespace): CTaskComplexEvasiveStep
 * Signature: CTask * CreateSubTask(CTaskComplexEvasiveStep * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexEvasiveStep * | CTaskComplexEvasiveStep
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 */

/* TaskCollisionResponse.cpp:246
   DWARF DIE: f50499
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexEvasiveStep * this, int iSubTaskType)
    */

CTask * __thiscall
CTaskComplexEvasiveStep::CreateSubTask(CTaskComplexEvasiveStep *this,int iSubTaskType)

{
  CTaskSimpleAchieveHeading *this_00;
  CEntity *this_01;
  float fDesiredHeading;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0x1f5) {
    this_00 = CTask::operator_new(0x28);
    this_01 = this->m_pTargetEntity;
                    /* Begin: inline void CTaskSimpleEvasiveStep(CTaskSimpleEvasiveStep * this,
                       CEntity * pTargetEntity) */
    CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleEvasiveStep_00937970;
    *(CEntity **)&this_00->m_fDesiredHeading = this_01;
    *(undefined1 *)&this_00->m_fHeadingTolerance = 0;
    this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
    if (this_01 != (CEntity *)0x0) {
      CEntity::RegisterReference(this_01,(CEntity **)&this_00->m_fDesiredHeading);
    }
  }
  else if (iSubTaskType == 0x386) {
    this_00 = CTask::operator_new(0x20);
                    /* Begin: inline float ComputeTargetHeading(CTaskComplexEvasiveStep * this)
                       Unresolved local var: float fTargetHeading@[???] */
    fDesiredHeading =
         CGeneral::GetRadianAngleBetweenPoints
                   (-(this->m_vMoveDir).super_RwV3d.x,-(this->m_vMoveDir).super_RwV3d.y,0.0,0.0);
    CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(this_00,fDesiredHeading,2.0,0.2);
  }
  else {
    this_00 = (CTaskSimpleAchieveHeading *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71b848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1f5, 4)` | Integer equality comparison (==) |
| 1 | `0x71b850` | **CBRANCH** | `` | `(ram, 0x71b89c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x71b854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 3 | `0x71b858` | **CBRANCH** | `` | `(ram, 0x71b8e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71b860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 5 | `0x71b864` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 6 | `0x71b864` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x71b864` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71b864` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71b864` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71b864` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71b864` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71b864` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000009f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71b874` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 14 | `0x71b878` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 15 | `0x71b87c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 16 | `0x71b894` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 17 | `0x71b898` | **BRANCH** | `` | `(ram, 0x71b8e4, 1)` | Unconditional jump to target address |
| 18 | `0x71b8a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 19 | `0x71b8a4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x71b8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71b8ac` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000d7, 8)` | Direct function call |
| 22 | `0x71b8ac` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x71b8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8), (unique, 0x100000df, 8)` | Store value to memory address |
| 24 | `0x71b8c0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x937970, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71b8c0` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71b8c0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71b8c0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71b8c0` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 29 | `0x71b8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 30 | `0x71b8c4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71b8c4` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x71b8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x71b8c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71b8c8` | **CAST** | `(unique, 0x100000ef, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 35 | `0x71b8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x71b8cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x71b8cc` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x71b8cc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x71b8cc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x71b8d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x71b8d0` | **CBRANCH** | `` | `(ram, 0x71b8e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x71b8d8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 43 | `0x71b8d8` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 44 | `0x71b8dc` | **BRANCH** | `` | `(ram, 0x71b8e4, 1)` | Unconditional jump to target address |
| 45 | `0x71b8e0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x71b8e4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x71b8e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 48 | `0x71b8f0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000ff, 8)` | Return from current function |
| 49 | `0x71b8f0` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 450 | 454 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 45 | 275 | 230 |
| this_00 | (register, 0x4000, 8) | ? | — | 120 | 468 | 348 |
| this_00 | (register, 0x4098, 8) | ? | — | 107 | 275 | 168 |
| this_00 | (register, 0x4098, 8) | ? | — | 117 | 275 | 158 |
| fDesiredHeading | (register, 0x5000, 4) | ? | — | 82 | 99 | 17 |
| this_01 | (register, 0x40a0, 8) | ? | — | 122 | 153 | 31 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 24 | 36 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEvasiveStep * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x71b8e4 | COPY@0x71b8e8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71b83c | — |
| block_1 | BlockNode | B1 | 0x71b89c | — |
| block_2 | BlockNode | B2 | 0x71b8d4 | — |
| block_3 | BlockNode | B3 | 0x71b854 | — |
| block_4 | BlockNode | B4 | 0x71b8e0 | — |
| block_5 | BlockNode | B5 | 0x71b85c | — |
| block_6 | BlockNode | B6 | 0x71b8e4 | — |
| stmt_0 | StmtNode | assignment | 0x71b848 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1f5, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x71b850 | 1 |
| expr_3 | ExprNode | None (ram, 0x71b89c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x71b854 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x71b858 | 3 |
| expr_7 | ExprNode | None (ram, 0x71b8e0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x71b860 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x71b864 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_12 | StmtNode | load | 0x71b864 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71b864 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71b864 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71b864 | 9 |
| expr_19 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71b864 | 10 |
| expr_21 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71b864 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71b864 | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000009f, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71b874 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x71b878 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | call | 0x71b87c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_32 | StmtNode | call | 0x71b894 | 16 |
| expr_33 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_34 | StmtNode | branch | 0x71b898 | 17 |
| expr_35 | ExprNode | None (ram, 0x71b8e4, 1) | — | — |
| stmt_36 | StmtNode | call | 0x71b8a0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | load | 0x71b8a4 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71b8a4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | call | 0x71b8ac | 21 |
| expr_43 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71b8ac | 22 |
| expr_45 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x71b8c0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c7, 8), (unique, 0x100000df, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71b8c0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x937970, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71b8c0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71b8c0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71b8c0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71b8c0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000df, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_58 | StmtNode | store | 0x71b8c4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71b8c4 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71b8c4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | store | 0x71b8c8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x71b8c8 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71b8c8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ef, 8) (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | store | 0x71b8cc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71b8cc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71b8cc | 37 |
| expr_75 | ExprNode | (unique, 0x1000008f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71b8cc | 38 |
| expr_77 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71b8cc | 39 |
| expr_79 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71b8d0 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x71b8d0 | 41 |
| expr_83 | ExprNode | None (ram, 0x71b8e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | call | 0x71b8d8 | 42 |
| expr_85 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71b8d8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x71b8dc | 44 |
| expr_89 | ExprNode | None (ram, 0x71b8e4, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x71b8e0 | 45 |
| expr_91 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71b8e4 | 46 |
| expr_93 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_94 | StmtNode | assignment | 0x71b8e8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_96 | StmtNode | return | 0x71b8f0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (unique, 0x100000ff, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71b8f0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71b848 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1f5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1f5, 4) | inferred |
| 1 | 0x71b850 | if ((register, 0x108, 1)) goto (ram, 0x71b89c, 1) |  | (ram, 0x71b89c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x71b854 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 3 | 0x71b858 | if ((register, 0x108, 1)) goto (ram, 0x71b8e0, 1) |  | (ram, 0x71b8e0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x71b860 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 5 | 0x71b864 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 6 | 0x71b864 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x71b864 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x71b864 | (unique, 0x1000004f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71b864 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x71b864 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 11 | 0x71b864 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 12 | 0x71b864 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000009f, 8), (const, 0x4, 8) | inferred |
| 13 | 0x71b874 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x71b878 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x71b87c | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 16 | 0x71b894 | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x40000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 17 | 0x71b898 | branch((ram, 0x71b8e4, 1)) |  | (ram, 0x71b8e4, 1) | inferred |
| 18 | 0x71b8a0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 19 | 0x71b8a4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x71b8a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x71b8ac | (ram, 0x32b7f0, 8)((unique, 0x100000d7, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000d7, 8) | inferred |
| 22 | 0x71b8ac | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 23 | 0x71b8c0 | *((unique, 0x100000c7, 8)) = (unique, 0x100000df, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c7, 8), (unique, 0x100000df, 8) | exact |
| 24 | 0x71b8c0 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x937970, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x937970, 8) | inferred |
| 25 | 0x71b8c0 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x71b8c0 | (unique, 0x100000af, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x71b8c0 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 28 | 0x71b8c0 | (unique, 0x100000df, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x100000df, 8) | (unique, 0x1000003f, 8) | inferred |
| 29 | 0x71b8c4 | *((unique, 0x100000e7, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x40a0, 8) | exact |
| 30 | 0x71b8c4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x71b8c4 | (unique, 0x100000e7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x71b8c8 | *((unique, 0x100000ef, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1) | exact |
| 33 | 0x71b8c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x71b8c8 | (unique, 0x100000ef, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000ef, 8) | (unique, 0xbc00, 8) | inferred |
| 35 | 0x71b8cc | *((unique, 0x100000cf, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 8) | exact |
| 36 | 0x71b8cc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 37 | 0x71b8cc | (unique, 0x1000008f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x71b8cc | (unique, 0x100000b7, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 39 | 0x71b8cc | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 40 | 0x71b8d0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x71b8d0 | if ((unique, 0x31600, 1)) goto (ram, 0x71b8e4, 1) |  | (ram, 0x71b8e4, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x71b8d8 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x100000f7, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100000f7, 8) | inferred |
| 43 | 0x71b8d8 | (unique, 0x100000f7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000f7, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x71b8dc | branch((ram, 0x71b8e4, 1)) |  | (ram, 0x71b8e4, 1) | inferred |
| 45 | 0x71b8e0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x71b8e4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 47 | 0x71b8e8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 48 | 0x71b8f0 | return (unique, 0x100000ff, 8) |  | (const, 0x0, 8), (unique, 0x100000ff, 8) | inferred |
| 49 | 0x71b8f0 | (unique, 0x100000ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x71b83c\n0x71b850"]
    BB1["Block 1\n0x71b89c\n0x71b8d0"]
    BB2["Block 2\n0x71b8d4\n0x71b8dc"]
    BB3["Block 3\n0x71b854\n0x71b858"]
    BB4["Block 4\n0x71b8e0\n0x71b8e0"]
    BB5["Block 5\n0x71b85c\n0x71b898"]
    BB6["Block 6\n0x71b8e4\n0x71b8f0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b83c | 0x71b850 | 0 | 2 |
| 1 | 0x71b89c | 0x71b8d0 | 1 | 2 |
| 2 | 0x71b8d4 | 0x71b8dc | 1 | 1 |
| 3 | 0x71b854 | 0x71b858 | 1 | 2 |
| 4 | 0x71b8e0 | 0x71b8e0 | 1 | 1 |
| 5 | 0x71b85c | 0x71b898 | 1 | 1 |
| 6 | 0x71b8e4 | 0x71b8f0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x71b83c\n0x71b853"]
    BB1["Block 1\n0x71b854\n0x71b85b"]
    BB2["Block 2\n0x71b85c\n0x71b89b"]
    BB3["Block 3\n0x71b89c\n0x71b8d3"]
    BB4["Block 4\n0x71b8d4\n0x71b8df"]
    BB5["Block 5\n0x71b8e0\n0x71b8e3"]
    BB6["Block 6\n0x71b8e4\n0x71b8f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71b83c | 0x71b853 | 6 |
| 1 | 0x71b854 | 0x71b85b | 2 |
| 2 | 0x71b85c | 0x71b89b | 16 |
| 3 | 0x71b89c | 0x71b8d3 | 14 |
| 4 | 0x71b8d4 | 0x71b8df | 3 |
| 5 | 0x71b8e0 | 0x71b8e3 | 1 |
| 6 | 0x71b8e4 | 0x71b8f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveStep * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000c7, 8) |
| global_write | addr: (unique, 0x100000e7, 8) |
| global_write | addr: (unique, 0x100000ef, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000ff |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEvasiveStep` | `0x71b8f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x71b860` | No | Yes | operator_new |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x71b87c` | No | Yes | GetRadianAngleBetweenPoints |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x71b894` | No | Yes | CTaskSimpleAchieveHeading |
| `operator_new` | `CTask` | `0x32c460` | `0x71b8a0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x71b8ac` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71b8d8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881950` | — | — | INDIRECTION | No | Yes |
| `0x8f6068` | — | — | DATA | No | Yes |
| `0x71b93c` | CTaskComplexEvasiveStep::CreateNextSubTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEvasiveStep::CreateSubTask | CTaskComplexEvasiveStep | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEvasiveStep`

```mermaid
classDiagram
    class CTaskComplexEvasiveStep {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveStep()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveStep()
        virtual ~CTaskComplexEvasiveStep()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9379c8`
