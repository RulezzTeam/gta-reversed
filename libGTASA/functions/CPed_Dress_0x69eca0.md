# Function: `Dress`

> **Qualified Name:** `CPed::Dress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69eca0` |
| **Signature** | `void Dress(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x69eca0` .. `0x69ecfb` |

## Function Metadata

**Comment:**

Ped.cpp:8966
DWARF DIE: d5a49b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Dress(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69eca0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void Dress(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: CPed * | CPed
 * TYPE: _func_int * * | _func_int
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8966
   DWARF DIE: d5a49b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Dress(CPed * this) */

void __thiscall CPed::Dress(CPed *this)

{
  short sVar1;
  _func_int **pp_Var2;
  
                    /* Unresolved local var: int32 modelId@[???] */
  pp_Var2 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
  sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  (this->super_CPhysical).super_CEntity.m_nModelIndex = -1;
  (*pp_Var2[6])(this,(long)sVar1);
  if (this->m_nPedState != PED_DRIVING) {
                    /* Begin: inline void SetPedState(CPed * this, ePedState pedState) */
    this->m_nPedState = PED_IDLE;
  }
  CWorld::Add((CEntity *)this);
                    /* Begin: inline void RestoreHeadingRate(CPed * this) */
  this->m_fHeadingChangeRate = this->m_pPedStats->m_fMaxHeadingChange;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ecb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 1 | `0x69ecb0` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69ecb0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x10000017, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69ecb0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69ecb0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69ecb8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x69ecb8` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x69ecb8` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69ecb8` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000001f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69ecb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69ecbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 11 | `0x69ecbc` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69ecbc` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69ecbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69ecc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x69ecc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x69ecc4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x69ecc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x69ecc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69eccc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 20 | `0x69ecd0` | **CBRANCH** | `` | `(ram, 0x69ecdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x69ecd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 22 | `0x69ecd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69ece0` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 24 | `0x69ece0` | **CAST** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x69ece4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x69ece4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x69ece8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x69ece8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69ecec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x69ecec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6cc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69ecf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 32 | 145 | 113 |
| pp_Var2 | (register, 0x4040, 8) | ? | — | 18 | 144 | 126 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 23 | 24 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69eca0 | — |
| block_1 | BlockNode | B1 | 0x69ecd4 | — |
| block_2 | BlockNode | B2 | 0x69ecdc | — |
| stmt_0 | StmtNode | load | 0x69ecb0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69ecb0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69ecb0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000017, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69ecb0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69ecb0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x69ecb8 | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69ecb8 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x69ecb8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69ecb8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000001f, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69ecb8 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006f, 8), (const, 0x32, 8) | — | — |
| stmt_20 | StmtNode | store | 0x69ecbc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x69ecbc | 11 |
| expr_23 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69ecbc | 12 |
| expr_25 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69ecbc | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007f, 8), (const, 0x32, 8) | — | — |
| stmt_28 | StmtNode | load | 0x69ecc0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69ecc0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x69ecc4 | 16 |
| expr_33 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | load | 0x69ecc8 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69ecc8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69eccc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x69ecd0 | 20 |
| expr_41 | ExprNode | None (ram, 0x69ecdc, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | store | 0x69ecd8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x69ecd8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_46 | StmtNode | call | 0x69ece0 | 23 |
| expr_47 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69ece0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | load | 0x69ece4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69ece4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x728, 8) | — | — |
| stmt_54 | StmtNode | load | 0x69ece8 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69ece8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | store | 0x69ecec | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x69ecec | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6cc, 8) | — | — |
| stmt_62 | StmtNode | return | 0x69ecf8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69ecb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 1 | 0x69ecb0 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x69ecb0 | (unique, 0x10000067, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x10000017, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69ecb0 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 4 | 0x69ecb0 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x69ecb8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x69ecb8 | (register, 0x4008, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 8) | (unique, 0x4bb00, 2) | inferred |
| 7 | 0x69ecb8 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x69ecb8 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000001f, 8), (const, 0x0, 8) | inferred |
| 9 | 0x69ecb8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006f, 8), (const, 0x32, 8) | inferred |
| 10 | 0x69ecbc | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 11 | 0x69ecbc | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x69ecbc | (unique, 0x1000007f, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 13 | 0x69ecbc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007f, 8), (const, 0x32, 8) | inferred |
| 14 | 0x69ecc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x69ecc0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 16 | 0x69ecc4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x69ecc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x69ecc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 19 | 0x69eccc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 20 | 0x69ecd0 | if ((register, 0x108, 1)) goto (ram, 0x69ecdc, 1) |  | (ram, 0x69ecdc, 1), (register, 0x108, 1) | inferred |
| 21 | 0x69ecd8 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 22 | 0x69ecd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 23 | 0x69ece0 | (ram, 0x32b1e0, 8)((unique, 0x100000b7, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x100000b7, 8) | inferred |
| 24 | 0x69ece0 | (unique, 0x100000b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x69ece4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x69ece4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 27 | 0x69ece8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x69ece8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 29 | 0x69ecec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x69ecec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6cc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6cc, 8) | inferred |
| 31 | 0x69ecf8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69eca0\n0x69ecd0"]
    BB1["Block 1\n0x69ecd4\n0x69ecd8"]
    BB2["Block 2\n0x69ecdc\n0x69ecf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69eca0 | 0x69ecd0 | 0 | 2 |
| 1 | 0x69ecd4 | 0x69ecd8 | 1 | 1 |
| 2 | 0x69ecdc | 0x69ecf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69eca0\n0x69ecd3"]
    BB1["Block 1\n0x69ecd4\n0x69ecdb"]
    BB2["Block 2\n0x69ecdc\n0x69ecfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69eca0 | 0x69ecd3 | 13 |
| 1 | 0x69ecd4 | 0x69ecdb | 2 |
| 2 | 0x69ecdc | 0x69ecfb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Dress["Dress"]
    Dress_caller["Dress"]
    Dress_caller --> Dress
    None_callee[""]
    Dress --->|"indirect"| None_callee
    Add_callee["Add"]
    Dress -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Dress` | `CPed` | `0x3293d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x69ecc4` | Yes | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x69ece0` | No | Yes | Add |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a98` | — | — | DATA | No | Yes |
| `0x3293dc` | CPed::Dress | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce28` | — | — | INDIRECTION | No | Yes |
| `0x8e2e40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::Dress | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
