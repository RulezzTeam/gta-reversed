# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarOpenDoorFromOutside::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716608` |
| **Signature** | `CTask * Clone(CTaskSimpleCarOpenDoorFromOutside * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Class** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x716608` .. `0x716697` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:190
DWARF DIE: f30f51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarOpenDoorFromOutside * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716608
 * Qualified namespace: CTaskSimpleCarOpenDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarOpenDoorFromOutside
 * Signature: CTask * Clone(CTaskSimpleCarOpenDoorFromOutside * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleCarOpenDoorFromOutside * | CTaskSimpleCarOpenDoorFromOutside
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:190
   DWARF DIE: f30f51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarOpenDoorFromOutside * this) */

CTask * __thiscall CTaskSimpleCarOpenDoorFromOutside::Clone(CTaskSimpleCarOpenDoorFromOutside *this)

{
  int iVar1;
  bool bVar2;
  CTask *this_00;
  CVehicle *this_01;
  CTaskUtilityLineUpPedWithCar *pCVar3;
  
  this_00 = CTask::operator_new(0x40);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
  pCVar3 = this->m_pUtility;
  bVar2 = this->m_bQuitAfterOpeningDoor;
                    /* Begin: inline void
                       CTaskSimpleCarOpenDoorFromOutside(CTaskSimpleCarOpenDoorFromOutside * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar *
                       pUtility, bool bQuitAfterOpeningDoor) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarOpenDoorFromOutside_00936d00;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[2].m_pParent = iVar1;
  *(bool *)((long)&this_00[2].m_pParent + 4) = bVar2;
  *(undefined1 *)((long)&this_00[2].m_pParent + 5) = 0;
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)pCVar3;
  *(undefined4 *)&this_00[3].m_pParent = 0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 2));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716624` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x716628` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x716628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71662c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x71662c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x716630` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x716630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x716634` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x716634` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71663c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000fc, 8)` | Direct function call |
| 10 | `0x71663c` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x71664c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x71664c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x71664c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71664c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71664c` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 16 | `0x71664c` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 17 | `0x716650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x716650` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x716650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x716658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x1000011c, 8)` | Store value to memory address |
| 21 | `0x716658` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936d00, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x716658` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x716658` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x716658` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 25 | `0x716658` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 26 | `0x71665c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x1000012c, 8)` | Store value to memory address |
| 27 | `0x71665c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x71665c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71665c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71665c` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 31 | `0x71665c` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 32 | `0x716660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x716660` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x716660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x716660` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 36 | `0x716664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 37 | `0x716664` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x716664` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x716664` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x716664` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 41 | `0x716664` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 42 | `0x716668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x716668` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x716668` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x716668` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x5, 8)` | Integer addition |
| 46 | `0x716668` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 47 | `0x716668` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 48 | `0x71666c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x10000164, 8)` | Store value to memory address |
| 49 | `0x71666c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x71666c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71666c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71666c` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 53 | `0x71666c` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 54 | `0x716670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x716670` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x716670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x716670` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 58 | `0x716674` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x716674` | **CBRANCH** | `` | `(ram, 0x716680, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x71667c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000174, 8), (unique, 0x1000017c, 8)` | Direct function call |
| 61 | `0x71667c` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 62 | `0x71667c` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 63 | `0x716680` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 64 | `0x716694` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| this | (register, 0x4000, 8) | ? | — | 188 | 191 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 215 | 184 |
| this_01 | (register, 0x40a0, 8) | ? | — | 33 | 230 | 197 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 35 | 69 | 34 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 40 | 72 | 32 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 38 | 228 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarOpenDoorFromOutside * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleCarOpenDoorFromOutside * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 26

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716608 | — |
| block_1 | BlockNode | B1 | 0x716678 | — |
| block_2 | BlockNode | B2 | 0x716680 | — |
| stmt_0 | StmtNode | call | 0x716624 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x716628 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x716628 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x71662c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71662c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x716630 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x716630 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x716634 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x716634 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | call | 0x71663c | 9 |
| expr_19 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71663c | 10 |
| expr_21 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x71664c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x71664c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71664c | 13 |
| expr_27 | ExprNode | (unique, 0x10000104, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71664c | 14 |
| expr_29 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71664c | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000104, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71664c | 16 |
| expr_33 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_34 | StmtNode | store | 0x716650 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x716650 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x716650 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x716658 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x716658 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936d00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x716658 | 22 |
| expr_45 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x716658 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x716658 | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000114, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x716658 | 25 |
| expr_51 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_52 | StmtNode | store | 0x71665c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71665c | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71665c | 28 |
| expr_57 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71665c | 29 |
| expr_59 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71665c | 30 |
| expr_61 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000124, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71665c | 31 |
| expr_63 | ExprNode | (unique, 0x1000012c, 8) (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x716660 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x716660 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x716660 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x716660 | 35 |
| expr_71 | ExprNode | (unique, 0x10000134, 8) (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x716664 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x716664 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x716664 | 38 |
| expr_77 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x716664 | 39 |
| expr_79 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x716664 | 40 |
| expr_81 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000094, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x716664 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000144, 8) | — | — |
| stmt_84 | StmtNode | store | 0x716668 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x716668 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x716668 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x716668 | 45 |
| expr_91 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x5, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x716668 | 46 |
| expr_93 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x716668 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000154, 8) | — | — |
| stmt_96 | StmtNode | store | 0x71666c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x10000164, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71666c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71666c | 50 |
| expr_101 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71666c | 51 |
| expr_103 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71666c | 52 |
| expr_105 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71666c | 53 |
| expr_107 | ExprNode | (unique, 0x10000164, 8) (register, 0x40b0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x716670 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x716670 | 55 |
| expr_111 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x716670 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x716670 | 57 |
| expr_115 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x716674 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x716674 | 59 |
| expr_119 | ExprNode | None (ram, 0x716680, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | call | 0x71667c | 60 |
| expr_121 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000174, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71667c | 61 |
| expr_123 | ExprNode | (unique, 0x10000174, 8) (register, 0x40a0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71667c | 62 |
| expr_125 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x716680 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | return | 0x716694 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716624 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x716628 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x716628 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x71662c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x71662c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x716630 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x716630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x716634 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x716634 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x71663c | (ram, 0x32b7f0, 8)((unique, 0x100000fc, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000fc, 8) | inferred |
| 10 | 0x71663c | (unique, 0x100000fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x71664c | *((unique, 0x1000010c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 1) | exact |
| 12 | 0x71664c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x71664c | (unique, 0x10000104, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71664c | (unique, 0x100000dc, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71664c | (unique, 0x1000004c, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000104, 8) | inferred |
| 16 | 0x71664c | (unique, 0x1000010c, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000dc, 8) | inferred |
| 17 | 0x716650 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x716650 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x716650 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x716658 | *((unique, 0x100000e4, 8)) = (unique, 0x1000011c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x1000011c, 8) | exact |
| 21 | 0x716658 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936d00, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936d00, 8) | inferred |
| 22 | 0x716658 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x716658 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 24 | 0x716658 | (unique, 0x10000064, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000114, 8) | inferred |
| 25 | 0x716658 | (unique, 0x1000011c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000001c, 8) | inferred |
| 26 | 0x71665c | *((unique, 0x100000ec, 8)) = (unique, 0x1000012c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x1000012c, 8) | exact |
| 27 | 0x71665c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 28 | 0x71665c | (unique, 0x10000124, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x71665c | (unique, 0x100000ec, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 30 | 0x71665c | (unique, 0x10000074, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000124, 8) | inferred |
| 31 | 0x71665c | (unique, 0x1000012c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000012c, 8) | (register, 0x40a0, 8) | inferred |
| 32 | 0x716660 | *((unique, 0x10000134, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x716660 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x716660 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 35 | 0x716660 | (unique, 0x10000134, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000134, 8) | (unique, 0xc000, 8) | inferred |
| 36 | 0x716664 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 37 | 0x716664 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 38 | 0x716664 | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 39 | 0x716664 | (unique, 0x10000144, 8) = (unique, 0x1000013c, 8) + (const, 0x4, 8) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | exact |
| 40 | 0x716664 | (unique, 0x1000013c, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000094, 8) | inferred |
| 41 | 0x716664 | (unique, 0xbc00, 8) = cast((unique, 0x10000144, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000144, 8) | inferred |
| 42 | 0x716668 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 43 | 0x716668 | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 44 | 0x716668 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 45 | 0x716668 | (unique, 0x10000154, 8) = (unique, 0x1000014c, 8) + (const, 0x5, 8) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x5, 8) | exact |
| 46 | 0x716668 | (unique, 0x1000014c, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000ac, 8) | inferred |
| 47 | 0x716668 | (unique, 0xbc00, 8) = cast((unique, 0x10000154, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000154, 8) | inferred |
| 48 | 0x71666c | *((unique, 0x100000f4, 8)) = (unique, 0x10000164, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x10000164, 8) | exact |
| 49 | 0x71666c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 50 | 0x71666c | (unique, 0x1000015c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 51 | 0x71666c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 52 | 0x71666c | (unique, 0x100000c4, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000015c, 8) | inferred |
| 53 | 0x71666c | (unique, 0x10000164, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000164, 8) | (register, 0x40b0, 8) | inferred |
| 54 | 0x716670 | *((unique, 0x1000016c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 4) | exact |
| 55 | 0x716670 | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 56 | 0x716670 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 57 | 0x716670 | (unique, 0x1000016c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000016c, 8) | (unique, 0xc000, 8) | inferred |
| 58 | 0x716674 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x716674 | if ((unique, 0x31600, 1)) goto (ram, 0x716680, 1) |  | (ram, 0x716680, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x71667c | (ram, 0x325aa0, 8)((unique, 0x10000174, 8), (unique, 0x1000017c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000174, 8), (unique, 0x1000017c, 8) | inferred |
| 61 | 0x71667c | (unique, 0x10000174, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000174, 8) | (register, 0x40a0, 8) | inferred |
| 62 | 0x71667c | (unique, 0x1000017c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000017c, 8) | (register, 0x4008, 8) | inferred |
| 63 | 0x716680 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x716694 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x716608\n0x716674"]
    BB1["Block 1\n0x716678\n0x71667c"]
    BB2["Block 2\n0x716680\n0x716694"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716608 | 0x716674 | 0 | 2 |
| 1 | 0x716678 | 0x71667c | 1 | 1 |
| 2 | 0x716680 | 0x716694 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716608\n0x716677"]
    BB1["Block 1\n0x716678\n0x71667f"]
    BB2["Block 2\n0x716680\n0x716697"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716608 | 0x716677 | 28 |
| 1 | 0x716678 | 0x71667f | 2 |
| 2 | 0x716680 | 0x716697 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarOpenDoorFromOutside * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x716624` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x71663c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71667c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881568` | — | — | INDIRECTION | No | Yes |
| `0x8f5128` | — | — | DATA | No | Yes |
| `0x936d10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleCarOpenDoorFromOutside::Clone | CTaskSimpleCarOpenDoorFromOutside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarOpenDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarOpenDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarOpenDoorFromOutside()
        CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936cf0`
