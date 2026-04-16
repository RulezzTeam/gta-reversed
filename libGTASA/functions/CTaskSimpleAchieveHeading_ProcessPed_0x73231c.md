# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleAchieveHeading::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73231c` |
| **Signature** | `bool ProcessPed(CTaskSimpleAchieveHeading * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleAchieveHeading` |
| **Class** | `CTaskSimpleAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x73231c` .. `0x7323ff` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:570
DWARF DIE: fb95d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleAchieveHeading * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73231c
 * Qualified namespace: CTaskSimpleAchieveHeading
 * Class / struct (namespace): CTaskSimpleAchieveHeading
 * Signature: bool ProcessPed(CTaskSimpleAchieveHeading * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RestoreHeadingRate @ 0x328f50 | CPed
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * CALLEE: SetUpIK @ 0x7321a4 | CTaskSimpleAchieveHeading
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:570
   DWARF DIE: fb95d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleAchieveHeading * this, CPed * pPed) */

bool __thiscall CTaskSimpleAchieveHeading::ProcessPed(CTaskSimpleAchieveHeading *this,CPed *pPed)

{
  bool8 bVar1;
  float fVar2;
  
                    /* Unresolved local var: float fDiff@[???] */
  if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
    CPed::RestoreHeadingRate(pPed);
    pPed->m_fHeadingChangeRate = pPed->m_fHeadingChangeRate * this->m_fHeadingChangeRateFrac;
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
    (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
    pPed->m_fDesiredHeading = this->m_fDesiredHeading;
    fVar2 = CGeneral::LimitRadianAngle(ABS(this->m_fDesiredHeading - pPed->m_fCurrentHeading));
    if (this->m_fHeadingTolerance <= ABS(fVar2)) {
      SetUpIK(this,pPed);
      return false;
    }
    pPed->m_fDesiredHeading = pPed->m_fCurrentHeading;
    CPed::RestoreHeadingRate(pPed);
                    /* Begin: inline void QuitIK(CTaskSimpleAchieveHeading * this, CPed * pPed) */
    if (((this->field_0x1c & 1) != 0) &&
       (bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar1 != '\0')) {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73232c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x73232c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73232c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000073, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x732334` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x732334` | **CBRANCH** | `` | `(ram, 0x7323dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x732334` | **INT_AND** | `(unique, 0x1000005b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x73233c` | **CALL** | `` | `(ram, 0x328f50, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x732340` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x732340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6cc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x732344` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x732344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x732350` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 12 | `0x732354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x732354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6cc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x732358` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 15 | `0x73235c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 16 | `0x73235c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73235c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73235c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73235c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x732364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x732364` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x732368` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x73236c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x73236c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x732370` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x732370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x732374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x732374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x732378` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x732378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73237c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 32 | `0x732380` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 33 | `0x732384` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 34 | `0x732388` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x732388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73238c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 37 | `0x732390` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 38 | `0x732394` | **CBRANCH** | `` | `(ram, 0x7323e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x732398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x732398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7323a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x7323a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7323a4` | **CALL** | `` | `(ram, 0x328f50, 8), (register, 0x4008, 8)` | Direct function call |
| 44 | `0x7323a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x7323a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7323ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x7323ac` | **CBRANCH** | `` | `(ram, 0x7323dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7323ac` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x7323bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000063, 8), (register, 0x4008, 8)` | Direct function call |
| 50 | `0x7323bc` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7323c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x7323c4` | **CBRANCH** | `` | `(ram, 0x7323dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7323d8` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000006b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 54 | `0x7323d8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7323ec` | **CALL** | `` | `(ram, 0x7321a4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 56 | `0x7323fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x7323fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x7323fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x7323fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 170 | 552 | 382 |
| bVar1 | (register, 0x4000, 1) | ? | — | 138 | 141 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 31 | 551 | 520 |
| fVar2 | (register, 0x5000, 4) | ? | — | 91 | 98 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleAchieveHeading * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 25

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73231c | — |
| block_1 | BlockNode | B1 | 0x732338 | — |
| block_2 | BlockNode | B2 | 0x7323e4 | — |
| block_3 | BlockNode | B3 | 0x732398 | — |
| block_4 | BlockNode | B4 | 0x7323b0 | — |
| block_5 | BlockNode | B5 | 0x7323c8 | — |
| block_6 | BlockNode | B6 | 0x7323dc | — |
| stmt_0 | StmtNode | load | 0x73232c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73232c | 1 |
| expr_3 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73232c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000073, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x732334 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005b, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x732334 | 4 |
| expr_9 | ExprNode | None (ram, 0x7323dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x732334 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x73233c | 6 |
| expr_13 | ExprNode | None (ram, 0x328f50, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | load | 0x732340 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x732340 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6cc, 8) | — | — |
| stmt_18 | StmtNode | load | 0x732344 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x732344 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x732350 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | store | 0x732354 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x732354 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6cc, 8) | — | — |
| stmt_28 | StmtNode | call | 0x732358 | 14 |
| expr_29 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | load | 0x73235c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73235c | 16 |
| expr_33 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73235c | 17 |
| expr_35 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73235c | 18 |
| expr_37 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73235c | 19 |
| expr_39 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x732364 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x732364 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x732368 | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | load | 0x73236c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73236c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | load | 0x732370 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x732370 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x732374 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x732374 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x732378 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x732378 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73237c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x732380 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | call | 0x732384 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | load | 0x732388 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x732388 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73238c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x732390 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x732394 | 38 |
| expr_77 | ExprNode | None (ram, 0x7323e4, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | load | 0x732398 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x732398 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x7323a0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7323a0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x7323a4 | 43 |
| expr_87 | ExprNode | None (ram, 0x328f50, 8), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7323a8 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7323a8 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7323ac | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005c, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x7323ac | 47 |
| expr_95 | ExprNode | None (ram, 0x7323dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7323ac | 48 |
| expr_97 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | call | 0x7323bc | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000063, 8), (register,... | — | — |
| stmt_100 | StmtNode | assignment | 0x7323bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7323c4 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x7323c4 | 52 |
| expr_105 | ExprNode | None (ram, 0x7323dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | call | 0x7323d8 | 53 |
| expr_107 | ExprNode | None (ram, 0x331160, 8), (unique, 0x1000006b, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_108 | StmtNode | assignment | 0x7323d8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_110 | StmtNode | call | 0x7323ec | 55 |
| expr_111 | ExprNode | None (ram, 0x7321a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | return | 0x7323fc | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7323fc | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7323fc | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | return | 0x7323fc | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73232c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x73232c | (unique, 0x10000073, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x73232c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000073, 8), (const, 0x1, 8) | inferred |
| 3 | 0x732334 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005b, 1), (const, 0x0, 1) | inferred |
| 4 | 0x732334 | if ((unique, 0x30c00, 1)) goto (ram, 0x7323dc, 1) |  | (ram, 0x7323dc, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x732334 | (unique, 0x1000005b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x73233c | (ram, 0x328f50, 8)((register, 0x4008, 8)) |  | (ram, 0x328f50, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x732340 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x732340 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6cc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6cc, 8) | inferred |
| 9 | 0x732344 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x732344 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 11 | 0x732350 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x732354 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 13 | 0x732354 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6cc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6cc, 8) | inferred |
| 14 | 0x732358 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 15 | 0x73235c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 16 | 0x73235c | (unique, 0x100000a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73235c | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73235c | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73235c | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 20 | 0x732364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x732364 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 22 | 0x732368 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x73236c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x73236c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x732370 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x732370 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 27 | 0x732374 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x732374 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 29 | 0x732378 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x732378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x73237c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x732380 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x732384 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 34 | 0x732388 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x732388 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x73238c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x732390 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x732394 | if ((register, 0x100, 1)) goto (ram, 0x7323e4, 1) |  | (ram, 0x7323e4, 1), (register, 0x100, 1) | inferred |
| 39 | 0x732398 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x732398 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 41 | 0x7323a0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x7323a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 43 | 0x7323a4 | (ram, 0x328f50, 8)((register, 0x4008, 8)) |  | (ram, 0x328f50, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x7323a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x7323a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 46 | 0x7323ac | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000005c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005c, 1), (const, 0x0, 1) | inferred |
| 47 | 0x7323ac | if ((unique, 0x30c00, 1)) goto (ram, 0x7323dc, 1) |  | (ram, 0x7323dc, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x7323ac | (unique, 0x1000005c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 49 | 0x7323bc | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000063, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000063, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x7323bc | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 51 | 0x7323c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 52 | 0x7323c4 | if ((unique, 0x31500, 1)) goto (ram, 0x7323dc, 1) |  | (ram, 0x7323dc, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x7323d8 | (ram, 0x331160, 8)((unique, 0x1000006b, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x1000006b, 8), (register, 0x4008, 8),... | inferred |
| 54 | 0x7323d8 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 55 | 0x7323ec | (ram, 0x7321a4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7321a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 56 | 0x7323fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x7323fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x7323fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x7323fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x73231c\n0x732334"]
    BB1["Block 1\n0x732338\n0x732394"]
    BB2["Block 2\n0x7323e4\n0x7323fc"]
    BB3["Block 3\n0x732398\n0x7323ac"]
    BB4["Block 4\n0x7323b0\n0x7323c4"]
    BB5["Block 5\n0x7323c8\n0x7323d8"]
    BB6["Block 6\n0x7323dc\n0x7323fc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73231c | 0x732334 | 0 | 2 |
| 1 | 0x732338 | 0x732394 | 1 | 2 |
| 2 | 0x7323e4 | 0x7323fc | 1 | 0 |
| 3 | 0x732398 | 0x7323ac | 1 | 2 |
| 4 | 0x7323b0 | 0x7323c4 | 1 | 2 |
| 5 | 0x7323c8 | 0x7323d8 | 1 | 1 |
| 6 | 0x7323dc | 0x7323fc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x73231c\n0x732337"]
    BB1["Block 1\n0x732338\n0x732397"]
    BB2["Block 2\n0x732398\n0x7323af"]
    BB3["Block 3\n0x7323b0\n0x7323c7"]
    BB4["Block 4\n0x7323c8\n0x7323db"]
    BB5["Block 5\n0x7323dc\n0x7323e3"]
    BB6["Block 6\n0x7323e4\n0x7323f3"]
    BB7["Block 7\n0x7323f4\n0x7323ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73231c | 0x732337 | 7 |
| 1 | 0x732338 | 0x732397 | 24 |
| 2 | 0x732398 | 0x7323af | 6 |
| 3 | 0x7323b0 | 0x7323c7 | 6 |
| 4 | 0x7323c8 | 0x7323db | 5 |
| 5 | 0x7323dc | 0x7323e3 | 2 |
| 6 | 0x7323e4 | 0x7323f3 | 4 |
| 7 | 0x7323f4 | 0x7323ff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleAchieveHeading * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328f50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328f50, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| call_arg | callee: (ram, 0x7321a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    RestoreHeadingRate_callee["RestoreHeadingRate"]
    ProcessPed -->|"call"| RestoreHeadingRate_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessPed -->|"call"| LimitRadianAngle_callee
    RestoreHeadingRate_callee["RestoreHeadingRate"]
    ProcessPed -->|"call"| RestoreHeadingRate_callee
    IsLooking_callee["IsLooking"]
    ProcessPed -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ProcessPed -->|"call"| AbortLookAt_callee
    SetUpIK_callee["SetUpIK"]
    ProcessPed -->|"call"| SetUpIK_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RestoreHeadingRate` | `CPed` | `0x328f50` | `0x73233c` | No | Yes | RestoreHeadingRate |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x732358` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x732368` | Yes | No |  |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x732384` | No | Yes | LimitRadianAngle |
| `RestoreHeadingRate` | `CPed` | `0x328f50` | `0x7323a4` | No | Yes | RestoreHeadingRate |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x7323bc` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x7323d8` | No | Yes | AbortLookAt |
| `SetUpIK` | `CTaskSimpleAchieveHeading` | `0x7321a4` | `0x7323ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882878` | — | — | INDIRECTION | No | Yes |
| `0x8f9e68` | — | — | DATA | No | Yes |
| `0x939030` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleAchieveHeading::ProcessPed | CTaskSimpleAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleAchieveHeading`

```mermaid
classDiagram
    class CTaskSimpleAchieveHeading {
        CTaskSimple super_CTaskSimple
        float m_fDesiredHeading
        float m_fHeadingChangeRateFrac
        float m_fHeadingTolerance
        uint8:1 m_bDoingIK
        CreateTask()
        CTaskSimpleAchieveHeading()
        CreateTask()
        CTaskSimpleAchieveHeading()
        virtual ~CTaskSimpleAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938fd8`
