# Function: `Clone`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOut::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716fc8` |
| **Signature** | `CTask * Clone(CTaskComplexCarSlowBeDraggedOut * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOut` |
| **Class** | `CTaskComplexCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x716fc8` .. `0x71703b` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1308
DWARF DIE: f31df2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexCarSlowBeDraggedOut * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716fc8
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOut
 * Signature: CTask * Clone(CTaskComplexCarSlowBeDraggedOut * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CTaskComplexCarSlowBeDraggedOut * | CTaskComplexCarSlowBeDraggedOut
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1308
   DWARF DIE: f31df2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexCarSlowBeDraggedOut * this) */

CTask * __thiscall CTaskComplexCarSlowBeDraggedOut::Clone(CTaskComplexCarSlowBeDraggedOut *this)

{
  int iVar1;
  bool bVar2;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x30);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
  bVar2 = this->m_bDraggedBySelf;
                    /* Begin: inline void
                       CTaskComplexCarSlowBeDraggedOut(CTaskComplexCarSlowBeDraggedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, bool bDraggedBySelf) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarSlowBeDraggedOut_009374b8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
  *(bool *)((long)&this_00[1].super_CTask.m_pParent + 4) = bVar2;
  this_00[1].m_pSubTask = (CTask *)0x0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716fe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x716fe4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x716fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x716fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x716fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x716fec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x716fec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x716ff4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x717008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x100000bc, 8)` | Store value to memory address |
| 9 | `0x717008` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9374b8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x717008` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x717008` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x717008` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 13 | `0x71700c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000c4, 8)` | Store value to memory address |
| 14 | `0x71700c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x71700c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71700c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71700c` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 18 | `0x717010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x717010` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x717010` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x717010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x717010` | **CAST** | `(unique, 0x100000cc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x717014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 24 | `0x717014` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x717014` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x717014` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x717014` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x717014` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 29 | `0x717014` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 30 | `0x717018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x717018` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x717018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71701c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x71701c` | **CBRANCH** | `` | `(ram, 0x717028, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x717024` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000e4, 8), (unique, 0x100000ec, 8)` | Direct function call |
| 36 | `0x717024` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 37 | `0x717024` | **CAST** | `(unique, 0x100000ec, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x717028` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 39 | `0x717038` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000f4, 8)` | Return from current function |
| 40 | `0x717038` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| iVar1 | (unique, 0x48f00, 4) | ? | — | 34 | 59 | 25 |
| this | (register, 0x4000, 8) | ? | — | 164 | 166 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 176 | 146 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 37 | 62 | 25 |
| this_01 | (register, 0x40a0, 8) | ? | — | 32 | 188 | 156 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarSlowBeDraggedOut * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716fc8 | — |
| block_1 | BlockNode | B1 | 0x717020 | — |
| block_2 | BlockNode | B2 | 0x717028 | — |
| stmt_0 | StmtNode | call | 0x716fe0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x716fe4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x716fe4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x716fe8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x716fe8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x716fec | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x716fec | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | call | 0x716ff4 | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x717008 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x717008 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9374b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x717008 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x717008 | 11 |
| expr_23 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x717008 | 12 |
| expr_25 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x71700c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71700c | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71700c | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71700c | 16 |
| expr_33 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71700c | 17 |
| expr_35 | ExprNode | (unique, 0x100000c4, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x717010 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x717010 | 19 |
| expr_39 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x717010 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x717010 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x717010 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x717014 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x717014 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x717014 | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x717014 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x717014 | 27 |
| expr_55 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x717014 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x717014 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_60 | StmtNode | store | 0x717018 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x717018 | 31 |
| expr_63 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x717018 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71701c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x71701c | 34 |
| expr_69 | ExprNode | None (ram, 0x717028, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x717024 | 35 |
| expr_71 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000e4, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x717024 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e4, 8) (register, 0x40a0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x717024 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x717028 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x717038 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x717038 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716fe0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x716fe4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x716fe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x716fe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x716fe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x716fec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x716fec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x716ff4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x717008 | *((unique, 0x10000094, 8)) = (unique, 0x100000bc, 8) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x100000bc, 8) | exact |
| 9 | 0x717008 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9374b8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9374b8, 8) | inferred |
| 10 | 0x717008 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x717008 | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x717008 | (unique, 0x100000bc, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000001c, 8) | inferred |
| 13 | 0x71700c | *((unique, 0x1000009c, 8)) = (unique, 0x100000c4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000c4, 8) | exact |
| 14 | 0x71700c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x71700c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x71700c | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x71700c | (unique, 0x100000c4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000c4, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x717010 | *((unique, 0x100000cc, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x717010 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x717010 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 21 | 0x717010 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x717010 | (unique, 0x100000cc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000cc, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x717014 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 24 | 0x717014 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x717014 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x717014 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 27 | 0x717014 | (unique, 0x100000dc, 8) = (unique, 0x100000d4, 8) + (const, 0x4, 8) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x4, 8) | exact |
| 28 | 0x717014 | (unique, 0x100000d4, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000ac, 8) | inferred |
| 29 | 0x717014 | (unique, 0xbc00, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8) | inferred |
| 30 | 0x717018 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 31 | 0x717018 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 32 | 0x717018 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x10, 8) | inferred |
| 33 | 0x71701c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x71701c | if ((unique, 0x31600, 1)) goto (ram, 0x717028, 1) |  | (ram, 0x717028, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x717024 | (ram, 0x325aa0, 8)((unique, 0x100000e4, 8), (unique, 0x100000ec, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000e4, 8), (unique, 0x100000ec, 8) | inferred |
| 36 | 0x717024 | (unique, 0x100000e4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000e4, 8) | (register, 0x40a0, 8) | inferred |
| 37 | 0x717024 | (unique, 0x100000ec, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ec, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x717028 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x717038 | return (unique, 0x100000f4, 8) |  | (const, 0x0, 8), (unique, 0x100000f4, 8) | inferred |
| 40 | 0x717038 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x716fc8\n0x71701c"]
    BB1["Block 1\n0x717020\n0x717024"]
    BB2["Block 2\n0x717028\n0x717038"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716fc8 | 0x71701c | 0 | 2 |
| 1 | 0x717020 | 0x717024 | 1 | 1 |
| 2 | 0x717028 | 0x717038 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716fc8\n0x71701f"]
    BB1["Block 1\n0x717020\n0x717027"]
    BB2["Block 2\n0x717028\n0x71703b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716fc8 | 0x71701f | 22 |
| 1 | 0x717020 | 0x717027 | 2 |
| 2 | 0x717028 | 0x71703b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarSlowBeDraggedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000f4 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x716fe0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x716ff4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x717024` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8816c8` | — | — | INDIRECTION | No | Yes |
| `0x8f5650` | — | — | DATA | No | Yes |
| `0x9374c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarSlowBeDraggedOut::Clone | CTaskComplexCarSlowBeDraggedOut | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarSlowBeDraggedOut`

```mermaid
classDiagram
    class CTaskComplexCarSlowBeDraggedOut {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bDraggedBySelf
        CTaskUtilityLineUpPedWithCar * m_pTaskUtilityLineUpPedWithCar
        CTaskComplexCarSlowBeDraggedOut()
        CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9374a8`
