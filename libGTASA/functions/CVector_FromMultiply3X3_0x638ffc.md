# Function: `FromMultiply3X3`

> **Qualified Name:** `CVector::FromMultiply3X3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638ffc` |
| **Signature** | `void FromMultiply3X3(CVector * this, CMatrix * m, CVector * v)` |
| **Return Type** | `void` |
| **Namespace** | `CVector` |
| **Class** | `CVector` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x638ffc` .. `0x63906b` |

## Function Metadata

**Comment:**

Vector.cpp:45
DWARF DIE: b7e5aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FromMultiply3X3(CVector * this, CMatrix * m, CVector * v)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x638ffc
 * Qualified namespace: CVector
 * Class / struct (namespace): CVector
 * Signature: void FromMultiply3X3(CVector * this, CMatrix * m, CVector * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 */

/* Vector.cpp:45
   DWARF DIE: b7e5aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FromMultiply3X3(CVector * this, CMatrix * m, CVector * v) */

void __thiscall CVector::FromMultiply3X3(CVector *this,CMatrix *m,CVector *v)

{
  (this->super_RwV3d).x =
       m->xy * (v->super_RwV3d).y + (v->super_RwV3d).x * m->xx + (v->super_RwV3d).z * m->xz;
  (this->super_RwV3d).y =
       m->yy * (v->super_RwV3d).y + (v->super_RwV3d).x * m->yx + (v->super_RwV3d).z * m->yz;
  (this->super_RwV3d).z =
       m->zy * (v->super_RwV3d).y + (v->super_RwV3d).x * m->zx + (v->super_RwV3d).z * m->zz;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x638ffc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x638ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x639000` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 3 | `0x639000` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x639000` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x639000` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x639000` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x639000` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x639004` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 9 | `0x639004` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x639008` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x639008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63900c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x63900c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63900c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x639010` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 16 | `0x639014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x639014` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x639018` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 19 | `0x639018` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 20 | `0x63901c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 21 | `0x63901c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x63901c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x639020` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x639020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x639024` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 26 | `0x639024` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x639024` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x639024` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x639024` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x639024` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x639028` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x639028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63902c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x63902c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x639030` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x639030` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x639030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x639034` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 39 | `0x639038` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x639038` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x63903c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 42 | `0x63903c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x639040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 44 | `0x639040` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x639040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x639044` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x639044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x639048` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 49 | `0x639048` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x639048` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x639048` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x639048` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x639048` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x63904c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x63904c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x639050` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x639050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x639054` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x639054` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x639054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x639058` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 62 | `0x63905c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 63 | `0x63905c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x639060` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 65 | `0x639060` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x639064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 67 | `0x639064` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x639064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x639068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (register, 0x4008, 8) | ? | — | 143 | 167 | 24 |
| v | (register, 0x4010, 8) | ? | — | 144 | 168 | 24 |
| this | (register, 0x4000, 8) | ? | — | 151 | 170 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | CMatrix * | 1 |
| v | CVector * | 1 |
| this | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 21

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x638ffc | — |
| stmt_0 | StmtNode | load | 0x638ffc | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x638ffc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x639000 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x639000 | 3 |
| expr_7 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x639000 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x639000 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x639000 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x639000 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000010, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x639004 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x639004 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x639008 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x639008 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | load | 0x63900c | 12 |
| expr_25 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63900c | 13 |
| expr_27 | ExprNode | (unique, 0x10000030, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63900c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x639010 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x639014 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x639014 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x639018 | 18 |
| expr_37 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x639018 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_40 | StmtNode | store | 0x63901c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63901c | 21 |
| expr_43 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63901c | 22 |
| expr_45 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x639020 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x639020 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | load | 0x639024 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_52 | StmtNode | load | 0x639024 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x639024 | 27 |
| expr_55 | ExprNode | (unique, 0x10000050, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x639024 | 28 |
| expr_57 | ExprNode | (unique, 0x10000058, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x639024 | 29 |
| expr_59 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x639024 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x639028 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x639028 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x63902c | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63902c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_70 | StmtNode | load | 0x639030 | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x639030 | 36 |
| expr_73 | ExprNode | (unique, 0x10000078, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x639030 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x639034 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x639038 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x639038 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63903c | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63903c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | store | 0x639040 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x639040 | 44 |
| expr_89 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x639040 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x639044 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x639044 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | load | 0x639048 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_98 | StmtNode | load | 0x639048 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x639048 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x639048 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x639048 | 52 |
| expr_105 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x639048 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a8, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x63904c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63904c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x639050 | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x639050 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | load | 0x639054 | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x639054 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x639054 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x639058 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63905c | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63905c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x639060 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x639060 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | store | 0x639064 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x639064 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x639064 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | return | 0x639068 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x638ffc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x638ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x639000 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 3 | 0x639000 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x639000 | (unique, 0x10000008, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x639000 | (unique, 0x10000010, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x639000 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x639000 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000010, 8), (const, 0x4, 8) | inferred |
| 8 | 0x639004 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 9 | 0x639004 | (unique, 0x10000020, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x639008 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x639008 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 12 | 0x63900c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x63900c | (unique, 0x10000030, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x63900c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 15 | 0x639010 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x639014 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x639014 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x639018 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 19 | 0x639018 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 20 | 0x63901c | *((unique, 0x10000100, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (register, 0x5000, 4) | exact |
| 21 | 0x63901c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x63901c | (unique, 0x10000100, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x639020 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x639020 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 25 | 0x639024 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 26 | 0x639024 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x639024 | (unique, 0x10000050, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x639024 | (unique, 0x10000058, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x639024 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 30 | 0x639024 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 31 | 0x639028 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x639028 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 33 | 0x63902c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x63902c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 35 | 0x639030 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x639030 | (unique, 0x10000078, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 37 | 0x639030 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 38 | 0x639034 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x639038 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x639038 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x63903c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 42 | 0x63903c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x639040 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 44 | 0x639040 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x639040 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x4, 8) | inferred |
| 46 | 0x639044 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x639044 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 48 | 0x639048 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 49 | 0x639048 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x639048 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 51 | 0x639048 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 52 | 0x639048 | (unique, 0x10000128, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x639048 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8) | inferred |
| 54 | 0x63904c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x63904c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 56 | 0x639050 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x639050 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 58 | 0x639054 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x639054 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 60 | 0x639054 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 61 | 0x639058 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x63905c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x63905c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x639060 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 65 | 0x639060 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x639064 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 67 | 0x639064 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x639064 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 69 | 0x639068 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638ffc\n0x639068"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638ffc | 0x639068 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638ffc\n0x63906b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x638ffc | 0x63906b | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | CMatrix * |
| parameter | v | CVector * |
| parameter | this | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FromMultiply3X3["FromMultiply3X3"]
    FromMultiply3X3_caller["FromMultiply3X3"]
    FromMultiply3X3_caller --> FromMultiply3X3
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FromMultiply3X3` | `CVector` | `0x32c440` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9472d0` | — | — | DATA | No | Yes |
| `0x32c44c` | CVector::FromMultiply3X3 | CVector | COMPUTED_CALL | Yes | Yes |
| `0x87ab30` | — | — | INDIRECTION | No | Yes |
| `0x8d96f0` | — | — | DATA | No | Yes |

## Class Context: `CVector`

```mermaid
classDiagram
    class CVector {
        RwV3d super_RwV3d
        NormaliseAndMag()
        FromMultiply()
        Normalise()
        FromMultiply3X3()
        FromMultiply()
    }
    note "No inheritance relations found"
```

