# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarOpenLockedDoorFromOutside::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7166a0` |
| **Signature** | `CTask * Clone(CTaskSimpleCarOpenLockedDoorFromOutside * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarOpenLockedDoorFromOutside` |
| **Class** | `CTaskSimpleCarOpenLockedDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7166a0` .. `0x716717` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:241
DWARF DIE: f31009
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarOpenLockedDoorFromOutside * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7166a0
 * Qualified namespace: CTaskSimpleCarOpenLockedDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarOpenLockedDoorFromOutside
 * Signature: CTask * Clone(CTaskSimpleCarOpenLockedDoorFromOutside * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CTaskSimpleCarOpenLockedDoorFromOutside * | CTaskSimpleCarOpenLockedDoorFromOutside
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:241
   DWARF DIE: f31009
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarOpenLockedDoorFromOutside * this) */

CTask * __thiscall
CTaskSimpleCarOpenLockedDoorFromOutside::Clone(CTaskSimpleCarOpenLockedDoorFromOutside *this)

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
                       CTaskSimpleCarOpenLockedDoorFromOutside(CTaskSimpleCarOpenLockedDoorFromOutside
                       * this, CVehicle * pTargetVehicle, int iTargetDoor,
                       CTaskUtilityLineUpPedWithCar * pUtility) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarOpenLockedDoorFromOutside_00936d68;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[2].m_pParent = iVar1;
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
| 0 | `0x7166b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x7166bc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7166bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7166c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x7166c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7166c4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7166c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7166cc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 8 | `0x7166cc` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x7166dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x7166dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7166dc` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7166dc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7166dc` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 14 | `0x7166dc` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 15 | `0x7166e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x7166e0` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7166e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7166e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000d4, 8)` | Store value to memory address |
| 19 | `0x7166e8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936d68, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7166e8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7166e8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7166e8` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 23 | `0x7166e8` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 24 | `0x7166ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000e4, 8)` | Store value to memory address |
| 25 | `0x7166ec` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7166ec` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7166ec` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7166ec` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 29 | `0x7166ec` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 30 | `0x7166f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x7166f0` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7166f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7166f0` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 34 | `0x7166f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000fc, 8)` | Store value to memory address |
| 35 | `0x7166f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7166f4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7166f4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7166f4` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 39 | `0x7166f4` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 40 | `0x7166f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x7166f8` | **CBRANCH** | `` | `(ram, 0x716704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x716700` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000104, 8), (unique, 0x1000010c, 8)` | Direct function call |
| 43 | `0x716700` | **CAST** | `(unique, 0x10000104, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 44 | `0x716700` | **CAST** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x716704` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 46 | `0x716714` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 180 | 150 |
| this_01 | (register, 0x40a0, 8) | ? | — | 32 | 190 | 158 |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 37 | 189 | 152 |
| this | (register, 0x4000, 8) | ? | — | 162 | 164 | 2 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 34 | 65 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarOpenLockedDoorFromOutside * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleCarOpenLockedDoorFromOutside * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7166a0 | — |
| block_1 | BlockNode | B1 | 0x7166fc | — |
| block_2 | BlockNode | B2 | 0x716704 | — |
| stmt_0 | StmtNode | call | 0x7166b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7166bc | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7166bc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7166c0 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7166c0 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7166c4 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7166c4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7166cc | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7166cc | 8 |
| expr_17 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7166dc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7166dc | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7166dc | 11 |
| expr_23 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7166dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7166dc | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7166dc | 14 |
| expr_29 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000094, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7166e0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7166e0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7166e0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7166e8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7166e8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936d68, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7166e8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7166e8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7166e8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7166e8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7166ec | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7166ec | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7166ec | 26 |
| expr_53 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7166ec | 27 |
| expr_55 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7166ec | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7166ec | 29 |
| expr_59 | ExprNode | (unique, 0x100000e4, 8) (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7166f0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7166f0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7166f0 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7166f0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7166f4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7166f4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7166f4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7166f4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7166f4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7166f4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7166f8 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x7166f8 | 41 |
| expr_83 | ExprNode | None (ram, 0x716704, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | call | 0x716700 | 42 |
| expr_85 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000104, 8), (unique, 0x1000010c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x716700 | 43 |
| expr_87 | ExprNode | (unique, 0x10000104, 8) (register, 0x40a0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x716700 | 44 |
| expr_89 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x716704 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | return | 0x716714 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7166b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x7166bc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7166bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x7166c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x7166c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x7166c4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7166c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x7166cc | (ram, 0x32b7f0, 8)((unique, 0x100000b4, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000b4, 8) | inferred |
| 8 | 0x7166cc | (unique, 0x100000b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7166dc | *((unique, 0x100000c4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 1) | exact |
| 10 | 0x7166dc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x7166dc | (unique, 0x100000bc, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7166dc | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7166dc | (unique, 0x10000044, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x10000044, 8) | (unique, 0x100000bc, 8) | inferred |
| 14 | 0x7166dc | (unique, 0x100000c4, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000094, 8) | inferred |
| 15 | 0x7166e0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x7166e0 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x7166e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7166e8 | *((unique, 0x1000009c, 8)) = (unique, 0x100000d4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000d4, 8) | exact |
| 19 | 0x7166e8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936d68, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936d68, 8) | inferred |
| 20 | 0x7166e8 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7166e8 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7166e8 | (unique, 0x1000005c, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x1000005c, 8) | (unique, 0x100000cc, 8) | inferred |
| 23 | 0x7166e8 | (unique, 0x100000d4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000001c, 8) | inferred |
| 24 | 0x7166ec | *((unique, 0x100000a4, 8)) = (unique, 0x100000e4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000e4, 8) | exact |
| 25 | 0x7166ec | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x7166ec | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7166ec | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7166ec | (unique, 0x1000006c, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x1000006c, 8) | (unique, 0x100000dc, 8) | inferred |
| 29 | 0x7166ec | (unique, 0x100000e4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000e4, 8) | (register, 0x40a0, 8) | inferred |
| 30 | 0x7166f0 | *((unique, 0x100000ec, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x7166f0 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x7166f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7166f0 | (unique, 0x100000ec, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000ec, 8) | (unique, 0xc000, 8) | inferred |
| 34 | 0x7166f4 | *((unique, 0x100000ac, 8)) = (unique, 0x100000fc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000fc, 8) | exact |
| 35 | 0x7166f4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 36 | 0x7166f4 | (unique, 0x100000f4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7166f4 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7166f4 | (unique, 0x1000008c, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x1000008c, 8) | (unique, 0x100000f4, 8) | inferred |
| 39 | 0x7166f4 | (unique, 0x100000fc, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100000fc, 8) | (register, 0x40b0, 8) | inferred |
| 40 | 0x7166f8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7166f8 | if ((unique, 0x31600, 1)) goto (ram, 0x716704, 1) |  | (ram, 0x716704, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x716700 | (ram, 0x325aa0, 8)((unique, 0x10000104, 8), (unique, 0x1000010c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000104, 8), (unique, 0x1000010c, 8) | inferred |
| 43 | 0x716700 | (unique, 0x10000104, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000104, 8) | (register, 0x40a0, 8) | inferred |
| 44 | 0x716700 | (unique, 0x1000010c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x716704 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x716714 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x7166a0\n0x7166f8"]
    BB1["Block 1\n0x7166fc\n0x716700"]
    BB2["Block 2\n0x716704\n0x716714"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7166a0 | 0x7166f8 | 0 | 2 |
| 1 | 0x7166fc | 0x716700 | 1 | 1 |
| 2 | 0x716704 | 0x716714 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7166a0\n0x7166fb"]
    BB1["Block 1\n0x7166fc\n0x716703"]
    BB2["Block 2\n0x716704\n0x716717"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7166a0 | 0x7166fb | 23 |
| 1 | 0x7166fc | 0x716703 | 2 |
| 2 | 0x716704 | 0x716717 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarOpenLockedDoorFromOutsi... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0x100000a4, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x7166b8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7166cc` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x716700` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881578` | — | — | INDIRECTION | No | Yes |
| `0x8f5168` | — | — | DATA | No | Yes |
| `0x936d78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarOpenLockedDoorFromOutside::Clone | CTaskSimpleCarOpenLockedDoorFromOutside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarOpenLockedDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarOpenLockedDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarOpenLockedDoorFromOutside()
        CTaskSimpleCarOpenLockedDoorFromOutside()
        virtual ~CTaskSimpleCarOpenLockedDoorFromOutside()
        virtual ~CTaskSimpleCarOpenLockedDoorFromOutside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936d58`
