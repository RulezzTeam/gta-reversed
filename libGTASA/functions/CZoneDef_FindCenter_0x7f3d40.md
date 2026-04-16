# Function: `FindCenter`

> **Qualified Name:** `CZoneDef::FindCenter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3d40` |
| **Signature** | `CVector FindCenter(CZoneDef * this)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CZoneDef` |
| **Class** | `CZoneDef` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x7f3d40` .. `0x7f3db3` |

## Function Metadata

**Comment:**

zonecull.cpp:233
DWARF DIE: 12c5858
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector FindCenter(CZoneDef * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f3d40
 * Qualified namespace: CZoneDef
 * Class / struct (namespace): CZoneDef
 * Signature: CVector FindCenter(CZoneDef * this)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: CZoneDef * | CZoneDef
 */

/* zonecull.cpp:233
   DWARF DIE: 12c5858
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector FindCenter(CZoneDef * this) */

CVector __thiscall CZoneDef::FindCenter(CZoneDef *this)

{
  CVector CVar1;
  
  CVar1.super_RwV3d.z = (float)((int)this->MaxZ + (int)this->MinZ) * 0.5;
  CVar1.super_RwV3d.y =
       (float)(int)this->CornerY + (float)(int)this->Vec1Y * 0.5 + (float)(int)this->Vec2Y * 0.5;
  CVar1.super_RwV3d.x =
       (float)(int)this->CornerX + (float)(int)this->Vec1X * 0.5 + (float)(int)this->Vec2X * 0.5;
  return (CVector)CVar1.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f3d40` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 1 | `0x7f3d40` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f3d44` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x7f3d44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f3d48` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x7f3d48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f3d4c` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x7f3d4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f3d5c` | **INT2FLOAT** | `(unique, 0x10000030, 4)` | `(unique, 0x10000010, 4)` | P-code operation |
