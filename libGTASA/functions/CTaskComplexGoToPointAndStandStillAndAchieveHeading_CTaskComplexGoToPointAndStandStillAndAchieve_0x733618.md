# Function: `CTaskComplexGoToPointAndStandStillAndAchieveHeading`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillAndAchieveHeading::CTaskComplexGoToPointAndStandStillAndAchieveHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733618` |
| **Signature** | `void CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, int iMoveState, CVector * vTarget, float fDesiredHeading, float fTargetRadius, float fHeadingChangeRateFrac, float fHeadingTolerance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Class** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x733618` .. `0x73369f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1150
DWARF DIE: fbbf94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, int iMoveState, CVector * vTarget, float fDesiredHeading, float fTargetRadius, float fHeadingChangeRateFrac, float fHeadingTolerance)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x733618
 * Qualified namespace: CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Signature: void CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, int iMoveState, CVector * vTarget, float fDesiredHeading, float fTargetRadius, float fHeadingChangeRateFrac, float fHeadingTolerance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CTaskComplexGoToPointAndStandStillAndAchieveHeading * | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 */

/* TaskGoTo.cpp:1150
   DWARF DIE: fbbf94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading
   * this, int iMoveState, CVector * vTarget, float fDesiredHeading, float fTargetRadius, float
   fHeadingChangeRateFrac, float fHeadingTolerance) */

void __thiscall
CTaskComplexGoToPointAndStandStillAndAchieveHeading::
CTaskComplexGoToPointAndStandStillAndAchieveHeading
          (CTaskComplexGoToPointAndStandStillAndAchieveHeading *this,int iMoveState,CVector *vTarget
          ,float fDesiredHeading,float fTargetRadius,float fHeadingChangeRateFrac,
          float fHeadingTolerance)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_iMoveState = iMoveState;
                    /* Begin: inline void
                       SetTargetAndHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading *
                       this, CVector * vTarget, float fTargetRadius, float fDesiredHeading, float
                       fHeadingChangeRateFrac, float fHeadingTolerance, bool bForce) */
  bVar1 = this->field_0x38;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAndStandStillAndAchieveHeading_009391b8;
  (this->m_vTarget).super_RwV3d.z = (vTarget->super_RwV3d).z;
  RVar2 = (vTarget->super_RwV3d).x;
  RVar3 = (vTarget->super_RwV3d).y;
  this->m_fTargetRadius = fTargetRadius;
  this->m_fDesiredHeading = fDesiredHeading;
  this->m_fHeadingChangeRateFrac = fHeadingChangeRateFrac;
  this->m_fHeadingTolerance = fHeadingTolerance;
  this->field_0x38 = bVar1 | 1;
  (this->m_vTarget).super_RwV3d.x = RVar2;
  (this->m_vTarget).super_RwV3d.y = RVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73364c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000131, 8)` | Direct function call |
