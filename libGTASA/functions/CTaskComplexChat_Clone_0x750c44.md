# Function: `Clone`

> **Qualified Name:** `CTaskComplexChat::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750c44` |
| **Signature** | `CTask * Clone(CTaskComplexChat * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexChat` |
| **Class** | `CTaskComplexChat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x750c44` .. `0x750cd3` |

## Function Metadata

**Comment:**

TaskPartner.cpp:1160
DWARF DIE: 101a015
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexChat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x750c44
 * Qualified namespace: CTaskComplexChat
 * Class / struct (namespace): CTaskComplexChat
 * Signature: CTask * Clone(CTaskComplexChat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * * | CTask
 * TYPE: CTaskComplexChat * | CTaskComplexChat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:1160
   DWARF DIE: 101a015
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexChat * this) */

CTask * __thiscall CTaskComplexChat::Clone(CTaskComplexChat *this)

{
  int32 iVar1;
  bool8 bVar2;
  Int16 IVar3;
  CTaskComplex *this_00;
  CTask **ppAddress;
  CPed *this_01;
  
                    /* Unresolved local var: CTaskComplexChat * pTask@[???] */
  this_00 = CTask::operator_new(0x38);
  bVar2 = this->m_isChatter;
  this_01 = this->m_pPartner;
  iVar1 = this->m_stage;
  IVar3 = this->m_GlobalSpeechContext;
                    /* Begin: inline void CTaskComplexChat(CTaskComplexChat * this, bool8 isChatter,
                       CPed * pPartner, int32 stage, Int16 GlobalSpeechContext) */
  CTaskComplex::CTaskComplex(this_00);
  *(bool8 *)&this_00[1].super_CTask._vptr_CTask = bVar2;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexChat_0093aa40;
  ppAddress = &this_00[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_01;
  *(int32 *)&this_00[1].m_pSubTask = iVar1;
  *(Int16 *)((long)&this_00[1].m_pSubTask + 4) = IVar3;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
  }
  *(undefined1 *)((long)&this_00[1].m_pSubTask + 6) = 0;
  *(undefined4 *)&this_00[2].super_CTask._vptr_CTask = 0;
  *(bool8 *)((long)&this_00[1].m_pSubTask + 6) = this->m_taskFinished;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750c60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x750c64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x750c64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x750c68` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x750c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x750c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x750c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x750c70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x750c70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x750c78` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x750c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 11 | `0x750c88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x750c88` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x750c88` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x750c88` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 15 | `0x750c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x1000010c, 8)` | Store value to memory address |
| 16 | `0x750c90` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x93aa40, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x750c90` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x750c90` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x750c90` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 20 | `0x750c94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000114, 8)` | Store value to memory address |
| 21 | `0x750c94` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x750c94` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x750c94` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x750c94` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 25 | `0x750c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x750c98` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x750c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x750c98` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 29 | `0x750c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 30 | `0x750c9c` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x750c9c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x750c9c` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x750c9c` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 34 | `0x750c9c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 35 | `0x750ca0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x750ca0` | **CBRANCH** | `` | `(ram, 0x750cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x750ca8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000134, 8), (unique, 0x1000013c, 8)` | Direct function call |
| 38 | `0x750ca8` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 39 | `0x750ca8` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x750cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x750cac` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x750cac` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x750cac` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x6, 8)` | Integer addition |
| 44 | `0x750cac` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 45 | `0x750cac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 46 | `0x750cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x750cb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x750cb0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x750cb0` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x750cb0` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 51 | `0x750cb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x750cb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x750cb8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 54 | `0x750cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 55 | `0x750cbc` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x750cbc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x750cbc` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x6, 8)` | Integer addition |
| 58 | `0x750cbc` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 59 | `0x750cbc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 60 | `0x750cd0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000016c, 8)` | Return from current function |
| 61 | `0x750cd0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 38 | 57 | 19 |
| IVar3 | (unique, 0x4a500, 2) | ? | — | 46 | 74 | 28 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 43 | 71 | 28 |
| this_01 | (register, 0x40a8, 8) | ? | — | 41 | 245 | 204 |
| this_00 | (register, 0x4000, 8) | ? | — | 36 | 232 | 196 |
| ppAddress | (register, 0x4008, 8) | ? | — | 69 | 246 | 177 |
| this | (register, 0x4000, 8) | ? | — | 211 | 231 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexChat * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 29

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x750c44 | — |
| block_1 | BlockNode | B1 | 0x750ca4 | — |
| block_2 | BlockNode | B2 | 0x750cac | — |
| stmt_0 | StmtNode | call | 0x750c60 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x750c64 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x750c64 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x750c68 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x750c68 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x750c6c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x750c6c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | load | 0x750c70 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x750c70 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | call | 0x750c78 | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x750c88 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x750c88 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x750c88 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x750c88 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x750c88 | 14 |
| expr_29 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x750c90 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x1000010c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x750c90 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x93aa40, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x750c90 | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x750c90 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x750c90 | 19 |
| expr_39 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_40 | StmtNode | store | 0x750c94 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000114, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x750c94 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x750c94 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x750c94 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x750c94 | 24 |
| expr_49 | ExprNode | (unique, 0x10000114, 8) (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x750c98 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x750c98 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x750c98 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x750c98 | 28 |
| expr_57 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | store | 0x750c9c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x750c9c | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x750c9c | 31 |
| expr_63 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x750c9c | 32 |
| expr_65 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x750c9c | 33 |
| expr_67 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x750c9c | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x750ca0 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x750ca0 | 36 |
| expr_73 | ExprNode | None (ram, 0x750cac, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x750ca8 | 37 |
| expr_75 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000134, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x750ca8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000134, 8) (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x750ca8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | store | 0x750cac | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x750cac | 41 |
| expr_83 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x750cac | 42 |
| expr_85 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x750cac | 43 |
| expr_87 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x6, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x750cac | 44 |
| expr_89 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x750cac | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_92 | StmtNode | store | 0x750cb0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x750cb0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x750cb0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x750cb0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x750cb0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_102 | StmtNode | load | 0x750cb4 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x750cb4 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x750cb8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | store | 0x750cbc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x750cbc | 55 |
| expr_111 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x750cbc | 56 |
| expr_113 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x750cbc | 57 |
| expr_115 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x6, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x750cbc | 58 |
| expr_117 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x750cbc | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000164, 8) | — | — |
| stmt_120 | StmtNode | return | 0x750cd0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x750cd0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x750c60 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x750c64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x750c64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x750c68 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x750c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x750c6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x750c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x750c70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x750c70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x750c78 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x750c88 | *((unique, 0x10000104, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x4a100, 1) | exact |
| 11 | 0x750c88 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 12 | 0x750c88 | (unique, 0x1000004c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x750c88 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x750c88 | (unique, 0x10000104, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000e4, 8) | inferred |
| 15 | 0x750c90 | *((unique, 0x100000ec, 8)) = (unique, 0x1000010c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x1000010c, 8) | exact |
| 16 | 0x750c90 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x93aa40, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x93aa40, 8) | inferred |
| 17 | 0x750c90 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x750c90 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 19 | 0x750c90 | (unique, 0x1000010c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000001c, 8) | inferred |
| 20 | 0x750c94 | *((register, 0x4008, 8)) = (unique, 0x10000114, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000114, 8) | exact |
| 21 | 0x750c94 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x750c94 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x750c94 | (register, 0x4008, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 24 | 0x750c94 | (unique, 0x10000114, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000114, 8) | (register, 0x40a8, 8) | inferred |
| 25 | 0x750c98 | *((unique, 0x1000011c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x750c98 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 27 | 0x750c98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x10, 8) | inferred |
| 28 | 0x750c98 | (unique, 0x1000011c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000011c, 8) | (unique, 0xc000, 8) | inferred |
| 29 | 0x750c9c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 30 | 0x750c9c | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 31 | 0x750c9c | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x10, 8) | inferred |
| 32 | 0x750c9c | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (const, 0x4, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | exact |
| 33 | 0x750c9c | (unique, 0x10000124, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000008c, 8) | inferred |
| 34 | 0x750c9c | (unique, 0xbe00, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012c, 8) | inferred |
| 35 | 0x750ca0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x750ca0 | if ((unique, 0x31600, 1)) goto (ram, 0x750cac, 1) |  | (ram, 0x750cac, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x750ca8 | (ram, 0x325aa0, 8)((unique, 0x10000134, 8), (unique, 0x1000013c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000134, 8), (unique, 0x1000013c, 8) | inferred |
| 38 | 0x750ca8 | (unique, 0x10000134, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000134, 8) | (register, 0x40a8, 8) | inferred |
| 39 | 0x750ca8 | (unique, 0x1000013c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000013c, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x750cac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 41 | 0x750cac | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 42 | 0x750cac | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x10, 8) | inferred |
| 43 | 0x750cac | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (const, 0x6, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x6, 8) | exact |
| 44 | 0x750cac | (unique, 0x10000144, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000a4, 8) | inferred |
| 45 | 0x750cac | (unique, 0xbc00, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014c, 8) | inferred |
| 46 | 0x750cb0 | *((unique, 0x10000154, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 4) | exact |
| 47 | 0x750cb0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 48 | 0x750cb0 | (unique, 0x100000bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x750cb0 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 50 | 0x750cb0 | (unique, 0x10000154, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000fc, 8) | inferred |
| 51 | 0x750cb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x750cb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 53 | 0x750cb8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x750cbc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 55 | 0x750cbc | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 56 | 0x750cbc | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x10, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x10, 8) | inferred |
| 57 | 0x750cbc | (unique, 0x10000164, 8) = (unique, 0x1000015c, 8) + (const, 0x6, 8) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x6, 8) | exact |
| 58 | 0x750cbc | (unique, 0x1000015c, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000d4, 8) | inferred |
| 59 | 0x750cbc | (unique, 0xbc00, 8) = cast((unique, 0x10000164, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000164, 8) | inferred |
| 60 | 0x750cd0 | return (unique, 0x1000016c, 8) |  | (const, 0x0, 8), (unique, 0x1000016c, 8) | inferred |
| 61 | 0x750cd0 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x750c44\n0x750ca0"]
    BB1["Block 1\n0x750ca4\n0x750ca8"]
    BB2["Block 2\n0x750cac\n0x750cd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750c44 | 0x750ca0 | 0 | 2 |
| 1 | 0x750ca4 | 0x750ca8 | 1 | 1 |
| 2 | 0x750cac | 0x750cd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x750c44\n0x750ca3"]
    BB1["Block 1\n0x750ca4\n0x750cab"]
    BB2["Block 2\n0x750cac\n0x750cd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x750c44 | 0x750ca3 | 24 |
| 1 | 0x750ca4 | 0x750cab | 2 |
| 2 | 0x750cac | 0x750cd3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexChat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000016c |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x750c60` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x750c78` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x750ca8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883a48` | — | — | INDIRECTION | No | Yes |
| `0x8fe9d0` | — | — | DATA | No | Yes |
| `0x93aa50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexChat::Clone | CTaskComplexChat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexChat`

```mermaid
classDiagram
    class CTaskComplexChat {
        CTaskComplex super_CTaskComplex
        bool8 m_isChatter
        CPed * m_pPartner
        int32 m_stage
        Int16 m_GlobalSpeechContext
        CTaskComplexChat()
        virtual ~CTaskComplexChat()
        virtual ~CTaskComplexChat()
        virtual Clone()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aa30`
