# Function: `Multiply3x3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638ef0` |
| **Signature** | `CVector Multiply3x3(CMatrix * m, CVector * v)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x638ef0` .. `0x638f37` |

## Function Metadata

**Comment:**

Vector.cpp:19
DWARF DIE: b7da47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x638ef0
 * Signature: CVector Multiply3x3(CMatrix * m, CVector * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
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

/* Vector.cpp:19
   DWARF DIE: b7da47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVector Multiply3x3(CMatrix *m,CVector *v)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CVector CVar4;
  
                    /* Unresolved local var: CVector vec@[???] */
  fVar1 = (v->super_RwV3d).x;
  fVar2 = (v->super_RwV3d).y;
  fVar3 = (v->super_RwV3d).z;
  CVar4.super_RwV3d.x = m->xy * fVar2 + fVar1 * m->xx + fVar3 * m->xz;
  CVar4.super_RwV3d.y = fVar2 * m->yy + m->yx * fVar1 + m->yz * fVar3;
  CVar4.super_RwV3d.z = fVar2 * m->zy + m->zx * fVar1 + m->zz * fVar3;
  return (CVector)CVar4.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x638ef0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 1 | `0x638ef0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x638ef0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x638ef0` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x638ef0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x638ef0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x638ef4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x638ef4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x638ef4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x638ef4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x638ef8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 11 | `0x638ef8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x638ef8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x638ef8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x638efc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x638efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x638f00` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x638f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x638f04` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 19 | `0x638f08` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 20 | `0x638f0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x638f0c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x638f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x638f10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 24 | `0x638f14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 25 | `0x638f14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x638f18` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 27 | `0x638f18` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x638f18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x638f18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x638f1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 31 | `0x638f1c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x638f20` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x638f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x638f24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x638f24` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x638f28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 37 | `0x638f28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x638f2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 39 | `0x638f2c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x638f30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 41 | `0x638f30` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x638f34` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000098, 12)` | Return from current function |
| 43 | `0x638f34` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 44 | `0x638f34` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 45 | `0x638f34` | **CAST** | `(unique, 0x10000098, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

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
| v | (register, 0x4008, 8) | ? | — | 107 | 116 | 9 |
| m | (register, 0x4000, 8) | ? | — | 110 | 120 | 10 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 64 | 57 |
| fVar3 | (register, 0x5040, 4) | ? | — | 59 | 97 | 38 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 91 | 90 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 101 | 124 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | CVector * | 1 |
| m | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 26

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x638ef0 | — |
| stmt_0 | StmtNode | load | 0x638ef0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_2 | StmtNode | load | 0x638ef0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x638ef0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x638ef0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x638ef0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x638ef0 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000018, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x638ef4 | 6 |
| expr_13 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x638ef4 | 7 |
| expr_15 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x638ef4 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x638ef4 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | load | 0x638ef8 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_22 | StmtNode | load | 0x638ef8 | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x638ef8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x638ef8 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x638efc | 14 |
| expr_29 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x638efc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x638f00 | 16 |
| expr_33 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x638f00 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x638f04 | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x638f08 | 19 |
| expr_39 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x638f0c | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x638f0c | 21 |
| expr_43 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x638f0c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x638f10 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x638f14 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x638f14 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | load | 0x638f18 | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x638f18 | 27 |
| expr_55 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x638f18 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x638f18 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x638f1c | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x638f1c | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | load | 0x638f20 | 32 |
| expr_65 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x638f20 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x638f24 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x638f24 | 35 |
| expr_71 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x638f28 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x638f28 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x638f2c | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x638f2c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x638f30 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x638f30 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | return | 0x638f34 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (unique, 0x10000098, 12) | — | — |
| stmt_86 | StmtNode | assignment | 0x638f34 | 43 |
| expr_87 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x638f34 | 44 |
| expr_89 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x638f34 | 45 |
| expr_91 | ExprNode | (unique, 0x10000098, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x638ef0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 1 | 0x638ef0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x638ef0 | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x638ef0 | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x638ef0 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x638ef0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000018, 8), (const, 0x4, 8) | inferred |
| 6 | 0x638ef4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x638ef4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x638ef4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x638ef4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 10 | 0x638ef8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 11 | 0x638ef8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x638ef8 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x638ef8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x638efc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x638efc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x638f00 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x638f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x638f04 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x638f08 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 20 | 0x638f0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x638f0c | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x638f0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x8, 8) | inferred |
| 23 | 0x638f10 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 24 | 0x638f14 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x638f14 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x638f18 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 27 | 0x638f18 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x638f18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x638f18 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 30 | 0x638f1c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x638f1c | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x638f20 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x638f20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x638f24 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x638f24 | (register, 0x5200, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x638f28 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 37 | 0x638f28 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x638f2c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x638f2c | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x638f30 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x638f30 | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x638f34 | return (unique, 0x10000098, 12) |  | (const, 0x0, 8), (unique, 0x10000098, 12) | inferred |
| 43 | 0x638f34 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 44 | 0x638f34 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x638f34 | (unique, 0x10000098, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000098, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638ef0\n0x638f34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638ef0 | 0x638f34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638ef0\n0x638f37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x638ef0 | 0x638f37 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | v | CVector * |
| parameter | m | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000098 |

## Call Graph

```mermaid
flowchart LR
    Multiply3x3["Multiply3x3"]
    Multiply3x3_caller["Multiply3x3"]
    Multiply3x3_caller --> Multiply3x3
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eab0` | — | — | DATA | No | Yes |
| `0x31b40c` | Multiply3x3 | — | COMPUTED_CALL | Yes | Yes |
| `0x87ab18` | — | — | INDIRECTION | No | Yes |
| `0x8d96a8` | — | — | DATA | No | Yes |