| 1 | `0x73364c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x733658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x733658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73365c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x73365c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x733664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x10000139, 8)` | Store value to memory address |
| 7 | `0x733664` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x9391b8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x733664` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x733664` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x733664` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x733664` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 12 | `0x733668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x733668` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x733668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73366c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 16 | `0x733670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x733670` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x733670` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x733670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x733674` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x733674` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x733674` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x733674` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x733674` | **LOAD** | `(unique, 0x100000f9, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 25 | `0x733674` | **LOAD** | `(unique, 0x100000fd, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 26 | `0x733678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 27 | `0x733678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x733678` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x733678` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73367c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 31 | `0x73367c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 32 | `0x73367c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73367c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x733680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 35 | `0x733680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x733684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x100000f9, 4)` | Store value to memory address |
| 37 | `0x733684` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x733684` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x733684` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x733684` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x733684` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x733684` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x733684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x100000fd, 4)` | Store value to memory address |
| 44 | `0x73369c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x100000fd, 4) | ? | — | 228 | 235 | 7 |
| RVar2 | (unique, 0x100000f9, 4) | ? | — | 85 | 227 | 142 |
| iMoveState | (register, 0x4008, 4) | ? | — | 50 | 50 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 52 | 186 | 134 |
| fDesiredHeading | (register, 0x5000, 4) | ? | — | 75 | 75 | 0 |
| vTarget | (register, 0x4010, 8) | ? | — | 205 | 225 | 20 |
| fHeadingChangeRateFrac | (register, 0x5040, 4) | ? | — | 77 | 77 | 0 |
| fTargetRadius | (register, 0x5020, 4) | ? | — | 73 | 73 | 0 |
| fHeadingTolerance | (register, 0x5060, 4) | ? | — | 79 | 79 | 0 |
| this | (register, 0x4000, 8) | ? | — | 202 | 236 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| fDesiredHeading | float | 1 |
| vTarget | CVector * | 1 |
| fHeadingChangeRateFrac | float | 1 |
| fTargetRadius | float | 1 |
| fHeadingTolerance | float | 1 |
| this | CTaskComplexGoToPointAndStandStillAndAchieveHeading * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x733618 | — |
| stmt_0 | StmtNode | call | 0x73364c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000131, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73364c | 1 |
| expr_3 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x733658 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x733658 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73365c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73365c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | store | 0x733664 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x10000139, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x733664 | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x9391b8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x733664 | 8 |
| expr_17 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x733664 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x733664 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x733664 | 11 |
| expr_23 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000029, 8) | — | — |
| stmt_24 | StmtNode | load | 0x733668 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x733668 | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x733668 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73366c | 15 |
| expr_31 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | store | 0x733670 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x733670 | 17 |
| expr_35 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x733670 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x733670 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x733674 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x733674 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x733674 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x733674 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x733674 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f9, 4) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x733674 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fd, 4) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_52 | StmtNode | store | 0x733678 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | store | 0x733678 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x733678 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x733678 | 29 |
| expr_59 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x73367c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | store | 0x73367c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x73367c | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73367c | 33 |
| expr_67 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_68 | StmtNode | store | 0x733680 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x733680 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | store | 0x733684 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x100000f9, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x733684 | 37 |
| expr_75 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x733684 | 38 |
| expr_77 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x733684 | 39 |
| expr_79 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x733684 | 40 |
| expr_81 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x733684 | 41 |
| expr_83 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x733684 | 42 |
| expr_85 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x733684 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x100000fd, 4) | — | — |
| stmt_88 | StmtNode | return | 0x73369c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73364c | (ram, 0x329ba0, 8)((unique, 0x10000131, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000131, 8) | inferred |
| 1 | 0x73364c | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x733658 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x733658 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x73365c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x73365c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 6 | 0x733664 | *((unique, 0x100000c9, 8)) = (unique, 0x10000139, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x10000139, 8) | exact |
| 7 | 0x733664 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x9391b8, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x9391b8, 8) | inferred |
| 8 | 0x733664 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x733664 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 10 | 0x733664 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 11 | 0x733664 | (unique, 0x10000139, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000029, 8) | inferred |
| 12 | 0x733668 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x733668 | (unique, 0x10000049, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x733668 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 15 | 0x73366c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 16 | 0x733670 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x733670 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 18 | 0x733670 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 19 | 0x733670 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 20 | 0x733674 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x733674 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 22 | 0x733674 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x733674 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x4, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x4, 8) | inferred |
| 24 | 0x733674 | (unique, 0x100000f9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000f9, 4) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 25 | 0x733674 | (unique, 0x100000fd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000fd, 4) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 26 | 0x733678 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 27 | 0x733678 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 28 | 0x733678 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x733678 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x73367c | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 31 | 0x73367c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 32 | 0x73367c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 33 | 0x73367c | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 34 | 0x733680 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 35 | 0x733680 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 36 | 0x733684 | *((unique, 0x10000111, 8)) = (unique, 0x100000f9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x100000f9, 4) | exact |
| 37 | 0x733684 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 38 | 0x733684 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 39 | 0x733684 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 40 | 0x733684 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 41 | 0x733684 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 42 | 0x733684 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x4, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x4, 8) | inferred |
| 43 | 0x733684 | *((unique, 0x10000129, 8)) = (unique, 0x100000fd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x100000fd, 4) | exact |
| 44 | 0x73369c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x733618\n0x73369c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733618 | 0x73369c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x733618\n0x73369f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x733618 | 0x73369f | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | fDesiredHeading | float |
| parameter | vTarget | CVector * |
| parameter | fHeadingChangeRateFrac | float |
| parameter | fTargetRadius | float |
| parameter | fHeadingTolerance | float |
| parameter | this | CTaskComplexGoToPointAndStandStillAnd... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointAndStandStillAndAchieveHeading["CTaskComplexGoToPointAndStandStillAndAchieveHeading"]
    CTaskComplexGoToPointAndStandStillAndAchieveHeading_caller["CTaskComplexGoToPointAndStandStillAndAchieveHeading"]
    CTaskComplexGoToPointAndStandStillAndAchieveHeading_caller --> CTaskComplexGoToPointAndStandStillAndAchieveHeading
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGoToPointAndStandStillAndAchieveHeading -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x325840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73364c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943cd0` | — | — | DATA | No | Yes |
| `0x32584c` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CTaskComplexGoToPointAndStandStillAndAchieveHeading | CTaskComplexGoToPointAndStandStillAndAchieveHeading | COMPUTED_CALL | Yes | Yes |
| `0x882928` | — | — | INDIRECTION | No | Yes |
| `0x8fa168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CTaskComplexGoToPointAndStandStillAndAchieveHeading | CTaskComplexGoToPointAndStandStillAndAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTarget
        float m_fTargetRadius
        float m_fDesiredHeading
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        virtual ~CTaskComplexGoToPointAndStandStillAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9391a8`
