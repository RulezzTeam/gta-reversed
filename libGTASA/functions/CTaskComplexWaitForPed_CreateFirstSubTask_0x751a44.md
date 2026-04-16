# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexWaitForPed::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751a44` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexWaitForPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWaitForPed` |
| **Class** | `CTaskComplexWaitForPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x751a44` .. `0x751ab3` |

## Function Metadata

**Comment:**

TaskPartner.cpp:2047
DWARF DIE: 101b474
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWaitForPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x751a44
 * Qualified namespace: CTaskComplexWaitForPed
 * Class / struct (namespace): CTaskComplexWaitForPed
 * Signature: CTask * CreateFirstSubTask(CTaskComplexWaitForPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWaitForPed * | CTaskComplexWaitForPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:2047
   DWARF DIE: 101b474
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWaitForPed * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexWaitForPed::CreateFirstSubTask(CTaskComplexWaitForPed *this,CPed *pPed)

{
  int32 iVar1;
  uint32 uVar2;
  CTaskSimpleStandStill *this_00;
  
  uVar2 = CTimer::m_snTimeInMilliseconds;
  if (this->m_pPed == (CPed *)0x0) {
    this_00 = (CTaskSimpleStandStill *)0x0;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar1 = this->m_timeout;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    this->m_frameCounter = 0;
    (this->m_timer).m_iStartTime = uVar2;
    (this->m_timer).m_iDuration = iVar1;
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,999999,false,false,8.0);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x751a44` | **COPY** | `(unique, 0x1000006a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x751a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x751a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x751a54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x751a54` | **CBRANCH** | `` | `(ram, 0x751aa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x751a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x751a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x751a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x751a6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x751a6c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x751a6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x751a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x751a70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x751a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x751a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000006a, 4)` | Store value to memory address |
| 15 | `0x751a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x751a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x751a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x751a74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x751a74` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x751a74` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x751a74` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000004a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x751a7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 23 | `0x751a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x751a98` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xf423f, 4), (cons...` | Direct function call |
| 25 | `0x751a98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x751a9c` | **BRANCH** | `` | `(ram, 0x751aa4, 1)` | Unconditional jump to target address |
| 27 | `0x751aa0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x751aa4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x751aa4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x751aa8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 31 | `0x751ab0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000006e, 8)` | Return from current function |
| 32 | `0x751ab0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 33 | `0x751ab0` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 44 | 135 | 91 |
| this_00 | (register, 0x4098, 8) | ? | — | 68 | 135 | 67 |
| this_00 | (register, 0x4098, 8) | ? | — | 74 | 135 | 61 |
| uVar2 | (unique, 0x1000006a, 4) | ? | — | 39 | 188 | 149 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 41 | 17 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 177 | 184 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWaitForPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x751aa4 | COPY@0x751aa8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x751a44 | — |
| block_1 | BlockNode | B1 | 0x751aa0 | — |
| block_2 | BlockNode | B2 | 0x751a58 | — |
| block_3 | BlockNode | B3 | 0x751aa4 | — |
| stmt_0 | StmtNode | assignment | 0x751a44 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x751a50 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x751a50 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x751a54 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x751a54 | 4 |
| expr_9 | ExprNode | None (ram, 0x751aa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x751a60 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x751a60 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | store | 0x751a6c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x751a6c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x751a6c | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x751a6c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x751a70 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x751a70 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x751a70 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | store | 0x751a74 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000006a, 4) | — | — |
| stmt_30 | StmtNode | store | 0x751a74 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x751a74 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x751a74 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x751a74 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x751a74 | 19 |
| expr_39 | ExprNode | (unique, 0x10000042, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x751a74 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x751a74 | 21 |
| expr_43 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000004a, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | call | 0x751a7c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x751a7c | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_48 | StmtNode | call | 0x751a98 | 24 |
| expr_49 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xf423f, 4), (const, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x751a98 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x751a9c | 26 |
| expr_53 | ExprNode | None (ram, 0x751aa4, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x751aa0 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x751aa4 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x751aa4 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x751aa8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_62 | StmtNode | return | 0x751ab0 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x751ab0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x751ab0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x751a44 | (unique, 0x1000006a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000006a, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x751a50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x751a50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x751a54 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x751a54 | if ((unique, 0x31600, 1)) goto (ram, 0x751aa0, 1) |  | (ram, 0x751aa0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x751a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x751a60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x751a6c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 8 | 0x751a6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 9 | 0x751a6c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x751a6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 11 | 0x751a70 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 12 | 0x751a70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 13 | 0x751a70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x751a74 | *((unique, 0x10000042, 8)) = (unique, 0x1000006a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000006a, 4) | exact |
| 15 | 0x751a74 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x751a74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 17 | 0x751a74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 18 | 0x751a74 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x751a74 | (unique, 0x10000042, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x751a74 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x751a74 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000004a, 8), (const, 0x4, 8) | inferred |
| 22 | 0x751a7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 23 | 0x751a7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 24 | 0x751a98 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0xf423f, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xf423f, 4), (co... | inferred |
| 25 | 0x751a98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 26 | 0x751a9c | branch((ram, 0x751aa4, 1)) |  | (ram, 0x751aa4, 1) | inferred |
| 27 | 0x751aa0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x751aa4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 29 | 0x751aa4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 30 | 0x751aa8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 31 | 0x751ab0 | return (unique, 0x1000006e, 8) |  | (const, 0x0, 8), (unique, 0x1000006e, 8) | inferred |
| 32 | 0x751ab0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 33 | 0x751ab0 | (unique, 0x1000006e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x751a44\n0x751a54"]
    BB1["Block 1\n0x751aa0\n0x751aa0"]
    BB2["Block 2\n0x751a58\n0x751a9c"]
    BB3["Block 3\n0x751aa4\n0x751ab0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751a44 | 0x751a54 | 0 | 2 |
| 1 | 0x751aa0 | 0x751aa0 | 1 | 1 |
| 2 | 0x751a58 | 0x751a9c | 1 | 1 |
| 3 | 0x751aa4 | 0x751ab0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x751a44\n0x751a57"]
    BB1["Block 1\n0x751a58\n0x751a9f"]
    BB2["Block 2\n0x751aa0\n0x751aa3"]
    BB3["Block 3\n0x751aa4\n0x751ab3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x751a44 | 0x751a57 | 5 |
| 1 | 0x751a58 | 0x751a9f | 18 |
| 2 | 0x751aa0 | 0x751aa3 | 1 |
| 3 | 0x751aa4 | 0x751ab3 | 4 |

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
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWaitForPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000006e |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x751a7c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x751a98` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883ae8` | — | — | INDIRECTION | No | Yes |
| `0x8fec78` | — | — | DATA | No | Yes |
| `0x93ac18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWaitForPed::CreateFirstSubTask | CTaskComplexWaitForPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitForPed`

```mermaid
classDiagram
    class CTaskComplexWaitForPed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        float m_targetDist
        int32 m_timeout
        bool8 m_lookAtPed
        CTaskComplexWaitForPed()
        virtual ~CTaskComplexWaitForPed()
        virtual ~CTaskComplexWaitForPed()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93abb0`
