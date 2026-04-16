# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexObserveTrafficLights::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f26bc` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexObserveTrafficLights * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexObserveTrafficLights` |
| **Class** | `CTaskComplexObserveTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x6f26bc` .. `0x6f27a3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1835
DWARF DIE: ed9b75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexObserveTrafficLights * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f26bc
 * Qualified namespace: CTaskComplexObserveTrafficLights
 * Class / struct (namespace): CTaskComplexObserveTrafficLights
 * Signature: CTask * CreateNextSubTask(CTaskComplexObserveTrafficLights * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskComplexObserveTrafficLights * | CTaskComplexObserveTrafficLights
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskBasic.cpp:1835
   DWARF DIE: ed9b75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexObserveTrafficLights * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexObserveTrafficLights::CreateNextSubTask
          (CTaskComplexObserveTrafficLights *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTask *pCVar3;
  CTaskSimpleRunAnim *this_00;
  
  pCVar3 = (this->super_CTaskComplex).m_pSubTask;
  if ((pCVar3 == (CTask *)0x0) || (iVar1 = (*pCVar3->_vptr_CTask[5])(), iVar1 == 0xcb)) {
    this_00 = CTask::operator_new(0x30);
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_00,pPed->m_motionAnimGroup,ANIM_STD_ROADCROSS,4.0,false);
  }
  else {
    iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar1 == 400) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 time@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar2 = rand();
      this_00 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int
                       iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      *(int *)&(this_00->super_CTaskSimpleAnim).m_pAnim =
           (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 2000.0) + 3000;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&(this_00->super_CTaskSimpleAnim).field_0x1c = 0;
      *(undefined8 *)((long)&(this_00->super_CTaskSimpleAnim).m_pAnim + 4) = 0;
      *(undefined2 *)&this_00->m_animID = ANIM_STD_WALK;
      (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleStandStill_00934408;
      this_00->m_fBlendDelta = 8.0;
    }
    else {
      this_00 = (CTaskSimpleRunAnim *)0x0;
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f26cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f26cc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f26cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f26d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6f26d4` | **CBRANCH** | `` | `(ram, 0x6f26ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6f26d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 6 | `0x6f26d8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f26dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6f26dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6f26e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x6f26e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 11 | `0x6f26e8` | **CBRANCH** | `` | `(ram, 0x6f271c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f26f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 13 | `0x6f26f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6f26f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f2708` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 16 | `0x6f270c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6f2710` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 18 | `0x6f2718` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000160, 8)` | Return from current function |
| 19 | `0x6f2718` | **CAST** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x6f271c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6f271c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f271c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f2720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 24 | `0x6f2720` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f2724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6f2724` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6f2728` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6f272c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x190, 4)` | Integer equality comparison (==) |
| 29 | `0x6f2730` | **CBRANCH** | `` | `(ram, 0x6f279c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6f2734` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 31 | `0x6f2748` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 32 | `0x6f274c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 33 | `0x6f2750` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 34 | `0x6f2754` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 35 | `0x6f2758` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 36 | `0x6f2760` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 37 | `0x6f2764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 38 | `0x6f276c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000128, 8)` | Direct function call |
| 39 | `0x6f276c` | **CAST** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x6f277c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 41 | `0x6f277c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f277c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f277c` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 44 | `0x6f2780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 2)` | Store value to memory address |
| 45 | `0x6f2780` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f2780` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f2780` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 48 | `0x6f2788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x6f2788` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f2788` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f2788` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x4, 8)` | Integer addition |
| 52 | `0x6f2788` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 53 | `0x6f2788` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 54 | `0x6f278c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 2)` | Store value to memory address |
| 55 | `0x6f278c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f278c` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 57 | `0x6f2790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000158, 8)` | Store value to memory address |
| 58 | `0x6f2790` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x934408, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f2790` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f2790` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f2790` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f2790` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6f2790` | **CAST** | `(unique, 0x10000158, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 64 | `0x6f2794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 65 | `0x6f2794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6f2798` | **BRANCH** | `` | `(ram, 0x6f270c, 1)` | Unconditional jump to target address |
| 67 | `0x6f279c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x6f27a0` | **BRANCH** | `` | `(ram, 0x6f270c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 578 | 582 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 48 | 386 | 338 |
| this_00 | (register, 0x4000, 8) | ? | — | 144 | 605 | 461 |
| this_00 | (register, 0x4098, 8) | ? | — | 69 | 386 | 317 |
| this_00 | (register, 0x4098, 8) | ? | — | 178 | 386 | 208 |
| pPed | (register, 0x4008, 8) | ? | — | 581 | 581 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 31 | 37 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 87 | 93 | 6 |
| uVar2 | (register, 0x4000, 4) | ? | — | 101 | 116 | 15 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 21 | 580 | 559 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexObserveTrafficLights * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x6f270c | COPY@0x6f2710 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f26bc | — |
| block_1 | BlockNode | B1 | 0x6f26d8 | — |
| block_2 | BlockNode | B2 | 0x6f271c | — |
| block_3 | BlockNode | B3 | 0x6f279c | — |
| block_4 | BlockNode | B4 | 0x6f2734 | — |
| block_5 | BlockNode | B5 | 0x6f26ec | — |
| block_6 | BlockNode | B6 | 0x6f270c | — |
| stmt_0 | StmtNode | load | 0x6f26cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f26cc | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f26cc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f26d4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6f26d4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6f26ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6f26d8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f26d8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6f26dc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f26dc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f26e0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f26e4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6f26e8 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f271c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6f26f0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6f26f4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f26f4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6f2708 | 15 |
| expr_31 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_32 | StmtNode | assignment | 0x6f270c | 16 |
| expr_33 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_34 | StmtNode | assignment | 0x6f2710 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6f2718 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (unique, 0x10000160, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f2718 | 19 |
| expr_39 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6f271c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f271c | 21 |
| expr_43 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f271c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6f2720 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f2720 | 24 |
| expr_49 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6f2724 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f2724 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6f2728 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f272c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x190, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6f2730 | 29 |
| expr_59 | ExprNode | None (ram, 0x6f279c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | call | 0x6f2734 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f2748 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f274c | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f2750 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f2754 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f2758 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f2760 | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_74 | StmtNode | call | 0x6f2764 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6f276c | 38 |
| expr_77 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000128, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f276c | 39 |
| expr_79 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6f277c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f277c | 41 |
| expr_83 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f277c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f277c | 43 |
| expr_87 | ExprNode | (unique, 0x10000130, 8) (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6f2780 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f2780 | 45 |
| expr_91 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f2780 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000098, 8), (const, 0x1c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f2780 | 47 |
| expr_95 | ExprNode | (unique, 0x10000138, 8) (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6f2788 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f2788 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f2788 | 50 |
| expr_101 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000a8, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f2788 | 51 |
| expr_103 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f2788 | 52 |
| expr_105 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f2788 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000148, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6f278c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f278c | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f278c | 56 |
| expr_113 | ExprNode | (unique, 0x10000150, 8) (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6f2790 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000158, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f2790 | 58 |
| expr_117 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x934408, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f2790 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f2790 | 60 |
| expr_121 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f2790 | 61 |
| expr_123 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f2790 | 62 |
| expr_125 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f2790 | 63 |
| expr_127 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000048, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6f2794 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f2794 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6f2798 | 66 |
| expr_133 | ExprNode | None (ram, 0x6f270c, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f279c | 67 |
| expr_135 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6f27a0 | 68 |
| expr_137 | ExprNode | None (ram, 0x6f270c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f26cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f26cc | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f26cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f26d4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f26d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f26ec, 1) |  | (ram, 0x6f26ec, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6f26d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 6 | 0x6f26d8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f26dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6f26dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6f26e0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x6f26e4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 11 | 0x6f26e8 | if ((register, 0x108, 1)) goto (ram, 0x6f271c, 1) |  | (ram, 0x6f271c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6f26f0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 13 | 0x6f26f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6f26f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 15 | 0x6f2708 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x4, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 16 | 0x6f270c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 17 | 0x6f2710 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 18 | 0x6f2718 | return (unique, 0x10000160, 8) |  | (const, 0x0, 8), (unique, 0x10000160, 8) | inferred |
| 19 | 0x6f2718 | (unique, 0x10000160, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x6f271c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6f271c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f271c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6f2720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 24 | 0x6f2720 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f2724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6f2724 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6f2728 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 28 | 0x6f272c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x190, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x190, 4) | inferred |
| 29 | 0x6f2730 | if ((register, 0x108, 1)) goto (ram, 0x6f279c, 1) |  | (ram, 0x6f279c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6f2734 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 31 | 0x6f2748 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 32 | 0x6f274c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 33 | 0x6f2750 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 34 | 0x6f2754 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44fa0000, 4) | inferred |
| 35 | 0x6f2758 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x6f2760 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 37 | 0x6f2764 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 38 | 0x6f276c | (ram, 0x32b7f0, 8)((unique, 0x10000128, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000128, 8) | inferred |
| 39 | 0x6f276c | (unique, 0x10000128, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x6f277c | *((unique, 0x10000130, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x22f00, 4) | exact |
| 41 | 0x6f277c | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6f277c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x10, 8) | inferred |
| 43 | 0x6f277c | (unique, 0x10000130, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000130, 8) | (unique, 0xc000, 8) | inferred |
| 44 | 0x6f2780 | *((unique, 0x10000138, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 2) | exact |
| 45 | 0x6f2780 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6f2780 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000098, 8), (const, 0x1c, 8) | inferred |
| 47 | 0x6f2780 | (unique, 0x10000138, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000138, 8) | (unique, 0xbe00, 8) | inferred |
| 48 | 0x6f2788 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 49 | 0x6f2788 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6f2788 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x10, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000a8, 8), (const, 0x10, 8) | inferred |
| 51 | 0x6f2788 | (unique, 0x10000148, 8) = (unique, 0x10000140, 8) + (const, 0x4, 8) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x4, 8) | exact |
| 52 | 0x6f2788 | (unique, 0x10000140, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000100, 8) | inferred |
| 53 | 0x6f2788 | (unique, 0xcb00, 8) = cast((unique, 0x10000148, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000148, 8) | inferred |
| 54 | 0x6f278c | *((unique, 0x10000150, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 2) | exact |
| 55 | 0x6f278c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x6f278c | (unique, 0x10000150, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000150, 8) | (unique, 0xbe00, 8) | inferred |
| 57 | 0x6f2790 | *((unique, 0x10000120, 8)) = (unique, 0x10000158, 8) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000158, 8) | exact |
| 58 | 0x6f2790 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x934408, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x934408, 8) | inferred |
| 59 | 0x6f2790 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6f2790 | (unique, 0x10000110, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6f2790 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6f2790 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6f2790 | (unique, 0x10000158, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000048, 8) | inferred |
| 64 | 0x6f2794 | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 65 | 0x6f2794 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 66 | 0x6f2798 | branch((ram, 0x6f270c, 1)) |  | (ram, 0x6f270c, 1) | inferred |
| 67 | 0x6f279c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x6f27a0 | branch((ram, 0x6f270c, 1)) |  | (ram, 0x6f270c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f26bc\n0x6f26d4"]
    BB1["Block 1\n0x6f26d8\n0x6f26e8"]
    BB2["Block 2\n0x6f271c\n0x6f2730"]
    BB3["Block 3\n0x6f279c\n0x6f27a0"]
    BB4["Block 4\n0x6f2734\n0x6f2798"]
    BB5["Block 5\n0x6f26ec\n0x6f2708"]
    BB6["Block 6\n0x6f270c\n0x6f2718"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f26bc | 0x6f26d4 | 0 | 2 |
| 1 | 0x6f26d8 | 0x6f26e8 | 1 | 2 |
| 2 | 0x6f271c | 0x6f2730 | 1 | 2 |
| 3 | 0x6f279c | 0x6f27a0 | 1 | 1 |
| 4 | 0x6f2734 | 0x6f2798 | 1 | 1 |
| 5 | 0x6f26ec | 0x6f2708 | 2 | 1 |
| 6 | 0x6f270c | 0x6f2718 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f26bc\n0x6f26d7"]
    BB1["Block 1\n0x6f26d8\n0x6f26eb"]
    BB2["Block 2\n0x6f26ec\n0x6f270b"]
    BB3["Block 3\n0x6f270c\n0x6f271b"]
    BB4["Block 4\n0x6f271c\n0x6f2733"]
    BB5["Block 5\n0x6f2734\n0x6f279b"]
    BB6["Block 6\n0x6f279c\n0x6f27a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB3
    BB6 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f26bc | 0x6f26d7 | 7 |
| 1 | 0x6f26d8 | 0x6f26eb | 5 |
| 2 | 0x6f26ec | 0x6f270b | 8 |
| 3 | 0x6f270c | 0x6f271b | 4 |
| 4 | 0x6f271c | 0x6f2733 | 6 |
| 5 | 0x6f2734 | 0x6f279b | 26 |
| 6 | 0x6f279c | 0x6f27a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexObserveTrafficLights * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000160 |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f26e0` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f26f0` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x6f2708` | No | Yes | CTaskSimpleRunAnim |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f2728` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f2734` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x6f2764` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f276c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f808` | — | — | INDIRECTION | No | Yes |
| `0x8edbd8` | — | — | DATA | No | Yes |
| `0x934b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexObserveTrafficLights::CreateNextSubTask | CTaskComplexObserveTrafficLights | WRITE | Yes | Yes |

## Class Context: `CTaskComplexObserveTrafficLights`

```mermaid
classDiagram
    class CTaskComplexObserveTrafficLights {
        CTaskComplex super_CTaskComplex
        CTaskTimer m_timer
        CTaskComplexObserveTrafficLights()
        CTaskComplexObserveTrafficLights()
        virtual ~CTaskComplexObserveTrafficLights()
        virtual ~CTaskComplexObserveTrafficLights()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934aa8`
