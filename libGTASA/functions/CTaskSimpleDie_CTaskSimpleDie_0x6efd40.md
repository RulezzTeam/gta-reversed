# Function: `CTaskSimpleDie`

> **Qualified Name:** `CTaskSimpleDie::CTaskSimpleDie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6efd40` |
| **Signature** | `void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDie` |
| **Class** | `CTaskSimpleDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6efd40` .. `0x6efdaf` |

## Function Metadata

**Comment:**

TaskBasic.cpp:307
DWARF DIE: ed1c71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6efd40
 * Qualified namespace: CTaskSimpleDie
 * Class / struct (namespace): CTaskSimpleDie
 * Signature: void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: CTaskSimpleDie * | CTaskSimpleDie
 */

/* TaskBasic.cpp:307
   DWARF DIE: ed1c71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId animGroup,
   AnimationId animID, float fBlendDelta, float fAnimSpeed) */

void __thiscall
CTaskSimpleDie::CTaskSimpleDie
          (CTaskSimpleDie *this,AssocGroupId animGroup,AnimationId animID,float fBlendDelta,
          float fAnimSpeed)

{
  byte bVar1;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  bVar1 = this->field_0x2c;
  this->m_animGroup = animGroup;
  this->m_animID = animID;
  this->m_pAnimHierarchy = (CAnimBlendHierarchy *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleDie_009345a8;
  this->m_flags = 0;
  this->m_fBlendDelta = fBlendDelta;
  this->m_fAnimSpeed = fAnimSpeed;
  this->field_0x2c = bVar1 & 0xfc;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6efd68` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000081, 8)` | Direct function call |
| 1 | `0x6efd68` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6efd74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6efd74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6efd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 5 | `0x6efd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 6 | `0x6efd78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6efd78` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6efd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x6efd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6efd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x10000089, 8)` | Store value to memory address |
| 11 | `0x6efd84` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x9345a8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6efd84` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6efd84` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6efd84` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6efd84` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 16 | `0x6efd88` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 17 | `0x6efd8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x6efd8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6efd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 20 | `0x6efd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 21 | `0x6efd90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6efd90` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6efd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 24 | `0x6efd94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6efd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x6efd98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6efdac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animID | (register, 0x4010, 4) | ? | — | 47 | 47 | 0 |
| animGroup | (register, 0x4008, 4) | ? | — | 45 | 45 | 0 |
| fAnimSpeed | (register, 0x5020, 4) | ? | — | 68 | 68 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 66 | 66 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 40 | 149 | 109 |
| this | (register, 0x4000, 8) | ? | — | 162 | 174 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animID | AnimationId | 1 |
| animGroup | AssocGroupId | 1 |
| fAnimSpeed | float | 1 |
| fBlendDelta | float | 1 |
| this | CTaskSimpleDie * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6efd40 | — |
| stmt_0 | StmtNode | call | 0x6efd68 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000081, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6efd68 | 1 |
| expr_3 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6efd74 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6efd74 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6efd78 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | store | 0x6efd78 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6efd78 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6efd78 | 7 |
| expr_15 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6efd7c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6efd7c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6efd84 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x10000089, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6efd84 | 11 |
| expr_23 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x9345a8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6efd84 | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6efd84 | 13 |
| expr_27 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6efd84 | 14 |
| expr_29 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6efd84 | 15 |
| expr_31 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000019, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6efd88 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_34 | StmtNode | store | 0x6efd8c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6efd8c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6efd90 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | store | 0x6efd90 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6efd90 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6efd90 | 22 |
| expr_45 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6efd94 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6efd94 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6efd98 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6efd98 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6efdac | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6efd68 | (ram, 0x32b7f0, 8)((unique, 0x10000081, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000081, 8) | inferred |
| 1 | 0x6efd68 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6efd74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6efd74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x6efd78 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 5 | 0x6efd78 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 6 | 0x6efd78 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6efd78 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 8 | 0x6efd7c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x6efd7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6efd84 | *((unique, 0x10000079, 8)) = (unique, 0x10000089, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x10000089, 8) | exact |
| 11 | 0x6efd84 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x9345a8, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x9345a8, 8) | inferred |
| 12 | 0x6efd84 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6efd84 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6efd84 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6efd84 | (unique, 0x10000089, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000019, 8) | inferred |
| 16 | 0x6efd88 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 17 | 0x6efd8c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x6efd8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x6efd90 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 20 | 0x6efd90 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 21 | 0x6efd90 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 22 | 0x6efd90 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x6efd94 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 24 | 0x6efd94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x6efd98 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 26 | 0x6efd98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x6efdac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6efd40\n0x6efdac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6efd40 | 0x6efdac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6efd40\n0x6efdaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6efd40 | 0x6efdaf | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animID | AnimationId |
| parameter | animGroup | AssocGroupId |
| parameter | fAnimSpeed | float |
| parameter | fBlendDelta | float |
| parameter | this | CTaskSimpleDie * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDie["CTaskSimpleDie"]
    CTaskSimpleDie_caller["CTaskSimpleDie"]
    CTaskSimpleDie_caller --> CTaskSimpleDie
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleDie -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleDie` | `CTaskSimpleDie` | `0x322cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6efd68` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942708` | — | — | DATA | No | Yes |
| `0x322cbc` | CTaskSimpleDie::CTaskSimpleDie | CTaskSimpleDie | COMPUTED_CALL | Yes | Yes |
| `0x87f598` | — | — | INDIRECTION | No | Yes |
| `0x8ed218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleDie::CTaskSimpleDie | CTaskSimpleDie | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDie`

```mermaid
classDiagram
    class CTaskSimpleDie {
        CTaskSimple super_CTaskSimple
        AssocGroupId m_animGroup
        AnimationId m_animID
        CAnimBlendHierarchy * m_pAnimHierarchy
        int32 m_flags
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934598`