| 9 | `0x7f3d5c` | **INT_SEXT** | `(unique, 0x10000010, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x7f3d60` | **INT2FLOAT** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000046, 4)` | P-code operation |
| 11 | `0x7f3d60` | **INT_SEXT** | `(unique, 0x10000046, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x7f3d64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000007e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 13 | `0x7f3d64` | **FLOAT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 14 | `0x7f3d68` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x7f3d68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f3d74` | **INT2FLOAT** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000a6, 4)` | P-code operation |
| 17 | `0x7f3d74` | **INT_SEXT** | `(unique, 0x100000a6, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x7f3d78` | **INT2FLOAT** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000d8, 4)` | P-code operation |
| 19 | `0x7f3d78` | **INT_SEXT** | `(unique, 0x100000d8, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x7f3d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000fc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 21 | `0x7f3d7c` | **FLOAT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x7f3d80` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x7f3d80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f3d84` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x7f3d84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f3d88` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x7f3d88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f3d90` | **INT2FLOAT** | `(unique, 0x10000086, 4)` | `(unique, 0x1000004e, 4)` | P-code operation |
| 29 | `0x7f3d90` | **INT_SEXT** | `(unique, 0x1000004e, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x7f3d94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000086, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 31 | `0x7f3d94` | **FLOAT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x7f3d9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer addition |
| 33 | `0x7f3d9c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x7f3d9c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x7f3da0` | **INT2FLOAT** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000056, 4)` | P-code operation |
| 36 | `0x7f3da0` | **INT_SEXT** | `(unique, 0x10000056, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7f3da4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000008e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 38 | `0x7f3da4` | **FLOAT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x100000ca, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x7f3da8` | **INT2FLOAT** | `(unique, 0x100000ce, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 40 | `0x7f3dac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100000ce, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 41 | `0x7f3db0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000014c, 12)` | Return from current function |
| 42 | `0x7f3db0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 43 | `0x7f3db0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 44 | `0x7f3db0` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000092, 4)` | Direct copy/assignment of a value |
| 45 | `0x7f3db0` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000038, 4)` | Direct copy/assignment of a value |
| 46 | `0x7f3db0` | **CAST** | `(unique, 0x1000014c, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 146 | 313 | 167 |
| this | (register, 0x4000, 8) | ? | — | 303 | 310 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CZoneDef * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f3d40 | — |
| stmt_0 | StmtNode | load | 0x7f3d40 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f3d40 | 1 |
| expr_3 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f3d44 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f3d44 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7f3d48 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f3d48 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7f3d4c | 6 |
| expr_13 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f3d4c | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f3d5c | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 4) (unique, 0x10000010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f3d5c | 9 |
| expr_19 | ExprNode | (unique, 0x10000010, 4) (register, 0x5000, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f3d60 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x10000046, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f3d60 | 11 |
| expr_23 | ExprNode | (unique, 0x10000046, 4) (register, 0x5020, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f3d64 | 12 |
| expr_25 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000007e, 4), (const, 0x3f000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f3d64 | 13 |
| expr_27 | ExprNode | (unique, 0x10000034, 4) (unique, 0x10000030, 4), (unique, 0x176400, 4) | — | — |
| stmt_28 | StmtNode | load | 0x7f3d68 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f3d68 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f3d74 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c6, 4) (unique, 0x100000a6, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f3d74 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a6, 4) (register, 0x5060, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f3d78 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fc, 4) (unique, 0x100000d8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f3d78 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d8, 4) (register, 0x5080, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f3d7c | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000fc, 4), (const, 0x3f000000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f3d7c | 21 |
| expr_43 | ExprNode | (unique, 0x100000ca, 4) (unique, 0x100000c6, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | load | 0x7f3d80 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f3d80 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7f3d84 | 24 |
| expr_49 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f3d84 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7f3d88 | 26 |
| expr_53 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f3d88 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f3d90 | 28 |
| expr_57 | ExprNode | (unique, 0x10000086, 4) (unique, 0x1000004e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f3d90 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004e, 4) (register, 0x5020, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f3d94 | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000086, 4), (const, 0x3f000000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f3d94 | 31 |
| expr_63 | ExprNode | (unique, 0x10000038, 4) (unique, 0x10000034, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f3d9c | 32 |
| expr_65 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f3d9c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f3d9c | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f3da0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008e, 4) (unique, 0x10000056, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f3da0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000056, 4) (register, 0x5080, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f3da4 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000008e, 4), (const, 0x3f000000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f3da4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000092, 4) (unique, 0x100000ca, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f3da8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ce, 4) (unique, 0x23d00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f3dac | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (unique, 0x100000ce, 4), (const, 0x3f000000, 4) | — | — |
| stmt_82 | StmtNode | return | 0x7f3db0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (unique, 0x1000014c, 12) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f3db0 | 42 |
| expr_85 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f3db0 | 43 |
| expr_87 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f3db0 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (unique, 0x10000092, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f3db0 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (unique, 0x10000038, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f3db0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000014c, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f3d40 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 1 | 0x7f3d40 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f3d44 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x7f3d44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x7f3d48 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x7f3d48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 6 | 0x7f3d4c | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x7f3d4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 8 | 0x7f3d5c | (unique, 0x10000030, 4) = int2float((unique, 0x10000010, 4)) | (unique, 0x10000030, 4) | (unique, 0x10000010, 4) | inferred |
| 9 | 0x7f3d5c | (unique, 0x10000010, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000010, 4) | (register, 0x5000, 2) | inferred |
| 10 | 0x7f3d60 | (unique, 0x1000007e, 4) = int2float((unique, 0x10000046, 4)) | (unique, 0x1000007e, 4) | (unique, 0x10000046, 4) | inferred |
| 11 | 0x7f3d60 | (unique, 0x10000046, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000046, 4) | (register, 0x5020, 2) | inferred |
| 12 | 0x7f3d64 | (unique, 0x176400, 4) = float_mult((unique, 0x1000007e, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000007e, 4), (const, 0x3f000000, 4) | inferred |
| 13 | 0x7f3d64 | (unique, 0x10000034, 4) = float_add((unique, 0x10000030, 4), (unique, 0x176400, 4)) | (unique, 0x10000034, 4) | (unique, 0x10000030, 4), (unique, 0x176400, 4) | inferred |
| 14 | 0x7f3d68 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x7f3d68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7f3d74 | (unique, 0x100000c6, 4) = int2float((unique, 0x100000a6, 4)) | (unique, 0x100000c6, 4) | (unique, 0x100000a6, 4) | inferred |
| 17 | 0x7f3d74 | (unique, 0x100000a6, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x100000a6, 4) | (register, 0x5060, 2) | inferred |
| 18 | 0x7f3d78 | (unique, 0x100000fc, 4) = int2float((unique, 0x100000d8, 4)) | (unique, 0x100000fc, 4) | (unique, 0x100000d8, 4) | inferred |
| 19 | 0x7f3d78 | (unique, 0x100000d8, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000d8, 4) | (register, 0x5080, 2) | inferred |
| 20 | 0x7f3d7c | (unique, 0x176400, 4) = float_mult((unique, 0x100000fc, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000fc, 4), (const, 0x3f000000, 4) | inferred |
| 21 | 0x7f3d7c | (unique, 0x100000ca, 4) = float_add((unique, 0x100000c6, 4), (unique, 0x176400, 4)) | (unique, 0x100000ca, 4) | (unique, 0x100000c6, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x7f3d80 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x7f3d80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 24 | 0x7f3d84 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x7f3d84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 26 | 0x7f3d88 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x7f3d88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 28 | 0x7f3d90 | (unique, 0x10000086, 4) = int2float((unique, 0x1000004e, 4)) | (unique, 0x10000086, 4) | (unique, 0x1000004e, 4) | inferred |
| 29 | 0x7f3d90 | (unique, 0x1000004e, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000004e, 4) | (register, 0x5020, 2) | inferred |
| 30 | 0x7f3d94 | (unique, 0x176400, 4) = float_mult((unique, 0x10000086, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000086, 4), (const, 0x3f000000, 4) | inferred |
| 31 | 0x7f3d94 | (unique, 0x10000038, 4) = float_add((unique, 0x10000034, 4), (unique, 0x176400, 4)) | (unique, 0x10000038, 4) | (unique, 0x10000034, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x7f3d9c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 33 | 0x7f3d9c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 34 | 0x7f3d9c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 35 | 0x7f3da0 | (unique, 0x1000008e, 4) = int2float((unique, 0x10000056, 4)) | (unique, 0x1000008e, 4) | (unique, 0x10000056, 4) | inferred |
| 36 | 0x7f3da0 | (unique, 0x10000056, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000056, 4) | (register, 0x5080, 2) | inferred |
| 37 | 0x7f3da4 | (unique, 0x176400, 4) = float_mult((unique, 0x1000008e, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000008e, 4), (const, 0x3f000000, 4) | inferred |
| 38 | 0x7f3da4 | (unique, 0x10000092, 4) = float_add((unique, 0x100000ca, 4), (unique, 0x176400, 4)) | (unique, 0x10000092, 4) | (unique, 0x100000ca, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x7f3da8 | (unique, 0x100000ce, 4) = int2float((unique, 0x23d00, 4)) | (unique, 0x100000ce, 4) | (unique, 0x23d00, 4) | inferred |
| 40 | 0x7f3dac | (register, 0x5040, 4) = float_mult((unique, 0x100000ce, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (unique, 0x100000ce, 4), (const, 0x3f000000, 4) | inferred |
| 41 | 0x7f3db0 | return (unique, 0x1000014c, 12) |  | (const, 0x0, 8), (unique, 0x1000014c, 12) | inferred |
| 42 | 0x7f3db0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 43 | 0x7f3db0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x7f3db0 | (register, 0x5020, 4) = copy((unique, 0x10000092, 4)) | (register, 0x5020, 4) | (unique, 0x10000092, 4) | inferred |
| 45 | 0x7f3db0 | (register, 0x5000, 4) = copy((unique, 0x10000038, 4)) | (register, 0x5000, 4) | (unique, 0x10000038, 4) | inferred |
| 46 | 0x7f3db0 | (unique, 0x1000014c, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000014c, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3d40\n0x7f3db0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3d40 | 0x7f3db0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3d40\n0x7f3db3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f3d40 | 0x7f3db3 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CZoneDef * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x1000014c |

## Call Graph

```mermaid
flowchart LR
    FindCenter["FindCenter"]
    FindCenter_caller["FindCenter"]
    FindCenter_caller --> FindCenter
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCenter` | `CZoneDef` | `0x329810` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945cb8` | — | — | DATA | No | Yes |
| `0x32981c` | CZoneDef::FindCenter | CZoneDef | COMPUTED_CALL | Yes | Yes |
| `0x887070` | — | — | INDIRECTION | No | Yes |
| `0x90d890` | — | — | DATA | No | Yes |

## Class Context: `CZoneDef`

```mermaid
classDiagram
    class CZoneDef {
        Int16 CornerX
        Int16 CornerY
        Int16 Vec1X
        Int16 Vec1Y
        Int16 Vec2X
        FindCenter()
        FindCenter()
        FindBoundingBox()
        IsPointWithin()
    }
    note "No inheritance relations found"
```

