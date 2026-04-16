# Function: `Clone`

> **Qualified Name:** `CTaskComplexLeaveCarAndFlee::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70b5f4` |
| **Signature** | `CTask * Clone(CTaskComplexLeaveCarAndFlee * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAndFlee` |
| **Class** | `CTaskComplexLeaveCarAndFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x70b5f4` .. `0x70b67f` |

## Function Metadata

**Comment:**

TaskCar.h:1170
DWARF DIE: f0c287
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexLeaveCarAndFlee * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70b5f4
 * Qualified namespace: CTaskComplexLeaveCarAndFlee
 * Class / struct (namespace): CTaskComplexLeaveCarAndFlee
 * Signature: CTask * Clone(CTaskComplexLeaveCarAndFlee * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexLeaveCarAndFlee * | CTaskComplexLeaveCarAndFlee
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1170
   DWARF DIE: f0c287
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexLeaveCarAndFlee * this) */

CTask * __thiscall CTaskComplexLeaveCarAndFlee::Clone(CTaskComplexLeaveCarAndFlee *this)

{
  int iVar1;
  int iVar2;
  CTaskComplex *this_00;
  undefined8 uVar3;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x38);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
  iVar2 = this->m_iDelayTime;
                    /* Begin: inline void CTaskComplexLeaveCarAndFlee(CTaskComplexLeaveCarAndFlee *
                       this, CVehicle * pTargetVehicle, CVector * vFleePoint, int iTargetDoor, int
                       iDelayTime, bool bWaitUntilSlowedDown) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCarAndFlee_00936530;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
  *(RwReal *)((long)&this_00[1].m_pSubTask + 4) = (this->m_vFleePoint).super_RwV3d.z;
  uVar3 = *(undefined8 *)&(this->m_vFleePoint).super_RwV3d;
  *(int *)&this_00[2].super_CTask._vptr_CTask = iVar2;
  *(undefined1 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = uVar3;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70b610` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x70b614` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70b614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70b618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x70b618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70b61c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x70b61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70b624` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x70b638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x1000013c, 8)` | Store value to memory address |
| 9 | `0x70b638` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936530, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70b638` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70b638` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70b638` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 13 | `0x70b63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x10000144, 8)` | Store value to memory address |
| 14 | `0x70b63c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x70b63c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70b63c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70b63c` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 18 | `0x70b640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x70b640` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x70b640` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70b640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70b640` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x70b644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x70b644` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70b644` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70b644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70b648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x70b648` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x70b648` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70b648` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x4, 8)` | Integer addition |
| 31 | `0x70b648` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 32 | `0x70b648` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 33 | `0x70b64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 34 | `0x70b64c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70b64c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70b64c` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 37 | `0x70b650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x70b650` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x70b650` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70b650` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70b650` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 42 | `0x70b654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x70b654` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x70b654` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70b654` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70b654` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x70b654` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 48 | `0x70b654` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 49 | `0x70b658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 50 | `0x70b658` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x70b658` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70b658` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70b658` | **INT_ADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x70b658` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 55 | `0x70b658` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 56 | `0x70b65c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x70b65c` | **CBRANCH** | `` | `(ram, 0x70b668, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x70b664` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000194, 8), (unique, 0x1000019c, 8)` | Direct function call |
| 59 | `0x70b664` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 60 | `0x70b664` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x70b668` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x70b67c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001a4, 8)` | Return from current function |
| 63 | `0x70b67c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 183 | 197 | 14 |
| this_01 | (register, 0x40a0, 8) | ? | — | 35 | 229 | 194 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 40 | 71 | 31 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 37 | 62 | 25 |
| uVar3 | (register, 0x4040, 8) | ? | — | 69 | 78 | 9 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 204 | 171 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAndFlee * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 25

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70b5f4 | — |
| block_1 | BlockNode | B1 | 0x70b660 | — |
| block_2 | BlockNode | B2 | 0x70b668 | — |
| stmt_0 | StmtNode | call | 0x70b610 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70b614 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70b614 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x70b618 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70b618 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x70b61c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70b61c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | call | 0x70b624 | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x70b638 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70b638 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936530, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70b638 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70b638 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70b638 | 12 |
| expr_25 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x70b63c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x10000144, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70b63c | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70b63c | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70b63c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70b63c | 17 |
| expr_35 | ExprNode | (unique, 0x10000144, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x70b640 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x70b640 | 19 |
| expr_39 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70b640 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70b640 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70b640 | 22 |
| expr_45 | ExprNode | (unique, 0x1000014c, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x70b644 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70b644 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70b644 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70b644 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x70b648 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x70b648 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70b648 | 29 |
| expr_59 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70b648 | 30 |
| expr_61 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70b648 | 31 |
| expr_63 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000084, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70b648 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_66 | StmtNode | load | 0x70b64c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70b64c | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70b64c | 35 |
| expr_71 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70b64c | 36 |
| expr_73 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_74 | StmtNode | store | 0x70b650 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x70b650 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70b650 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70b650 | 40 |
| expr_81 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70b650 | 41 |
| expr_83 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_84 | StmtNode | store | 0x70b654 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x70b654 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70b654 | 44 |
| expr_89 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70b654 | 45 |
| expr_91 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70b654 | 46 |
| expr_93 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70b654 | 47 |
| expr_95 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000114, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70b654 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_98 | StmtNode | store | 0x70b658 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70b658 | 50 |
| expr_101 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70b658 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70b658 | 52 |
| expr_105 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70b658 | 53 |
| expr_107 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70b658 | 54 |
| expr_109 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000124, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70b658 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70b65c | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x70b65c | 57 |
| expr_115 | ExprNode | None (ram, 0x70b668, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x70b664 | 58 |
| expr_117 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000194, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70b664 | 59 |
| expr_119 | ExprNode | (unique, 0x10000194, 8) (register, 0x40a0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70b664 | 60 |
| expr_121 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70b668 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | return | 0x70b67c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70b67c | 63 |
| expr_127 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70b610 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x70b614 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70b614 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x70b618 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x70b618 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x70b61c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x70b61c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x70b624 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x70b638 | *((unique, 0x100000e4, 8)) = (unique, 0x1000013c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x1000013c, 8) | exact |
| 9 | 0x70b638 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936530, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936530, 8) | inferred |
| 10 | 0x70b638 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70b638 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x70b638 | (unique, 0x1000013c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000001c, 8) | inferred |
| 13 | 0x70b63c | *((unique, 0x100000ec, 8)) = (unique, 0x10000144, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x10000144, 8) | exact |
| 14 | 0x70b63c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x70b63c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x70b63c | (unique, 0x100000ec, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x70b63c | (unique, 0x10000144, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000144, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x70b640 | *((unique, 0x1000014c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x70b640 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x70b640 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70b640 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x70b640 | (unique, 0x1000014c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000014c, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x70b644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x70b644 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 25 | 0x70b644 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70b644 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 27 | 0x70b648 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x70b648 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x70b648 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x10, 8) | inferred |
| 30 | 0x70b648 | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (const, 0x4, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x4, 8) | exact |
| 31 | 0x70b648 | (unique, 0x10000154, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000084, 8) | inferred |
| 32 | 0x70b648 | (unique, 0xc000, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8) | inferred |
| 33 | 0x70b64c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 34 | 0x70b64c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 35 | 0x70b64c | (unique, 0x1000009c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x70b64c | (unique, 0x10000164, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000009c, 8) | inferred |
| 37 | 0x70b650 | *((unique, 0x1000016c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x70b650 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 39 | 0x70b650 | (unique, 0x100000ac, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x70b650 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 41 | 0x70b650 | (unique, 0x1000016c, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000010c, 8) | inferred |
| 42 | 0x70b654 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 43 | 0x70b654 | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 44 | 0x70b654 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 45 | 0x70b654 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 46 | 0x70b654 | (unique, 0x1000017c, 8) = (unique, 0x10000174, 8) + (const, 0x4, 8) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x4, 8) | exact |
| 47 | 0x70b654 | (unique, 0x10000174, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000114, 8) | inferred |
| 48 | 0x70b654 | (unique, 0xbc00, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017c, 8) | inferred |
| 49 | 0x70b658 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 50 | 0x70b658 | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 51 | 0x70b658 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 52 | 0x70b658 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 53 | 0x70b658 | (unique, 0x1000018c, 8) = (unique, 0x10000184, 8) + (const, 0x4, 8) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x4, 8) | exact |
| 54 | 0x70b658 | (unique, 0x10000184, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000124, 8) | inferred |
| 55 | 0x70b658 | (unique, 0xcb00, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000018c, 8) | inferred |
| 56 | 0x70b65c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x70b65c | if ((unique, 0x31600, 1)) goto (ram, 0x70b668, 1) |  | (ram, 0x70b668, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x70b664 | (ram, 0x325aa0, 8)((unique, 0x10000194, 8), (unique, 0x1000019c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000194, 8), (unique, 0x1000019c, 8) | inferred |
| 59 | 0x70b664 | (unique, 0x10000194, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000194, 8) | (register, 0x40a0, 8) | inferred |
| 60 | 0x70b664 | (unique, 0x1000019c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000019c, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x70b668 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x70b67c | return (unique, 0x100001a4, 8) |  | (const, 0x0, 8), (unique, 0x100001a4, 8) | inferred |
| 63 | 0x70b67c | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x70b5f4\n0x70b65c"]
    BB1["Block 1\n0x70b660\n0x70b664"]
    BB2["Block 2\n0x70b668\n0x70b67c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70b5f4 | 0x70b65c | 0 | 2 |
| 1 | 0x70b660 | 0x70b664 | 1 | 1 |
| 2 | 0x70b668 | 0x70b67c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70b5f4\n0x70b65f"]
    BB1["Block 1\n0x70b660\n0x70b667"]
    BB2["Block 2\n0x70b668\n0x70b67f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70b5f4 | 0x70b65f | 27 |
| 1 | 0x70b660 | 0x70b667 | 2 |
| 2 | 0x70b668 | 0x70b67f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAndFlee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001a4 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70b610` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70b624` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70b664` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880d40` | — | — | INDIRECTION | No | Yes |
| `0x8f2f18` | — | — | DATA | No | Yes |
| `0x936540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexLeaveCarAndFlee::Clone | CTaskComplexLeaveCarAndFlee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndFlee`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndFlee {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CVector m_vFleePoint
        int m_iDelayTime
        CTaskComplexLeaveCarAndFlee()
        CreateTask()
        CreateTask()
        CTaskComplexLeaveCarAndFlee()
        virtual ~CTaskComplexLeaveCarAndFlee()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936520`
