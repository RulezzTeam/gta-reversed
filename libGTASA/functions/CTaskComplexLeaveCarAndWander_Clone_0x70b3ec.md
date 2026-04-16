# Function: `Clone`

> **Qualified Name:** `CTaskComplexLeaveCarAndWander::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70b3ec` |
| **Signature** | `CTask * Clone(CTaskComplexLeaveCarAndWander * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAndWander` |
| **Class** | `CTaskComplexLeaveCarAndWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x70b3ec` .. `0x70b463` |

## Function Metadata

**Comment:**

TaskCar.h:1120
DWARF DIE: f0c0e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexLeaveCarAndWander * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70b3ec
 * Qualified namespace: CTaskComplexLeaveCarAndWander
 * Class / struct (namespace): CTaskComplexLeaveCarAndWander
 * Signature: CTask * Clone(CTaskComplexLeaveCarAndWander * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexLeaveCarAndWander * | CTaskComplexLeaveCarAndWander
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1120
   DWARF DIE: f0c0e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexLeaveCarAndWander * this) */

CTask * __thiscall CTaskComplexLeaveCarAndWander::Clone(CTaskComplexLeaveCarAndWander *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x30);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
  iVar2 = this->m_iDelayTime;
  bVar3 = this->m_bSensibleLeaveCar;
                    /* Begin: inline void
                       CTaskComplexLeaveCarAndWander(CTaskComplexLeaveCarAndWander * this, CVehicle
                       * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCarAndWander_009364b8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
  *(int *)((long)&this_00[1].super_CTask.m_pParent + 4) = iVar2;
  *(bool *)&this_00[1].m_pSubTask = bVar3;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70b408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x70b40c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70b40c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70b410` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x70b410` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x70b410` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70b410` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70b414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x70b414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70b41c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x70b430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000c4, 8)` | Store value to memory address |
| 11 | `0x70b430` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9364b8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70b430` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70b430` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70b430` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 15 | `0x70b434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000cc, 8)` | Store value to memory address |
| 16 | `0x70b434` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x70b434` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70b434` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70b434` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 20 | `0x70b438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 21 | `0x70b438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 22 | `0x70b438` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x70b438` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70b438` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x70b438` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70b438` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70b438` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70b438` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x70b438` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 30 | `0x70b438` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 31 | `0x70b438` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 32 | `0x70b43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 33 | `0x70b43c` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x70b43c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70b43c` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 36 | `0x70b440` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x70b440` | **CBRANCH** | `` | `(ram, 0x70b44c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x70b448` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000f4, 8), (unique, 0x100000fc, 8)` | Direct function call |
| 39 | `0x70b448` | **CAST** | `(unique, 0x100000f4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 40 | `0x70b448` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x70b44c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 42 | `0x70b460` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000104, 8)` | Return from current function |
| 43 | `0x70b460` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 183 | 186 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 196 | 163 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 45 | 74 | 29 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 40 | 71 | 31 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 37 | 69 | 32 |
| this_01 | (register, 0x40a0, 8) | ? | — | 35 | 209 | 174 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAndWander * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70b3ec | — |
| block_1 | BlockNode | B1 | 0x70b444 | — |
| block_2 | BlockNode | B2 | 0x70b44c | — |
| stmt_0 | StmtNode | call | 0x70b408 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70b40c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70b40c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x70b410 | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70b410 | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70b410 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70b410 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | load | 0x70b414 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70b414 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | call | 0x70b41c | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x70b430 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70b430 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9364b8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70b430 | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70b430 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70b430 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_30 | StmtNode | store | 0x70b434 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70b434 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70b434 | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70b434 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70b434 | 19 |
| expr_39 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x70b438 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x47c00, 4) | — | — |
| stmt_42 | StmtNode | store | 0x70b438 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x70b438 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70b438 | 23 |
| expr_47 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70b438 | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70b438 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70b438 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70b438 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70b438 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70b438 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xef00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70b438 | 30 |
| expr_61 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70b438 | 31 |
| expr_63 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x70b43c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x70b43c | 33 |
| expr_67 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70b43c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70b43c | 35 |
| expr_71 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70b440 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x70b440 | 37 |
| expr_75 | ExprNode | None (ram, 0x70b44c, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x70b448 | 38 |
| expr_77 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70b448 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f4, 8) (register, 0x40a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70b448 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70b44c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | return | 0x70b460 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (unique, 0x10000104, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70b460 | 43 |
| expr_87 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70b408 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x70b40c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70b40c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x70b410 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x70b410 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x70b410 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x70b410 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x70b414 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x70b414 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x70b41c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x70b430 | *((unique, 0x1000009c, 8)) = (unique, 0x100000c4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000c4, 8) | exact |
| 11 | 0x70b430 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9364b8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9364b8, 8) | inferred |
| 12 | 0x70b430 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70b430 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70b430 | (unique, 0x100000c4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000001c, 8) | inferred |
| 15 | 0x70b434 | *((unique, 0x100000a4, 8)) = (unique, 0x100000cc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000cc, 8) | exact |
| 16 | 0x70b434 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x70b434 | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x70b434 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70b434 | (unique, 0x100000cc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000cc, 8) | (register, 0x40a0, 8) | inferred |
| 20 | 0x70b438 | *((unique, 0x100000d4, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x47c00, 4) | exact |
| 21 | 0x70b438 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 22 | 0x70b438 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x70b438 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70b438 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x70b438 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70b438 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 27 | 0x70b438 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 28 | 0x70b438 | (unique, 0x100000e4, 8) = (unique, 0x100000dc, 8) + (const, 0x4, 8) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x4, 8) | exact |
| 29 | 0x70b438 | (unique, 0x100000d4, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000d4, 8) | (unique, 0xef00, 8) | inferred |
| 30 | 0x70b438 | (unique, 0x100000dc, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000b4, 8) | inferred |
| 31 | 0x70b438 | (unique, 0x73e00, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000e4, 8) | inferred |
| 32 | 0x70b43c | *((unique, 0x100000ec, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x4a100, 1) | exact |
| 33 | 0x70b43c | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 34 | 0x70b43c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (const, 0x10, 8) | inferred |
| 35 | 0x70b43c | (unique, 0x100000ec, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000ec, 8) | (unique, 0xbc00, 8) | inferred |
| 36 | 0x70b440 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x70b440 | if ((unique, 0x31600, 1)) goto (ram, 0x70b44c, 1) |  | (ram, 0x70b44c, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x70b448 | (ram, 0x325aa0, 8)((unique, 0x100000f4, 8), (unique, 0x100000fc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | inferred |
| 39 | 0x70b448 | (unique, 0x100000f4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000f4, 8) | (register, 0x40a0, 8) | inferred |
| 40 | 0x70b448 | (unique, 0x100000fc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000fc, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x70b44c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x70b460 | return (unique, 0x10000104, 8) |  | (const, 0x0, 8), (unique, 0x10000104, 8) | inferred |
| 43 | 0x70b460 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x70b3ec\n0x70b440"]
    BB1["Block 1\n0x70b444\n0x70b448"]
    BB2["Block 2\n0x70b44c\n0x70b460"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70b3ec | 0x70b440 | 0 | 2 |
| 1 | 0x70b444 | 0x70b448 | 1 | 1 |
| 2 | 0x70b44c | 0x70b460 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70b3ec\n0x70b443"]
    BB1["Block 1\n0x70b444\n0x70b44b"]
    BB2["Block 2\n0x70b44c\n0x70b463"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70b3ec | 0x70b443 | 22 |
| 1 | 0x70b444 | 0x70b44b | 2 |
| 2 | 0x70b44c | 0x70b463 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAndWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0x100000a4, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000104 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70b408` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70b41c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70b448` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880d28` | — | — | INDIRECTION | No | Yes |
| `0x8f2eb0` | — | — | DATA | No | Yes |
| `0x9364c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexLeaveCarAndWander::Clone | CTaskComplexLeaveCarAndWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndWander`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndWander {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        virtual ~CTaskComplexLeaveCarAndWander()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9364a8`
