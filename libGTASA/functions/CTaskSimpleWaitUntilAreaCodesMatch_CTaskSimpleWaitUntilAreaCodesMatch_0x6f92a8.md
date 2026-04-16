# Function: `CTaskSimpleWaitUntilAreaCodesMatch`

> **Qualified Name:** `CTaskSimpleWaitUntilAreaCodesMatch::CTaskSimpleWaitUntilAreaCodesMatch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f92a8` |
| **Signature** | `void CTaskSimpleWaitUntilAreaCodesMatch(CTaskSimpleWaitUntilAreaCodesMatch * this, CPed * pTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleWaitUntilAreaCodesMatch` |
| **Class** | `CTaskSimpleWaitUntilAreaCodesMatch` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6f92a8` .. `0x6f9317` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6388
DWARF DIE: ee50d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleWaitUntilAreaCodesMatch(CTaskSimpleWaitUntilAreaCodesMatch * this, CPed * pTargetPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f92a8
 * Qualified namespace: CTaskSimpleWaitUntilAreaCodesMatch
 * Class / struct (namespace): CTaskSimpleWaitUntilAreaCodesMatch
 * Signature: void CTaskSimpleWaitUntilAreaCodesMatch(CTaskSimpleWaitUntilAreaCodesMatch * this, CPed * pTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleWaitUntilAreaCodesMatch * | CTaskSimpleWaitUntilAreaCodesMatch
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6388
   DWARF DIE: ee50d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskSimpleWaitUntilAreaCodesMatch(CTaskSimpleWaitUntilAreaCodesMatch * this, CPed * pTargetPed)
    */

void __thiscall
CTaskSimpleWaitUntilAreaCodesMatch::CTaskSimpleWaitUntilAreaCodesMatch
          (CTaskSimpleWaitUntilAreaCodesMatch *this,CPed *pTargetPed)

{
                    /* Begin: inline void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int
                       iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->super_CTaskSimpleStandStill).m_timer.m_bIsActive = '\0';
  (this->super_CTaskSimpleStandStill).m_timer.m_bIsStopped = '\0';
  (this->super_CTaskSimpleStandStill).m_timer.m_iStartTime = 0;
  (this->super_CTaskSimpleStandStill).m_timer.m_iDuration = 0;
  (this->super_CTaskSimpleStandStill).m_iDuration = 1000;
  (this->super_CTaskSimpleStandStill).m_bForever = true;
  (this->super_CTaskSimpleStandStill).m_bTillStopped = false;
  (this->super_CTaskSimpleStandStill).m_fIdleBlendDelta = 8.0;
  (this->super_CTaskSimpleStandStill).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleWaitUntilAreaCodesMatch_009359a8;
  this->m_pTargetPed = pTargetPed;
  if (pTargetPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetPed,(CEntity **)&this->m_pTargetPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f92bc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000014b, 8)` | Direct function call |
