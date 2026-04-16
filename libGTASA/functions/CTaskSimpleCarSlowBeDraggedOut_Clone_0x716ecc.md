# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarSlowBeDraggedOut::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716ecc` |
| **Signature** | `CTask * Clone(CTaskSimpleCarSlowBeDraggedOut * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarSlowBeDraggedOut` |
| **Class** | `CTaskSimpleCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x716ecc` .. `0x716f47` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1224
DWARF DIE: f31ca1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarSlowBeDraggedOut * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716ecc
 * Qualified namespace: CTaskSimpleCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskSimpleCarSlowBeDraggedOut
 * Signature: CTask * Clone(CTaskSimpleCarSlowBeDraggedOut * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CTaskSimpleCarSlowBeDraggedOut * | CTaskSimpleCarSlowBeDraggedOut
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1224
   DWARF DIE: f31ca1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarSlowBeDraggedOut * this) */

CTask * __thiscall CTaskSimpleCarSlowBeDraggedOut::Clone(CTaskSimpleCarSlowBeDraggedOut *this)

{
  int iVar1;
  CTask *this_00;
  CVehicle *this_01;
  CTaskUtilityLineUpPedWithCar *pCVar2;
  
  this_00 = CTask::operator_new(0x38);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
  pCVar2 = this->m_pUtility;
                    /* Begin: inline void
                       CTaskSimpleCarSlowBeDraggedOut(CTaskSimpleCarSlowBeDraggedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar *
                       pUtility, bool bDraggedBySelf) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarSlowBeDraggedOut_009373e8;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[2].m_pParent = iVar1;
  *(undefined2 *)((long)&this_00[2].m_pParent + 4) = 0;
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)pCVar2;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 2));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716ee4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x716ee8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x716ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x716eec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x716eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x716ef0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x716ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x716ef8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000cc, 8)` | Direct function call |
| 8 | `0x716ef8` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x716f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x716f08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x716f08` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x716f08` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x716f08` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 14 | `0x716f08` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 15 | `0x716f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x716f0c` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x716f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x716f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000ec, 8)` | Store value to memory address |
| 19 | `0x716f14` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9373e8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x716f14` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x716f14` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x716f14` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 23 | `0x716f14` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 24 | `0x716f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000fc, 8)` | Store value to memory address |
| 25 | `0x716f18` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x716f18` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x716f18` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x716f18` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 29 | `0x716f18` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 30 | `0x716f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x716f1c` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x716f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x716f1c` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 34 | `0x716f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 35 | `0x716f20` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x716f20` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x716f20` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x716f20` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 39 | `0x716f20` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 40 | `0x716f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000124, 8)` | Store value to memory address |
| 41 | `0x716f24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x716f24` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x716f24` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x716f24` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 45 | `0x716f24` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 46 | `0x716f28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x716f28` | **CBRANCH** | `` | `(ram, 0x716f34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x716f30` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000012c, 8), (unique, 0x10000134, 8)` | Direct function call |
| 49 | `0x716f30` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 50 | `0x716f30` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 51 | `0x716f34` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x716f44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| iVar1 | (unique, 0x48f00, 4) | ? | — | 34 | 65 | 31 |
| this | (register, 0x4000, 8) | ? | — | 167 | 169 | 2 |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 37 | 199 | 162 |
| this_01 | (register, 0x40a0, 8) | ? | — | 32 | 200 | 168 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 188 | 158 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSlowBeDraggedOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleCarSlowBeDraggedOut * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716ecc | — |
| block_1 | BlockNode | B1 | 0x716f2c | — |
| block_2 | BlockNode | B2 | 0x716f34 | — |
| stmt_0 | StmtNode | call | 0x716ee4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x716ee8 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x716ee8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x716eec | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x716eec | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x716ef0 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x716ef0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | call | 0x716ef8 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x716ef8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x716f08 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x716f08 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x716f08 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x716f08 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x716f08 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x716f08 | 14 |
| expr_29 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_30 | StmtNode | store | 0x716f0c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x716f0c | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x716f0c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x716f14 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x716f14 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9373e8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x716f14 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x716f14 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x716f14 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x716f14 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x716f18 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x716f18 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x716f18 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x716f18 | 27 |
| expr_55 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x716f18 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x716f18 | 29 |
| expr_59 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x716f1c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x716f1c | 31 |
| expr_63 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x716f1c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x716f1c | 33 |
| expr_67 | ExprNode | (unique, 0x10000104, 8) (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | store | 0x716f20 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x716f20 | 35 |
| expr_71 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x716f20 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x716f20 | 37 |
| expr_75 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x716f20 | 38 |
| expr_77 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x716f20 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000114, 8) | — | — |
| stmt_80 | StmtNode | store | 0x716f24 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000124, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x716f24 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x716f24 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x716f24 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x716f24 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x716f24 | 45 |
| expr_91 | ExprNode | (unique, 0x10000124, 8) (register, 0x40b0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x716f28 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x716f28 | 47 |
| expr_95 | ExprNode | None (ram, 0x716f34, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x716f30 | 48 |
| expr_97 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000012c, 8), (unique, 0x10000134, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x716f30 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012c, 8) (register, 0x40a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x716f30 | 50 |
| expr_101 | ExprNode | (unique, 0x10000134, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x716f34 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | return | 0x716f44 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716ee4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x716ee8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x716ee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x716eec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x716eec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x716ef0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x716ef0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x716ef8 | (ram, 0x32b7f0, 8)((unique, 0x100000cc, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000cc, 8) | inferred |
| 8 | 0x716ef8 | (unique, 0x100000cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x716f08 | *((unique, 0x100000dc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1) | exact |
| 10 | 0x716f08 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x716f08 | (unique, 0x100000d4, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x716f08 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 13 | 0x716f08 | (unique, 0x10000044, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x10000044, 8) | (unique, 0x100000d4, 8) | inferred |
| 14 | 0x716f08 | (unique, 0x100000dc, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000ac, 8) | inferred |
| 15 | 0x716f0c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x716f0c | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x716f0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 18 | 0x716f14 | *((unique, 0x100000b4, 8)) = (unique, 0x100000ec, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000ec, 8) | exact |
| 19 | 0x716f14 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9373e8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9373e8, 8) | inferred |
| 20 | 0x716f14 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x716f14 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x716f14 | (unique, 0x1000005c, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x1000005c, 8) | (unique, 0x100000e4, 8) | inferred |
| 23 | 0x716f14 | (unique, 0x100000ec, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000001c, 8) | inferred |
| 24 | 0x716f18 | *((unique, 0x100000bc, 8)) = (unique, 0x100000fc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000fc, 8) | exact |
| 25 | 0x716f18 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x716f18 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x716f18 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x716f18 | (unique, 0x1000006c, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x1000006c, 8) | (unique, 0x100000f4, 8) | inferred |
| 29 | 0x716f18 | (unique, 0x100000fc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000fc, 8) | (register, 0x40a0, 8) | inferred |
| 30 | 0x716f1c | *((unique, 0x10000104, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x716f1c | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x716f1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 33 | 0x716f1c | (unique, 0x10000104, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000104, 8) | (unique, 0xc000, 8) | inferred |
| 34 | 0x716f20 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 35 | 0x716f20 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 36 | 0x716f20 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 37 | 0x716f20 | (unique, 0x10000114, 8) = (unique, 0x1000010c, 8) + (const, 0x4, 8) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x4, 8) | exact |
| 38 | 0x716f20 | (unique, 0x1000010c, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000008c, 8) | inferred |
| 39 | 0x716f20 | (unique, 0xbe00, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000114, 8) | inferred |
| 40 | 0x716f24 | *((unique, 0x100000c4, 8)) = (unique, 0x10000124, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000124, 8) | exact |
| 41 | 0x716f24 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 42 | 0x716f24 | (unique, 0x1000011c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 43 | 0x716f24 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 44 | 0x716f24 | (unique, 0x100000a4, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000011c, 8) | inferred |
| 45 | 0x716f24 | (unique, 0x10000124, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000124, 8) | (register, 0x40b0, 8) | inferred |
| 46 | 0x716f28 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x716f28 | if ((unique, 0x31600, 1)) goto (ram, 0x716f34, 1) |  | (ram, 0x716f34, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x716f30 | (ram, 0x325aa0, 8)((unique, 0x1000012c, 8), (unique, 0x10000134, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000012c, 8), (unique, 0x10000134, 8) | inferred |
| 49 | 0x716f30 | (unique, 0x1000012c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000012c, 8) | (register, 0x40a0, 8) | inferred |
| 50 | 0x716f30 | (unique, 0x10000134, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000134, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x716f34 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x716f44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716ecc\n0x716f28"]
    BB1["Block 1\n0x716f2c\n0x716f30"]
    BB2["Block 2\n0x716f34\n0x716f44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716ecc | 0x716f28 | 0 | 2 |
| 1 | 0x716f2c | 0x716f30 | 1 | 1 |
| 2 | 0x716f34 | 0x716f44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716ecc\n0x716f2b"]
    BB1["Block 1\n0x716f2c\n0x716f33"]
    BB2["Block 2\n0x716f34\n0x716f47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716ecc | 0x716f2b | 24 |
| 1 | 0x716f2c | 0x716f33 | 2 |
| 2 | 0x716f34 | 0x716f47 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSlowBeDraggedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x716ee4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x716ef8` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x716f30` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8816a0` | — | — | INDIRECTION | No | Yes |
| `0x8f55c0` | — | — | DATA | No | Yes |
| `0x9373f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSlowBeDraggedOut::Clone | CTaskSimpleCarSlowBeDraggedOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSlowBeDraggedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSlowBeDraggedOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarSlowBeDraggedOut()
        virtual ~CTaskSimpleCarSlowBeDraggedOut()
        virtual ~CTaskSimpleCarSlowBeDraggedOut()
        virtual MakeAbortable()
        ComputeAnimID()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9373d8`
