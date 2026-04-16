# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFootStealth::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e46ac` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexKillPedOnFootStealth * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFootStealth` |
| **Class** | `CTaskComplexKillPedOnFootStealth` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6e46ac` .. `0x6e4747` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6083
DWARF DIE: eb12ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillPedOnFootStealth * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e46ac
 * Qualified namespace: CTaskComplexKillPedOnFootStealth
 * Class / struct (namespace): CTaskComplexKillPedOnFootStealth
 * Signature: CTask * CreateNextSubTask(CTaskComplexKillPedOnFootStealth * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateFirstSubTask @ 0x6e38c8 | CTaskComplexKillPedOnFoot
 * TYPE: CTaskComplexKillPedOnFootStealth * | CTaskComplexKillPedOnFootStealth
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexKillPedOnFootStealth": ignoring overlapping field
   "m_vecLastPositionSeen" */
/* TaskAttack.cpp:6083
   DWARF DIE: eb12ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillPedOnFootStealth * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexKillPedOnFootStealth::CreateNextSubTask
          (CTaskComplexKillPedOnFootStealth *this,CPed *pPed)

{
  undefined1 *puVar1;
  int iVar2;
  CTask *pCVar3;
  
  pCVar3 = (this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.m_pSubTask;
  if ((pCVar3 != (CTask *)0x0) &&
     (((iVar2 = (*pCVar3->_vptr_CTask[5])(), iVar2 == 0xf4 ||
       (iVar2 = (*((this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.m_pSubTask)->
                  _vptr_CTask[5])(), iVar2 == 0x3a7)) && (this->m_iCantSeePedStartTime == -1)))) {
    pCVar3 = CTaskComplexKillPedOnFoot::CreateFirstSubTask
                       (&this->super_CTaskComplexKillPedOnFoot,pPed);
    return pCVar3;
  }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFoot * this, int
                       iSubTaskType, CPed * pPed)
                       Begin: inline void AbortIK(CTaskComplexKillPedOnFoot * this, CPed * pPed) */
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffffffbfffff;
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e46bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6e46bc` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e46bc` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e46bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e46c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6e46c4` | **CBRANCH** | `` | `(ram, 0x6e4700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6e46c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 7 | `0x6e46c8` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e46cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6e46cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6e46d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x6e46d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 12 | `0x6e46d8` | **CBRANCH** | `` | `(ram, 0x6e46f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6e46dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6e46dc` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e46dc` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e46dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e46e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 18 | `0x6e46e0` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e46e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6e46e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6e46e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x6e46ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3a7, 4)` | Integer equality comparison (==) |
| 23 | `0x6e46f0` | **CBRANCH** | `` | `(ram, 0x6e4700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6e46f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6e46f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e46f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 27 | `0x6e46fc` | **CBRANCH** | `` | `(ram, 0x6e4734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6e4714` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e4714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e4718` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 31 | `0x6e4718` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x6e471c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x6e4720` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)` | Bitwise AND |
| 34 | `0x6e4724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x4048, 8)` | Store value to memory address |
| 35 | `0x6e4724` | **CAST** | `(unique, 0x100000e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x6e4730` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x6e4744` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6e38c8, 8), (unique, 0x100000d7, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x6e4744` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x6e4744` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 352 | 374 | 22 |
| pPed | (register, 0x4008, 8) | ? | — | 148 | 362 | 214 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 21 | 354 | 333 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 148 | 149 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 31 | 37 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 51 | 57 | 6 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 371 | 376 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootStealth * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootStealth * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e46ac | — |
| block_1 | BlockNode | B1 | 0x6e46c8 | — |
| block_2 | BlockNode | B2 | 0x6e46dc | — |
| block_3 | BlockNode | B3 | 0x6e46f4 | — |
| block_4 | BlockNode | B4 | 0x6e4734 | — |
| block_5 | BlockNode | B5 | 0x6e4700 | — |
| stmt_0 | StmtNode | load | 0x6e46bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e46bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e46bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e46bc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e46c4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6e46c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x6e4700, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6e46c8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e46c8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6e46cc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e46cc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6e46d0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e46d4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf4, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6e46d8 | 12 |
| expr_25 | ExprNode | None (ram, 0x6e46f4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6e46dc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e46dc | 14 |
| expr_29 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e46dc | 15 |
| expr_31 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e46dc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6e46e0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e46e0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6e46e4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e46e4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6e46e8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e46ec | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3a7, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6e46f0 | 23 |
| expr_47 | ExprNode | None (ram, 0x6e4700, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6e46f4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e46f4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e46f8 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6e46fc | 27 |
| expr_55 | ExprNode | None (ram, 0x6e4734, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e4714 | 28 |
| expr_57 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e4714 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6e4718 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e4718 | 31 |
| expr_63 | ExprNode | (unique, 0x100000df, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e471c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e4720 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6e4724 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e4724 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | return | 0x6e4730 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | call | 0x6e4744 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x6e38c8, 8), (unique, 0x100000d7, 8), (register,... | — | — |
| stmt_76 | StmtNode | return | 0x6e4744 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e4744 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e46bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6e46bc | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6e46bc | (unique, 0x10000087, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6e46bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6e46c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e46c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6e4700, 1) |  | (ram, 0x6e4700, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6e46c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 7 | 0x6e46c8 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6e46cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6e46cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6e46d0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 11 | 0x6e46d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf4, 4) | inferred |
| 12 | 0x6e46d8 | if ((register, 0x108, 1)) goto (ram, 0x6e46f4, 1) |  | (ram, 0x6e46f4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6e46dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6e46dc | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6e46dc | (unique, 0x1000009f, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6e46dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6e46e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 18 | 0x6e46e0 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6e46e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6e46e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6e46e8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 22 | 0x6e46ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3a7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3a7, 4) | inferred |
| 23 | 0x6e46f0 | if ((register, 0x108, 1)) goto (ram, 0x6e4700, 1) |  | (ram, 0x6e4700, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6e46f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6e46f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 26 | 0x6e46f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 27 | 0x6e46fc | if ((register, 0x108, 1)) goto (ram, 0x6e4734, 1) |  | (ram, 0x6e4734, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6e4714 | (unique, 0x10000077, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 29 | 0x6e4714 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6e4718 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 31 | 0x6e4718 | (unique, 0x100000df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000df, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x6e471c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x6e4720 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | inferred |
| 34 | 0x6e4724 | *((unique, 0x100000e7, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x4048, 8) | exact |
| 35 | 0x6e4724 | (unique, 0x100000e7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e7, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x6e4730 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6e4744 | (register, 0x4000, 8) = (ram, 0x6e38c8, 8)((unique, 0x100000d7, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6e38c8, 8), (unique, 0x100000d7, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x6e4744 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x6e4744 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6e46ac\n0x6e46c4"]
    BB1["Block 1\n0x6e46c8\n0x6e46d8"]
    BB2["Block 2\n0x6e46dc\n0x6e46f0"]
    BB3["Block 3\n0x6e46f4\n0x6e46fc"]
    BB4["Block 4\n0x6e4734\n0x6e4744"]
    BB5["Block 5\n0x6e4700\n0x6e4730"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e46ac | 0x6e46c4 | 0 | 2 |
| 1 | 0x6e46c8 | 0x6e46d8 | 1 | 2 |
| 2 | 0x6e46dc | 0x6e46f0 | 1 | 2 |
| 3 | 0x6e46f4 | 0x6e46fc | 2 | 2 |
| 4 | 0x6e4734 | 0x6e4744 | 1 | 0 |
| 5 | 0x6e4700 | 0x6e4730 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6e46ac\n0x6e46c7"]
    BB1["Block 1\n0x6e46c8\n0x6e46db"]
    BB2["Block 2\n0x6e46dc\n0x6e46f3"]
    BB3["Block 3\n0x6e46f4\n0x6e46ff"]
    BB4["Block 4\n0x6e4700\n0x6e4707"]
    BB5["Block 5\n0x6e4708\n0x6e4713"]
    BB6["Block 6\n0x6e4714\n0x6e4733"]
    BB7["Block 7\n0x6e4734\n0x6e4747"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e46ac | 0x6e46c7 | 7 |
| 1 | 0x6e46c8 | 0x6e46db | 5 |
| 2 | 0x6e46dc | 0x6e46f3 | 6 |
| 3 | 0x6e46f4 | 0x6e46ff | 3 |
| 4 | 0x6e4700 | 0x6e4707 | 2 |
| 5 | 0x6e4708 | 0x6e4713 | 3 |
| 6 | 0x6e4714 | 0x6e4733 | 8 |
| 7 | 0x6e4734 | 0x6e4747 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFootStealth * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000e7, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6e38c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateFirstSubTask_callee["CreateFirstSubTask"]
    CreateNextSubTask -->|"call"| CreateFirstSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e46d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e46e8` | Yes | No |  |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` | `0x6e4744` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87efb8` | — | — | INDIRECTION | No | Yes |
| `0x8eb980` | — | — | DATA | No | Yes |
| `0x933d58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillPedOnFootStealth::CreateNextSubTask | CTaskComplexKillPedOnFootStealth | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootStealth`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootStealth {
        CTaskComplexKillPedOnFoot super_CTaskComplexKillPedOnFoot
        CVector m_vecLastPositionSeen
        int m_iCantSeePedStartTime
        undefined ?
        undefined ?
        CTaskComplexKillPedOnFootStealth()
        CTaskComplexKillPedOnFootStealth()
        virtual ~CTaskComplexKillPedOnFootStealth()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933cf8`
