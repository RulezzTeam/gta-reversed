# Function: `Clone`

> **Qualified Name:** `CTaskComplexDestroyCarMelee::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef224` |
| **Signature** | `CTask * Clone(CTaskComplexDestroyCarMelee * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCarMelee` |
| **Class** | `CTaskComplexDestroyCarMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6ef224` .. `0x6ef28f` |

## Function Metadata

**Comment:**

TaskAttack.h:1103
DWARF DIE: ebdadd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexDestroyCarMelee * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef224
 * Qualified namespace: CTaskComplexDestroyCarMelee
 * Class / struct (namespace): CTaskComplexDestroyCarMelee
 * Signature: CTask * Clone(CTaskComplexDestroyCarMelee * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * * | CTask
 * TYPE: CTaskComplexDestroyCarMelee * | CTaskComplexDestroyCarMelee
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1103
   DWARF DIE: ebdadd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexDestroyCarMelee * this) */

CTask * __thiscall CTaskComplexDestroyCarMelee::Clone(CTaskComplexDestroyCarMelee *this)

{
  CTaskComplex *this_00;
  CTask **ppAddress;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x48);
  this_01 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskComplexDestroyCarMelee(CTaskComplexDestroyCarMelee *
                       this, CVehicle * pTargetVehicle) */
  CTaskComplex::CTaskComplex(this_00);
  *(undefined2 *)&this_00[1].super_CTask._vptr_CTask = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDestroyCarMelee_00933f50;
  ppAddress = &this_00[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_01;
  *(undefined4 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0;
  this_00[2].m_pSubTask = (CTask *)0xffffffff00000000;
  this_00[1].m_pSubTask = (CTask *)0x0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef238` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x6ef23c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6ef23c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ef244` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x6ef254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 2)` | Store value to memory address |
| 5 | `0x6ef254` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6ef254` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ef254` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ef254` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 9 | `0x6ef260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000dc, 8)` | Store value to memory address |
| 10 | `0x6ef260` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x933f50, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ef260` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ef260` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ef260` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 14 | `0x6ef264` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000e4, 8)` | Store value to memory address |
| 15 | `0x6ef264` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6ef264` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ef264` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ef264` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 19 | `0x6ef268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x6ef268` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6ef268` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ef268` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ef268` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x4, 8)` | Integer addition |
| 24 | `0x6ef268` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 25 | `0x6ef268` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 26 | `0x6ef26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff00000000, 8)` | Store value to memory address |
| 27 | `0x6ef26c` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6ef26c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ef270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x6ef270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x6ef270` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6ef270` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000084, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ef270` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6ef270` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ef270` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ef274` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6ef274` | **CBRANCH** | `` | `(ram, 0x6ef280, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6ef27c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000fc, 8), (unique, 0x10000104, 8)` | Direct function call |
| 39 | `0x6ef27c` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 40 | `0x6ef27c` | **CAST** | `(unique, 0x10000104, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x6ef284` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 42 | `0x6ef28c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000010c, 8)` | Return from current function |
| 43 | `0x6ef28c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 159 | 137 |
| this_01 | (register, 0x40a0, 8) | ? | — | 24 | 172 | 148 |
| ppAddress | (register, 0x4008, 8) | ? | — | 49 | 173 | 124 |
| this | (register, 0x4000, 8) | ? | — | 145 | 145 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCarMelee * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 18

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef224 | — |
| block_1 | BlockNode | B1 | 0x6ef278 | — |
| block_2 | BlockNode | B2 | 0x6ef280 | — |
| stmt_0 | StmtNode | call | 0x6ef238 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ef23c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ef23c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6ef244 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6ef254 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ef254 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ef254 | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ef254 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ef254 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6ef260 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ef260 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x933f50, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ef260 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ef260 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ef260 | 13 |
| expr_27 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6ef264 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ef264 | 15 |
| expr_31 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ef264 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ef264 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ef264 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e4, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6ef268 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ef268 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ef268 | 21 |
| expr_43 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ef268 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ef268 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ef268 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ef268 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6ef26c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ef26c | 27 |
| expr_55 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ef26c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6ef270 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6ef270 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ef270 | 31 |
| expr_63 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ef270 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000084, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ef270 | 33 |
| expr_67 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ef270 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ef270 | 35 |
| expr_71 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ef274 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6ef274 | 37 |
| expr_75 | ExprNode | None (ram, 0x6ef280, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6ef27c | 38 |
| expr_77 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000fc, 8), (unique, 0x10000104, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ef27c | 39 |
| expr_79 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ef27c | 40 |
| expr_81 | ExprNode | (unique, 0x10000104, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ef284 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | return | 0x6ef28c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (unique, 0x1000010c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ef28c | 43 |
| expr_87 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef238 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x6ef23c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6ef23c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x6ef244 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x6ef254 | *((unique, 0x100000d4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 2) | exact |
| 5 | 0x6ef254 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6ef254 | (unique, 0x10000034, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ef254 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ef254 | (unique, 0x100000d4, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000a4, 8) | inferred |
| 9 | 0x6ef260 | *((unique, 0x100000ac, 8)) = (unique, 0x100000dc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000dc, 8) | exact |
| 10 | 0x6ef260 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x933f50, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x933f50, 8) | inferred |
| 11 | 0x6ef260 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ef260 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ef260 | (unique, 0x100000dc, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000001c, 8) | inferred |
| 14 | 0x6ef264 | *((register, 0x4008, 8)) = (unique, 0x100000e4, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000e4, 8) | exact |
| 15 | 0x6ef264 | (unique, 0x10000044, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6ef264 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6ef264 | (register, 0x4008, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6ef264 | (unique, 0x100000e4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000e4, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x6ef268 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 20 | 0x6ef268 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6ef268 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6ef268 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6ef268 | (unique, 0x100000f4, 8) = (unique, 0x100000ec, 8) + (const, 0x4, 8) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x4, 8) | exact |
| 24 | 0x6ef268 | (unique, 0x100000ec, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000bc, 8) | inferred |
| 25 | 0x6ef268 | (unique, 0xc000, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8) | inferred |
| 26 | 0x6ef26c | *((unique, 0xc200, 8)) = (const, 0xffffffff00000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff00000000, 8) | exact |
| 27 | 0x6ef26c | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 28 | 0x6ef26c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6ef270 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 30 | 0x6ef270 | *((unique, 0x100000cc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 8) | exact |
| 31 | 0x6ef270 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6ef270 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000084, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6ef270 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 34 | 0x6ef270 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6ef270 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6ef274 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6ef274 | if ((unique, 0x31600, 1)) goto (ram, 0x6ef280, 1) |  | (ram, 0x6ef280, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6ef27c | (ram, 0x325aa0, 8)((unique, 0x100000fc, 8), (unique, 0x10000104, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000fc, 8), (unique, 0x10000104, 8) | inferred |
| 39 | 0x6ef27c | (unique, 0x100000fc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000fc, 8) | (register, 0x40a0, 8) | inferred |
| 40 | 0x6ef27c | (unique, 0x10000104, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000104, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x6ef284 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x6ef28c | return (unique, 0x1000010c, 8) |  | (const, 0x0, 8), (unique, 0x1000010c, 8) | inferred |
| 43 | 0x6ef28c | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef224\n0x6ef274"]
    BB1["Block 1\n0x6ef278\n0x6ef27c"]
    BB2["Block 2\n0x6ef280\n0x6ef28c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef224 | 0x6ef274 | 0 | 2 |
| 1 | 0x6ef278 | 0x6ef27c | 1 | 1 |
| 2 | 0x6ef280 | 0x6ef28c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef224\n0x6ef277"]
    BB1["Block 1\n0x6ef278\n0x6ef27f"]
    BB2["Block 2\n0x6ef280\n0x6ef28f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef224 | 0x6ef277 | 21 |
| 1 | 0x6ef278 | 0x6ef27f | 2 |
| 2 | 0x6ef280 | 0x6ef28f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCarMelee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000010c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6ef238` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ef244` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ef27c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f468` | — | — | INDIRECTION | No | Yes |
| `0x8ecd90` | — | — | DATA | No | Yes |
| `0x933f60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDestroyCarMelee::Clone | CTaskComplexDestroyCarMelee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCarMelee`

```mermaid
classDiagram
    class CTaskComplexDestroyCarMelee {
        CTaskComplex super_CTaskComplex
        bool m_bAbortAtLeisure
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecTargetPos
        CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933f40`
