# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexWaitForBackup::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7664a4` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexWaitForBackup * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWaitForBackup` |
| **Class** | `CTaskComplexWaitForBackup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x7664a4` .. `0x76654b` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:461
DWARF DIE: 108ca7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWaitForBackup * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7664a4
 * Qualified namespace: CTaskComplexWaitForBackup
 * Class / struct (namespace): CTaskComplexWaitForBackup
 * Signature: CTask * CreateFirstSubTask(CTaskComplexWaitForBackup * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexWaitForBackup * | CTaskComplexWaitForBackup
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:461
   DWARF DIE: 108ca7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWaitForBackup * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexWaitForBackup::CreateFirstSubTask(CTaskComplexWaitForBackup *this,CPed *pPed)

{
  uint32 uVar1;
  uint uVar2;
  CTask *this_00;
  int iVar3;
  
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_timer).m_bIsActive = '\x01';
  (this->m_timer).m_iStartTime = uVar1;
  (this->m_timer).m_iDuration = 20000;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWaitForBackup * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: int iPauseTime@[???] */
  if ((pPed->m_pMyVehicle == (CVehicle *)0x0) || (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) {
    iVar3 = 0;
  }
  else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    iVar3 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 1000.0) + 1000;
  }
  this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[1].m_pParent = 0;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(int *)((long)&this_00[1].m_pParent + 4) = iVar3;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7664a4` | **COPY** | `(unique, 0x100000dd, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x7664c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2 | `0x7664c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7664c4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7664c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7664c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x100000dd, 4)` | Store value to memory address |
| 6 | `0x7664c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x4e20, 4)` | Store value to memory address |
| 7 | `0x7664c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7664c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7664c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7664c8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7664c8` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7664c8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000004d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7664cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7664cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7664d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x7664d0` | **CBRANCH** | `` | `(ram, 0x7664dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7664d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7664d4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7664d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000065, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7664d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x7664d8` | **CBRANCH** | `` | `(ram, 0x7664e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7664d8` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x7664dc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x7664e0` | **BRANCH** | `` | `(ram, 0x766510, 1)` | Unconditional jump to target address |
| 25 | `0x7664e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 26 | `0x7664e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7664f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 28 | `0x7664fc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 29 | `0x766500` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 30 | `0x766504` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 31 | `0x766508` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 32 | `0x76650c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 33 | `0x766510` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x766510` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x766514` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 36 | `0x766514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x76651c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000e1, 8)` | Direct function call |
| 38 | `0x76651c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x76651c` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x766528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 2)` | Store value to memory address |
| 41 | `0x766528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x766528` | **PTRADD** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x766528` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x766528` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 45 | `0x76652c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x76652c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x76652c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x76652c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x76652c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x76652c` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 51 | `0x766530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 52 | `0x766530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x766530` | **PTRADD** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x766530` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x766530` | **INT_ADD** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x4, 8)` | Integer addition |
| 56 | `0x766530` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 57 | `0x766530` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 58 | `0x766538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x10000111, 8)` | Store value to memory address |
| 59 | `0x766538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x766538` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x766538` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x766538` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x766538` | **CAST** | `(unique, 0x100000ad, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 64 | `0x766538` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 65 | `0x766540` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 66 | `0x766548` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 67 | `0x766548` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 331 | 332 | 1 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 132 | 287 | 155 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 68 | 287 | 219 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 286 | 287 | 1 |
| this | (register, 0x4000, 8) | ? | — | 325 | 329 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 53 | 348 | 295 |
| uVar2 | (register, 0x4000, 4) | ? | — | 95 | 110 | 15 |
| uVar1 | (unique, 0x100000dd, 4) | ? | — | 33 | 347 | 314 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWaitForBackup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWaitForBackup * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x40a0, 4) | 0x766510 | STORE@0x766530 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7664a4 | — |
| block_1 | BlockNode | B1 | 0x7664d4 | — |
| block_2 | BlockNode | B2 | 0x7664e4 | — |
| block_3 | BlockNode | B3 | 0x7664dc | — |
| block_4 | BlockNode | B4 | 0x766510 | — |
| stmt_0 | StmtNode | assignment | 0x7664a4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000dd, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7664c4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7664c4 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7664c4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7664c4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002d, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7664c8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x100000dd, 4) | — | — |
| stmt_12 | StmtNode | store | 0x7664c8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x4e20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7664c8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7664c8 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7664c8 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7664c8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000045, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7664c8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7664c8 | 12 |
| expr_25 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000004d, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7664cc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7664cc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7664d0 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7664d0 | 16 |
| expr_33 | ExprNode | None (ram, 0x7664dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7664d4 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7664d4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7664d4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000065, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7664d8 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x7664d8 | 21 |
| expr_43 | ExprNode | None (ram, 0x7664e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7664d8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7664dc | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7664e0 | 24 |
| expr_49 | ExprNode | None (ram, 0x766510, 1) | — | — |
| stmt_50 | StmtNode | call | 0x7664e4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7664e4 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7664f8 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7664fc | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x766500 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x766504 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x766508 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x76650c | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x766510 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x766510 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | call | 0x766514 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x766514 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_74 | StmtNode | call | 0x76651c | 37 |
| expr_75 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76651c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x76651c | 39 |
| expr_79 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x766528 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x766528 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x766528 | 42 |
| expr_85 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x766528 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x766528 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | store | 0x76652c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76652c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x76652c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76652c | 48 |
| expr_97 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76652c | 49 |
| expr_99 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76652c | 50 |
| expr_101 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_102 | StmtNode | store | 0x766530 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x766530 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x766530 | 53 |
| expr_107 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x766530 | 54 |
| expr_109 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x766530 | 55 |
| expr_111 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x766530 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x766530 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8) | — | — |
| stmt_116 | StmtNode | store | 0x766538 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x10000111, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x766538 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x766538 | 60 |
| expr_121 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x766538 | 61 |
| expr_123 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x766538 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x766538 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x10000109, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x766538 | 64 |
| expr_129 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000025, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x766540 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | return | 0x766548 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x766548 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7664a4 | (unique, 0x100000dd, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000dd, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7664c4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 2 | 0x7664c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d, 4) | inferred |
| 3 | 0x7664c4 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x7664c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002d, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7664c8 | *((unique, 0x10000045, 8)) = (unique, 0x100000dd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x100000dd, 4) | exact |
| 6 | 0x7664c8 | *((unique, 0x73e00, 8)) = (const, 0x4e20, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x4e20, 4) | exact |
| 7 | 0x7664c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 8 | 0x7664c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 9 | 0x7664c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x7664c8 | (unique, 0x10000045, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7664c8 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x7664c8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000004d, 8), (const, 0x4, 8) | inferred |
| 13 | 0x7664cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7664cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 15 | 0x7664d0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7664d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7664dc, 1) |  | (ram, 0x7664dc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7664d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7664d4 | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 19 | 0x7664d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000065, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7664d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 21 | 0x7664d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7664e4, 1) |  | (ram, 0x7664e4, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x7664d8 | (unique, 0x10000023, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 23 | 0x7664dc | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x7664e0 | branch((ram, 0x766510, 1)) |  | (ram, 0x766510, 1) | inferred |
| 25 | 0x7664e4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 26 | 0x7664e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 27 | 0x7664f8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 28 | 0x7664fc | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 29 | 0x766500 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 30 | 0x766504 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 31 | 0x766508 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 32 | 0x76650c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 33 | 0x766510 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 34 | 0x766510 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 35 | 0x766514 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 36 | 0x766514 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 37 | 0x76651c | (ram, 0x32b7f0, 8)((unique, 0x100000e1, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000e1, 8) | inferred |
| 38 | 0x76651c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 39 | 0x76651c | (unique, 0x100000e1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x766528 | *((unique, 0x100000e9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 2) | exact |
| 41 | 0x766528 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 42 | 0x766528 | (unique, 0x10000075, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 43 | 0x766528 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 44 | 0x766528 | (unique, 0x100000e9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000e9, 8) | (unique, 0xbe00, 8) | inferred |
| 45 | 0x76652c | *((unique, 0x100000cd, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 8) | exact |
| 46 | 0x76652c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 47 | 0x76652c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 48 | 0x76652c | (unique, 0x100000f1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 49 | 0x76652c | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 50 | 0x76652c | (unique, 0x1000008d, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0x1000008d, 8) | (unique, 0x100000f1, 8) | inferred |
| 51 | 0x766530 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 52 | 0x766530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 53 | 0x766530 | (unique, 0x10000095, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 54 | 0x766530 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 55 | 0x766530 | (unique, 0x10000101, 8) = (unique, 0x100000f9, 8) + (const, 0x4, 8) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x4, 8) | exact |
| 56 | 0x766530 | (unique, 0x100000f9, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x100000f9, 8) | (unique, 0x1000009d, 8) | inferred |
| 57 | 0x766530 | (unique, 0xc000, 8) = cast((unique, 0x10000101, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8) | inferred |
| 58 | 0x766538 | *((unique, 0x100000d5, 8)) = (unique, 0x10000111, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x10000111, 8) | exact |
| 59 | 0x766538 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 60 | 0x766538 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 61 | 0x766538 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x766538 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 63 | 0x766538 | (unique, 0x100000ad, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x100000ad, 8) | (unique, 0x10000109, 8) | inferred |
| 64 | 0x766538 | (unique, 0x10000111, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000025, 8) | inferred |
| 65 | 0x766540 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x766548 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x766548 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7664a4\n0x7664d0"]
    BB1["Block 1\n0x7664d4\n0x7664d8"]
    BB2["Block 2\n0x7664e4\n0x76650c"]
    BB3["Block 3\n0x7664dc\n0x7664e0"]
    BB4["Block 4\n0x766510\n0x766548"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7664a4 | 0x7664d0 | 0 | 2 |
| 1 | 0x7664d4 | 0x7664d8 | 1 | 2 |
| 2 | 0x7664e4 | 0x76650c | 1 | 1 |
| 3 | 0x7664dc | 0x7664e0 | 2 | 1 |
| 4 | 0x766510 | 0x766548 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7664a4\n0x7664d3"]
    BB1["Block 1\n0x7664d4\n0x7664db"]
    BB2["Block 2\n0x7664dc\n0x7664e3"]
    BB3["Block 3\n0x7664e4\n0x76650f"]
    BB4["Block 4\n0x766510\n0x76654b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7664a4 | 0x7664d3 | 12 |
| 1 | 0x7664d4 | 0x7664db | 2 |
| 2 | 0x7664dc | 0x7664e3 | 2 |
| 3 | 0x7664e4 | 0x76650f | 11 |
| 4 | 0x766510 | 0x76654b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWaitForBackup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000045, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d5, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7664e4` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x766514` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x76651c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8843e8` | — | — | INDIRECTION | No | Yes |
| `0x9012a0` | — | — | DATA | No | Yes |
| `0x93b830` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWaitForBackup::CreateFirstSubTask | CTaskComplexWaitForBackup | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitForBackup`

```mermaid
classDiagram
    class CTaskComplexWaitForBackup {
        CTaskComplex super_CTaskComplex
        float m_fWaitDistance
        CPed * m_pAggressorPed
        CPed * m_pBackupPed
        CTaskTimer m_timer
        CTaskComplexWaitForBackup()
        CreateTask()
        CreateTask()
        CTaskComplexWaitForBackup()
        virtual ~CTaskComplexWaitForBackup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b7c8`
