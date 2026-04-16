# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexDragPedFromCar::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700d38` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexDragPedFromCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDragPedFromCar` |
| **Class** | `CTaskComplexDragPedFromCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x700d38` .. `0x700dc7` |

## Function Metadata

**Comment:**

TaskCar.cpp:3726
DWARF DIE: f00c78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexDragPedFromCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x700d38
 * Qualified namespace: CTaskComplexDragPedFromCar
 * Class / struct (namespace): CTaskComplexDragPedFromCar
 * Signature: CTask * ControlSubTask(CTaskComplexDragPedFromCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ControlSubTask @ 0x6ffc18 | CTaskComplexEnterCar
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskComplexDragPedFromCar * | CTaskComplexDragPedFromCar
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3726
   DWARF DIE: f00c78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexDragPedFromCar * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexDragPedFromCar::ControlSubTask(CTaskComplexDragPedFromCar *this,CPed *pPed)

{
  uint uVar1;
  CTask *pCVar2;
  
  if (((((this->super_CTaskComplexEnterCar).m_nNumGettingInSet == '\0') &&
       (this->m_pTargetPed != (CPed *)0x0)) &&
      (((this->m_pTargetPed->m_nPedFlags).field_0x1 & 1) == 0)) &&
     (pCVar2 = (this->super_CTaskComplexEnterCar).super_CTaskComplex.m_pSubTask,
     uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,1,0), (uVar1 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed) */
    pCVar2 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar2);
    ((CTask *)&pCVar2->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_00932830;
    return pCVar2;
  }
  pCVar2 = CTaskComplexEnterCar::ControlSubTask(&this->super_CTaskComplexEnterCar,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x700d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x700d48` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x700d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000038, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x700d50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x700d50` | **CBRANCH** | `` | `(ram, 0x700d68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x700d64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ffc18, 8), (unique, 0x100000d0, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x700d64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x700d64` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x700d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x700d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x700d6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x700d6c` | **CBRANCH** | `` | `(ram, 0x700d54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x700d70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x700d70` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x700d70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000050, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x700d74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x700d74` | **CBRANCH** | `` | `(ram, 0x700d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x700d74` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x700d78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x700d78` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x700d78` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x700d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x700d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 23 | `0x700d88` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x700d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x700d8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x700d90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 27 | `0x700d94` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 28 | `0x700d94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x700d94` | **CBRANCH** | `` | `(ram, 0x700d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x700d9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 31 | `0x700da4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000b8, 8)` | Direct function call |
| 32 | `0x700da4` | **CAST** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x700db0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x700db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x100000c8, 8)` | Store value to memory address |
| 35 | `0x700db8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x700db8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x700db8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x700db8` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 39 | `0x700db8` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 40 | `0x700dc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 207 | 226 | 19 |
| uVar1 | (register, 0x4000, 4) | ? | — | 66 | 68 | 2 |
| pPed | (register, 0x4008, 8) | ? | — | 41 | 66 | 25 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 56 | 214 | 158 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 74 | 223 | 149 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 41 | 42 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDragPedFromCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexDragPedFromCar * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x700d38 | — |
| block_1 | BlockNode | B1 | 0x700d68 | — |
| block_2 | BlockNode | B2 | 0x700d70 | — |
| block_3 | BlockNode | B3 | 0x700d78 | — |
| block_4 | BlockNode | B4 | 0x700d98 | — |
| block_5 | BlockNode | B5 | 0x700d54 | — |
| stmt_0 | StmtNode | load | 0x700d48 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x700d48 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x700d48 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000038, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x700d50 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x700d50 | 4 |
| expr_9 | ExprNode | None (ram, 0x700d68, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | call | 0x700d64 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x6ffc18, 8), (unique, 0x100000d0, 8), (register,... | — | — |
| stmt_12 | StmtNode | return | 0x700d64 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x700d64 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x700d68 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x700d68 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x700d6c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x700d6c | 11 |
| expr_23 | ExprNode | None (ram, 0x700d54, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x700d70 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x700d70 | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x700d70 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000050, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x700d74 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x700d74 | 16 |
| expr_33 | ExprNode | None (ram, 0x700d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x700d74 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | load | 0x700d78 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x700d78 | 19 |
| expr_39 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x700d78 | 20 |
| expr_41 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x700d78 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | load | 0x700d88 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x700d88 | 23 |
| expr_47 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x700d8c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x700d8c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x700d90 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_54 | StmtNode | assignment | 0x700d94 | 27 |
| expr_55 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x700d94 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x700d94 | 29 |
| expr_59 | ExprNode | None (ram, 0x700d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | call | 0x700d9c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | call | 0x700da4 | 31 |
| expr_63 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x700da4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x700db0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | store | 0x700db8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x700db8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x700db8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x700db8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x700db8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000078, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x700db8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000030, 8) | — | — |
| stmt_80 | StmtNode | return | 0x700dc4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x700d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x700d48 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x700d48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000038, 8), (const, 0x38, 8) | inferred |
| 3 | 0x700d50 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x700d50 | if ((unique, 0x31500, 1)) goto (ram, 0x700d68, 1) |  | (ram, 0x700d68, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x700d64 | (register, 0x4000, 8) = (ram, 0x6ffc18, 8)((unique, 0x100000d0, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6ffc18, 8), (unique, 0x100000d0, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x700d64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x700d64 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x700d68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x700d68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 10 | 0x700d6c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x700d6c | if ((unique, 0x31600, 1)) goto (ram, 0x700d54, 1) |  | (ram, 0x700d54, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x700d70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x700d70 | (unique, 0x10000050, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 14 | 0x700d70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000050, 8), (const, 0x1, 8) | inferred |
| 15 | 0x700d74 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 16 | 0x700d74 | if ((unique, 0x30c00, 1)) goto (ram, 0x700d54, 1) |  | (ram, 0x700d54, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x700d74 | (unique, 0x1000002c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x700d78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x700d78 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x700d78 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 21 | 0x700d78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x10, 8) | inferred |
| 22 | 0x700d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 23 | 0x700d88 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x700d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x700d8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 26 | 0x700d90 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 27 | 0x700d94 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 28 | 0x700d94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x700d94 | if ((unique, 0x30c00, 1)) goto (ram, 0x700d54, 1) |  | (ram, 0x700d54, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x700d9c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 31 | 0x700da4 | (ram, 0x32b7f0, 8)((unique, 0x100000b8, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000b8, 8) | inferred |
| 32 | 0x700da4 | (unique, 0x100000b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x700db0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x700db8 | *((unique, 0x100000a8, 8)) = (unique, 0x100000c8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x100000c8, 8) | exact |
| 35 | 0x700db8 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 36 | 0x700db8 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x700db8 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 38 | 0x700db8 | (unique, 0x10000078, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x10000078, 8) | (unique, 0x100000c0, 8) | inferred |
| 39 | 0x700db8 | (unique, 0x100000c8, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000030, 8) | inferred |
| 40 | 0x700dc4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x700d38\n0x700d50"]
    BB1["Block 1\n0x700d68\n0x700d6c"]
    BB2["Block 2\n0x700d70\n0x700d74"]
    BB3["Block 3\n0x700d78\n0x700d94"]
    BB4["Block 4\n0x700d98\n0x700dc4"]
    BB5["Block 5\n0x700d54\n0x700d64"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700d38 | 0x700d50 | 0 | 2 |
| 1 | 0x700d68 | 0x700d6c | 1 | 2 |
| 2 | 0x700d70 | 0x700d74 | 1 | 2 |
| 3 | 0x700d78 | 0x700d94 | 1 | 2 |
| 4 | 0x700d98 | 0x700dc4 | 1 | 0 |
| 5 | 0x700d54 | 0x700d64 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x700d38\n0x700d53"]
    BB1["Block 1\n0x700d54\n0x700d67"]
    BB2["Block 2\n0x700d68\n0x700d6f"]
    BB3["Block 3\n0x700d70\n0x700d77"]
    BB4["Block 4\n0x700d78\n0x700d97"]
    BB5["Block 5\n0x700d98\n0x700dc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x700d38 | 0x700d53 | 7 |
| 1 | 0x700d54 | 0x700d67 | 5 |
| 2 | 0x700d68 | 0x700d6f | 2 |
| 3 | 0x700d70 | 0x700d77 | 2 |
| 4 | 0x700d78 | 0x700d97 | 8 |
| 5 | 0x700d98 | 0x700dc7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDragPedFromCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ffc18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    ControlSubTask_callee["ControlSubTask"]
    ControlSubTask -->|"call"| ControlSubTask_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ControlSubTask` | `CTaskComplexEnterCar` | `0x6ffc18` | `0x700d64` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x700d90` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x700d9c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x700da4` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880678` | — | — | INDIRECTION | No | Yes |
| `0x8f13f8` | — | — | DATA | No | Yes |
| `0x9360d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDragPedFromCar::ControlSubTask | CTaskComplexDragPedFromCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDragPedFromCar`

```mermaid
classDiagram
    class CTaskComplexDragPedFromCar {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CPed * m_pTargetPed
        CreateTask()
        CTaskComplexDragPedFromCar()
        CreateTask()
        CTaskComplexDragPedFromCar()
        virtual ~CTaskComplexDragPedFromCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936068`