| 1 | `0x6f92bc` | **CAST** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6f92c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x6f92c0` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f92c0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f92c0` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f92c0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f92c0` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f92c0` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f92c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x6f92c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6f92c4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f92c4` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f92c4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f92c4` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f92c4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f92c4` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f92c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x6f92dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 19 | `0x6f92dc` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f92dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f92e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x6f92e4` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f92e4` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f92e4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f92e4` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f92e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x6f92e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 28 | `0x6f92e8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f92e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f92ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000153, 8)` | Store value to memory address |
| 31 | `0x6f92ec` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9359a8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f92ec` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f92ec` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f92ec` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f92ec` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f92ec` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 37 | `0x6f92f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 38 | `0x6f92f0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f92f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6f92f4` | **CBRANCH** | `` | `(ram, 0x6f930c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6f9308` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000015b, 8), (unique, 0x10000163, 8)` | Direct function call |
| 42 | `0x6f9308` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x6f9308` | **CAST** | `(unique, 0x1000015b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 44 | `0x6f9308` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 45 | `0x6f9314` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetPed | (register, 0x4008, 8) | ? | — | 55 | 177 | 122 |
| this | (register, 0x4000, 8) | ? | — | 138 | 175 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetPed | CPed * | 1 |
| this | CTaskSimpleWaitUntilAreaCodesMatch * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 14

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f92a8 | — |
| block_1 | BlockNode | B1 | 0x6f930c | — |
| block_2 | BlockNode | B2 | 0x6f92f8 | — |
| stmt_0 | StmtNode | call | 0x6f92bc | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000014b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f92bc | 1 |
| expr_3 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f92c0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f92c0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f92c0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f92c0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f92c0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f92c0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f92c0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6f92c0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | store | 0x6f92c4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f92c4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f92c4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f92c4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f92c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f92c4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f92c4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6f92c4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6f92dc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f92dc | 19 |
| expr_39 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f92dc | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6f92e4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f92e4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f92e4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f92e4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f92e4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x21, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6f92e4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x6f92e8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f92e8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f92e8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x24, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6f92ec | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000153, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f92ec | 31 |
| expr_63 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9359a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f92ec | 32 |
| expr_65 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f92ec | 33 |
| expr_67 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f92ec | 34 |
| expr_69 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f92ec | 35 |
| expr_71 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f92ec | 36 |
| expr_73 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000013, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6f92f0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f92f0 | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f92f4 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6f92f4 | 40 |
| expr_81 | ExprNode | None (ram, 0x6f930c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x6f9308 | 41 |
| expr_83 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000015b, 8), (unique, 0x10000163, 8) | — | — |
| stmt_84 | StmtNode | return | 0x6f9308 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f9308 | 43 |
| expr_87 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f9308 | 44 |
| expr_89 | ExprNode | (unique, 0x10000163, 8) (register, 0x40a0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x6f9314 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f92bc | (ram, 0x32b7f0, 8)((unique, 0x1000014b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000014b, 8) | inferred |
| 1 | 0x6f92bc | (unique, 0x1000014b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6f92c0 | *((unique, 0x100000db, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1) | exact |
| 3 | 0x6f92c0 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f92c0 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x14, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x14, 8) | inferred |
| 5 | 0x6f92c0 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6f92c0 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f92c0 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x14, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x14, 8) | inferred |
| 8 | 0x6f92c0 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x9, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x9, 8) | inferred |
| 9 | 0x6f92c0 | *((unique, 0x100000f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | exact |
| 10 | 0x6f92c4 | *((unique, 0x1000010b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 4) | exact |
| 11 | 0x6f92c4 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f92c4 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x14, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x14, 8) | inferred |
| 13 | 0x6f92c4 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f92c4 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f92c4 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x14, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x14, 8) | inferred |
| 16 | 0x6f92c4 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x4, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0x4, 8) | inferred |
| 17 | 0x6f92c4 | *((unique, 0x10000123, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 4) | exact |
| 18 | 0x6f92dc | *((unique, 0xc000, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e8, 4) | exact |
| 19 | 0x6f92dc | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f92dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6f92e4 | *((unique, 0x10000133, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x1, 1) | exact |
| 22 | 0x6f92e4 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f92e4 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x20, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6f92e4 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f92e4 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x21, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x21, 8) | inferred |
| 26 | 0x6f92e4 | *((unique, 0x10000143, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1) | exact |
| 27 | 0x6f92e8 | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 28 | 0x6f92e8 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f92e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x24, 8) | inferred |
| 30 | 0x6f92ec | *((unique, 0x100000c3, 8)) = (unique, 0x10000153, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000153, 8) | exact |
| 31 | 0x6f92ec | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9359a8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9359a8, 8) | inferred |
| 32 | 0x6f92ec | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f92ec | (unique, 0x100000ab, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f92ec | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6f92ec | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6f92ec | (unique, 0x10000153, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000013, 8) | inferred |
| 37 | 0x6f92f0 | *((register, 0x40a0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | exact |
| 38 | 0x6f92f0 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x6f92f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6f92f4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f930c, 1) |  | (ram, 0x6f930c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x6f9308 | (ram, 0x325aa0, 8)((unique, 0x1000015b, 8), (unique, 0x10000163, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000015b, 8), (unique, 0x10000163, 8) | inferred |
| 42 | 0x6f9308 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x6f9308 | (unique, 0x1000015b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000015b, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x6f9308 | (unique, 0x10000163, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000163, 8) | (register, 0x40a0, 8) | inferred |
| 45 | 0x6f9314 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f92a8\n0x6f92f4"]
    BB1["Block 1\n0x6f930c\n0x6f9314"]
    BB2["Block 2\n0x6f92f8\n0x6f9308"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f92a8 | 0x6f92f4 | 0 | 2 |
| 1 | 0x6f930c | 0x6f9314 | 1 | 0 |
| 2 | 0x6f92f8 | 0x6f9308 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f92a8\n0x6f92f7"]
    BB1["Block 1\n0x6f92f8\n0x6f930b"]
    BB2["Block 2\n0x6f930c\n0x6f9317"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f92a8 | 0x6f92f7 | 20 |
| 1 | 0x6f92f8 | 0x6f930b | 5 |
| 2 | 0x6f930c | 0x6f9317 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskSimpleWaitUntilAreaCodesMatch * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleWaitUntilAreaCodesMatch["CTaskSimpleWaitUntilAreaCodesMatch"]
    CTaskSimpleWaitUntilAreaCodesMatch_caller["CTaskSimpleWaitUntilAreaCodesMatch"]
    CTaskSimpleWaitUntilAreaCodesMatch_caller --> CTaskSimpleWaitUntilAreaCodesMatch
    CTaskSimpleWaitUntilAreaCodesMatch_caller["CTaskSimpleWaitUntilAreaCodesMatch"]
    CTaskSimpleWaitUntilAreaCodesMatch_caller --> CTaskSimpleWaitUntilAreaCodesMatch
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleWaitUntilAreaCodesMatch -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleWaitUntilAreaCodesMatch -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x325ac0` |
| `CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x31da10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f92bc` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f9308` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fdb8` | — | — | DATA | No | Yes |
| `0x943e10` | — | — | DATA | No | Yes |
| `0x31da1c` | CTaskSimpleWaitUntilAreaCodesMatch::CTaskSimpleWaitUntilAreaCodesMatch | CTaskSimpleWaitUntilAreaCodesMatch | COMPUTED_CALL | Yes | Yes |
| `0x325acc` | CTaskSimpleWaitUntilAreaCodesMatch::CTaskSimpleWaitUntilAreaCodesMatch | CTaskSimpleWaitUntilAreaCodesMatch | COMPUTED_CALL | Yes | Yes |
| `0x87ff50` | — | — | INDIRECTION | No | Yes |
| `0x8ef838` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleWaitUntilAreaCodesMatch::CTaskSimpleWaitUntilAreaCodesMatch | CTaskSimpleWaitUntilAreaCodesMatch | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilAreaCodesMatch`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilAreaCodesMatch {
        CTaskSimpleStandStill super_CTaskSimpleStandStill
        CPed * m_pTargetPed
        CTaskSimpleWaitUntilAreaCodesMatch()
        ~CTaskSimpleWaitUntilAreaCodesMatch()
        CTaskSimpleWaitUntilAreaCodesMatch()
        CTaskSimpleWaitUntilAreaCodesMatch()
        virtual ~CTaskSimpleWaitUntilAreaCodesMatch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935998`
