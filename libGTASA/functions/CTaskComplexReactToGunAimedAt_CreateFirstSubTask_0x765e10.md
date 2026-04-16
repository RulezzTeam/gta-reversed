# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexReactToGunAimedAt::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x765e10` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexReactToGunAimedAt * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexReactToGunAimedAt` |
| **Class** | `CTaskComplexReactToGunAimedAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x765e10` .. `0x765e9b` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:275
DWARF DIE: 108a8be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexReactToGunAimedAt * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x765e10
 * Qualified namespace: CTaskComplexReactToGunAimedAt
 * Class / struct (namespace): CTaskComplexReactToGunAimedAt
 * Signature: CTask * CreateFirstSubTask(CTaskComplexReactToGunAimedAt * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskComplexReactToGunAimedAt * | CTaskComplexReactToGunAimedAt
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:275
   DWARF DIE: 108a8be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexReactToGunAimedAt * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexReactToGunAimedAt::CreateFirstSubTask(CTaskComplexReactToGunAimedAt *this,CPed *pPed)

{
  uint uVar1;
  CTask *this_00;
  int iVar2;
  
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexReactToGunAimedAt * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int iPauseTime@[???] */
  if ((pPed->m_pMyVehicle == (CVehicle *)0x0) || (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) {
    iVar2 = 0;
  }
  else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
    iVar2 = (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 1000.0) + 1000;
  }
  this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[1].m_pParent = 0;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(int *)((long)&this_00[1].m_pParent + 4) = iVar2;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x765e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x765e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x765e20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x765e20` | **CBRANCH** | `` | `(ram, 0x765e2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x765e24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x765e24` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x765e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000035, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x765e28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x765e28` | **CBRANCH** | `` | `(ram, 0x765e34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x765e28` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x765e2c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x765e30` | **BRANCH** | `` | `(ram, 0x765e60, 1)` | Unconditional jump to target address |
| 12 | `0x765e34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 13 | `0x765e48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 14 | `0x765e4c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 15 | `0x765e50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 16 | `0x765e54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 17 | `0x765e58` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 18 | `0x765e5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 19 | `0x765e60` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x765e64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 21 | `0x765e6c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000009d, 8)` | Direct function call |
| 22 | `0x765e6c` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x765e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 2)` | Store value to memory address |
| 24 | `0x765e78` | **PTRADD** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x765e78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x765e78` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 27 | `0x765e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x765e7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x765e7c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x765e7c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x765e7c` | **CAST** | `(unique, 0x1000005d, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 32 | `0x765e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 33 | `0x765e80` | **PTRADD** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x765e80` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x765e80` | **INT_ADD** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x765e80` | **CAST** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 37 | `0x765e80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 38 | `0x765e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x100000cd, 8)` | Store value to memory address |
| 39 | `0x765e88` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x765e88` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x765e88` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x765e88` | **CAST** | `(unique, 0x1000007d, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 43 | `0x765e88` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 44 | `0x765e90` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x765e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 115 | 254 | 139 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 51 | 254 | 203 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 253 | 254 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 36 | 294 | 258 |
| uVar1 | (register, 0x4000, 4) | ? | — | 78 | 93 | 15 |
| pPed | (register, 0x4008, 8) | ? | — | 280 | 281 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexReactToGunAimedAt * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexReactToGunAimedAt * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x40a0, 4) | 0x765e60 | STORE@0x765e80 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x765e10 | — |
| block_1 | BlockNode | B1 | 0x765e24 | — |
| block_2 | BlockNode | B2 | 0x765e34 | — |
| block_3 | BlockNode | B3 | 0x765e2c | — |
| block_4 | BlockNode | B4 | 0x765e60 | — |
| stmt_0 | StmtNode | load | 0x765e1c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x765e1c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x765e20 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x765e20 | 3 |
| expr_7 | ExprNode | None (ram, 0x765e2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x765e24 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x765e24 | 5 |
| expr_11 | ExprNode | (unique, 0x10000035, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x765e24 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000035, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x765e28 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x765e28 | 8 |
| expr_17 | ExprNode | None (ram, 0x765e34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x765e28 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x765e2c | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x765e30 | 11 |
| expr_23 | ExprNode | None (ram, 0x765e60, 1) | — | — |
| stmt_24 | StmtNode | call | 0x765e34 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x765e48 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x765e4c | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x765e50 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x765e54 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x765e58 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x765e5c | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x765e60 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | call | 0x765e64 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | call | 0x765e6c | 21 |
| expr_43 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x765e6c | 22 |
| expr_45 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x765e78 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x765e78 | 24 |
| expr_49 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x765e78 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000045, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x765e78 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | store | 0x765e7c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x765e7c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x765e7c | 29 |
| expr_59 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x765e7c | 30 |
| expr_61 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x765e7c | 31 |
| expr_63 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_64 | StmtNode | store | 0x765e80 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x765e80 | 33 |
| expr_67 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x765e80 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x765e80 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x765e80 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x765e80 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_76 | StmtNode | store | 0x765e88 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x100000cd, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x765e88 | 39 |
| expr_79 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x765e88 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x765e88 | 41 |
| expr_83 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x765e88 | 42 |
| expr_85 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x765e88 | 43 |
| expr_87 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000025, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x765e90 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | return | 0x765e98 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x765e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x765e1c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 2 | 0x765e20 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x765e20 | if ((unique, 0x31600, 1)) goto (ram, 0x765e2c, 1) |  | (ram, 0x765e2c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x765e24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x765e24 | (unique, 0x10000035, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000035, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x765e24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000035, 8), (const, 0x1, 8) | inferred |
| 7 | 0x765e28 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 8 | 0x765e28 | if ((unique, 0x30c00, 1)) goto (ram, 0x765e34, 1) |  | (ram, 0x765e34, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x765e28 | (unique, 0x10000023, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x765e2c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x765e30 | branch((ram, 0x765e60, 1)) |  | (ram, 0x765e60, 1) | inferred |
| 12 | 0x765e34 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 13 | 0x765e48 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 14 | 0x765e4c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 15 | 0x765e50 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 16 | 0x765e54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 17 | 0x765e58 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x765e5c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 19 | 0x765e60 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 20 | 0x765e64 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 21 | 0x765e6c | (ram, 0x32b7f0, 8)((unique, 0x1000009d, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000009d, 8) | inferred |
| 22 | 0x765e6c | (unique, 0x1000009d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x765e78 | *((unique, 0x100000a5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 2) | exact |
| 24 | 0x765e78 | (unique, 0x10000045, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x765e78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000045, 8), (const, 0x8, 8) | inferred |
| 26 | 0x765e78 | (unique, 0x100000a5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000a5, 8) | (unique, 0xbe00, 8) | inferred |
| 27 | 0x765e7c | *((unique, 0x1000008d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 8) | exact |
| 28 | 0x765e7c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x765e7c | (unique, 0x100000ad, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x765e7c | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 31 | 0x765e7c | (unique, 0x1000005d, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0x1000005d, 8) | (unique, 0x100000ad, 8) | inferred |
| 32 | 0x765e80 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 33 | 0x765e80 | (unique, 0x10000065, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x765e80 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 35 | 0x765e80 | (unique, 0x100000bd, 8) = (unique, 0x100000b5, 8) + (const, 0x4, 8) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x4, 8) | exact |
| 36 | 0x765e80 | (unique, 0x100000b5, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000006d, 8) | inferred |
| 37 | 0x765e80 | (unique, 0xc000, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bd, 8) | inferred |
| 38 | 0x765e88 | *((unique, 0x10000095, 8)) = (unique, 0x100000cd, 8) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x100000cd, 8) | exact |
| 39 | 0x765e88 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 40 | 0x765e88 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x765e88 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 42 | 0x765e88 | (unique, 0x1000007d, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x1000007d, 8) | (unique, 0x100000c5, 8) | inferred |
| 43 | 0x765e88 | (unique, 0x100000cd, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000025, 8) | inferred |
| 44 | 0x765e90 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x765e98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x765e10\n0x765e20"]
    BB1["Block 1\n0x765e24\n0x765e28"]
    BB2["Block 2\n0x765e34\n0x765e5c"]
    BB3["Block 3\n0x765e2c\n0x765e30"]
    BB4["Block 4\n0x765e60\n0x765e98"]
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
| 0 | 0x765e10 | 0x765e20 | 0 | 2 |
| 1 | 0x765e24 | 0x765e28 | 1 | 2 |
| 2 | 0x765e34 | 0x765e5c | 1 | 1 |
| 3 | 0x765e2c | 0x765e30 | 2 | 1 |
| 4 | 0x765e60 | 0x765e98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x765e10\n0x765e23"]
    BB1["Block 1\n0x765e24\n0x765e2b"]
    BB2["Block 2\n0x765e2c\n0x765e33"]
    BB3["Block 3\n0x765e34\n0x765e5f"]
    BB4["Block 4\n0x765e60\n0x765e9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x765e10 | 0x765e23 | 5 |
| 1 | 0x765e24 | 0x765e2b | 2 |
| 2 | 0x765e2c | 0x765e33 | 2 |
| 3 | 0x765e34 | 0x765e5f | 11 |
| 4 | 0x765e60 | 0x765e9b | 15 |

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
| parameter | this | CTaskComplexReactToGunAimedAt * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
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
| `rand` | `<EXTERNAL>` | `0x329460` | `0x765e34` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x765e64` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x765e6c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8843b0` | — | — | INDIRECTION | No | Yes |
| `0x9011a8` | — | — | DATA | No | Yes |
| `0x93b7b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexReactToGunAimedAt::CreateFirstSubTask | CTaskComplexReactToGunAimedAt | WRITE | Yes | Yes |

## Class Context: `CTaskComplexReactToGunAimedAt`

```mermaid
classDiagram
    class CTaskComplexReactToGunAimedAt {
        CTaskComplex super_CTaskComplex
        CPed * m_pAggressorPed
        CTaskTimer m_timer
        CTaskComplexReactToGunAimedAt()
        CTaskComplexReactToGunAimedAt()
        virtual ~CTaskComplexReactToGunAimedAt()
        virtual ~CTaskComplexReactToGunAimedAt()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b750`
