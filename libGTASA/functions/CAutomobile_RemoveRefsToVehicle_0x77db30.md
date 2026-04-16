# Function: `RemoveRefsToVehicle`

> **Qualified Name:** `CAutomobile::RemoveRefsToVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77db30` |
| **Signature** | `void RemoveRefsToVehicle(CAutomobile * this, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x77db30` .. `0x77db77` |

## Function Metadata

**Comment:**

Automobile.cpp:9110
DWARF DIE: 10da462
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveRefsToVehicle(CAutomobile * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77db30
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void RemoveRefsToVehicle(CAutomobile * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9110
   DWARF DIE: 10da462
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveRefsToVehicle(CAutomobile * this, CEntity * pEntity) */

void __thiscall CAutomobile::RemoveRefsToVehicle(CAutomobile *this,CEntity *pEntity)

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
| 0 | `0x77db30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x77db30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77db34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000c4, 8)` | Integer equality comparison (==) |
| 3 | `0x77db34` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x77db38` | **CBRANCH** | `` | `(ram, 0x77db40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x77db3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x77db3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x77db40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x77db40` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x77db40` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x77db44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000cc, 8)` | Integer equality comparison (==) |
| 11 | `0x77db44` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x77db48` | **CBRANCH** | `` | `(ram, 0x77db50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x77db4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x77db4c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x77db4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x77db50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x77db50` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x77db50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x77db54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000d4, 8)` | Integer equality comparison (==) |
| 20 | `0x77db54` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x77db58` | **CBRANCH** | `` | `(ram, 0x77db60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x77db5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x77db5c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x77db5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x77db60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x77db60` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x77db60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x77db64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000dc, 8)` | Integer inequality comparison (!=) |
| 29 | `0x77db64` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x77db68` | **CBRANCH** | `` | `(ram, 0x77db70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x77db6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x77db70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x77db70` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x77db70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x77db74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pEntity | (register, 0x4008, 8) | ? | — | 101 | 104 | 3 |
| this | (register, 0x4000, 8) | ? | — | 81 | 93 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77db30 | — |
| block_1 | BlockNode | B1 | 0x77db3c | — |
| block_2 | BlockNode | B2 | 0x77db40 | — |
| block_3 | BlockNode | B3 | 0x77db4c | — |
| block_4 | BlockNode | B4 | 0x77db50 | — |
| block_5 | BlockNode | B5 | 0x77db5c | — |
| block_6 | BlockNode | B6 | 0x77db60 | — |
| block_7 | BlockNode | B7 | 0x77db70 | — |
| block_8 | BlockNode | B8 | 0x77db6c | — |
| stmt_0 | StmtNode | load | 0x77db30 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77db30 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb08, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77db34 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77db34 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x77db38 | 4 |
| expr_9 | ExprNode | None (ram, 0x77db40, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x77db3c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x77db3c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb08, 8) | — | — |
| stmt_14 | StmtNode | load | 0x77db40 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77db40 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0xb08, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77db40 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77db44 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77db44 | 11 |
| expr_23 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x77db48 | 12 |
| expr_25 | ExprNode | None (ram, 0x77db50, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | store | 0x77db4c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77db4c | 14 |
| expr_29 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0xb08, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77db4c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x77db50 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77db50 | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0xb08, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x77db50 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77db54 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x77db54 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x77db58 | 21 |
| expr_43 | ExprNode | None (ram, 0x77db60, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | store | 0x77db5c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x77db5c | 23 |
| expr_47 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0xb08, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x77db5c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x77db60 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77db60 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0xb08, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77db60 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x77db64 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x77db64 | 29 |
| expr_59 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x77db68 | 30 |
| expr_61 | ExprNode | None (ram, 0x77db70, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | return | 0x77db6c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x77db70 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77db70 | 33 |
| expr_67 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0xb08, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x77db70 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | return | 0x77db74 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77db30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x77db30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb08, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb08, 8) | inferred |
| 2 | 0x77db34 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100000c4, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000c4, 8) | inferred |
| 3 | 0x77db34 | (unique, 0x100000c4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c4, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x77db38 | if ((register, 0x108, 1)) goto (ram, 0x77db40, 1) |  | (ram, 0x77db40, 1), (register, 0x108, 1) | inferred |
| 5 | 0x77db3c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x77db3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb08, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb08, 8) | inferred |
| 7 | 0x77db40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x77db40 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0xb08, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0xb08, 8) | inferred |
| 9 | 0x77db40 | (unique, 0xc200, 8) = ptradd((unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x77db44 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100000cc, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000cc, 8) | inferred |
| 11 | 0x77db44 | (unique, 0x100000cc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x77db48 | if ((register, 0x108, 1)) goto (ram, 0x77db50, 1) |  | (ram, 0x77db50, 1), (register, 0x108, 1) | inferred |
| 13 | 0x77db4c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x77db4c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0xb08, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0xb08, 8) | inferred |
| 15 | 0x77db4c | (unique, 0xc200, 8) = ptradd((unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 16 | 0x77db50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x77db50 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0xb08, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0xb08, 8) | inferred |
| 18 | 0x77db50 | (unique, 0xc200, 8) = ptradd((unique, 0x10000054, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x77db54 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100000d4, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000d4, 8) | inferred |
| 20 | 0x77db54 | (unique, 0x100000d4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d4, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x77db58 | if ((register, 0x108, 1)) goto (ram, 0x77db60, 1) |  | (ram, 0x77db60, 1), (register, 0x108, 1) | inferred |
| 22 | 0x77db5c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x77db5c | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0xb08, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0xb08, 8) | inferred |
| 24 | 0x77db5c | (unique, 0xc200, 8) = ptradd((unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x77db60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x77db60 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0xb08, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0xb08, 8) | inferred |
| 27 | 0x77db60 | (unique, 0xc200, 8) = ptradd((unique, 0x10000074, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 28 | 0x77db64 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x100000dc, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000dc, 8) | inferred |
| 29 | 0x77db64 | (unique, 0x100000dc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x77db68 | if ((register, 0x108, 1)) goto (ram, 0x77db70, 1) |  | (ram, 0x77db70, 1), (register, 0x108, 1) | inferred |
| 31 | 0x77db6c | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x77db70 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 33 | 0x77db70 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0xb08, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0xb08, 8) | inferred |
| 34 | 0x77db70 | (unique, 0xc200, 8) = ptradd((unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 35 | 0x77db74 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x77db30\n0x77db38"]
    BB1["Block 1\n0x77db3c\n0x77db3c"]
    BB2["Block 2\n0x77db40\n0x77db48"]
    BB3["Block 3\n0x77db4c\n0x77db4c"]
    BB4["Block 4\n0x77db50\n0x77db58"]
    BB5["Block 5\n0x77db5c\n0x77db5c"]
    BB6["Block 6\n0x77db60\n0x77db68"]
    BB7["Block 7\n0x77db70\n0x77db74"]
    BB8["Block 8\n0x77db6c\n0x77db6c"]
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
| 0 | 0x77db30 | 0x77db38 | 0 | 2 |
| 1 | 0x77db3c | 0x77db3c | 1 | 1 |
| 2 | 0x77db40 | 0x77db48 | 2 | 2 |
| 3 | 0x77db4c | 0x77db4c | 1 | 1 |
| 4 | 0x77db50 | 0x77db58 | 2 | 2 |
| 5 | 0x77db5c | 0x77db5c | 1 | 1 |
| 6 | 0x77db60 | 0x77db68 | 2 | 2 |
| 7 | 0x77db70 | 0x77db74 | 1 | 0 |
| 8 | 0x77db6c | 0x77db6c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x77db30\n0x77db3b"]
    BB1["Block 1\n0x77db3c\n0x77db3f"]
    BB2["Block 2\n0x77db40\n0x77db4b"]
    BB3["Block 3\n0x77db4c\n0x77db4f"]
    BB4["Block 4\n0x77db50\n0x77db5b"]
    BB5["Block 5\n0x77db5c\n0x77db5f"]
    BB6["Block 6\n0x77db60\n0x77db6b"]
    BB7["Block 7\n0x77db6c\n0x77db6f"]
    BB8["Block 8\n0x77db70\n0x77db77"]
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
| 0 | 0x77db30 | 0x77db3b | 3 |
| 1 | 0x77db3c | 0x77db3f | 1 |
| 2 | 0x77db40 | 0x77db4b | 3 |
| 3 | 0x77db4c | 0x77db4f | 1 |
| 4 | 0x77db50 | 0x77db5b | 3 |
| 5 | 0x77db5c | 0x77db5f | 1 |
| 6 | 0x77db60 | 0x77db6b | 3 |
| 7 | 0x77db6c | 0x77db6f | 1 |
| 8 | 0x77db70 | 0x77db77 | 2 |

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
| parameter | pEntity | CEntity * |
| parameter | this | CAutomobile * |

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

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884aa0` | — | — | INDIRECTION | No | Yes |
| `0x9030c0` | — | — | DATA | No | Yes |
| `0x93bc98` | — | — | DATA | No | Yes |
| `0x93c610` | — | — | DATA | No | Yes |
| `0x93c860` | — | — | DATA | No | Yes |
| `0x93cab0` | — | — | DATA | No | Yes |
| `0x93cd00` | — | — | DATA | No | Yes |
| `0x93cf50` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
