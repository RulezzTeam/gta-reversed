# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexJump::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747b28` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexJump * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexJump` |
| **Class** | `CTaskComplexJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x747b28` .. `0x747baf` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2313
DWARF DIE: ffcfc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexJump * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x747b28
 * Qualified namespace: CTaskComplexJump
 * Class / struct (namespace): CTaskComplexJump
 * Signature: CTask * CreateFirstSubTask(CTaskComplexJump * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: IsInPlayersGroup @ 0x3213b0 | CPedGroups
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskComplexJump * | CTaskComplexJump
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:2313
   DWARF DIE: ffcfc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexJump * this, CPed * pPed) */

CTask * __thiscall CTaskComplexJump::CreateFirstSubTask(CTaskComplexJump *this,CPed *pPed)

{
  int iVar1;
  bool bVar2;
  CTask *this_00;
  
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexJump * this, int
                       iSubTaskType, CPed * pPed) */
  this_00 = CTask::operator_new(0x40);
  iVar1 = this->m_nForceClimb;
                    /* Begin: inline void CTaskSimpleJump(CTaskSimpleJump * this, bool
                       bForceEdgeSearch) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  this_00[2].m_pParent = (CTask *)0x0;
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  *(bool *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = iVar1 == 1;
  *(undefined1 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 5) = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleJump_0093a578;
  this_00[3].m_pParent = (CTask *)0x0;
  if ((this->m_bUsePlayerLaunchForce != false) ||
     (bVar2 = CPedGroups::IsInPlayersGroup(pPed), bVar2)) {
                    /* Begin: inline void SetUsePlayerLaunchForce(CTaskSimpleJump * this, bool b) */
    *(undefined1 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 5) = 1;
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x747b44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x747b48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x747b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x747b50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4 | `0x747b58` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000f8, 8)` | Direct function call |
| 5 | `0x747b58` | **CAST** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x747b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x747b64` | **PTRADD** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x747b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x747b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x747b68` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x747b68` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x747b68` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x747b68` | **CAST** | `(unique, 0x10000048, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 14 | `0x747b68` | **CAST** | `(unique, 0x10000108, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 15 | `0x747b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 16 | `0x747b6c` | **PTRADD** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x747b6c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x747b6c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x747b6c` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x4, 8)` | Integer addition |
| 20 | `0x747b6c` | **CAST** | `(unique, 0x10000058, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 21 | `0x747b6c` | **CAST** | `(unique, 0x10000118, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 22 | `0x747b6c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 23 | `0x747b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x747b74` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x747b74` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x747b74` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x747b74` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x5, 8)` | Integer addition |
| 28 | `0x747b74` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 29 | `0x747b74` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 30 | `0x747b74` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 31 | `0x747b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x10000148, 8)` | Store value to memory address |
| 32 | `0x747b78` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x93a578, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x747b78` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x747b78` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x747b78` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 36 | `0x747b78` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 37 | `0x747b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x747b7c` | **PTRADD** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x747b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x747b80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x747b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x747b84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x747b84` | **CBRANCH** | `` | `(ram, 0x747b94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x747b8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3213b0, 8), (register, 0x4008, 8)` | Direct function call |
| 45 | `0x747b90` | **CBRANCH** | `` | `(ram, 0x747b9c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 46 | `0x747b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 47 | `0x747b98` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x747b98` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x747b98` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x747b98` | **INT_ADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x5, 8)` | Integer addition |
| 51 | `0x747b98` | **CAST** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 52 | `0x747b98` | **CAST** | `(unique, 0x10000158, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 53 | `0x747b98` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 54 | `0x747b9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 55 | `0x747bac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 82 | 82 | 0 |
| bVar2 | (register, 0x4000, 1) | ? | — | 82 | 87 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 29 | 271 | 242 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 31 | 39 | 8 |
| this | (register, 0x4000, 8) | ? | — | 245 | 259 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexJump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexJump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x747b28 | — |
| block_1 | BlockNode | B1 | 0x747b88 | — |
| block_2 | BlockNode | B2 | 0x747b94 | — |
| block_3 | BlockNode | B3 | 0x747b9c | — |
| stmt_0 | StmtNode | call | 0x747b44 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x747b48 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x747b48 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x747b50 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | call | 0x747b58 | 4 |
| expr_9 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000f8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x747b58 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x747b64 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x747b64 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x747b64 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x747b68 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x747b68 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x747b68 | 11 |
| expr_23 | ExprNode | (unique, 0x10000100, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x747b68 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x747b68 | 13 |
| expr_27 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x747b68 | 14 |
| expr_29 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x747b6c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x747b6c | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x747b6c | 17 |
| expr_35 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x747b6c | 18 |
| expr_37 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x747b6c | 19 |
| expr_39 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x747b6c | 20 |
| expr_41 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000110, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x747b6c | 21 |
| expr_43 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x747b6c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000120, 8) | — | — |
| stmt_46 | StmtNode | store | 0x747b74 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x747b74 | 24 |
| expr_49 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x747b74 | 25 |
| expr_51 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x747b74 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x747b74 | 27 |
| expr_55 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x5, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x747b74 | 28 |
| expr_57 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000128, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x747b74 | 29 |
| expr_59 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x747b74 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000138, 8) | — | — |
| stmt_62 | StmtNode | store | 0x747b78 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x10000148, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x747b78 | 32 |
| expr_65 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x93a578, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x747b78 | 33 |
| expr_67 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x747b78 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x747b78 | 35 |
| expr_71 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000140, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x747b78 | 36 |
| expr_73 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000020, 8) | — | — |
| stmt_74 | StmtNode | store | 0x747b7c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x747b7c | 38 |
| expr_77 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x747b7c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x747b80 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x747b80 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x747b84 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x747b84 | 43 |
| expr_87 | ExprNode | None (ram, 0x747b94, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | call | 0x747b8c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x3213b0, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x747b90 | 45 |
| expr_91 | ExprNode | None (ram, 0x747b9c, 1), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | store | 0x747b98 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x747b98 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x747b98 | 48 |
| expr_97 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x747b98 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x747b98 | 50 |
| expr_101 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x5, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x747b98 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000150, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x747b98 | 52 |
| expr_105 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x747b98 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000160, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x747b9c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x747bac | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x747b44 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x747b48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x747b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x747b50 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x747b58 | (ram, 0x32b7f0, 8)((unique, 0x100000f8, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000f8, 8) | inferred |
| 5 | 0x747b58 | (unique, 0x100000f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x747b64 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x747b64 | (unique, 0x10000030, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 8 | 0x747b64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 9 | 0x747b68 | *((unique, 0x10000108, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4) | exact |
| 10 | 0x747b68 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 11 | 0x747b68 | (unique, 0x10000100, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x747b68 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x747b68 | (unique, 0x10000048, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000100, 8) | inferred |
| 14 | 0x747b68 | (unique, 0x10000108, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000b8, 8) | inferred |
| 15 | 0x747b6c | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 16 | 0x747b6c | (unique, 0x10000050, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 17 | 0x747b6c | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 18 | 0x747b6c | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 19 | 0x747b6c | (unique, 0x10000120, 8) = (unique, 0x10000118, 8) + (const, 0x4, 8) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x4, 8) | exact |
| 20 | 0x747b6c | (unique, 0x10000058, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000110, 8) | inferred |
| 21 | 0x747b6c | (unique, 0x10000118, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000c0, 8) | inferred |
| 22 | 0x747b6c | (unique, 0xbc00, 8) = cast((unique, 0x10000120, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000120, 8) | inferred |
| 23 | 0x747b74 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x747b74 | (unique, 0x10000068, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 25 | 0x747b74 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 26 | 0x747b74 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 27 | 0x747b74 | (unique, 0x10000138, 8) = (unique, 0x10000130, 8) + (const, 0x5, 8) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x5, 8) | exact |
| 28 | 0x747b74 | (unique, 0x10000070, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000128, 8) | inferred |
| 29 | 0x747b74 | (unique, 0x10000130, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x10000130, 8) | (unique, 0x100000d0, 8) | inferred |
| 30 | 0x747b74 | (unique, 0xbc00, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000138, 8) | inferred |
| 31 | 0x747b78 | *((unique, 0x100000e0, 8)) = (unique, 0x10000148, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x10000148, 8) | exact |
| 32 | 0x747b78 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x93a578, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x93a578, 8) | inferred |
| 33 | 0x747b78 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x747b78 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 35 | 0x747b78 | (unique, 0x10000080, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000140, 8) | inferred |
| 36 | 0x747b78 | (unique, 0x10000148, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000020, 8) | inferred |
| 37 | 0x747b7c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x747b7c | (unique, 0x10000088, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 39 | 0x747b7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 40 | 0x747b80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x747b80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 42 | 0x747b84 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x747b84 | if ((unique, 0x31300, 1)) goto (ram, 0x747b94, 1) |  | (ram, 0x747b94, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x747b8c | (register, 0x4000, 1) = (ram, 0x3213b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3213b0, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x747b90 | if ((register, 0x4000, 1)) goto (ram, 0x747b9c, 1) |  | (ram, 0x747b9c, 1), (register, 0x4000, 1) | inferred |
| 46 | 0x747b98 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 47 | 0x747b98 | (unique, 0x100000a0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 48 | 0x747b98 | (unique, 0x10000150, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x747b98 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x747b98 | (unique, 0x10000160, 8) = (unique, 0x10000158, 8) + (const, 0x5, 8) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x5, 8) | exact |
| 51 | 0x747b98 | (unique, 0x100000a8, 8) = cast((unique, 0x10000150, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000150, 8) | inferred |
| 52 | 0x747b98 | (unique, 0x10000158, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x10000158, 8) | (unique, 0x100000e8, 8) | inferred |
| 53 | 0x747b98 | (unique, 0xbc00, 8) = cast((unique, 0x10000160, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000160, 8) | inferred |
| 54 | 0x747b9c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x747bac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x747b28\n0x747b84"]
    BB1["Block 1\n0x747b88\n0x747b90"]
    BB2["Block 2\n0x747b94\n0x747b98"]
    BB3["Block 3\n0x747b9c\n0x747bac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747b28 | 0x747b84 | 0 | 2 |
| 1 | 0x747b88 | 0x747b90 | 1 | 2 |
| 2 | 0x747b94 | 0x747b98 | 2 | 1 |
| 3 | 0x747b9c | 0x747bac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x747b28\n0x747b87"]
    BB1["Block 1\n0x747b88\n0x747b93"]
    BB2["Block 2\n0x747b94\n0x747b9b"]
    BB3["Block 3\n0x747b9c\n0x747baf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x747b28 | 0x747b87 | 24 |
| 1 | 0x747b88 | 0x747b93 | 3 |
| 2 | 0x747b94 | 0x747b9b | 2 |
| 3 | 0x747b9c | 0x747baf | 5 |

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
| parameter | this | CTaskComplexJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3213b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    IsInPlayersGroup_callee["IsInPlayersGroup"]
    CreateFirstSubTask -->|"call"| IsInPlayersGroup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x747b44` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x747b58` | No | Yes | CTaskSimple |
| `IsInPlayersGroup` | `CPedGroups` | `0x3213b0` | `0x747b8c` | No | Yes | IsInPlayersGroup |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883630` | — | — | INDIRECTION | No | Yes |
| `0x8fd7a0` | — | — | DATA | No | Yes |
| `0x92bda8` | — | — | DATA | No | Yes |
| `0x93a638` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexJump::CreateFirstSubTask | CTaskComplexJump | WRITE | Yes | Yes |

## Class Context: `CTaskComplexJump`

```mermaid
classDiagram
    class CTaskComplexJump {
        CTaskComplex super_CTaskComplex
        int32 m_nForceClimb
        bool m_bUsePlayerLaunchForce
        ~CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        virtual ~CTaskComplexJump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a5d0`
