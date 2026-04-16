# Function: `Clone`

> **Qualified Name:** `CTaskSimpleGoToPointFine::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731140` |
| **Signature** | `CTask * Clone(CTaskSimpleGoToPointFine * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleGoToPointFine` |
| **Class** | `CTaskSimpleGoToPointFine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x731140` .. `0x7311b3` |

## Function Metadata

**Comment:**

TaskGangs.h:196
DWARF DIE: fa0e64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleGoToPointFine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x731140
 * Qualified namespace: CTaskSimpleGoToPointFine
 * Class / struct (namespace): CTaskSimpleGoToPointFine
 * Signature: CTask * Clone(CTaskSimpleGoToPointFine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGoTo @ 0x324860 | CTaskSimpleGoTo
 * TYPE: CTaskSimpleGoTo * | CTaskSimpleGoTo
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 * TYPE: float | float
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* TaskGangs.h:196
   DWARF DIE: fa0e64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleGoToPointFine * this) */

CTask * __thiscall CTaskSimpleGoToPointFine::Clone(CTaskSimpleGoToPointFine *this)

{
  float fVar1;
  CTaskSimpleGoTo *this_00;
  RwV3d local_40;
  
  this_00 = CTask::operator_new(0x30);
  local_40.x = (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.x;
  local_40.y = (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.y;
  local_40.z = (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.z;
  fVar1 = this->m_moveBlendRatio;
                    /* Begin: inline void CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this,
                       float moveBlendRatio, CVector targetPos, float targetRadius, CEntity *
                       pEntityWhichMayObscureWaypoint) */
  CTaskSimpleGoTo::CTaskSimpleGoTo
            (this_00,4,(CVector *)&local_40,(this->super_CTaskSimpleGoTo).m_fTargetRadius);
  *(float *)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = fVar1;
  (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleGoToPointFine_00938878;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731140` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x73115c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 2 | `0x731160` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x731160` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x731160` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x731160` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x731160` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x731160` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x731160` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x731160` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x731160` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 11 | `0x731160` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 12 | `0x731160` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 13 | `0x731164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x731164` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x731164` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000042, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x731164` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x731164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x731168` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x731168` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x731168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73116c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x73116c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x731184` | **CALL** | `` | `(ram, 0x324860, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 24 | `0x731184` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x731184` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x731184` | **CAST** | `(unique, 0x1000011a, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 27 | `0x731190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x731190` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x731190` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x731190` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x731190` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x731190` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 33 | `0x731194` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x73119c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x1000012a, 8)` | Store value to memory address |
| 35 | `0x73119c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x938878, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73119c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73119c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73119c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73119c` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 40 | `0x7311b0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000132, 8)` | Return from current function |
| 41 | `0x7311b0` | **CAST** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 154 | 127 |
| this | (register, 0x4000, 8) | ? | — | 147 | 170 | 23 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 40 | 55 | 15 |
| local_40 | (register, 0x4040, 8) | ? | — | 129 | 174 | 45 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 129 | 129 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGoToPointFine * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x731140 | — |
| stmt_0 | StmtNode | assignment | 0x731140 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x73115c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x731160 | 2 |
| expr_5 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x731160 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x731160 | 4 |
| expr_9 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x731160 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x731160 | 6 |
| expr_13 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x731160 | 7 |
| expr_15 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x731160 | 8 |
| expr_17 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x731160 | 9 |
| expr_19 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x731160 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | load | 0x731160 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_24 | StmtNode | load | 0x731160 | 12 |
| expr_25 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_26 | StmtNode | load | 0x731164 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x731164 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x731164 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000042, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x731164 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x731164 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x731168 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x731168 | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x731168 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | load | 0x73116c | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73116c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | call | 0x731184 | 23 |
| expr_47 | ExprNode | None (ram, 0x324860, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x731184 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x731184 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x731184 | 26 |
| expr_53 | ExprNode | (unique, 0x1000011a, 8) (register, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x731190 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x731190 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x731190 | 29 |
| expr_59 | ExprNode | (unique, 0x10000072, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x731190 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x731190 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x731190 | 32 |
| expr_65 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x731194 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | store | 0x73119c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73119c | 35 |
| expr_71 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x938878, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73119c | 36 |
| expr_73 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73119c | 37 |
| expr_75 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73119c | 38 |
| expr_77 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73119c | 39 |
| expr_79 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_80 | StmtNode | return | 0x7311b0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (unique, 0x10000132, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7311b0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x731140 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x73115c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 2 | 0x731160 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x731160 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x14, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x14, 8) | inferred |
| 4 | 0x731160 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 5 | 0x731160 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 6 | 0x731160 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x731160 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x14, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x14, 8) | inferred |
| 8 | 0x731160 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 9 | 0x731160 | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | inferred |
| 10 | 0x731160 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x731160 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 12 | 0x731160 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 13 | 0x731164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x731164 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x731164 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x14, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000042, 8), (const, 0x14, 8) | inferred |
| 16 | 0x731164 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x731164 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 18 | 0x731168 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x731168 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x731168 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x20, 8) | inferred |
| 21 | 0x73116c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x73116c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x731184 | (ram, 0x324860, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x1000011a, 8), (register, 0x5000, 4)) |  | (ram, 0x324860, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 24 | 0x731184 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x32, 4) | inferred |
| 25 | 0x731184 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 26 | 0x731184 | (unique, 0x1000011a, 8) = cast((register, 0x8, 8)) | (unique, 0x1000011a, 8) | (register, 0x8, 8) | inferred |
| 27 | 0x731190 | *((unique, 0x10000122, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x731190 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 29 | 0x731190 | (unique, 0x10000072, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x731190 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 31 | 0x731190 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 32 | 0x731190 | (unique, 0x10000122, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000c2, 8) | inferred |
| 33 | 0x731194 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x73119c | *((unique, 0x100000ca, 8)) = (unique, 0x1000012a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x1000012a, 8) | exact |
| 35 | 0x73119c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x938878, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x938878, 8) | inferred |
| 36 | 0x73119c | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73119c | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 38 | 0x73119c | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 39 | 0x73119c | (unique, 0x1000012a, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x1000012a, 8) | (unique, 0x1000001a, 8) | inferred |
| 40 | 0x7311b0 | return (unique, 0x10000132, 8) |  | (const, 0x0, 8), (unique, 0x10000132, 8) | inferred |
| 41 | 0x7311b0 | (unique, 0x10000132, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x731140\n0x7311b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731140 | 0x7311b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x731140\n0x7311b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x731140 | 0x7311b3 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGoToPointFine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324860, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000132 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimpleGoTo_callee["CTaskSimpleGoTo"]
    Clone -->|"call"| CTaskSimpleGoTo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73115c` | No | Yes | operator_new |
| `CTaskSimpleGoTo` | `CTaskSimpleGoTo` | `0x324860` | `0x731184` | No | Yes | CTaskSimpleGoTo |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882750` | — | — | INDIRECTION | No | Yes |
| `0x8f99f0` | — | — | DATA | No | Yes |
| `0x938888` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleGoToPointFine`

```mermaid
classDiagram
    class CTaskSimpleGoToPointFine {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        float m_moveBlendRatio
        undefined ?
        undefined ?
        undefined ?
        BaseRatio()
        SetMoveRatio()
        CTaskSimpleGoToPointFine()
        CTaskSimpleGoToPointFine()
        virtual ~CTaskSimpleGoToPointFine()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938868`
