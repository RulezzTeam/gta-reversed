# Function: `Clone`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerWait::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a968` |
| **Signature** | `CTask * Clone(CTaskComplexEnterCarAsPassengerWait * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerWait` |
| **Class** | `CTaskComplexEnterCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x70a968` .. `0x70aa03` |

## Function Metadata

**Comment:**

TaskCar.h:617
DWARF DIE: f0b7c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexEnterCarAsPassengerWait * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70a968
 * Qualified namespace: CTaskComplexEnterCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerWait
 * Signature: CTask * Clone(CTaskComplexEnterCarAsPassengerWait * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPed * | CPed
 * TYPE: CTask * * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexEnterCarAsPassengerWait * | CTaskComplexEnterCarAsPassengerWait
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:617
   DWARF DIE: f0b7c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexEnterCarAsPassengerWait * this) */

CTask * __thiscall
CTaskComplexEnterCarAsPassengerWait::Clone(CTaskComplexEnterCarAsPassengerWait *this)

{
  CVehicle *this_00;
  int iVar1;
  bool bVar2;
  CTaskComplex *this_01;
  CPed *this_02;
  CTask **ppAddress;
  
  this_01 = CTask::operator_new(0x38);
  this_00 = this->m_pTargetVehicle;
  this_02 = this->m_pWaitForPed;
  bVar2 = this->m_bForceFrontSeat;
  iVar1 = this->m_iMoveState;
                    /* Begin: inline void
                       CTaskComplexEnterCarAsPassengerWait(CTaskComplexEnterCarAsPassengerWait *
                       this, CVehicle * pTargetVehicle, CPed * pWaitForPed, bool bForceFrontSeat,
                       int iMoveState) */
  CTaskComplex::CTaskComplex(this_01);
  (this_01->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterCarAsPassengerWait_009361e8;
  this_01[1].super_CTask._vptr_CTask = (_func_int **)this_00;
  ppAddress = &this_01[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_02;
  *(undefined4 *)&this_01[1].m_pSubTask = 0;
  *(bool *)((long)&this_01[1].m_pSubTask + 4) = bVar2;
  *(int *)&this_01[2].super_CTask._vptr_CTask = iVar1;
  *(undefined1 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = 0;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(this_01 + 1));
    this_02 = (CPed *)*ppAddress;
  }
  if (this_02 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_02,(CEntity **)ppAddress);
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a984` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x70a988` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x70a988` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x70a988` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70a988` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70a98c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x70a98c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70a990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x70a990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70a998` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x70a9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8), (unique, 0x100000fe, 8)` | Store value to memory address |
| 11 | `0x70a9b0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x9361e8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70a9b0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70a9b0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70a9b0` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 15 | `0x70a9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8), (unique, 0x10000106, 8)` | Store value to memory address |
| 16 | `0x70a9b4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x70a9b4` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70a9b4` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70a9b4` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 20 | `0x70a9b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x1000010e, 8)` | Store value to memory address |
| 21 | `0x70a9b8` | **PTRADD** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x70a9b8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70a9b8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000006e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70a9b8` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 25 | `0x70a9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x70a9bc` | **PTRADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x70a9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70a9bc` | **CAST** | `(unique, 0x10000116, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 29 | `0x70a9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 30 | `0x70a9c0` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x70a9c0` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70a9c0` | **INT_ADD** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x70a9c0` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 34 | `0x70a9c0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 35 | `0x70a9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x70a9c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x70a9c4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x70a9c4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70a9c4` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 40 | `0x70a9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x70a9c8` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x70a9c8` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x70a9c8` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x70a9c8` | **INT_ADD** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x70a9c8` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 46 | `0x70a9c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 47 | `0x70a9cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x70a9cc` | **CBRANCH** | `` | `(ram, 0x70a9dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x70a9d4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000146, 8), (unique, 0x1000014e, 8)` | Direct function call |
| 50 | `0x70a9d4` | **CAST** | `(unique, 0x10000146, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 51 | `0x70a9d4` | **CAST** | `(unique, 0x1000014e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 52 | `0x70a9d8` | **LOAD** | `(unique, 0x10000156, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 53 | `0x70a9d8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 54 | `0x70a9dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x70a9dc` | **CBRANCH** | `` | `(ram, 0x70a9ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x70a9dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x48700, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x70a9e8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8)` | Direct function call |
| 58 | `0x70a9e8` | **CAST** | `(unique, 0x1000015e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 59 | `0x70a9e8` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 60 | `0x70a9ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x70aa00` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000016e, 8)` | Return from current function |
| 62 | `0x70aa00` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 36 | 260 | 224 |
| this_02 | (unique, 0x48700, 8) | ? | — | 40 | 271 | 231 |
| this_02 | (register, 0x40a0, 8) | ? | — | 91 | 281 | 190 |
| this_02 | (register, 0x40a0, 8) | ? | — | 183 | 280 | 97 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 71 | 282 | 211 |
| this_00 | (unique, 0x48400, 8) | ? | — | 38 | 278 | 240 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 47 | 79 | 32 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 44 | 77 | 33 |
| this | (register, 0x4000, 8) | ? | — | 243 | 246 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassengerWait * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x40a0, 8) | 0x70a9dc | INT_NOTEQUAL@0x70a9dc, CAST@0x70a9e8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 34

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70a968 | — |
| block_1 | BlockNode | B1 | 0x70a9d0 | — |
| block_2 | BlockNode | B2 | 0x70a9dc | — |
| block_3 | BlockNode | B3 | 0x70a9e0 | — |
| block_4 | BlockNode | B4 | 0x70a9ec | — |
| stmt_0 | StmtNode | call | 0x70a984 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70a988 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x70a988 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70a988 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70a988 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x70a98c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70a98c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x70a990 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70a990 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | call | 0x70a998 | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x70a9b0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ce, 8), (unique, 0x100000fe, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70a9b0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x9361e8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70a9b0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70a9b0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70a9b0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000026, 8) | — | — |
| stmt_30 | StmtNode | store | 0x70a9b4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d6, 8), (unique, 0x10000106, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70a9b4 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70a9b4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70a9b4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70a9b4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000106, 8) (unique, 0x48400, 8) | — | — |
| stmt_40 | StmtNode | store | 0x70a9b8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70a9b8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70a9b8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70a9b8 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000006e, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70a9b8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x48700, 8) | — | — |
| stmt_50 | StmtNode | store | 0x70a9bc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x70a9bc | 26 |
| expr_53 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70a9bc | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007e, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70a9bc | 28 |
| expr_57 | ExprNode | (unique, 0x10000116, 8) (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | store | 0x70a9c0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x70a9c0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70a9c0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70a9c0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70a9c0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000096, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70a9c0 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000126, 8) | — | — |
| stmt_70 | StmtNode | store | 0x70a9c4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x70a9c4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70a9c4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ae, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70a9c4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70a9c4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_80 | StmtNode | store | 0x70a9c8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x70a9c8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70a9c8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70a9c8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70a9c8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70a9c8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70a9c8 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70a9cc | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x70a9cc | 48 |
| expr_97 | ExprNode | None (ram, 0x70a9dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x70a9d4 | 49 |
| expr_99 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70a9d4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000146, 8) (unique, 0x48400, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70a9d4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | load | 0x70a9d8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000156, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70a9d8 | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000156, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70a9dc | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x70a9dc | 55 |
| expr_111 | ExprNode | None (ram, 0x70a9ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x70a9dc | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (unique, 0x48700, 8), (register, 0x40a0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x70a9e8 | 57 |
| expr_115 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70a9e8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000015e, 8) (register, 0x40a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70a9e8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000166, 8) (register, 0x40a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70a9ec | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | return | 0x70aa00 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (unique, 0x1000016e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70aa00 | 62 |
| expr_125 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70a984 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x70a988 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x70a988 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x70a988 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x70a988 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x70a98c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x70a98c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 7 | 0x70a990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x70a990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x70a998 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x70a9b0 | *((unique, 0x100000ce, 8)) = (unique, 0x100000fe, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ce, 8), (unique, 0x100000fe, 8) | exact |
| 11 | 0x70a9b0 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x9361e8, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x9361e8, 8) | inferred |
| 12 | 0x70a9b0 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70a9b0 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70a9b0 | (unique, 0x100000fe, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100000fe, 8) | (unique, 0x10000026, 8) | inferred |
| 15 | 0x70a9b4 | *((unique, 0x100000d6, 8)) = (unique, 0x10000106, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d6, 8), (unique, 0x10000106, 8) | exact |
| 16 | 0x70a9b4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x70a9b4 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x70a9b4 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70a9b4 | (unique, 0x10000106, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000106, 8) | (unique, 0x48400, 8) | inferred |
| 20 | 0x70a9b8 | *((register, 0x40a8, 8)) = (unique, 0x1000010e, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x1000010e, 8) | exact |
| 21 | 0x70a9b8 | (unique, 0x10000066, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x70a9b8 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70a9b8 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000006e, 8), (const, 0x8, 8) | inferred |
| 24 | 0x70a9b8 | (unique, 0x1000010e, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000010e, 8) | (unique, 0x48700, 8) | inferred |
| 25 | 0x70a9bc | *((unique, 0x10000116, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x0, 4) | exact |
| 26 | 0x70a9bc | (unique, 0x1000007e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 27 | 0x70a9bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007e, 8), (const, 0x10, 8) | inferred |
| 28 | 0x70a9bc | (unique, 0x10000116, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000116, 8) | (unique, 0xc000, 8) | inferred |
| 29 | 0x70a9c0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 30 | 0x70a9c0 | (unique, 0x1000008e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 31 | 0x70a9c0 | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x10, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x10, 8) | inferred |
| 32 | 0x70a9c0 | (unique, 0x10000126, 8) = (unique, 0x1000011e, 8) + (const, 0x4, 8) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x4, 8) | exact |
| 33 | 0x70a9c0 | (unique, 0x1000011e, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000096, 8) | inferred |
| 34 | 0x70a9c0 | (unique, 0xbc00, 8) = cast((unique, 0x10000126, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000126, 8) | inferred |
| 35 | 0x70a9c4 | *((unique, 0x1000012e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x70a9c4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 37 | 0x70a9c4 | (unique, 0x100000ae, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x70a9c4 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 39 | 0x70a9c4 | (unique, 0x1000012e, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000e6, 8) | inferred |
| 40 | 0x70a9c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 41 | 0x70a9c8 | (unique, 0x100000b6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 42 | 0x70a9c8 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 43 | 0x70a9c8 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 44 | 0x70a9c8 | (unique, 0x1000013e, 8) = (unique, 0x10000136, 8) + (const, 0x4, 8) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x4, 8) | exact |
| 45 | 0x70a9c8 | (unique, 0x10000136, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000ee, 8) | inferred |
| 46 | 0x70a9c8 | (unique, 0xbc00, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013e, 8) | inferred |
| 47 | 0x70a9cc | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 48 | 0x70a9cc | if ((unique, 0x31600, 1)) goto (ram, 0x70a9dc, 1) |  | (ram, 0x70a9dc, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x70a9d4 | (ram, 0x325aa0, 8)((unique, 0x10000146, 8), (unique, 0x1000014e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | inferred |
| 50 | 0x70a9d4 | (unique, 0x10000146, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000146, 8) | (unique, 0x48400, 8) | inferred |
| 51 | 0x70a9d4 | (unique, 0x1000014e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000014e, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x70a9d8 | (unique, 0x10000156, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000156, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 53 | 0x70a9d8 | (register, 0x40a0, 8) = cast((unique, 0x10000156, 8)) | (register, 0x40a0, 8) | (unique, 0x10000156, 8) | inferred |
| 54 | 0x70a9dc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x70a9dc | if ((unique, 0x31600, 1)) goto (ram, 0x70a9ec, 1) |  | (ram, 0x70a9ec, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x70a9dc | (register, 0x40a0, 8) = phi((unique, 0x48700, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x48700, 8), (register, 0x40a0, 8) | inferred |
| 57 | 0x70a9e8 | (ram, 0x325aa0, 8)((unique, 0x1000015e, 8), (unique, 0x10000166, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8) | inferred |
| 58 | 0x70a9e8 | (unique, 0x1000015e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000015e, 8) | (register, 0x40a0, 8) | inferred |
| 59 | 0x70a9e8 | (unique, 0x10000166, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000166, 8) | (register, 0x40a8, 8) | inferred |
| 60 | 0x70a9ec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x70aa00 | return (unique, 0x1000016e, 8) |  | (const, 0x0, 8), (unique, 0x1000016e, 8) | inferred |
| 62 | 0x70aa00 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x70a968\n0x70a9cc"]
    BB1["Block 1\n0x70a9d0\n0x70a9d8"]
    BB2["Block 2\n0x70a9dc\n0x70a9dc"]
    BB3["Block 3\n0x70a9e0\n0x70a9e8"]
    BB4["Block 4\n0x70a9ec\n0x70aa00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70a968 | 0x70a9cc | 0 | 2 |
| 1 | 0x70a9d0 | 0x70a9d8 | 1 | 1 |
| 2 | 0x70a9dc | 0x70a9dc | 2 | 2 |
| 3 | 0x70a9e0 | 0x70a9e8 | 1 | 1 |
| 4 | 0x70a9ec | 0x70aa00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x70a968\n0x70a9cf"]
    BB1["Block 1\n0x70a9d0\n0x70a9db"]
    BB2["Block 2\n0x70a9dc\n0x70a9df"]
    BB3["Block 3\n0x70a9e0\n0x70a9eb"]
    BB4["Block 4\n0x70a9ec\n0x70aa03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70a968 | 0x70a9cf | 26 |
| 1 | 0x70a9d0 | 0x70a9db | 3 |
| 2 | 0x70a9dc | 0x70a9df | 1 |
| 3 | 0x70a9e0 | 0x70a9eb | 3 |
| 4 | 0x70a9ec | 0x70aa03 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsPassengerWait * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000ce, 8) |
| global_write | addr: (unique, 0x100000d6, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000012e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000016e |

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
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x70a984` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70a998` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70a9d4` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70a9e8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880c98` | — | — | INDIRECTION | No | Yes |
| `0x8f2c60` | — | — | DATA | No | Yes |
| `0x9361f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexEnterCarAsPassengerWait::Clone | CTaskComplexEnterCarAsPassengerWait | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CPed * m_pWaitForPed
        int m_iEnterCarFails
        bool m_bForceFrontSeat
        CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        ~CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        CTaskComplexEnterCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9361d8`
