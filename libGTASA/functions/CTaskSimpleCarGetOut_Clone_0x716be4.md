# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarGetOut::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716be4` |
| **Signature** | `CTask * Clone(CTaskSimpleCarGetOut * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarGetOut` |
| **Class** | `CTaskSimpleCarGetOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x716be4` .. `0x716c5f` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:854
DWARF DIE: f31878
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarGetOut * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716be4
 * Qualified namespace: CTaskSimpleCarGetOut
 * Class / struct (namespace): CTaskSimpleCarGetOut
 * Signature: CTask * Clone(CTaskSimpleCarGetOut * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleCarGetOut * | CTaskSimpleCarGetOut
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:854
   DWARF DIE: f31878
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarGetOut * this) */

CTask * __thiscall CTaskSimpleCarGetOut::Clone(CTaskSimpleCarGetOut *this)

{
  int iVar1;
  CTask *this_00;
  CVehicle *this_01;
  CTaskUtilityLineUpPedWithCar *pCVar2;
  
  this_00 = CTask::operator_new(0x40);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
  pCVar2 = this->m_pUtility;
                    /* Begin: inline void CTaskSimpleCarGetOut(CTaskSimpleCarGetOut * this, CVehicle
                       * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined2 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  *(undefined1 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleCarGetOut_009371e0;
  this_00[2].m_pParent = (CTask *)this_01;
  *(int *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = iVar1;
  this_00[3].m_pParent = (CTask *)pCVar2;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this_00[2].m_pParent);
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716bfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x716c00` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x716c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x716c04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x716c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x716c08` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x716c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x716c10` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000c4, 8)` | Direct function call |
| 8 | `0x716c10` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x716c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x716c20` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x716c20` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x716c20` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x716c20` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 14 | `0x716c20` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 15 | `0x716c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x716c24` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x716c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x716c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x716c2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x716c2c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x716c2c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x716c2c` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 23 | `0x716c2c` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 24 | `0x716c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000f4, 8)` | Store value to memory address |
| 25 | `0x716c30` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9371e0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x716c30` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x716c30` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x716c30` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 29 | `0x716c30` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 30 | `0x716c34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000fc, 8)` | Store value to memory address |
| 31 | `0x716c34` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x716c34` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x716c34` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 34 | `0x716c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x716c38` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x716c38` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x716c38` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x716c38` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 39 | `0x716c38` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 40 | `0x716c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000114, 8)` | Store value to memory address |
| 41 | `0x716c3c` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x716c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x716c3c` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 44 | `0x716c40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x716c40` | **CBRANCH** | `` | `(ram, 0x716c4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x716c48` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000011c, 8), (unique, 0x10000124, 8)` | Direct function call |
| 47 | `0x716c48` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 48 | `0x716c48` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 49 | `0x716c4c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x716c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 165 | 167 | 2 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 32 | 67 | 35 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 185 | 157 |
| this_01 | (register, 0x40a0, 8) | ? | — | 30 | 196 | 166 |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 35 | 195 | 160 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarGetOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleCarGetOut * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716be4 | — |
| block_1 | BlockNode | B1 | 0x716c44 | — |
| block_2 | BlockNode | B2 | 0x716c4c | — |
| stmt_0 | StmtNode | call | 0x716bfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x716c00 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x716c00 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x716c04 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x716c04 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | load | 0x716c08 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x716c08 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | call | 0x716c10 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x716c10 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x716c20 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x716c20 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x716c20 | 11 |
| expr_23 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x716c20 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x716c20 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x716c20 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x716c24 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x716c24 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x716c24 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x716c2c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x716c2c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x716c2c | 20 |
| expr_41 | ExprNode | (unique, 0x100000dc, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x716c2c | 21 |
| expr_43 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x716c2c | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x716c2c | 23 |
| expr_47 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_48 | StmtNode | store | 0x716c30 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x716c30 | 25 |
| expr_51 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9371e0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x716c30 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x716c30 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x716c30 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x716c30 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x716c34 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x716c34 | 31 |
| expr_63 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x716c34 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x716c34 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x716c38 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x716c38 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x716c38 | 36 |
| expr_73 | ExprNode | (unique, 0x10000104, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x716c38 | 37 |
| expr_75 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x716c38 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000104, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x716c38 | 39 |
| expr_79 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_80 | StmtNode | store | 0x716c3c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000114, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x716c3c | 41 |
| expr_83 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x716c3c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x716c3c | 43 |
| expr_87 | ExprNode | (unique, 0x10000114, 8) (register, 0x40b0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x716c40 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x716c40 | 45 |
| expr_91 | ExprNode | None (ram, 0x716c4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x716c48 | 46 |
| expr_93 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x716c48 | 47 |
| expr_95 | ExprNode | (unique, 0x1000011c, 8) (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x716c48 | 48 |
| expr_97 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x716c4c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | return | 0x716c5c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716bfc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x716c00 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x716c00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x716c04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x716c04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 5 | 0x716c08 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x716c08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 7 | 0x716c10 | (ram, 0x32b7f0, 8)((unique, 0x100000c4, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000c4, 8) | inferred |
| 8 | 0x716c10 | (unique, 0x100000c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x716c20 | *((unique, 0x100000d4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 2) | exact |
| 10 | 0x716c20 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x716c20 | (unique, 0x100000cc, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x716c20 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 13 | 0x716c20 | (unique, 0x10000044, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x10000044, 8) | (unique, 0x100000cc, 8) | inferred |
| 14 | 0x716c20 | (unique, 0x100000d4, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000a4, 8) | inferred |
| 15 | 0x716c24 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x716c24 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x716c24 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 18 | 0x716c2c | *((unique, 0x100000e4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 1) | exact |
| 19 | 0x716c2c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x716c2c | (unique, 0x100000dc, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x716c2c | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 22 | 0x716c2c | (unique, 0x10000064, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x10000064, 8) | (unique, 0x100000dc, 8) | inferred |
| 23 | 0x716c2c | (unique, 0x100000e4, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000ac, 8) | inferred |
| 24 | 0x716c30 | *((unique, 0x100000b4, 8)) = (unique, 0x100000f4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000f4, 8) | exact |
| 25 | 0x716c30 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9371e0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9371e0, 8) | inferred |
| 26 | 0x716c30 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x716c30 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x716c30 | (unique, 0x1000006c, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x1000006c, 8) | (unique, 0x100000ec, 8) | inferred |
| 29 | 0x716c30 | (unique, 0x100000f4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000001c, 8) | inferred |
| 30 | 0x716c34 | *((register, 0x4008, 8)) = (unique, 0x100000fc, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000fc, 8) | exact |
| 31 | 0x716c34 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x716c34 | (register, 0x4008, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 33 | 0x716c34 | (unique, 0x100000fc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000fc, 8) | (register, 0x40a0, 8) | inferred |
| 34 | 0x716c38 | *((unique, 0x1000010c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x716c38 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 36 | 0x716c38 | (unique, 0x10000104, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x716c38 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x716c38 | (unique, 0x1000008c, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000104, 8) | inferred |
| 39 | 0x716c38 | (unique, 0x1000010c, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000bc, 8) | inferred |
| 40 | 0x716c3c | *((unique, 0xc200, 8)) = (unique, 0x10000114, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000114, 8) | exact |
| 41 | 0x716c3c | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 42 | 0x716c3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 43 | 0x716c3c | (unique, 0x10000114, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000114, 8) | (register, 0x40b0, 8) | inferred |
| 44 | 0x716c40 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x716c40 | if ((unique, 0x31600, 1)) goto (ram, 0x716c4c, 1) |  | (ram, 0x716c4c, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x716c48 | (ram, 0x325aa0, 8)((unique, 0x1000011c, 8), (unique, 0x10000124, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | inferred |
| 47 | 0x716c48 | (unique, 0x1000011c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000011c, 8) | (register, 0x40a0, 8) | inferred |
| 48 | 0x716c48 | (unique, 0x10000124, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8) | inferred |
| 49 | 0x716c4c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x716c5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x716be4\n0x716c40"]
    BB1["Block 1\n0x716c44\n0x716c48"]
    BB2["Block 2\n0x716c4c\n0x716c5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716be4 | 0x716c40 | 0 | 2 |
| 1 | 0x716c44 | 0x716c48 | 1 | 1 |
| 2 | 0x716c4c | 0x716c5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716be4\n0x716c43"]
    BB1["Block 1\n0x716c44\n0x716c4b"]
    BB2["Block 2\n0x716c4c\n0x716c5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716be4 | 0x716c43 | 24 |
| 1 | 0x716c44 | 0x716c4b | 2 |
| 2 | 0x716c4c | 0x716c5f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarGetOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x716bfc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x716c10` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x716c48` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881640` | — | — | INDIRECTION | No | Yes |
| `0x8f5458` | — | — | DATA | No | Yes |
| `0x9371f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarGetOut::Clone | CTaskSimpleCarGetOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarGetOut`

```mermaid
classDiagram
    class CTaskSimpleCarGetOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bHasDoorToOpen
        CAnimBlendAssociation * m_pAnim
        bool m_bIsUpsideDown
        CTaskSimpleCarGetOut()
        CTaskSimpleCarGetOut()
        virtual ~CTaskSimpleCarGetOut()
        virtual ~CTaskSimpleCarGetOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9371d0`
