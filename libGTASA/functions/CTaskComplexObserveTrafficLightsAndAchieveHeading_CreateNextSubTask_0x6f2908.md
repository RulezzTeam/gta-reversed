# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2908` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexObserveTrafficLightsAndAchieveHeading * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexObserveTrafficLightsAndAchieveHeading` |
| **Class** | `CTaskComplexObserveTrafficLightsAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6f2908` .. `0x6f296b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1996
DWARF DIE: ed9fbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexObserveTrafficLightsAndAchieveHeading * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2908
 * Qualified namespace: CTaskComplexObserveTrafficLightsAndAchieveHeading
 * Class / struct (namespace): CTaskComplexObserveTrafficLightsAndAchieveHeading
 * Signature: CTask * CreateNextSubTask(CTaskComplexObserveTrafficLightsAndAchieveHeading * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexObserveTrafficLightsAndAchieveHeading * | CTaskComplexObserveTrafficLightsAndAchieveHeading
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1996
   DWARF DIE: ed9fbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateNextSubTask(CTaskComplexObserveTrafficLightsAndAchieveHeading * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateNextSubTask
          (CTaskComplexObserveTrafficLightsAndAchieveHeading *this,CPed *pPed)

{
  int iVar1;
  CTaskComplex *this_00;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x386) {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexObserveTrafficLightsAndAchieveHeading * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x28);
                    /* Begin: inline void
                       CTaskComplexObserveTrafficLights(CTaskComplexObserveTrafficLights * this) */
    CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[1].super_CTask.m_pParent = 0;
    this_00[1].super_CTask._vptr_CTask = (_func_int **)0x0;
    (this_00->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexObserveTrafficLights_00934ab8;
  }
  else {
    this_00 = (CTaskComplex *)0x0;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2914` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f2914` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f2914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000027, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f2918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 4 | `0x6f2918` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f291c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6f291c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f2920` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6f2924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 9 | `0x6f2928` | **CBRANCH** | `` | `(ram, 0x6f2958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f2930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 11 | `0x6f2938` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x6f2944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 2)` | Store value to memory address |
| 13 | `0x6f2944` | **PTRADD** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6f2944` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f2944` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000047, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f2944` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 17 | `0x6f2948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x6f2948` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6f2948` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f2948` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f2950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x1000009f, 8)` | Store value to memory address |
| 22 | `0x6f2950` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x934ab8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f2950` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f2950` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f2950` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 26 | `0x6f2954` | **BRANCH** | `` | `(ram, 0x6f295c, 1)` | Unconditional jump to target address |
| 27 | `0x6f2958` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x6f295c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6f2960` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 30 | `0x6f2968` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000a7, 8)` | Return from current function |
| 31 | `0x6f2968` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 163 | 163 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| iVar1 | (register, 0x4000, 4) | ? | — | 24 | 30 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 39 | 171 | 132 |
| this_00 | (register, 0x4098, 8) | ? | — | 69 | 145 | 76 |
| this_00 | (register, 0x4098, 8) | ? | — | 75 | 145 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexObserveTrafficLightsAndAchieveHeading * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x6f295c | COPY@0x6f2960 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2908 | — |
| block_1 | BlockNode | B1 | 0x6f2958 | — |
| block_2 | BlockNode | B2 | 0x6f292c | — |
| block_3 | BlockNode | B3 | 0x6f295c | — |
| stmt_0 | StmtNode | load | 0x6f2914 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f2914 | 1 |
| expr_3 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f2914 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000027, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f2918 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f2918 | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f291c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f291c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f2920 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f2924 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6f2928 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f2958, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6f2930 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6f2938 | 11 |
| expr_23 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6f2944 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f2944 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f2944 | 14 |
| expr_29 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f2944 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000047, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f2944 | 16 |
| expr_33 | ExprNode | (unique, 0x10000097, 8) (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6f2948 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f2948 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f2948 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f2948 | 20 |
| expr_41 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6f2950 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x1000009f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f2950 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x934ab8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f2950 | 23 |
| expr_47 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f2950 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f2950 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6f2954 | 26 |
| expr_53 | ExprNode | None (ram, 0x6f295c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f2958 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f295c | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f2960 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | return | 0x6f2968 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f2968 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2914 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f2914 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f2914 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000027, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f2918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 4 | 0x6f2918 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f291c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6f291c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f2920 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6f2924 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 9 | 0x6f2928 | if ((register, 0x108, 1)) goto (ram, 0x6f2958, 1) |  | (ram, 0x6f2958, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6f2930 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 11 | 0x6f2938 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6f2944 | *((unique, 0x10000097, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 2) | exact |
| 13 | 0x6f2944 | (unique, 0x1000003f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6f2944 | (unique, 0x10000047, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f2944 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000047, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6f2944 | (unique, 0x10000097, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000097, 8) | (unique, 0xbe00, 8) | inferred |
| 17 | 0x6f2948 | *((unique, 0x10000087, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 8) | exact |
| 18 | 0x6f2948 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6f2948 | (unique, 0x1000005f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f2948 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f2950 | *((unique, 0x1000008f, 8)) = (unique, 0x1000009f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x1000009f, 8) | exact |
| 22 | 0x6f2950 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x934ab8, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x934ab8, 8) | inferred |
| 23 | 0x6f2950 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f2950 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f2950 | (unique, 0x1000009f, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000001f, 8) | inferred |
| 26 | 0x6f2954 | branch((ram, 0x6f295c, 1)) |  | (ram, 0x6f295c, 1) | inferred |
| 27 | 0x6f2958 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x6f295c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 29 | 0x6f2960 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 30 | 0x6f2968 | return (unique, 0x100000a7, 8) |  | (const, 0x0, 8), (unique, 0x100000a7, 8) | inferred |
| 31 | 0x6f2968 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2908\n0x6f2928"]
    BB1["Block 1\n0x6f2958\n0x6f2958"]
    BB2["Block 2\n0x6f292c\n0x6f2954"]
    BB3["Block 3\n0x6f295c\n0x6f2968"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2908 | 0x6f2928 | 0 | 2 |
| 1 | 0x6f2958 | 0x6f2958 | 1 | 1 |
| 2 | 0x6f292c | 0x6f2954 | 1 | 1 |
| 3 | 0x6f295c | 0x6f2968 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2908\n0x6f292b"]
    BB1["Block 1\n0x6f292c\n0x6f2957"]
    BB2["Block 2\n0x6f2958\n0x6f295b"]
    BB3["Block 3\n0x6f295c\n0x6f296b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2908 | 0x6f292b | 9 |
| 1 | 0x6f292c | 0x6f2957 | 11 |
| 2 | 0x6f2958 | 0x6f295b | 1 |
| 3 | 0x6f295c | 0x6f296b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexObserveTrafficLightsAndAc... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000097, 8) |
| global_write | addr: (unique, 0x10000087, 8) |
| global_write | addr: (unique, 0x1000008f, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000a7 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f2920` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f2930` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f2938` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f840` | — | — | INDIRECTION | No | Yes |
| `0x8edca8` | — | — | DATA | No | Yes |
| `0x934b80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateNextSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskComplexObserveTrafficLightsAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexObserveTrafficLightsAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        float m_fTargetHeading
        CreateTask()
        CTaskComplexObserveTrafficLightsAndAchieveHeading()
        CreateTask()
        CTaskComplexObserveTrafficLightsAndAchieveHeading()
        virtual ~CTaskComplexObserveTrafficLightsAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934b20`
