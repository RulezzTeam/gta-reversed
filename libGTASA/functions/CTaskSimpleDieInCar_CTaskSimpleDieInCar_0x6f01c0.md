# Function: `CTaskSimpleDieInCar`

> **Qualified Name:** `CTaskSimpleDieInCar::CTaskSimpleDieInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f01c0` |
| **Signature** | `void CTaskSimpleDieInCar(CTaskSimpleDieInCar * this, AssocGroupId group, AnimationId anim)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDieInCar` |
| **Class** | `CTaskSimpleDieInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6f01c0` .. `0x6f021f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:471
DWARF DIE: ed25cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleDieInCar(CTaskSimpleDieInCar * this, AssocGroupId group, AnimationId anim)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f01c0
 * Qualified namespace: CTaskSimpleDieInCar
 * Class / struct (namespace): CTaskSimpleDieInCar
 * Signature: void CTaskSimpleDieInCar(CTaskSimpleDieInCar * this, AssocGroupId group, AnimationId anim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleDieInCar * | CTaskSimpleDieInCar
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 */

/* TaskBasic.cpp:471
   DWARF DIE: ed25cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleDieInCar(CTaskSimpleDieInCar * this, AssocGroupId
   group, AnimationId anim) */

void __thiscall
CTaskSimpleDieInCar::CTaskSimpleDieInCar
          (CTaskSimpleDieInCar *this,AssocGroupId group,AnimationId anim)

{
                    /* Begin: inline void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId
                       animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  (this->super_CTaskSimpleDie).m_animGroup = group;
  (this->super_CTaskSimpleDie).m_animID = anim;
  (this->super_CTaskSimpleDie).m_fAnimSpeed = 0.0;
  (this->super_CTaskSimpleDie).m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimpleDie).m_pAnimHierarchy = (CAnimBlendHierarchy *)0x0;
  (this->super_CTaskSimpleDie).m_flags = 0;
  (this->super_CTaskSimpleDie).m_fBlendDelta = 4.0;
  (this->super_CTaskSimpleDie).field_0x2c = (this->super_CTaskSimpleDie).field_0x2c & 0xfc;
  (this->super_CTaskSimpleDie).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleDie_00934610;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f01dc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000111, 8)` | Direct function call |
| 1 | `0x6f01dc` | **CAST** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6f01e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x6f01e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 4 | `0x6f01e0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f01e0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f01e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000011, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f01e0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000021, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f01e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x6f01e4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f01e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000031, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f01e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x6f01e8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f01e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f01f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x6f01f0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f01f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000051, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f01fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x6f01fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x6f01fc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f01fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000061, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f01fc` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f01fc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f01fc` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f01fc` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f01fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 26 | `0x6f0200` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 27 | `0x6f0208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 28 | `0x6f0208` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f0208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000081, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f020c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x10000119, 8)` | Store value to memory address |
| 31 | `0x6f020c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x934610, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f020c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f020c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f020c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f020c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f020c` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 37 | `0x6f021c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 123 | 156 | 33 |
| anim | (register, 0x4010, 4) | ? | — | 32 | 32 | 0 |
| group | (register, 0x4008, 4) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDieInCar * | 1 |
| anim | AnimationId | 1 |
| group | AssocGroupId | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f01c0 | — |
| stmt_0 | StmtNode | call | 0x6f01dc | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000111, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f01dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f01e0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | store | 0x6f01e0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f01e0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f01e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f01e0 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000011, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f01e0 | 7 |
| expr_15 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000021, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6f01e4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f01e4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f01e4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000031, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6f01e8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f01e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f01e8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6f01f0 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f01f0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f01f0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000051, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6f01fc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6f01fc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f01fc | 19 |
| expr_39 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f01fc | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000061, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f01fc | 21 |
| expr_43 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f01fc | 22 |
| expr_45 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f01fc | 23 |
| expr_47 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f01fc | 24 |
| expr_49 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x24, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6f01fc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x40800000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f0200 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_54 | StmtNode | store | 0x6f0208 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f0208 | 28 |
| expr_57 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f0208 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000081, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6f020c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x10000119, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f020c | 31 |
| expr_63 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x934610, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f020c | 32 |
| expr_65 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f020c | 33 |
| expr_67 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f020c | 34 |
| expr_69 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f020c | 35 |
| expr_71 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f020c | 36 |
| expr_73 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000009, 8) | — | — |
| stmt_74 | StmtNode | return | 0x6f021c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f01dc | (ram, 0x32b7f0, 8)((unique, 0x10000111, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000111, 8) | inferred |
| 1 | 0x6f01dc | (unique, 0x10000111, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6f01e0 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 3 | 0x6f01e0 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 4 | 0x6f01e0 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f01e0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f01e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000011, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6f01e0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000021, 8), (const, 0x14, 8) | inferred |
| 8 | 0x6f01e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 9 | 0x6f01e4 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f01e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000031, 8), (const, 0x28, 8) | inferred |
| 11 | 0x6f01e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x6f01e8 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f01e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8), (const, 0x30, 8) | inferred |
| 14 | 0x6f01f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x6f01f0 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f01f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000051, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x6f01fc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 18 | 0x6f01fc | *((unique, 0x100000f9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 4) | exact |
| 19 | 0x6f01fc | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f01fc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000061, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6f01fc | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f01fc | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x20, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x20, 8) | inferred |
| 23 | 0x6f01fc | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f01fc | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x24, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x24, 8) | inferred |
| 25 | 0x6f01fc | *((unique, 0x10000109, 8)) = (const, 0x40800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x40800000, 4) | exact |
| 26 | 0x6f0200 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 27 | 0x6f0208 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 28 | 0x6f0208 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f0208 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000081, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x6f020c | *((unique, 0x100000e9, 8)) = (unique, 0x10000119, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x10000119, 8) | exact |
| 31 | 0x6f020c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x934610, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x934610, 8) | inferred |
| 32 | 0x6f020c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f020c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f020c | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6f020c | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6f020c | (unique, 0x10000119, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000009, 8) | inferred |
| 37 | 0x6f021c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f01c0\n0x6f021c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f01c0 | 0x6f021c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f01c0\n0x6f021f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f01c0 | 0x6f021f | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDieInCar * |
| parameter | anim | AnimationId |
| parameter | group | AssocGroupId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDieInCar["CTaskSimpleDieInCar"]
    CTaskSimpleDieInCar_caller["CTaskSimpleDieInCar"]
    CTaskSimpleDieInCar_caller --> CTaskSimpleDieInCar
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleDieInCar -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleDieInCar` | `CTaskSimpleDieInCar` | `0x32dcb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f01dc` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f08` | — | — | DATA | No | Yes |
| `0x32dcbc` | CTaskSimpleDieInCar::CTaskSimpleDieInCar | CTaskSimpleDieInCar | COMPUTED_CALL | Yes | Yes |
| `0x87f5e0` | — | — | INDIRECTION | No | Yes |
| `0x8ed348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleDieInCar::CTaskSimpleDieInCar | CTaskSimpleDieInCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDieInCar`

```mermaid
classDiagram
    class CTaskSimpleDieInCar {
        CTaskSimpleDie super_CTaskSimpleDie
        CreateTask()
        CTaskSimpleDieInCar()
        CreateTask()
        CTaskSimpleDieInCar()
        virtual ~CTaskSimpleDieInCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934600`
