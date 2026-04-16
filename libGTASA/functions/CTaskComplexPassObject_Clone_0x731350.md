# Function: `Clone`

> **Qualified Name:** `CTaskComplexPassObject::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731350` |
| **Signature** | `CTask * Clone(CTaskComplexPassObject * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPassObject` |
| **Class** | `CTaskComplexPassObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x731350` .. `0x7313bf` |

## Function Metadata

**Comment:**

TaskGangs.h:689
DWARF DIE: fa121b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexPassObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x731350
 * Qualified namespace: CTaskComplexPassObject
 * Class / struct (namespace): CTaskComplexPassObject
 * Signature: CTask * Clone(CTaskComplexPassObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexPassObject * | CTaskComplexPassObject
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.h:689
   DWARF DIE: fa121b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexPassObject * this) */

CTask * __thiscall CTaskComplexPassObject::Clone(CTaskComplexPassObject *this)

{
  bool8 bVar1;
  CTaskComplex *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x48);
  this_01 = this->m_pPed;
  bVar1 = this->m_isPasser;
                    /* Begin: inline void CTaskComplexPassObject(CTaskComplexPassObject * this, CPed
                       * pPed, bool8 isPasser) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexPassObject_00938c80;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(bool8 *)&this_00[1].super_CTask.m_pParent = bVar1;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x73136c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x73136c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x731370` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x731370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x731378` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x731388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 2)` | Store value to memory address |
| 7 | `0x731388` | **PTRADD** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x731388` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x731388` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x731388` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 11 | `0x73138c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x73138c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x73138c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73138c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x731394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000bc, 8)` | Store value to memory address |
| 16 | `0x731394` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x938c80, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x731394` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x731394` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x731394` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 20 | `0x731398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000c4, 8)` | Store value to memory address |
| 21 | `0x731398` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x731398` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x731398` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x731398` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 25 | `0x73139c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 26 | `0x73139c` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x73139c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73139c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73139c` | **CAST** | `(unique, 0x100000cc, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 30 | `0x7313a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x7313a0` | **CBRANCH** | `` | `(ram, 0x7313ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7313a8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000d4, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 33 | `0x7313a8` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 34 | `0x7313a8` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 35 | `0x7313ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x7313bc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000e4, 8)` | Return from current function |
| 37 | `0x7313bc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 27 | 171 | 144 |
| this | (register, 0x4000, 8) | ? | — | 149 | 150 | 1 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 29 | 59 | 30 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 159 | 134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPassObject * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x731350 | — |
| block_1 | BlockNode | B1 | 0x7313a4 | — |
| block_2 | BlockNode | B2 | 0x7313ac | — |
| stmt_0 | StmtNode | call | 0x731368 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73136c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73136c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x731370 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x731370 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x731378 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x731388 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x731388 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x731388 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x731388 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003c, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x731388 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | store | 0x73138c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73138c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73138c | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73138c | 14 |
| expr_29 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x731394 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x731394 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x938c80, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x731394 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x731394 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x731394 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_40 | StmtNode | store | 0x731398 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x731398 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x731398 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x731398 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x731398 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c4, 8) (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x73139c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x73139c | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73139c | 27 |
| expr_55 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73139c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73139c | 29 |
| expr_59 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7313a0 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7313a0 | 31 |
| expr_63 | ExprNode | None (ram, 0x7313ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x7313a8 | 32 |
| expr_65 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000d4, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7313a8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d4, 8) (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7313a8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7313ac | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x7313bc | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7313bc | 37 |
| expr_75 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x731368 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x73136c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x73136c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x731370 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x731370 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x731378 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x731388 | *((unique, 0x100000b4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 2) | exact |
| 7 | 0x731388 | (unique, 0x10000034, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 8 | 0x731388 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 9 | 0x731388 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003c, 8), (const, 0x8, 8) | inferred |
| 10 | 0x731388 | (unique, 0x100000b4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000b4, 8) | (unique, 0xbe00, 8) | inferred |
| 11 | 0x73138c | *((unique, 0x10000094, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0x0, 8) | exact |
| 12 | 0x73138c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 13 | 0x73138c | (unique, 0x10000054, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73138c | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 15 | 0x731394 | *((unique, 0x1000009c, 8)) = (unique, 0x100000bc, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000bc, 8) | exact |
| 16 | 0x731394 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x938c80, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x938c80, 8) | inferred |
| 17 | 0x731394 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x731394 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x731394 | (unique, 0x100000bc, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000001c, 8) | inferred |
| 20 | 0x731398 | *((unique, 0x100000a4, 8)) = (unique, 0x100000c4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000c4, 8) | exact |
| 21 | 0x731398 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x731398 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x731398 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x731398 | (unique, 0x100000c4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000c4, 8) | (register, 0x40a0, 8) | inferred |
| 25 | 0x73139c | *((unique, 0x100000cc, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x4a100, 1) | exact |
| 26 | 0x73139c | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 27 | 0x73139c | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73139c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 29 | 0x73139c | (unique, 0x100000cc, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000cc, 8) | (unique, 0xbc00, 8) | inferred |
| 30 | 0x7313a0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7313a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7313ac, 1) |  | (ram, 0x7313ac, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x7313a8 | (ram, 0x325aa0, 8)((unique, 0x100000d4, 8), (unique, 0x100000dc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000d4, 8), (unique, 0x100000dc, 8) | inferred |
| 33 | 0x7313a8 | (unique, 0x100000d4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000d4, 8) | (register, 0x40a0, 8) | inferred |
| 34 | 0x7313a8 | (unique, 0x100000dc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x7313ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x7313bc | return (unique, 0x100000e4, 8) |  | (const, 0x0, 8), (unique, 0x100000e4, 8) | inferred |
| 37 | 0x7313bc | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x731350\n0x7313a0"]
    BB1["Block 1\n0x7313a4\n0x7313a8"]
    BB2["Block 2\n0x7313ac\n0x7313bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731350 | 0x7313a0 | 0 | 2 |
| 1 | 0x7313a4 | 0x7313a8 | 1 | 1 |
| 2 | 0x7313ac | 0x7313bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x731350\n0x7313a3"]
    BB1["Block 1\n0x7313a4\n0x7313ab"]
    BB2["Block 2\n0x7313ac\n0x7313bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x731350 | 0x7313a3 | 21 |
| 1 | 0x7313a4 | 0x7313ab | 2 |
| 2 | 0x7313ac | 0x7313bf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPassObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0x100000a4, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000e4 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x731368` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x731378` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7313a8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8827b8` | — | — | INDIRECTION | No | Yes |
| `0x8f9b50` | — | — | DATA | No | Yes |
| `0x938c90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexPassObject::Clone | CTaskComplexPassObject | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPassObject`

```mermaid
classDiagram
    class CTaskComplexPassObject {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        bool8 m_isPasser
        CVector m_targetPos
        CTaskTimer m_timer
        CTaskComplexPassObject()
        CTaskComplexPassObject()
        virtual ~CTaskComplexPassObject()
        virtual ~CTaskComplexPassObject()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938c70`
