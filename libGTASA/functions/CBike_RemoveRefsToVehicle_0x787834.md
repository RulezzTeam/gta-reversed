# Function: `RemoveRefsToVehicle`

> **Qualified Name:** `CBike::RemoveRefsToVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x787834` |
| **Signature** | `void RemoveRefsToVehicle(CBike * this, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x787834` .. `0x78787b` |

## Function Metadata

**Comment:**

Bike.cpp:4861
DWARF DIE: 10f6534
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveRefsToVehicle(CBike * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x787834
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void RemoveRefsToVehicle(CBike * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBike * | CBike
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:4861
   DWARF DIE: 10f6534
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveRefsToVehicle(CBike * this, CEntity * pEntity) */

void __thiscall CBike::RemoveRefsToVehicle(CBike *this,CEntity *pEntity)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (this->m_aGroundPhysicalPtrs[0] == (CPhysical *)pEntity) {
    this->m_aGroundPhysicalPtrs[0] = (CPhysical *)0x0;
  }
  if (this->m_aGroundPhysicalPtrs[1] == (CPhysical *)pEntity) {
    this->m_aGroundPhysicalPtrs[1] = (CPhysical *)0x0;
  }
  if (this->m_aGroundPhysicalPtrs[2] == (CPhysical *)pEntity) {
    this->m_aGroundPhysicalPtrs[2] = (CPhysical *)0x0;
  }
  if (this->m_aGroundPhysicalPtrs[3] != (CPhysical *)pEntity) {
    return;
  }
  this->m_aGroundPhysicalPtrs[3] = (CPhysical *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x787834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x787834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x787838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000c4, 8)` | Integer equality comparison (==) |
| 3 | `0x787838` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x78783c` | **CBRANCH** | `` | `(ram, 0x787844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x787840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x787840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x787844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x787844` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x787844` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x787848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000cc, 8)` | Integer equality comparison (==) |
| 11 | `0x787848` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x78784c` | **CBRANCH** | `` | `(ram, 0x787854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x787850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x787850` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x787850` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x787854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x787854` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x787854` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x787858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000d4, 8)` | Integer equality comparison (==) |
| 20 | `0x787858` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x78785c` | **CBRANCH** | `` | `(ram, 0x787864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x787860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x787860` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x787860` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x787864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x787864` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x787864` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x787868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000dc, 8)` | Integer inequality comparison (!=) |
| 29 | `0x787868` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x78786c` | **CBRANCH** | `` | `(ram, 0x787874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x787870` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x787874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x787874` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x787874` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x787878` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 81 | 93 | 12 |
| pEntity | (register, 0x4008, 8) | ? | — | 101 | 104 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x787834 | — |
| block_1 | BlockNode | B1 | 0x787840 | — |
| block_2 | BlockNode | B2 | 0x787844 | — |
| block_3 | BlockNode | B3 | 0x787850 | — |
| block_4 | BlockNode | B4 | 0x787854 | — |
| block_5 | BlockNode | B5 | 0x787860 | — |
| block_6 | BlockNode | B6 | 0x787864 | — |
| block_7 | BlockNode | B7 | 0x787874 | — |
| block_8 | BlockNode | B8 | 0x787870 | — |
| stmt_0 | StmtNode | load | 0x787834 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x787834 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x787838 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x787838 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x78783c | 4 |
| expr_9 | ExprNode | None (ram, 0x787844, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x787840 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x787840 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x787844 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x787844 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x787844 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x787848 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x787848 | 11 |
| expr_23 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x78784c | 12 |
| expr_25 | ExprNode | None (ram, 0x787854, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | store | 0x787850 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x787850 | 14 |
| expr_29 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x787850 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x787854 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x787854 | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x787854 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x787858 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x787858 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x78785c | 21 |
| expr_43 | ExprNode | None (ram, 0x787864, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | store | 0x787860 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x787860 | 23 |
| expr_47 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x787860 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x787864 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x787864 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x787864 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x787868 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x787868 | 29 |
| expr_59 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x78786c | 30 |
| expr_61 | ExprNode | None (ram, 0x787874, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | return | 0x787870 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x787874 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x787874 | 33 |
| expr_67 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x787874 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | return | 0x787878 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x787834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x787834 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 2 | 0x787838 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100000c4, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000c4, 8) | inferred |
| 3 | 0x787838 | (unique, 0x100000c4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c4, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x78783c | if ((register, 0x108, 1)) goto (ram, 0x787844, 1) |  | (ram, 0x787844, 1), (register, 0x108, 1) | inferred |
| 5 | 0x787840 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x787840 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 7 | 0x787844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x787844 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 9 | 0x787844 | (unique, 0xc200, 8) = ptradd((unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x787848 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100000cc, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000cc, 8) | inferred |
| 11 | 0x787848 | (unique, 0x100000cc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x78784c | if ((register, 0x108, 1)) goto (ram, 0x787854, 1) |  | (ram, 0x787854, 1), (register, 0x108, 1) | inferred |
| 13 | 0x787850 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x787850 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 15 | 0x787850 | (unique, 0xc200, 8) = ptradd((unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 16 | 0x787854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x787854 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 18 | 0x787854 | (unique, 0xc200, 8) = ptradd((unique, 0x10000054, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x787858 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100000d4, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000d4, 8) | inferred |
| 20 | 0x787858 | (unique, 0x100000d4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d4, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x78785c | if ((register, 0x108, 1)) goto (ram, 0x787864, 1) |  | (ram, 0x787864, 1), (register, 0x108, 1) | inferred |
| 22 | 0x787860 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x787860 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 24 | 0x787860 | (unique, 0xc200, 8) = ptradd((unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x787864 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x787864 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 27 | 0x787864 | (unique, 0xc200, 8) = ptradd((unique, 0x10000074, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 28 | 0x787868 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x100000dc, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000dc, 8) | inferred |
| 29 | 0x787868 | (unique, 0x100000dc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x78786c | if ((register, 0x108, 1)) goto (ram, 0x787874, 1) |  | (ram, 0x787874, 1), (register, 0x108, 1) | inferred |
| 31 | 0x787870 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x787874 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 33 | 0x787874 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 34 | 0x787874 | (unique, 0xc200, 8) = ptradd((unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 35 | 0x787878 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x787834\n0x78783c"]
    BB1["Block 1\n0x787840\n0x787840"]
    BB2["Block 2\n0x787844\n0x78784c"]
    BB3["Block 3\n0x787850\n0x787850"]
    BB4["Block 4\n0x787854\n0x78785c"]
    BB5["Block 5\n0x787860\n0x787860"]
    BB6["Block 6\n0x787864\n0x78786c"]
    BB7["Block 7\n0x787874\n0x787878"]
    BB8["Block 8\n0x787870\n0x787870"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x787834 | 0x78783c | 0 | 2 |
| 1 | 0x787840 | 0x787840 | 1 | 1 |
| 2 | 0x787844 | 0x78784c | 2 | 2 |
| 3 | 0x787850 | 0x787850 | 1 | 1 |
| 4 | 0x787854 | 0x78785c | 2 | 2 |
| 5 | 0x787860 | 0x787860 | 1 | 1 |
| 6 | 0x787864 | 0x78786c | 2 | 2 |
| 7 | 0x787874 | 0x787878 | 1 | 0 |
| 8 | 0x787870 | 0x787870 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x787834\n0x78783f"]
    BB1["Block 1\n0x787840\n0x787843"]
    BB2["Block 2\n0x787844\n0x78784f"]
    BB3["Block 3\n0x787850\n0x787853"]
    BB4["Block 4\n0x787854\n0x78785f"]
    BB5["Block 5\n0x787860\n0x787863"]
    BB6["Block 6\n0x787864\n0x78786f"]
    BB7["Block 7\n0x787870\n0x787873"]
    BB8["Block 8\n0x787874\n0x78787b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x787834 | 0x78783f | 3 |
| 1 | 0x787840 | 0x787843 | 1 |
| 2 | 0x787844 | 0x78784f | 3 |
| 3 | 0x787850 | 0x787853 | 1 |
| 4 | 0x787854 | 0x78785f | 3 |
| 5 | 0x787860 | 0x787863 | 1 |
| 6 | 0x787864 | 0x78786f | 3 |
| 7 | 0x787870 | 0x787873 | 1 |
| 8 | 0x787874 | 0x78787b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884d18` | — | — | INDIRECTION | No | Yes |
| `0x903c28` | — | — | DATA | No | Yes |
| `0x93bf88` | — | — | DATA | No | Yes |
| `0x93c1b8` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
