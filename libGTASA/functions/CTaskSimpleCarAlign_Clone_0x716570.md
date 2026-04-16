# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarAlign::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716570` |
| **Signature** | `CTask * Clone(CTaskSimpleCarAlign * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarAlign` |
| **Class** | `CTaskSimpleCarAlign` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x716570` .. `0x7165ff` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:140
DWARF DIE: f30e3b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarAlign * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716570
 * Qualified namespace: CTaskSimpleCarAlign
 * Class / struct (namespace): CTaskSimpleCarAlign
 * Signature: CTask * Clone(CTaskSimpleCarAlign * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleCarAlign * | CTaskSimpleCarAlign
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:140
   DWARF DIE: f30e3b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarAlign * this) */

CTask * __thiscall CTaskSimpleCarAlign::Clone(CTaskSimpleCarAlign *this)

{
  int iVar1;
  CTask *this_00;
  CTask *pCVar2;
  CVehicle *this_01;
  CTaskUtilityLineUpPedWithCar *pCVar3;
  
  this_00 = CTask::operator_new(0x40);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
  pCVar3 = this->m_pUtility;
                    /* Begin: inline void CTaskSimpleCarAlign(CTaskSimpleCarAlign * this, CVehicle *
                       pTargetVehicle, CVector * vTargetDoorPos, int iTargetDoor,
                       CTaskUtilityLineUpPedWithCar * pUtility) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleCarAlign_00936c98;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(RwReal *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask =
       (this->m_vTargetDoorPos).super_RwV3d.z;
  pCVar2 = *(CTask **)&(this->m_vTargetDoorPos).super_RwV3d;
  *(int *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = iVar1;
  this_00[3].m_pParent = (CTask *)pCVar3;
  this_00[2].m_pParent = pCVar2;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 2));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71658c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x716590` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x716590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x716594` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x716594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x716598` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x716598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7165a0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000124, 8)` | Direct function call |
| 8 | `0x7165a0` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x7165b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x7165b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7165b0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7165b0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7165b0` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 14 | `0x7165b0` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 15 | `0x7165b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x7165b4` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7165b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7165bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000144, 8)` | Store value to memory address |
| 19 | `0x7165bc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936c98, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7165bc` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7165bc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7165bc` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 23 | `0x7165bc` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 24 | `0x7165c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x10000154, 8)` | Store value to memory address |
| 25 | `0x7165c0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7165c0` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7165c0` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7165c0` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 29 | `0x7165c0` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 30 | `0x7165c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7165c4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7165c4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7165c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7165c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x7165c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7165c8` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7165c8` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7165c8` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 39 | `0x7165c8` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 40 | `0x7165cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 41 | `0x7165cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7165cc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7165cc` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 44 | `0x7165d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x7165d0` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7165d0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7165d0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7165d0` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x4, 8)` | Integer addition |
| 49 | `0x7165d0` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 50 | `0x7165d0` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 51 | `0x7165d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 52 | `0x7165d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018c, 8)` | Store value to memory address |
| 53 | `0x7165d4` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7165d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7165d4` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 56 | `0x7165d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 57 | `0x7165d8` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7165d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7165dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x7165dc` | **CBRANCH** | `` | `(ram, 0x7165e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7165e4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000194, 8), (unique, 0x1000019c, 8)` | Direct function call |
| 62 | `0x7165e4` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 63 | `0x7165e4` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 64 | `0x7165e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 65 | `0x7165fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 180 | 194 | 14 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 212 | 181 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 35 | 73 | 38 |
| this_01 | (register, 0x40a0, 8) | ? | — | 33 | 226 | 193 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 71 | 77 | 6 |
| pCVar3 | (register, 0x40b8, 8) | ? | — | 38 | 225 | 187 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarAlign * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleCarAlign * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 26

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716570 | — |
| block_1 | BlockNode | B1 | 0x7165e0 | — |
| block_2 | BlockNode | B2 | 0x7165e8 | — |
| stmt_0 | StmtNode | call | 0x71658c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x716590 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x716590 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x716594 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x716594 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_10 | StmtNode | load | 0x716598 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x716598 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7165a0 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000124, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7165a0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7165b0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7165b0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7165b0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7165b0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7165b0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7165b0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7165b4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7165b4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7165b4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7165bc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000144, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7165bc | 19 |
| expr_39 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936c98, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7165bc | 20 |
| expr_41 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7165bc | 21 |
| expr_43 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7165bc | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7165bc | 23 |
| expr_47 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7165c0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x10000154, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7165c0 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7165c0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7165c0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7165c0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7165c0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000154, 8) (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7165c4 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7165c4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7165c4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7165c4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7165c8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7165c8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7165c8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7165c8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7165c8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7165c8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000104, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7165cc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7165cc | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7165cc | 42 |
| expr_85 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7165cc | 43 |
| expr_87 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_88 | StmtNode | store | 0x7165d0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7165d0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7165d0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7165d0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7165d0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7165d0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000174, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7165d0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7165d0 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8) | — | — |
| stmt_104 | StmtNode | store | 0x7165d4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7165d4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7165d4 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7165d4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000018c, 8) (register, 0x40b8, 8) | — | — |
| stmt_112 | StmtNode | store | 0x7165d8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7165d8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7165d8 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7165dc | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x7165dc | 60 |
| expr_121 | ExprNode | None (ram, 0x7165e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | call | 0x7165e4 | 61 |
| expr_123 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000194, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7165e4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000194, 8) (register, 0x40a0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7165e4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7165e8 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x7165fc | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71658c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x716590 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x716590 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x716594 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x716594 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 5 | 0x716598 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x716598 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 7 | 0x7165a0 | (ram, 0x32b7f0, 8)((unique, 0x10000124, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000124, 8) | inferred |
| 8 | 0x7165a0 | (unique, 0x10000124, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7165b0 | *((unique, 0x10000134, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 1) | exact |
| 10 | 0x7165b0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x7165b0 | (unique, 0x1000012c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7165b0 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7165b0 | (unique, 0x10000044, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000012c, 8) | inferred |
| 14 | 0x7165b0 | (unique, 0x10000134, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000dc, 8) | inferred |
| 15 | 0x7165b4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x7165b4 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x7165b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7165bc | *((unique, 0x100000e4, 8)) = (unique, 0x10000144, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000144, 8) | exact |
| 19 | 0x7165bc | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936c98, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936c98, 8) | inferred |
| 20 | 0x7165bc | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7165bc | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7165bc | (unique, 0x1000005c, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000013c, 8) | inferred |
| 23 | 0x7165bc | (unique, 0x10000144, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000001c, 8) | inferred |
| 24 | 0x7165c0 | *((unique, 0x100000ec, 8)) = (unique, 0x10000154, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x10000154, 8) | exact |
| 25 | 0x7165c0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x7165c0 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7165c0 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7165c0 | (unique, 0x1000006c, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000014c, 8) | inferred |
| 29 | 0x7165c0 | (unique, 0x10000154, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000154, 8) | (register, 0x40a0, 8) | inferred |
| 30 | 0x7165c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7165c4 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x7165c4 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7165c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7165c8 | *((unique, 0x10000164, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x7165c8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 36 | 0x7165c8 | (unique, 0x1000015c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7165c8 | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7165c8 | (unique, 0x1000008c, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000015c, 8) | inferred |
| 39 | 0x7165c8 | (unique, 0x10000164, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000104, 8) | inferred |
| 40 | 0x7165cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 41 | 0x7165cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x7165cc | (unique, 0x1000009c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7165cc | (unique, 0x1000016c, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000009c, 8) | inferred |
| 44 | 0x7165d0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x7165d0 | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 46 | 0x7165d0 | (unique, 0x10000174, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7165d0 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7165d0 | (unique, 0x10000184, 8) = (unique, 0x1000017c, 8) + (const, 0x4, 8) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x4, 8) | exact |
| 49 | 0x7165d0 | (unique, 0x100000ac, 8) = cast((unique, 0x10000174, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000174, 8) | inferred |
| 50 | 0x7165d0 | (unique, 0x1000017c, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000010c, 8) | inferred |
| 51 | 0x7165d0 | (unique, 0xc000, 8) = cast((unique, 0x10000184, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8) | inferred |
| 52 | 0x7165d4 | *((unique, 0xc200, 8)) = (unique, 0x1000018c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018c, 8) | exact |
| 53 | 0x7165d4 | (unique, 0x100000bc, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 54 | 0x7165d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7165d4 | (unique, 0x1000018c, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000018c, 8) | (register, 0x40b8, 8) | inferred |
| 56 | 0x7165d8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 57 | 0x7165d8 | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 58 | 0x7165d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 59 | 0x7165dc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7165dc | if ((unique, 0x31600, 1)) goto (ram, 0x7165e8, 1) |  | (ram, 0x7165e8, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x7165e4 | (ram, 0x325aa0, 8)((unique, 0x10000194, 8), (unique, 0x1000019c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000194, 8), (unique, 0x1000019c, 8) | inferred |
| 62 | 0x7165e4 | (unique, 0x10000194, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000194, 8) | (register, 0x40a0, 8) | inferred |
| 63 | 0x7165e4 | (unique, 0x1000019c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000019c, 8) | (register, 0x4008, 8) | inferred |
| 64 | 0x7165e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x7165fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x716570\n0x7165dc"]
    BB1["Block 1\n0x7165e0\n0x7165e4"]
    BB2["Block 2\n0x7165e8\n0x7165fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716570 | 0x7165dc | 0 | 2 |
| 1 | 0x7165e0 | 0x7165e4 | 1 | 1 |
| 2 | 0x7165e8 | 0x7165fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716570\n0x7165df"]
    BB1["Block 1\n0x7165e0\n0x7165e7"]
    BB2["Block 2\n0x7165e8\n0x7165ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716570 | 0x7165df | 28 |
| 1 | 0x7165e0 | 0x7165e7 | 2 |
| 2 | 0x7165e8 | 0x7165ff | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarAlign * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x71658c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7165a0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7165e4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881558` | — | — | INDIRECTION | No | Yes |
| `0x8f50e8` | — | — | DATA | No | Yes |
| `0x936ca8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleCarAlign::Clone | CTaskSimpleCarAlign | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarAlign`

```mermaid
classDiagram
    class CTaskSimpleCarAlign {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarAlign()
        CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c88`
