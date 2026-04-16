# Function: `operator*`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63906c` |
| **Signature** | `CVector operator*(CMatrix * m, CVector * v)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x63906c` .. `0x6390c7` |

## Function Metadata

**Comment:**

Vector.cpp:52
DWARF DIE: b7e5e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63906c
 * Signature: CVector operator*(CMatrix * m, CVector * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* Vector.cpp:52
   DWARF DIE: b7e5e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVector operator*(CMatrix *m,CVector *v)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CVector CVar4;
  
                    /* Unresolved local var: CVector vec@[???] */
  fVar1 = (v->super_RwV3d).x;
  fVar2 = (v->super_RwV3d).y;
  fVar3 = (v->super_RwV3d).z;
  CVar4.super_RwV3d.x = m->tx + m->xy * fVar2 + fVar1 * m->xx + fVar3 * m->xz;
  CVar4.super_RwV3d.y = m->ty + fVar2 * m->yy + m->yx * fVar1 + m->yz * fVar3;
  CVar4.super_RwV3d.z = m->tz + fVar2 * m->zy + m->zx * fVar1 + m->zz * fVar3;
  return (CVector)CVar4.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63906c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 1 | `0x63906c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x63906c` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63906c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63906c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63906c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x639070` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x639070` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x639070` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x639070` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x639074` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x639074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x639078` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 13 | `0x639078` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x639078` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x639078` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63907c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x63907c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63907c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x639080` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 20 | `0x639084` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 21 | `0x639088` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 22 | `0x63908c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x63908c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x639090` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 25 | `0x639090` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x639094` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 27 | `0x639094` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x639098` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 29 | `0x639098` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x639098` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x639098` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63909c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 33 | `0x63909c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x6390a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x6390a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6390a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 37 | `0x6390a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x6390a8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 39 | `0x6390a8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x6390a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6390a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6390ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 43 | `0x6390ac` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x6390b0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x6390b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6390b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 47 | `0x6390b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x6390b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 49 | `0x6390bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 50 | `0x6390c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 51 | `0x6390c4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000b0, 12)` | Return from current function |
| 52 | `0x6390c4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 53 | `0x6390c4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 54 | `0x6390c4` | **CAST** | `(unique, 0x100000b0, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (register, 0x4000, 8) | ? | — | 143 | 156 | 13 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 58 | 51 |
| fVar3 | (register, 0x5040, 4) | ? | — | 43 | 115 | 72 |
| v | (register, 0x4008, 8) | ? | — | 140 | 148 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 85 | 84 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 134 | 160 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | CMatrix * | 1 |
| v | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 29

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63906c | — |
| stmt_0 | StmtNode | load | 0x63906c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_2 | StmtNode | load | 0x63906c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63906c | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63906c | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63906c | 4 |
| expr_9 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63906c | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000018, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x639070 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x639070 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x639070 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x639070 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | load | 0x639074 | 10 |
| expr_21 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x639074 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x639078 | 12 |
| expr_25 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_26 | StmtNode | load | 0x639078 | 13 |
| expr_27 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x639078 | 14 |
| expr_29 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x639078 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x63907c | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63907c | 17 |
| expr_35 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63907c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x639080 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x639084 | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x639088 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | load | 0x63908c | 22 |
| expr_45 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63908c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x639090 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x639090 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x639094 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x639094 | 27 |
| expr_55 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | load | 0x639098 | 28 |
| expr_57 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x639098 | 29 |
| expr_59 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x639098 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x639098 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63909c | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63909c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | load | 0x6390a0 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6390a0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6390a4 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6390a4 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | load | 0x6390a8 | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6390a8 | 39 |
| expr_79 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6390a8 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6390a8 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6390ac | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6390ac | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | load | 0x6390b0 | 44 |
| expr_89 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6390b0 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6390b4 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6390b4 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6390b8 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6390bc | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6390c0 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | return | 0x6390c4 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (unique, 0x100000b0, 12) | — | — |
| stmt_104 | StmtNode | assignment | 0x6390c4 | 52 |
| expr_105 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6390c4 | 53 |
| expr_107 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6390c4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b0, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63906c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 1 | 0x63906c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x63906c | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63906c | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63906c | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x63906c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000018, 8), (const, 0x4, 8) | inferred |
| 6 | 0x639070 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x639070 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x639070 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x639070 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 10 | 0x639074 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x639074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x639078 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 13 | 0x639078 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x639078 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x639078 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 16 | 0x63907c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x63907c | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x63907c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 19 | 0x639080 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x639084 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 21 | 0x639088 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x63908c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x63908c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x639090 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 25 | 0x639090 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x639094 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x639094 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x639098 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 29 | 0x639098 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x639098 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x639098 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 32 | 0x63909c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x63909c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x6390a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x6390a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x6390a4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 37 | 0x6390a4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x6390a8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 39 | 0x6390a8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x6390a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 41 | 0x6390a8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 42 | 0x6390ac | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x6390ac | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x6390b0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x6390b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 46 | 0x6390b4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x6390b4 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x6390b8 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x6390bc | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 50 | 0x6390c0 | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x6390c4 | return (unique, 0x100000b0, 12) |  | (const, 0x0, 8), (unique, 0x100000b0, 12) | inferred |
| 52 | 0x6390c4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 53 | 0x6390c4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x6390c4 | (unique, 0x100000b0, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100000b0, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63906c\n0x6390c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63906c | 0x6390c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63906c\n0x6390c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63906c | 0x6390c7 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | CMatrix * |
| parameter | v | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x100000b0 |

## Call Graph

```mermaid
flowchart LR
    operator_["operator*"]
    operator__caller["operator*"]
    operator__caller --> operator_
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator*` | `—` | `0x3272a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944a00` | — | — | DATA | No | Yes |
| `0x3272ac` | operator* | — | COMPUTED_CALL | Yes | Yes |
| `0x87ab38` | — | — | INDIRECTION | No | Yes |
| `0x8d9708` | — | — | DATA | No | Yes |
