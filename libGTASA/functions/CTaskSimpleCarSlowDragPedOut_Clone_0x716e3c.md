# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarSlowDragPedOut::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716e3c` |
| **Signature** | `CTask * Clone(CTaskSimpleCarSlowDragPedOut * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarSlowDragPedOut` |
| **Class** | `CTaskSimpleCarSlowDragPedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x716e3c` .. `0x716ec3` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1178
DWARF DIE: f31c27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarSlowDragPedOut * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716e3c
 * Qualified namespace: CTaskSimpleCarSlowDragPedOut
 * Class / struct (namespace): CTaskSimpleCarSlowDragPedOut
 * Signature: CTask * Clone(CTaskSimpleCarSlowDragPedOut * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleCarSlowDragPedOut * | CTaskSimpleCarSlowDragPedOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1178
   DWARF DIE: f31c27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarSlowDragPedOut * this) */

CTask * __thiscall CTaskSimpleCarSlowDragPedOut::Clone(CTaskSimpleCarSlowDragPedOut *this)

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
  bVar2 = this->m_bQuitAfterDraggingPedOut;
                    /* Begin: inline void CTaskSimpleCarSlowDragPedOut(CTaskSimpleCarSlowDragPedOut
                       * this, CVehicle * pTargetVehicle, int iTargetDoor,
                       CTaskUtilityLineUpPedWithCar * pUtility, bool bQuitAfterDraggingPedOut) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarSlowDragPedOut_00937380;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[2].m_pParent = iVar1;
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)pCVar3;
  *(bool *)&this_00[3].m_pParent = bVar2;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 2));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716e58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x716e5c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x716e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x716e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x716e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x716e64` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x716e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x716e68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x716e68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x716e70` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000cc, 8)` | Direct function call |
| 10 | `0x716e70` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x716e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x716e80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x716e80` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x716e80` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x716e80` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 16 | `0x716e80` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 17 | `0x716e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x716e84` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x716e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x716e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000ec, 8)` | Store value to memory address |
| 21 | `0x716e8c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937380, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x716e8c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x716e8c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x716e8c` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 25 | `0x716e8c` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 26 | `0x716e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000fc, 8)` | Store value to memory address |
| 27 | `0x716e90` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x716e90` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x716e90` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x716e90` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 31 | `0x716e90` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 32 | `0x716e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x716e94` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x716e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x716e94` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 36 | `0x716e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000114, 8)` | Store value to memory address |
| 37 | `0x716e98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x716e98` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x716e98` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x716e98` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 41 | `0x716e98` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 42 | `0x716e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 43 | `0x716e9c` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x716e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x716e9c` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 46 | `0x716ea0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x716ea0` | **CBRANCH** | `` | `(ram, 0x716eac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x716ea8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000124, 8), (unique, 0x1000012c, 8)` | Direct function call |
| 49 | `0x716ea8` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 50 | `0x716ea8` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 51 | `0x716eac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x716ec0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pCVar3 | (register, 0x40b0, 8) | ? | — | 38 | 210 | 172 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 40 | 74 | 34 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 35 | 69 | 34 |
| this_01 | (register, 0x40a0, 8) | ? | — | 33 | 212 | 179 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 201 | 170 |
| this | (register, 0x4000, 8) | ? | — | 180 | 183 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSlowDragPedOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleCarSlowDragPedOut * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 24

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716e3c | — |
| block_1 | BlockNode | B1 | 0x716ea4 | — |
| block_2 | BlockNode | B2 | 0x716eac | — |
| stmt_0 | StmtNode | call | 0x716e58 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x716e5c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x716e5c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x716e60 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x716e60 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x716e64 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x716e64 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x716e68 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x716e68 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | call | 0x716e70 | 9 |
| expr_19 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x716e70 | 10 |
| expr_21 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x716e80 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x716e80 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x716e80 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x716e80 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x716e80 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x716e80 | 16 |
| expr_33 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_34 | StmtNode | store | 0x716e84 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x716e84 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x716e84 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x716e8c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x716e8c | 21 |
| expr_43 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937380, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x716e8c | 22 |
| expr_45 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x716e8c | 23 |
| expr_47 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x716e8c | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x716e8c | 25 |
| expr_51 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_52 | StmtNode | store | 0x716e90 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x716e90 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x716e90 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x716e90 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x716e90 | 30 |
| expr_61 | ExprNode | (unique, 0x10000074, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x716e90 | 31 |
| expr_63 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x716e94 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x716e94 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x716e94 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x716e94 | 35 |
| expr_71 | ExprNode | (unique, 0x10000104, 8) (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x716e98 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000114, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x716e98 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x716e98 | 38 |
| expr_77 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x716e98 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x716e98 | 40 |
| expr_81 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x716e98 | 41 |
| expr_83 | ExprNode | (unique, 0x10000114, 8) (register, 0x40b0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x716e9c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x716e9c | 43 |
| expr_87 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x716e9c | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x716e9c | 45 |
| expr_91 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x716ea0 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x716ea0 | 47 |
| expr_95 | ExprNode | None (ram, 0x716eac, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x716ea8 | 48 |
| expr_97 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000124, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x716ea8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000124, 8) (register, 0x40a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x716ea8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x716eac | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | return | 0x716ec0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716e58 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x716e5c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x716e5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x716e60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x716e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x716e64 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x716e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x716e68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x716e68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x716e70 | (ram, 0x32b7f0, 8)((unique, 0x100000cc, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000cc, 8) | inferred |
| 10 | 0x716e70 | (unique, 0x100000cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x716e80 | *((unique, 0x100000dc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1) | exact |
| 12 | 0x716e80 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x716e80 | (unique, 0x100000d4, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x716e80 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x716e80 | (unique, 0x1000004c, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x1000004c, 8) | (unique, 0x100000d4, 8) | inferred |
| 16 | 0x716e80 | (unique, 0x100000dc, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000ac, 8) | inferred |
| 17 | 0x716e84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x716e84 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x716e84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x716e8c | *((unique, 0x100000b4, 8)) = (unique, 0x100000ec, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000ec, 8) | exact |
| 21 | 0x716e8c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937380, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937380, 8) | inferred |
| 22 | 0x716e8c | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x716e8c | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 24 | 0x716e8c | (unique, 0x10000064, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x10000064, 8) | (unique, 0x100000e4, 8) | inferred |
| 25 | 0x716e8c | (unique, 0x100000ec, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000001c, 8) | inferred |
| 26 | 0x716e90 | *((unique, 0x100000bc, 8)) = (unique, 0x100000fc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000fc, 8) | exact |
| 27 | 0x716e90 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 28 | 0x716e90 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x716e90 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 30 | 0x716e90 | (unique, 0x10000074, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x10000074, 8) | (unique, 0x100000f4, 8) | inferred |
| 31 | 0x716e90 | (unique, 0x100000fc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000fc, 8) | (register, 0x40a0, 8) | inferred |
| 32 | 0x716e94 | *((unique, 0x10000104, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x716e94 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x716e94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 35 | 0x716e94 | (unique, 0x10000104, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000104, 8) | (unique, 0xc000, 8) | inferred |
| 36 | 0x716e98 | *((unique, 0x100000c4, 8)) = (unique, 0x10000114, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000114, 8) | exact |
| 37 | 0x716e98 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 38 | 0x716e98 | (unique, 0x1000010c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 39 | 0x716e98 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 40 | 0x716e98 | (unique, 0x10000094, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000010c, 8) | inferred |
| 41 | 0x716e98 | (unique, 0x10000114, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000114, 8) | (register, 0x40b0, 8) | inferred |
| 42 | 0x716e9c | *((unique, 0x1000011c, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x4a100, 1) | exact |
| 43 | 0x716e9c | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 44 | 0x716e9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 45 | 0x716e9c | (unique, 0x1000011c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000011c, 8) | (unique, 0xbc00, 8) | inferred |
| 46 | 0x716ea0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x716ea0 | if ((unique, 0x31600, 1)) goto (ram, 0x716eac, 1) |  | (ram, 0x716eac, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x716ea8 | (ram, 0x325aa0, 8)((unique, 0x10000124, 8), (unique, 0x1000012c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000124, 8), (unique, 0x1000012c, 8) | inferred |
| 49 | 0x716ea8 | (unique, 0x10000124, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000124, 8) | (register, 0x40a0, 8) | inferred |
| 50 | 0x716ea8 | (unique, 0x1000012c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000012c, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x716eac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x716ec0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x716e3c\n0x716ea0"]
    BB1["Block 1\n0x716ea4\n0x716ea8"]
    BB2["Block 2\n0x716eac\n0x716ec0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716e3c | 0x716ea0 | 0 | 2 |
| 1 | 0x716ea4 | 0x716ea8 | 1 | 1 |
| 2 | 0x716eac | 0x716ec0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716e3c\n0x716ea3"]
    BB1["Block 1\n0x716ea4\n0x716eab"]
    BB2["Block 2\n0x716eac\n0x716ec3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716e3c | 0x716ea3 | 26 |
| 1 | 0x716ea4 | 0x716eab | 2 |
| 2 | 0x716eac | 0x716ec3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSlowDragPedOut * |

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
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x716e58` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x716e70` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x716ea8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881690` | — | — | INDIRECTION | No | Yes |
| `0x8f5580` | — | — | DATA | No | Yes |
| `0x937390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleCarSlowDragPedOut::Clone | CTaskSimpleCarSlowDragPedOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSlowDragPedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSlowDragPedOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarSlowDragPedOut()
        CTaskSimpleCarSlowDragPedOut()
        virtual ~CTaskSimpleCarSlowDragPedOut()
        virtual ~CTaskSimpleCarSlowDragPedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937370`
