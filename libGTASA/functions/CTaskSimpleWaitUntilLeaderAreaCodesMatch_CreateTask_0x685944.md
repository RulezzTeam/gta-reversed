# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleWaitUntilLeaderAreaCodesMatch::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685944` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Class** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x685944` .. `0x6859df` |

## Function Metadata

**Comment:**

TaskBasic.h:3347
DWARF DIE: cfcd0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x685944
 * Qualified namespace: CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Class / struct (namespace): CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleWaitUntilAreaCodesMatch @ 0x325ac0 | CTaskSimpleWaitUntilAreaCodesMatch
 * TYPE: bool | bool
 * TYPE: CTaskSimpleWaitUntilAreaCodesMatch * | CTaskSimpleWaitUntilAreaCodesMatch
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:3347
   DWARF DIE: cfcd0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleWaitUntilLeaderAreaCodesMatch::CreateTask(void)

{
  bool bVar1;
  CPed *pTargetPed;
  CTaskSimpleWaitUntilAreaCodesMatch *this;
  int local_28;
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: CPed * m_pTargetPed@[???]
                       Unresolved local var: CTask * task@[???] */
  bVar1 = UseDataFence;
                    /* Begin: lexical_block_0
                       Unresolved local var: int pslot@[???] */
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
  if (local_28 == -1) {
    pTargetPed = (CPed *)0x0;
  }
  else {
    pTargetPed = CPools::GetPed(local_28);
  }
  this = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskSimpleWaitUntilLeaderAreaCodesMatch(CTaskSimpleWaitUntilLeaderAreaCodesMatch
                       * this, CPed * pTargetPed) */
  CTaskSimpleWaitUntilAreaCodesMatch::CTaskSimpleWaitUntilAreaCodesMatch(this,pTargetPed);
  *(undefined1 *)&this[1].super_CTaskSimpleStandStill.super_CTaskSimple.super_CTask._vptr_CTask = 0;
  *(undefined1 *)&this[1].super_CTaskSimpleStandStill.m_iDuration = 0;
  (this->super_CTaskSimpleStandStill).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleWaitUntilAreaCodesMatch_00935ca0;
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x685944` | **COPY** | `(unique, 0x100000b6, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x685960` | **CBRANCH** | `` | `(ram, 0x685978, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x685964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68596c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x685970` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x685970` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x685970` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x685978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x685978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x685980` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 10 | `0x685980` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x685980` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000b7, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x685980` | **COPY** | `(unique, 0x100000b7, 1)` | `(unique, 0x100000b6, 1)` | Direct copy/assignment of a value |
| 13 | `0x685988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 14 | `0x68598c` | **CBRANCH** | `` | `(ram, 0x68599c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x685990` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 16 | `0x685990` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x685998` | **BRANCH** | `` | `(ram, 0x6859a0, 1)` | Unconditional jump to target address |
| 18 | `0x68599c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x6859a0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6859a0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6859a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 22 | `0x6859a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6859b0` | **CALL** | `` | `(ram, 0x325ac0, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 24 | `0x6859b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6859bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x6859bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6859bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6859bc` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6859bc` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6859bc` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6859bc` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6859bc` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 33 | `0x6859c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x6859c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6859c0` | **PTRADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6859c0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6859c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000066, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6859c0` | **CAST** | `(unique, 0x100000c0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 39 | `0x6859c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x6859cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000c8, 8)` | Store value to memory address |
| 41 | `0x6859cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6859cc` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x935ca0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6859cc` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6859cc` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6859cc` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6859cc` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6859cc` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 48 | `0x6859dc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000d0, 8)` | Return from current function |
| 49 | `0x6859dc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 50 | `0x6859dc` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x100000b6, 1) | ? | — | 308 | 309 | 1 |
| this | (register, 0x4000, 8) | ? | — | 75 | 300 | 225 |
| pTargetPed | (register, 0x4000, 8) | ? | — | 70 | 238 | 168 |
| pTargetPed | (register, 0x4098, 8) | ? | — | 79 | 238 | 159 |
| pTargetPed | (register, 0x4098, 8) | ? | — | 122 | 238 | 116 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 245 | 251 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 245 | 251 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 246 | 251 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 63 | 246 | 183 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTargetPed | (register, 0x4098, 8) | 0x6859a0 | CALL@0x6859b0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x685978 | INDIRECT@0x685980 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x685944 | — |
| block_1 | BlockNode | B1 | 0x685964 | — |
| block_2 | BlockNode | B2 | 0x685978 | — |
| block_3 | BlockNode | B3 | 0x68599c | — |
| block_4 | BlockNode | B4 | 0x685990 | — |
| block_5 | BlockNode | B5 | 0x6859a0 | — |
| stmt_0 | StmtNode | assignment | 0x685944 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b6, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x685960 | 1 |
| expr_3 | ExprNode | None (ram, 0x685978, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x685964 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68596c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x685970 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x685970 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x685970 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x685978 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x685978 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x685980 | 9 |
| expr_19 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x685980 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x685980 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000b7, 1), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x685980 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x100000b6, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x685988 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x68598c | 14 |
| expr_29 | ExprNode | None (ram, 0x68599c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x685990 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x685990 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x685998 | 17 |
| expr_35 | ExprNode | None (ram, 0x6859a0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x68599c | 18 |
| expr_37 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6859a0 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6859a0 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6859a4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6859a4 | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | call | 0x6859b0 | 23 |
| expr_47 | ExprNode | None (ram, 0x325ac0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6859b0 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4f, 4) | — | — |
| stmt_50 | StmtNode | store | 0x6859bc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6859bc | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6859bc | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6859bc | 28 |
| expr_57 | ExprNode | (unique, 0x10000056, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6859bc | 29 |
| expr_59 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6859bc | 30 |
| expr_61 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6859bc | 31 |
| expr_63 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6859bc | 32 |
| expr_65 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6859c0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6859c0 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6859c0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6859c0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6859c0 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000066, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6859c0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c0, 8) (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6859c4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6859cc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6859cc | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6859cc | 42 |
| expr_85 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x935ca0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6859cc | 43 |
| expr_87 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6859cc | 44 |
| expr_89 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6859cc | 45 |
| expr_91 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6859cc | 46 |
| expr_93 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6859cc | 47 |
| expr_95 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000036, 8) | — | — |
| stmt_96 | StmtNode | return | 0x6859dc | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6859dc | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6859dc | 50 |
| expr_101 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x685944 | (unique, 0x100000b6, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b6, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x685960 | if ((ram, 0xd88608, 1)) goto (ram, 0x685978, 1) |  | (ram, 0x685978, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x685964 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x68596c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x685970 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x685970 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x685970 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 7 | 0x685978 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 8 | 0x685978 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 9 | 0x685980 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 10 | 0x685980 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 11 | 0x685980 | (ram, 0xd88608, 1) = indirect((unique, 0x100000b7, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000b7, 1), (const, 0x36, 4) | inferred |
| 12 | 0x685980 | (unique, 0x100000b7, 1) = copy((unique, 0x100000b6, 1)) | (unique, 0x100000b7, 1) | (unique, 0x100000b6, 1) | inferred |
| 13 | 0x685988 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 14 | 0x68598c | if ((register, 0x108, 1)) goto (ram, 0x68599c, 1) |  | (ram, 0x68599c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x685990 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 16 | 0x685990 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x46, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x46, 4) | inferred |
| 17 | 0x685998 | branch((ram, 0x6859a0, 1)) |  | (ram, 0x6859a0, 1) | inferred |
| 18 | 0x68599c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x6859a0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 20 | 0x6859a0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 21 | 0x6859a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 22 | 0x6859a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4b, 4) | inferred |
| 23 | 0x6859b0 | (ram, 0x325ac0, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x325ac0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 24 | 0x6859b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4f, 4) | inferred |
| 25 | 0x6859bc | *((unique, 0x100000b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1) | exact |
| 26 | 0x6859bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 27 | 0x6859bc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 28 | 0x6859bc | (unique, 0x10000056, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6859bc | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6859bc | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6859bc | (unique, 0x100000a6, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6859bc | (unique, 0x100000b8, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000a6, 8) | inferred |
| 33 | 0x6859c0 | *((unique, 0x100000c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | exact |
| 34 | 0x6859c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5a, 4) | inferred |
| 35 | 0x6859c0 | (unique, 0x1000005e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 36 | 0x6859c0 | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6859c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000066, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6859c0 | (unique, 0x100000c0, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000c0, 8) | (unique, 0xbc00, 8) | inferred |
| 39 | 0x6859c4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x6859cc | *((unique, 0x100000ae, 8)) = (unique, 0x100000c8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000c8, 8) | exact |
| 41 | 0x6859cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 42 | 0x6859cc | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x935ca0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x935ca0, 8) | inferred |
| 43 | 0x6859cc | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6859cc | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6859cc | (unique, 0x1000009e, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6859cc | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6859cc | (unique, 0x100000c8, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000036, 8) | inferred |
| 48 | 0x6859dc | return (unique, 0x100000d0, 8) |  | (const, 0x0, 8), (unique, 0x100000d0, 8) | inferred |
| 49 | 0x6859dc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 50 | 0x6859dc | (unique, 0x100000d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x685944\n0x685960"]
    BB1["Block 1\n0x685964\n0x685974"]
    BB2["Block 2\n0x685978\n0x68598c"]
    BB3["Block 3\n0x68599c\n0x68599c"]
    BB4["Block 4\n0x685990\n0x685998"]
    BB5["Block 5\n0x6859a0\n0x6859dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x685944 | 0x685960 | 0 | 2 |
| 1 | 0x685964 | 0x685974 | 1 | 1 |
| 2 | 0x685978 | 0x68598c | 2 | 2 |
| 3 | 0x68599c | 0x68599c | 1 | 1 |
| 4 | 0x685990 | 0x685998 | 1 | 1 |
| 5 | 0x6859a0 | 0x6859dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x685944\n0x685963"]
    BB1["Block 1\n0x685964\n0x685977"]
    BB2["Block 2\n0x685978\n0x68598f"]
    BB3["Block 3\n0x685990\n0x68599b"]
    BB4["Block 4\n0x68599c\n0x68599f"]
    BB5["Block 5\n0x6859a0\n0x6859df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x685944 | 0x685963 | 8 |
| 1 | 0x685964 | 0x685977 | 5 |
| 2 | 0x685978 | 0x68598f | 6 |
| 3 | 0x685990 | 0x68599b | 3 |
| 4 | 0x68599c | 0x68599f | 1 |
| 5 | 0x6859a0 | 0x6859df | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325ac0, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000ae, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000d0 |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CreateTask
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    GetPed_callee["GetPed"]
    CreateTask -->|"call"| GetPed_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimpleWaitUntilAreaCodesMatch_callee["CTaskSimpleWaitUntilAreaCodesMatch"]
    CreateTask -->|"call"| CTaskSimpleWaitUntilAreaCodesMatch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x3315a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685970` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685980` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x685990` | No | Yes | GetPed |
| `operator_new` | `CTask` | `0x32c460` | `0x6859a4` | No | Yes | operator_new |
| `CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x325ac0` | `0x6859b0` | No | Yes | CTaskSimpleWaitUntilAreaCodesMatch |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b80` | — | — | DATA | No | Yes |
| `0x3315ac` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::CreateTask | CTaskSimpleWaitUntilLeaderAreaCodesMatch | COMPUTED_CALL | Yes | Yes |
| `0x87c398` | — | — | INDIRECTION | No | Yes |
| `0x8e01f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleWaitUntilLeaderAreaCodesMatch`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilLeaderAreaCodesMatch {
        CTaskSimpleWaitUntilAreaCodesMatch super_CTaskSimpleWaitUntilAreaCodesMatch
        bool m_bGrabbedStartPos
        CVector m_vStartPos
        bool m_b
        ProcessPed()
        CreateTask()
        CreateTask()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935c90`
