# Function: `IsPassenger`

> **Qualified Name:** `CVehicle::IsPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8740` |
| **Signature** | `bool IsPassenger(CVehicle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7a8740` .. `0x7a87b7` |

## Function Metadata

**Comment:**

Vehicle.cpp:2725
DWARF DIE: 11c1bcb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPassenger(CVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8740
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool IsPassenger(CVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2725
   DWARF DIE: 11c1bcb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPassenger(CVehicle * this, CPed * pPed) */

bool __thiscall CVehicle::IsPassenger(CVehicle *this,CPed *pPed)

{
                    /* Unresolved local var: int i@[???] */
  if (pPed == (CPed *)0x0) {
    return false;
  }
  if ((((this->pPassengers[0] != pPed) && (this->pPassengers[1] != pPed)) &&
      (this->pPassengers[2] != pPed)) &&
     (((this->pPassengers[3] != pPed && (this->pPassengers[4] != pPed)) &&
      ((this->pPassengers[5] != pPed && (this->pPassengers[6] != pPed)))))) {
    return this->pPassengers[7] == pPed;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8740` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x7a8740` | **CBRANCH** | `` | `(ram, 0x7a87b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7a8744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7a8744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a8748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7a874c` | **CBRANCH** | `` | `(ram, 0x7a87a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a8750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7a8750` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a8750` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7a8754` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 10 | `0x7a8758` | **CBRANCH** | `` | `(ram, 0x7a87a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7a875c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7a875c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a875c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7a8760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7a8764` | **CBRANCH** | `` | `(ram, 0x7a87a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7a8768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7a8768` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a8768` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000006f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7a876c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7a8770` | **CBRANCH** | `` | `(ram, 0x7a87a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7a8774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7a8774` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a8774` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7a8778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7a877c` | **CBRANCH** | `` | `(ram, 0x7a87a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7a8780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x7a8780` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7a8780` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7a8784` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 30 | `0x7a8788` | **CBRANCH** | `` | `(ram, 0x7a87a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7a878c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7a878c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a878c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7a8790` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 35 | `0x7a8794` | **CBRANCH** | `` | `(ram, 0x7a87a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7a8798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x7a8798` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7a8798` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000af, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7a879c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 40 | `0x7a87a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x7a87a4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 42 | `0x7a87ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x7a87ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x7a87b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x7a87b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 0 | 92 | 92 |
| this | (register, 0x4000, 8) | ? | — | 138 | 151 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 17

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8740 | — |
| block_1 | BlockNode | B1 | 0x7a87b0 | — |
| block_2 | BlockNode | B2 | 0x7a8744 | — |
| block_3 | BlockNode | B3 | 0x7a8750 | — |
| block_4 | BlockNode | B4 | 0x7a875c | — |
| block_5 | BlockNode | B5 | 0x7a8768 | — |
| block_6 | BlockNode | B6 | 0x7a8774 | — |
| block_7 | BlockNode | B7 | 0x7a8780 | — |
| block_8 | BlockNode | B8 | 0x7a878c | — |
| block_9 | BlockNode | B9 | 0x7a87a8 | — |
| block_10 | BlockNode | B10 | 0x7a8798 | — |
| stmt_0 | StmtNode | assignment | 0x7a8740 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7a8740 | 1 |
| expr_3 | ExprNode | None (ram, 0x7a87b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7a8744 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a8744 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a8748 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7a874c | 5 |
| expr_11 | ExprNode | None (ram, 0x7a87a8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7a8750 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a8750 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a8750 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a8754 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7a8758 | 10 |
| expr_21 | ExprNode | None (ram, 0x7a87a8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7a875c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a875c | 12 |
| expr_25 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a875c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a8760 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7a8764 | 15 |
| expr_31 | ExprNode | None (ram, 0x7a87a8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7a8768 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a8768 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a8768 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006f, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a876c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7a8770 | 20 |
| expr_41 | ExprNode | None (ram, 0x7a87a8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7a8774 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a8774 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a8774 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a8778 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7a877c | 25 |
| expr_51 | ExprNode | None (ram, 0x7a87a8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7a8780 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a8780 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a8780 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a8784 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7a8788 | 30 |
| expr_61 | ExprNode | None (ram, 0x7a87a8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7a878c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a878c | 32 |
| expr_65 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a878c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a8790 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7a8794 | 35 |
| expr_71 | ExprNode | None (ram, 0x7a87a8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x7a8798 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a8798 | 37 |
| expr_75 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a8798 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000af, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a879c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | return | 0x7a87a4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a87a4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | return | 0x7a87ac | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a87ac | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | return | 0x7a87b4 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a87b4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8740 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7a8740 | if ((unique, 0x31600, 1)) goto (ram, 0x7a87b0, 1) |  | (ram, 0x7a87b0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7a8744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7a8744 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 4 | 0x7a8748 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x7a874c | if ((register, 0x108, 1)) goto (ram, 0x7a87a8, 1) |  | (ram, 0x7a87a8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7a8750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7a8750 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 8 | 0x7a8750 | (unique, 0xc200, 8) = ptradd((unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7a8754 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x7a8758 | if ((register, 0x108, 1)) goto (ram, 0x7a87a8, 1) |  | (ram, 0x7a87a8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7a875c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7a875c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 13 | 0x7a875c | (unique, 0xc200, 8) = ptradd((unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7a8760 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x7a8764 | if ((register, 0x108, 1)) goto (ram, 0x7a87a8, 1) |  | (ram, 0x7a87a8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7a8768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7a8768 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 18 | 0x7a8768 | (unique, 0xc200, 8) = ptradd((unique, 0x1000006f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7a876c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x7a8770 | if ((register, 0x108, 1)) goto (ram, 0x7a87a8, 1) |  | (ram, 0x7a87a8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7a8774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7a8774 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 23 | 0x7a8774 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7a8778 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x7a877c | if ((register, 0x108, 1)) goto (ram, 0x7a87a8, 1) |  | (ram, 0x7a87a8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7a8780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x7a8780 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 28 | 0x7a8780 | (unique, 0xc200, 8) = ptradd((unique, 0x1000008f, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7a8784 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x7a8788 | if ((register, 0x108, 1)) goto (ram, 0x7a87a8, 1) |  | (ram, 0x7a87a8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7a878c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7a878c | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 33 | 0x7a878c | (unique, 0xc200, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7a8790 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x7a8794 | if ((register, 0x108, 1)) goto (ram, 0x7a87a8, 1) |  | (ram, 0x7a87a8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x7a8798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x7a8798 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 38 | 0x7a8798 | (unique, 0xc200, 8) = ptradd((unique, 0x100000af, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000af, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 39 | 0x7a879c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x7a87a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x7a87a4 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 42 | 0x7a87ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x7a87ac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x7a87b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x7a87b4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8740\n0x7a8740"]
    BB1["Block 1\n0x7a87b0\n0x7a87b4"]
    BB2["Block 2\n0x7a8744\n0x7a874c"]
    BB3["Block 3\n0x7a8750\n0x7a8758"]
    BB4["Block 4\n0x7a875c\n0x7a8764"]
    BB5["Block 5\n0x7a8768\n0x7a8770"]
    BB6["Block 6\n0x7a8774\n0x7a877c"]
    BB7["Block 7\n0x7a8780\n0x7a8788"]
    BB8["Block 8\n0x7a878c\n0x7a8794"]
    BB9["Block 9\n0x7a87a8\n0x7a87ac"]
    BB10["Block 10\n0x7a8798\n0x7a87a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8740 | 0x7a8740 | 0 | 2 |
| 1 | 0x7a87b0 | 0x7a87b4 | 1 | 0 |
| 2 | 0x7a8744 | 0x7a874c | 1 | 2 |
| 3 | 0x7a8750 | 0x7a8758 | 1 | 2 |
| 4 | 0x7a875c | 0x7a8764 | 1 | 2 |
| 5 | 0x7a8768 | 0x7a8770 | 1 | 2 |
| 6 | 0x7a8774 | 0x7a877c | 1 | 2 |
| 7 | 0x7a8780 | 0x7a8788 | 1 | 2 |
| 8 | 0x7a878c | 0x7a8794 | 1 | 2 |
| 9 | 0x7a87a8 | 0x7a87ac | 7 | 0 |
| 10 | 0x7a8798 | 0x7a87a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8740\n0x7a8743"]
    BB1["Block 1\n0x7a8744\n0x7a874f"]
    BB2["Block 2\n0x7a8750\n0x7a875b"]
    BB3["Block 3\n0x7a875c\n0x7a8767"]
    BB4["Block 4\n0x7a8768\n0x7a8773"]
    BB5["Block 5\n0x7a8774\n0x7a877f"]
    BB6["Block 6\n0x7a8780\n0x7a878b"]
    BB7["Block 7\n0x7a878c\n0x7a8797"]
    BB8["Block 8\n0x7a8798\n0x7a87a7"]
    BB9["Block 9\n0x7a87a8\n0x7a87af"]
    BB10["Block 10\n0x7a87b0\n0x7a87b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8740 | 0x7a8743 | 1 |
| 1 | 0x7a8744 | 0x7a874f | 3 |
| 2 | 0x7a8750 | 0x7a875b | 3 |
| 3 | 0x7a875c | 0x7a8767 | 3 |
| 4 | 0x7a8768 | 0x7a8773 | 3 |
| 5 | 0x7a8774 | 0x7a877f | 3 |
| 6 | 0x7a8780 | 0x7a878b | 3 |
| 7 | 0x7a878c | 0x7a8797 | 3 |
| 8 | 0x7a8798 | 0x7a87a7 | 4 |
| 9 | 0x7a87a8 | 0x7a87af | 2 |
| 10 | 0x7a87b0 | 0x7a87b7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPassenger["IsPassenger"]
    IsPassenger_caller["IsPassenger"]
    IsPassenger_caller --> IsPassenger
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPassenger` | `CVehicle` | `0x330a20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9495c0` | — | — | DATA | No | Yes |
| `0x330a2c` | CVehicle::IsPassenger | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8858b8` | — | — | INDIRECTION | No | Yes |
| `0x906ba0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7a87b0` | CVehicle::IsPassenger | CVehicle::IsPassenger | CVehicle | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
