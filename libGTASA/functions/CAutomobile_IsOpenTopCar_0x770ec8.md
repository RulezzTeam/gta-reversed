# Function: `IsOpenTopCar`

> **Qualified Name:** `CAutomobile::IsOpenTopCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x770ec8` |
| **Signature** | `bool IsOpenTopCar(CAutomobile * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x770ec8` .. `0x770f13` |

## Function Metadata

**Comment:**

Automobile.cpp:2366
DWARF DIE: 10cb6a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsOpenTopCar(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x770ec8
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool IsOpenTopCar(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:2366
   DWARF DIE: 10cb6a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsOpenTopCar(CAutomobile * this) */

bool __thiscall CAutomobile::IsOpenTopCar(CAutomobile *this)

{
  short sVar1;
  
  sVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if (sVar1 == 0x1b7) {
    if (((this->super_CVehicle).m_comp1 != '\0') && ((this->super_CVehicle).m_comp2 != '\0')) {
      return true;
    }
  }
  else if (((sVar1 == 0x1e0) && ((this->super_CVehicle).m_comp1 != '\0')) &&
          ((this->super_CVehicle).m_comp2 != '\0')) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x770ec8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x770ec8` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x770ec8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000000d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x770ec8` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x770ec8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x770ecc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b7, 2)` | Integer equality comparison (==) |
| 6 | `0x770ed0` | **CBRANCH** | `` | `(ram, 0x770ef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x770ed4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1e0, 2)` | Integer equality comparison (==) |
| 8 | `0x770ed8` | **CBRANCH** | `` | `(ram, 0x770f0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x770edc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x770edc` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x770edc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001d, 8), (const, 0x578, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x770ee0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x770ee0` | **CBRANCH** | `` | `(ram, 0x770f0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x770ee4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x770ee4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x770ee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002d, 8), (const, 0x579, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x770ee8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x770ee8` | **CBRANCH** | `` | `(ram, 0x770f0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x770ef0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x770ef0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x770ef4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x770ef4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x770ef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003d, 8), (const, 0x578, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x770ef8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x770ef8` | **CBRANCH** | `` | `(ram, 0x770f0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x770efc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x770efc` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x770efc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004d, 8), (const, 0x579, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x770f00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x770f00` | **CBRANCH** | `` | `(ram, 0x770f0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x770f08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x770f08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x770f10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x770f10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 1 | 19 | 18 |
| this | (register, 0x4000, 8) | ? | — | 93 | 101 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x770ec8 | — |
| block_1 | BlockNode | B1 | 0x770ef4 | — |
| block_2 | BlockNode | B2 | 0x770efc | — |
| block_3 | BlockNode | B3 | 0x770f04 | — |
| block_4 | BlockNode | B4 | 0x770ed4 | — |
| block_5 | BlockNode | B5 | 0x770edc | — |
| block_6 | BlockNode | B6 | 0x770ee4 | — |
| block_7 | BlockNode | B7 | 0x770f0c | — |
| block_8 | BlockNode | B8 | 0x770eec | — |
| stmt_0 | StmtNode | load | 0x770ec8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x770ec8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x770ec8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000000d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x770ec8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x770ec8 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008d, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x770ecc | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1b7, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x770ed0 | 6 |
| expr_13 | ExprNode | None (ram, 0x770ef4, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x770ed4 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1e0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x770ed8 | 8 |
| expr_17 | ExprNode | None (ram, 0x770f0c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x770edc | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x770edc | 10 |
| expr_21 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x770edc | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001d, 8), (const, 0x578, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x770ee0 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x770ee0 | 13 |
| expr_27 | ExprNode | None (ram, 0x770f0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x770ee4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x770ee4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x770ee4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002d, 8), (const, 0x579, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x770ee8 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x770ee8 | 18 |
| expr_37 | ExprNode | None (ram, 0x770f0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | return | 0x770ef0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x770ef0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x770ef4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x770ef4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x770ef4 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003d, 8), (const, 0x578, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x770ef8 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x770ef8 | 25 |
| expr_51 | ExprNode | None (ram, 0x770f0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x770efc | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x770efc | 27 |
| expr_55 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x770efc | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004d, 8), (const, 0x579, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x770f00 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x770f00 | 30 |
| expr_61 | ExprNode | None (ram, 0x770f0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | return | 0x770f08 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x770f08 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | return | 0x770f10 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x770f10 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x770ec8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x770ec8 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x770ec8 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000000d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x770ec8 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x770ec8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008d, 8), (const, 0x32, 8) | inferred |
| 5 | 0x770ecc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b7, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b7, 2) | inferred |
| 6 | 0x770ed0 | if ((register, 0x108, 1)) goto (ram, 0x770ef4, 1) |  | (ram, 0x770ef4, 1), (register, 0x108, 1) | inferred |
| 7 | 0x770ed4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1e0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1e0, 2) | inferred |
| 8 | 0x770ed8 | if ((register, 0x108, 1)) goto (ram, 0x770f0c, 1) |  | (ram, 0x770f0c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x770edc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x770edc | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x770edc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x578, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001d, 8), (const, 0x578, 8) | inferred |
| 12 | 0x770ee0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x770ee0 | if ((unique, 0x31500, 1)) goto (ram, 0x770f0c, 1) |  | (ram, 0x770f0c, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x770ee4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x770ee4 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x770ee4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x579, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002d, 8), (const, 0x579, 8) | inferred |
| 17 | 0x770ee8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x770ee8 | if ((unique, 0x31500, 1)) goto (ram, 0x770f0c, 1) |  | (ram, 0x770f0c, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x770ef0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x770ef0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x770ef4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x770ef4 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x770ef4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x578, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003d, 8), (const, 0x578, 8) | inferred |
| 24 | 0x770ef8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x770ef8 | if ((unique, 0x31500, 1)) goto (ram, 0x770f0c, 1) |  | (ram, 0x770f0c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x770efc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x770efc | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x770efc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x579, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004d, 8), (const, 0x579, 8) | inferred |
| 29 | 0x770f00 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 30 | 0x770f00 | if ((unique, 0x31500, 1)) goto (ram, 0x770f0c, 1) |  | (ram, 0x770f0c, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x770f08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x770f08 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x770f10 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x770f10 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x770ec8\n0x770ed0"]
    BB1["Block 1\n0x770ef4\n0x770ef8"]
    BB2["Block 2\n0x770efc\n0x770f00"]
    BB3["Block 3\n0x770f04\n0x770f08"]
    BB4["Block 4\n0x770ed4\n0x770ed8"]
    BB5["Block 5\n0x770edc\n0x770ee0"]
    BB6["Block 6\n0x770ee4\n0x770ee8"]
    BB7["Block 7\n0x770f0c\n0x770f10"]
    BB8["Block 8\n0x770eec\n0x770ef0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x770ec8 | 0x770ed0 | 0 | 2 |
| 1 | 0x770ef4 | 0x770ef8 | 1 | 2 |
| 2 | 0x770efc | 0x770f00 | 1 | 2 |
| 3 | 0x770f04 | 0x770f08 | 1 | 0 |
| 4 | 0x770ed4 | 0x770ed8 | 1 | 2 |
| 5 | 0x770edc | 0x770ee0 | 1 | 2 |
| 6 | 0x770ee4 | 0x770ee8 | 1 | 2 |
| 7 | 0x770f0c | 0x770f10 | 5 | 0 |
| 8 | 0x770eec | 0x770ef0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x770ec8\n0x770ed3"]
    BB1["Block 1\n0x770ed4\n0x770edb"]
    BB2["Block 2\n0x770edc\n0x770ee3"]
    BB3["Block 3\n0x770ee4\n0x770eeb"]
    BB4["Block 4\n0x770eec\n0x770ef3"]
    BB5["Block 5\n0x770ef4\n0x770efb"]
    BB6["Block 6\n0x770efc\n0x770f03"]
    BB7["Block 7\n0x770f04\n0x770f0b"]
    BB8["Block 8\n0x770f0c\n0x770f13"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x770ec8 | 0x770ed3 | 3 |
| 1 | 0x770ed4 | 0x770edb | 2 |
| 2 | 0x770edc | 0x770ee3 | 2 |
| 3 | 0x770ee4 | 0x770eeb | 2 |
| 4 | 0x770eec | 0x770ef3 | 2 |
| 5 | 0x770ef4 | 0x770efb | 2 |
| 6 | 0x770efc | 0x770f03 | 2 |
| 7 | 0x770f04 | 0x770f0b | 2 |
| 8 | 0x770f0c | 0x770f13 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884918` | — | — | INDIRECTION | No | Yes |
| `0x9028a8` | — | — | DATA | No | Yes |
| `0x93bc90` | — | — | DATA | No | Yes |
| `0x93c608` | — | — | DATA | No | Yes |
| `0x93c858` | — | — | DATA | No | Yes |
| `0x93caa8` | — | — | DATA | No | Yes |
| `0x93ccf8` | — | — | DATA | No | Yes |
| `0x93cf48` | — | — | DATA | No | Yes |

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
