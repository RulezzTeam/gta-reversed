# Function: `Clone`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerTimed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a7f4` |
| **Signature** | `CTask * Clone(CTaskComplexEnterCarAsPassengerTimed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Class** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x70a7f4` .. `0x70a883` |

## Function Metadata

**Comment:**

TaskCar.h:562
DWARF DIE: f0b632
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexEnterCarAsPassengerTimed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70a7f4
 * Qualified namespace: CTaskComplexEnterCarAsPassengerTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerTimed
 * Signature: CTask * Clone(CTaskComplexEnterCarAsPassengerTimed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexEnterCarAsPassengerTimed * | CTaskComplexEnterCarAsPassengerTimed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:562
   DWARF DIE: f0b632
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexEnterCarAsPassengerTimed * this) */

CTask * __thiscall
CTaskComplexEnterCarAsPassengerTimed::Clone(CTaskComplexEnterCarAsPassengerTimed *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTaskComplexEnterCarAsPassengerTimed * p@[???] */
  this_00 = CTask::operator_new(0x40);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTime;
  iVar2 = this->m_iTargetSeat;
  bVar3 = this->m_bCarryOnAfterFallingOff;
                    /* Begin: inline void
                       CTaskComplexEnterCarAsPassengerTimed(CTaskComplexEnterCarAsPassengerTimed *
                       this, CVehicle * pTargetVehicle, int iTargetSeat, int iTime, bool
                       bCarryOnAfterFallingOff) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterCarAsPassengerTimed_00936170;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
  *(int *)((long)&this_00[1].super_CTask.m_pParent + 4) = iVar2;
  *(bool *)&this_00[1].m_pSubTask = bVar3;
  *(undefined4 *)((long)&this_00[1].m_pSubTask + 4) = 6;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  *(int *)((long)&this_00[1].m_pSubTask + 4) = this->m_iMoveState;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x70a814` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70a814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70a818` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x70a818` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x70a818` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70a818` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70a81c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x70a81c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70a824` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x70a83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000134, 8)` | Store value to memory address |
| 11 | `0x70a83c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936170, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70a83c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70a83c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70a83c` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 15 | `0x70a840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000013c, 8)` | Store value to memory address |
| 16 | `0x70a840` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x70a840` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70a840` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70a840` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 20 | `0x70a844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 21 | `0x70a844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 22 | `0x70a844` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x70a844` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70a844` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x70a844` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70a844` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70a844` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70a844` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x70a844` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 30 | `0x70a844` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 31 | `0x70a844` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 32 | `0x70a848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 33 | `0x70a848` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x70a848` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70a848` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 36 | `0x70a84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 37 | `0x70a84c` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x70a84c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70a84c` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x70a84c` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 41 | `0x70a84c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 42 | `0x70a850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x70a850` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x70a850` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70a850` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70a850` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 47 | `0x70a854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x70a854` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x70a854` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x70a854` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70a858` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x70a858` | **CBRANCH** | `` | `(ram, 0x70a864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x70a860` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000017c, 8), (unique, 0x10000184, 8)` | Direct function call |
| 54 | `0x70a860` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 55 | `0x70a860` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 56 | `0x70a864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x70a864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x70a868` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x70a86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x70a86c` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x70a86c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x70a86c` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x70a86c` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 64 | `0x70a86c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 65 | `0x70a880` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000019c, 8)` | Return from current function |
| 66 | `0x70a880` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 242 | 208 |
| this_01 | (register, 0x40a8, 8) | ? | — | 36 | 261 | 225 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 41 | 75 | 34 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 46 | 78 | 32 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 38 | 73 | 35 |
| this | (register, 0x4000, 8) | ? | — | 218 | 241 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassengerTimed * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 27

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70a7f4 | — |
| block_1 | BlockNode | B1 | 0x70a85c | — |
| block_2 | BlockNode | B2 | 0x70a864 | — |
| stmt_0 | StmtNode | call | 0x70a810 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70a814 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70a814 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x70a818 | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70a818 | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70a818 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70a818 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | load | 0x70a81c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70a81c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | call | 0x70a824 | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x70a83c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000134, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70a83c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936170, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70a83c | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70a83c | 13 |
| expr_27 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70a83c | 14 |
| expr_29 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_30 | StmtNode | store | 0x70a840 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70a840 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70a840 | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70a840 | 18 |
| expr_37 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70a840 | 19 |
| expr_39 | ExprNode | (unique, 0x1000013c, 8) (register, 0x40a8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x70a844 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x47c00, 4) | — | — |
| stmt_42 | StmtNode | store | 0x70a844 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x70a844 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70a844 | 23 |
| expr_47 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70a844 | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70a844 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70a844 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70a844 | 27 |
| expr_55 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70a844 | 28 |
| expr_57 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70a844 | 29 |
| expr_59 | ExprNode | (unique, 0x10000144, 8) (unique, 0xef00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70a844 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000114, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70a844 | 31 |
| expr_63 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000154, 8) | — | — |
| stmt_64 | StmtNode | store | 0x70a848 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x70a848 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70a848 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70a848 | 35 |
| expr_71 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | store | 0x70a84c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x70a84c | 37 |
| expr_75 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70a84c | 38 |
| expr_77 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70a84c | 39 |
| expr_79 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70a84c | 40 |
| expr_81 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70a84c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_84 | StmtNode | store | 0x70a850 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x70a850 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70a850 | 44 |
| expr_89 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70a850 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70a850 | 46 |
| expr_93 | ExprNode | (unique, 0x10000174, 8) (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | store | 0x70a854 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70a854 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70a854 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70a854 | 50 |
| expr_101 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70a858 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x70a858 | 52 |
| expr_105 | ExprNode | None (ram, 0x70a864, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x70a860 | 53 |
| expr_107 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000017c, 8), (unique, 0x10000184, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70a860 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017c, 8) (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70a860 | 55 |
| expr_111 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | load | 0x70a864 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70a864 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70a868 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | store | 0x70a86c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x70a86c | 60 |
| expr_121 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70a86c | 61 |
| expr_123 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70a86c | 62 |
| expr_125 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70a86c | 63 |
| expr_127 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70a86c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8) | — | — |
| stmt_130 | StmtNode | return | 0x70a880 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70a880 | 66 |
| expr_133 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70a810 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x70a814 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70a814 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x70a818 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x70a818 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x70a818 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x70a818 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x70a81c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x70a81c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x70a824 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x70a83c | *((unique, 0x100000fc, 8)) = (unique, 0x10000134, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000134, 8) | exact |
| 11 | 0x70a83c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936170, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936170, 8) | inferred |
| 12 | 0x70a83c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70a83c | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70a83c | (unique, 0x10000134, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000001c, 8) | inferred |
| 15 | 0x70a840 | *((unique, 0x10000104, 8)) = (unique, 0x1000013c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000013c, 8) | exact |
| 16 | 0x70a840 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x70a840 | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x70a840 | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70a840 | (unique, 0x1000013c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000013c, 8) | (register, 0x40a8, 8) | inferred |
| 20 | 0x70a844 | *((unique, 0x10000144, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x47c00, 4) | exact |
| 21 | 0x70a844 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 22 | 0x70a844 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x70a844 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70a844 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x70a844 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70a844 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 27 | 0x70a844 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 28 | 0x70a844 | (unique, 0x10000154, 8) = (unique, 0x1000014c, 8) + (const, 0x4, 8) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | exact |
| 29 | 0x70a844 | (unique, 0x10000144, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000144, 8) | (unique, 0xef00, 8) | inferred |
| 30 | 0x70a844 | (unique, 0x1000014c, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000114, 8) | inferred |
| 31 | 0x70a844 | (unique, 0x73e00, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000154, 8) | inferred |
| 32 | 0x70a848 | *((unique, 0x1000015c, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x4a100, 1) | exact |
| 33 | 0x70a848 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 34 | 0x70a848 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (const, 0x10, 8) | inferred |
| 35 | 0x70a848 | (unique, 0x1000015c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000015c, 8) | (unique, 0xbc00, 8) | inferred |
| 36 | 0x70a84c | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 37 | 0x70a84c | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x70a84c | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x10, 8) | inferred |
| 39 | 0x70a84c | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (const, 0x4, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | exact |
| 40 | 0x70a84c | (unique, 0x10000164, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000a4, 8) | inferred |
| 41 | 0x70a84c | (unique, 0xc000, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016c, 8) | inferred |
| 42 | 0x70a850 | *((unique, 0x10000174, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 2) | exact |
| 43 | 0x70a850 | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 44 | 0x70a850 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 45 | 0x70a850 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 46 | 0x70a850 | (unique, 0x10000174, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000174, 8) | (unique, 0xbe00, 8) | inferred |
| 47 | 0x70a854 | *((unique, 0x1000012c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 8) | exact |
| 48 | 0x70a854 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 49 | 0x70a854 | (unique, 0x100000d4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 50 | 0x70a854 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 51 | 0x70a858 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x70a858 | if ((unique, 0x31600, 1)) goto (ram, 0x70a864, 1) |  | (ram, 0x70a864, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x70a860 | (ram, 0x325aa0, 8)((unique, 0x1000017c, 8), (unique, 0x10000184, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000017c, 8), (unique, 0x10000184, 8) | inferred |
| 54 | 0x70a860 | (unique, 0x1000017c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000017c, 8) | (register, 0x40a8, 8) | inferred |
| 55 | 0x70a860 | (unique, 0x10000184, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8) | inferred |
| 56 | 0x70a864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x70a864 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 58 | 0x70a868 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x70a86c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x70a86c | (unique, 0x100000e4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 61 | 0x70a86c | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x10, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x10, 8) | inferred |
| 62 | 0x70a86c | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0x4, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x4, 8) | exact |
| 63 | 0x70a86c | (unique, 0x1000018c, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x1000018c, 8) | (unique, 0x100000ec, 8) | inferred |
| 64 | 0x70a86c | (unique, 0xc000, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8) | inferred |
| 65 | 0x70a880 | return (unique, 0x1000019c, 8) |  | (const, 0x0, 8), (unique, 0x1000019c, 8) | inferred |
| 66 | 0x70a880 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x70a7f4\n0x70a858"]
    BB1["Block 1\n0x70a85c\n0x70a860"]
    BB2["Block 2\n0x70a864\n0x70a880"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70a7f4 | 0x70a858 | 0 | 2 |
| 1 | 0x70a85c | 0x70a860 | 1 | 1 |
| 2 | 0x70a864 | 0x70a880 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70a7f4\n0x70a85b"]
    BB1["Block 1\n0x70a85c\n0x70a863"]
    BB2["Block 2\n0x70a864\n0x70a883"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70a7f4 | 0x70a85b | 26 |
| 1 | 0x70a85c | 0x70a863 | 2 |
| 2 | 0x70a864 | 0x70a883 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsPassengerTimed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000019c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70a810` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70a824` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70a860` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880c80` | — | — | INDIRECTION | No | Yes |
| `0x8f2bf8` | — | — | DATA | No | Yes |
| `0x936180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexEnterCarAsPassengerTimed::Clone | CTaskComplexEnterCarAsPassengerTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iTargetSeat
        bool m_bCarryOnAfterFallingOff
        CTaskComplexEnterCarAsPassengerTimed()
        CreateTask()
        CreateTask()
        CTaskComplexEnterCarAsPassengerTimed()
        virtual ~CTaskComplexEnterCarAsPassengerTimed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936160`
