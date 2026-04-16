# Function: `Clone`

> **Qualified Name:** `CTaskSimpleWaitUntilPedIsOutCar::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71739c` |
| **Signature** | `CTask * Clone(CTaskSimpleWaitUntilPedIsOutCar * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleWaitUntilPedIsOutCar` |
| **Class** | `CTaskSimpleWaitUntilPedIsOutCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x71739c` .. `0x717413` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1662
DWARF DIE: f32414
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleWaitUntilPedIsOutCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71739c
 * Qualified namespace: CTaskSimpleWaitUntilPedIsOutCar
 * Class / struct (namespace): CTaskSimpleWaitUntilPedIsOutCar
 * Signature: CTask * Clone(CTaskSimpleWaitUntilPedIsOutCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleWaitUntilPedIsOutCar * | CTaskSimpleWaitUntilPedIsOutCar
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1662
   DWARF DIE: f32414
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleWaitUntilPedIsOutCar * this) */

CTask * __thiscall CTaskSimpleWaitUntilPedIsOutCar::Clone(CTaskSimpleWaitUntilPedIsOutCar *this)

{
  CTask *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x28);
  this_01 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskSimpleWaitUntilPedIsOutCar(CTaskSimpleWaitUntilPedIsOutCar * this, CPed
                       * pTargetPed, CVector * vDir) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleWaitUntilPedIsOutCar_00937838;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(undefined1 *)&this_00[1].m_pParent = 1;
  *(RwReal *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) =
       (this->m_vDir).super_RwV3d.z;
  *(undefined8 *)((long)&this_00[1].m_pParent + 4) = *(undefined8 *)&(this->m_vDir).super_RwV3d;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7173b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x7173b8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7173b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7173c0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 4 | `0x7173c0` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x7173d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000ec, 8)` | Store value to memory address |
| 6 | `0x7173d8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937838, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7173d8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7173d8` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7173d8` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 10 | `0x7173d8` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x7173dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000fc, 8)` | Store value to memory address |
| 12 | `0x7173dc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7173dc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7173dc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7173dc` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 16 | `0x7173dc` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 17 | `0x7173e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x7173e0` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7173e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7173e0` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 21 | `0x7173e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x7173e4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7173e4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7173e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7173e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x7173e8` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7173e8` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7173e8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7173e8` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x4, 8)` | Integer addition |
| 30 | `0x7173e8` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 31 | `0x7173e8` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 32 | `0x7173e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 33 | `0x7173ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 34 | `0x7173ec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7173ec` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7173ec` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 37 | `0x7173f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 38 | `0x7173f0` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7173f0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7173f0` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x7173f0` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 42 | `0x7173f0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 43 | `0x7173f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x7173f4` | **CBRANCH** | `` | `(ram, 0x717400, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7173fc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000013c, 8), (unique, 0x10000144, 8)` | Direct function call |
| 46 | `0x7173fc` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 47 | `0x7173fc` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 48 | `0x717400` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 49 | `0x717410` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 155 | 166 | 11 |
| this_01 | (register, 0x40a0, 8) | ? | — | 27 | 190 | 163 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 178 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitUntilPedIsOutCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleWaitUntilPedIsOutCar * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71739c | — |
| block_1 | BlockNode | B1 | 0x7173f8 | — |
| block_2 | BlockNode | B2 | 0x717400 | — |
| stmt_0 | StmtNode | call | 0x7173b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7173b8 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7173b8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7173c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7173c0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7173d8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7173d8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937838, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7173d8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7173d8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7173d8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7173d8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7173dc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7173dc | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7173dc | 13 |
| expr_27 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7173dc | 14 |
| expr_29 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7173dc | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7173dc | 16 |
| expr_33 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x7173e0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7173e0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7173e0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7173e0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000104, 8) (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7173e4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7173e4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7173e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7173e4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x7173e8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7173e8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7173e8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7173e8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7173e8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7173e8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7173e8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7173e8 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7173ec | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7173ec | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7173ec | 35 |
| expr_71 | ExprNode | (unique, 0x10000084, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7173ec | 36 |
| expr_73 | ExprNode | (unique, 0x10000124, 8) (unique, 0x10000084, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7173f0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7173f0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7173f0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7173f0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7173f0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000094, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7173f0 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000134, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7173f4 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7173f4 | 44 |
| expr_89 | ExprNode | None (ram, 0x717400, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x7173fc | 45 |
| expr_91 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000013c, 8), (unique, 0x10000144, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7173fc | 46 |
| expr_93 | ExprNode | (unique, 0x1000013c, 8) (register, 0x40a0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7173fc | 47 |
| expr_95 | ExprNode | (unique, 0x10000144, 8) (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x717400 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | return | 0x717410 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7173b4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x7173b8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7173b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7173c0 | (ram, 0x32b7f0, 8)((unique, 0x100000dc, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000dc, 8) | inferred |
| 4 | 0x7173c0 | (unique, 0x100000dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x7173d8 | *((unique, 0x100000a4, 8)) = (unique, 0x100000ec, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000ec, 8) | exact |
| 6 | 0x7173d8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937838, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937838, 8) | inferred |
| 7 | 0x7173d8 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7173d8 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7173d8 | (unique, 0x1000002c, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x1000002c, 8) | (unique, 0x100000e4, 8) | inferred |
| 10 | 0x7173d8 | (unique, 0x100000ec, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x7173dc | *((unique, 0x100000ac, 8)) = (unique, 0x100000fc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000fc, 8) | exact |
| 12 | 0x7173dc | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x7173dc | (unique, 0x100000f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7173dc | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7173dc | (unique, 0x1000003c, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x1000003c, 8) | (unique, 0x100000f4, 8) | inferred |
| 16 | 0x7173dc | (unique, 0x100000fc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000fc, 8) | (register, 0x40a0, 8) | inferred |
| 17 | 0x7173e0 | *((unique, 0x10000104, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x1, 1) | exact |
| 18 | 0x7173e0 | (unique, 0x10000044, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x7173e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7173e0 | (unique, 0x10000104, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000104, 8) | (unique, 0xbc00, 8) | inferred |
| 21 | 0x7173e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x7173e4 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 23 | 0x7173e4 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7173e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7173e8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x7173e8 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 27 | 0x7173e8 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7173e8 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7173e8 | (unique, 0x1000011c, 8) = (unique, 0x10000114, 8) + (const, 0x4, 8) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x4, 8) | exact |
| 30 | 0x7173e8 | (unique, 0x1000006c, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000010c, 8) | inferred |
| 31 | 0x7173e8 | (unique, 0x10000114, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000c4, 8) | inferred |
| 32 | 0x7173e8 | (unique, 0xc000, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8) | inferred |
| 33 | 0x7173ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 34 | 0x7173ec | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 35 | 0x7173ec | (unique, 0x10000084, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7173ec | (unique, 0x10000124, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x10000124, 8) | (unique, 0x10000084, 8) | inferred |
| 37 | 0x7173f0 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 38 | 0x7173f0 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 39 | 0x7173f0 | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7173f0 | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (const, 0x4, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x4, 8) | exact |
| 41 | 0x7173f0 | (unique, 0x1000012c, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000094, 8) | inferred |
| 42 | 0x7173f0 | (unique, 0xcb00, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000134, 8) | inferred |
| 43 | 0x7173f4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7173f4 | if ((unique, 0x31600, 1)) goto (ram, 0x717400, 1) |  | (ram, 0x717400, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x7173fc | (ram, 0x325aa0, 8)((unique, 0x1000013c, 8), (unique, 0x10000144, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000013c, 8), (unique, 0x10000144, 8) | inferred |
| 46 | 0x7173fc | (unique, 0x1000013c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000013c, 8) | (register, 0x40a0, 8) | inferred |
| 47 | 0x7173fc | (unique, 0x10000144, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000144, 8) | (register, 0x4008, 8) | inferred |
| 48 | 0x717400 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x717410 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x71739c\n0x7173f4"]
    BB1["Block 1\n0x7173f8\n0x7173fc"]
    BB2["Block 2\n0x717400\n0x717410"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71739c | 0x7173f4 | 0 | 2 |
| 1 | 0x7173f8 | 0x7173fc | 1 | 1 |
| 2 | 0x717400 | 0x717410 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71739c\n0x7173f7"]
    BB1["Block 1\n0x7173f8\n0x7173ff"]
    BB2["Block 2\n0x717400\n0x717413"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71739c | 0x7173f7 | 23 |
| 1 | 0x7173f8 | 0x7173ff | 2 |
| 2 | 0x717400 | 0x717413 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilPedIsOutCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000a4, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x7173b4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7173c0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7173fc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881758` | — | — | INDIRECTION | No | Yes |
| `0x8f5858` | — | — | DATA | No | Yes |
| `0x937848` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleWaitUntilPedIsOutCar::Clone | CTaskSimpleWaitUntilPedIsOutCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilPedIsOutCar`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilPedIsOutCar {
        CTaskSimple super_CTaskSimple
        CPed * m_pTargetPed
        bool m_bFirstTime
        CVector m_vDir
        CTaskSimpleWaitUntilPedIsOutCar()
        CTaskSimpleWaitUntilPedIsOutCar()
        virtual ~CTaskSimpleWaitUntilPedIsOutCar()
        virtual ~CTaskSimpleWaitUntilPedIsOutCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937828`
