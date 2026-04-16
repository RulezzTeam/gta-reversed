# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexDriveFireTruck::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723a28` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexDriveFireTruck * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDriveFireTruck` |
| **Class** | `CTaskComplexDriveFireTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x723a28` .. `0x723ac7` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1233
DWARF DIE: f6e3ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDriveFireTruck * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723a28
 * Qualified namespace: CTaskComplexDriveFireTruck
 * Class / struct (namespace): CTaskComplexDriveFireTruck
 * Signature: CTask * CreateNextSubTask(CTaskComplexDriveFireTruck * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CFire * | CFire
 * TYPE: CTaskComplexDriveFireTruck * | CTaskComplexDriveFireTruck
 * TYPE: uint | uint
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1233
   DWARF DIE: f6e3ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDriveFireTruck * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexDriveFireTruck::CreateNextSubTask(CTaskComplexDriveFireTruck *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTaskComplex *this_00;
  CFire *pCVar3;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x6d) {
    if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00723ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
      return (CTask *)(ulong)uVar2;
    }
  }
  else if ((iVar1 == 0x2c6) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexDriveFireTruck * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x20);
    pCVar3 = this->m_pNearestFire;
                    /* Begin: inline void CTaskComplexUseWaterCannon(CTaskComplexUseWaterCannon *
                       this, CFire * pFire) */
    CTaskComplex::CTaskComplex(this_00);
    this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar3;
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexUseWaterCannon_00938290;
    return &this_00->super_CTask;
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723a38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x723a38` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x723a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x723a40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 4 | `0x723a40` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x723a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x723a44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x723a48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x723a4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x6d, 4)` | Integer equality comparison (==) |
| 9 | `0x723a50` | **CBRANCH** | `` | `(ram, 0x723a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x723a54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c6, 4)` | Integer equality comparison (==) |
| 11 | `0x723a58` | **CBRANCH** | `` | `(ram, 0x723a98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x723a5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x723a5c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x723a5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x723a60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x723a60` | **CBRANCH** | `` | `(ram, 0x723a98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x723a60` | **INT_AND** | `(unique, 0x1000003c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x723a68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 19 | `0x723a6c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x723a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x723a74` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x723a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x100000f8, 8)` | Store value to memory address |
| 23 | `0x723a80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x723a80` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x723a80` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x723a80` | **CAST** | `(unique, 0x100000f8, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 27 | `0x723a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x10000100, 8)` | Store value to memory address |
| 28 | `0x723a88` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x938290, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x723a88` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x723a88` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x723a88` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 32 | `0x723a90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x723a90` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x723a90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000090, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x723a94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x723a94` | **CBRANCH** | `` | `(ram, 0x723aac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x723a94` | **INT_AND** | `(unique, 0x1000003d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0x723aa0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x723aa0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x723aa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 41 | `0x723aa8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000108, 8)` | Return from current function |
| 42 | `0x723aa8` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x723aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 44 | `0x723aac` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x723aac` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x723aac` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x723abc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x723abc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x723ac4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x723ac4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x723ac4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x723ac4` | **INT_ZEXT** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x723ac4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 129 | 296 | 167 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 65 | 309 | 244 |
| this | (register, 0x4000, 8) | ? | — | 129 | 298 | 169 |
| uVar2 | (register, 0x4000, 4) | ? | — | 129 | 227 | 98 |
| this_00 | (register, 0x4000, 8) | ? | — | 63 | 295 | 232 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 46 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexDriveFireTruck * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexDriveFireTruck * | (register, 0x4000, 8) |
| this_00 | CTaskComplex * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723a28 | — |
| block_1 | BlockNode | B1 | 0x723a90 | — |
| block_2 | BlockNode | B2 | 0x723aac | — |
| block_3 | BlockNode | B3 | 0x723a54 | — |
| block_4 | BlockNode | B4 | 0x723a5c | — |
| block_5 | BlockNode | B5 | 0x723a64 | — |
| block_6 | BlockNode | B6 | 0x723a98 | — |
| stmt_0 | StmtNode | load | 0x723a38 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x723a38 | 1 |
| expr_3 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x723a38 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x723a40 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x723a40 | 4 |
| expr_9 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x723a44 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x723a44 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x723a48 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x723a4c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x6d, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x723a50 | 9 |
| expr_19 | ExprNode | None (ram, 0x723a90, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x723a54 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c6, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x723a58 | 11 |
| expr_23 | ExprNode | None (ram, 0x723a98, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x723a5c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x723a5c | 13 |
| expr_27 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x723a5c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000060, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x723a60 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003c, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x723a60 | 16 |
| expr_33 | ExprNode | None (ram, 0x723a98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x723a60 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | call | 0x723a68 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | load | 0x723a6c | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x723a6c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | call | 0x723a74 | 21 |
| expr_43 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | store | 0x723a80 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x100000f8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x723a80 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x723a80 | 24 |
| expr_49 | ExprNode | (unique, 0x10000080, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x723a80 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x723a80 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f8, 8) (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x723a88 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x10000100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x723a88 | 28 |
| expr_57 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x938290, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x723a88 | 29 |
| expr_59 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x723a88 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x723a88 | 31 |
| expr_63 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000040, 8) | — | — |
| stmt_64 | StmtNode | load | 0x723a90 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x723a90 | 33 |
| expr_67 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x723a90 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000090, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x723a94 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003d, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x723a94 | 36 |
| expr_73 | ExprNode | None (ram, 0x723aac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x723a94 | 37 |
| expr_75 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x723aa0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x723aa0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x723aa8 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x723aa8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (unique, 0x10000108, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x723aa8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x723aac | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x723aac | 44 |
| expr_89 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x723aac | 45 |
| expr_91 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x723aac | 46 |
| expr_93 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x723abc | 47 |
| expr_95 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x723abc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x723ac4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_100 | StmtNode | return | 0x723ac4 | 50 |
| expr_101 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x723ac4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x723ac4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x723ac4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (unique, 0x100000f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x723a38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x723a38 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x723a38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x10, 8) | inferred |
| 3 | 0x723a40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 4 | 0x723a40 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x723a44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x723a44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x723a48 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x723a4c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x6d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x6d, 4) | inferred |
| 9 | 0x723a50 | if ((register, 0x108, 1)) goto (ram, 0x723a90, 1) |  | (ram, 0x723a90, 1), (register, 0x108, 1) | inferred |
| 10 | 0x723a54 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c6, 4) | inferred |
| 11 | 0x723a58 | if ((register, 0x108, 1)) goto (ram, 0x723a98, 1) |  | (ram, 0x723a98, 1), (register, 0x108, 1) | inferred |
| 12 | 0x723a5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x723a5c | (unique, 0x10000060, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 14 | 0x723a5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000060, 8), (const, 0x1, 8) | inferred |
| 15 | 0x723a60 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003c, 1), (const, 0x0, 1) | inferred |
| 16 | 0x723a60 | if ((unique, 0x30c00, 1)) goto (ram, 0x723a98, 1) |  | (ram, 0x723a98, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x723a60 | (unique, 0x1000003c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x723a68 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 19 | 0x723a6c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x723a6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x723a74 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x723a80 | *((unique, 0x100000c0, 8)) = (unique, 0x100000f8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x100000f8, 8) | exact |
| 23 | 0x723a80 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x723a80 | (unique, 0x10000080, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 25 | 0x723a80 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 26 | 0x723a80 | (unique, 0x100000f8, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000f8, 8) | (register, 0x40a0, 8) | inferred |
| 27 | 0x723a88 | *((unique, 0x100000c8, 8)) = (unique, 0x10000100, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x10000100, 8) | exact |
| 28 | 0x723a88 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x938290, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x938290, 8) | inferred |
| 29 | 0x723a88 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x723a88 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 31 | 0x723a88 | (unique, 0x10000100, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000040, 8) | inferred |
| 32 | 0x723a90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x723a90 | (unique, 0x10000090, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 34 | 0x723a90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000090, 8), (const, 0x1, 8) | inferred |
| 35 | 0x723a94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003d, 1), (const, 0x0, 1) | inferred |
| 36 | 0x723a94 | if ((unique, 0x30c00, 1)) goto (ram, 0x723aac, 1) |  | (ram, 0x723aac, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x723a94 | (unique, 0x1000003d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 38 | 0x723aa0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x723aa0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x723aa8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x723aa8 | return (unique, 0x10000108, 8) |  | (const, 0x0, 8), (unique, 0x10000108, 8) | inferred |
| 42 | 0x723aa8 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 43 | 0x723aac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 44 | 0x723aac | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x723aac | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x723aac | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x723abc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x723abc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 49 | 0x723ac4 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x723ac4 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 51 | 0x723ac4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x723ac4 | (unique, 0x100000f0, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000f0, 8) | (register, 0x4000, 4) | inferred |
| 53 | 0x723ac4 | (register, 0x4000, 8) = cast((unique, 0x100000f0, 8)) | (register, 0x4000, 8) | (unique, 0x100000f0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x723a28\n0x723a50"]
    BB1["Block 1\n0x723a90\n0x723a94"]
    BB2["Block 2\n0x723aac\n0x723ac4"]
    BB3["Block 3\n0x723a54\n0x723a58"]
    BB4["Block 4\n0x723a5c\n0x723a60"]
    BB5["Block 5\n0x723a64\n0x723aa8"]
    BB6["Block 6\n0x723a98\n0x723aa8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723a28 | 0x723a50 | 0 | 2 |
| 1 | 0x723a90 | 0x723a94 | 1 | 2 |
| 2 | 0x723aac | 0x723ac4 | 1 | 0 |
| 3 | 0x723a54 | 0x723a58 | 1 | 2 |
| 4 | 0x723a5c | 0x723a60 | 1 | 2 |
| 5 | 0x723a64 | 0x723aa8 | 1 | 0 |
| 6 | 0x723a98 | 0x723aa8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x723a28\n0x723a53"]
    BB1["Block 1\n0x723a54\n0x723a5b"]
    BB2["Block 2\n0x723a5c\n0x723a63"]
    BB3["Block 3\n0x723a64\n0x723a8f"]
    BB4["Block 4\n0x723a90\n0x723a97"]
    BB5["Block 5\n0x723a98\n0x723a9b"]
    BB6["Block 6\n0x723a9c\n0x723aab"]
    BB7["Block 7\n0x723aac\n0x723ac7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723a28 | 0x723a53 | 11 |
| 1 | 0x723a54 | 0x723a5b | 2 |
| 2 | 0x723a5c | 0x723a63 | 2 |
| 3 | 0x723a64 | 0x723a8f | 11 |
| 4 | 0x723a90 | 0x723a97 | 2 |
| 5 | 0x723a98 | 0x723a9b | 1 |
| 6 | 0x723a9c | 0x723aab | 4 |
| 7 | 0x723aac | 0x723ac7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexDriveFireTruck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000108 |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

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
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x723a48` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x723a68` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x723a74` | No | Yes | CTaskComplex |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x723ac4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881f18` | — | — | INDIRECTION | No | Yes |
| `0x8f7800` | — | — | DATA | No | Yes |
| `0x9381e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDriveFireTruck::CreateNextSubTask | CTaskComplexDriveFireTruck | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDriveFireTruck`

```mermaid
classDiagram
    class CTaskComplexDriveFireTruck {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        bool m_bIsDriver
        CPed * m_pColleague
        CFire * m_pNearestFire
        CTaskComplexDriveFireTruck()
        CTaskComplexDriveFireTruck()
        virtual ~CTaskComplexDriveFireTruck()
        virtual ~CTaskComplexDriveFireTruck()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938180`
