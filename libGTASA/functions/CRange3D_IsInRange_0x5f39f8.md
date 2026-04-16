# Function: `IsInRange`

> **Qualified Name:** `CRange3D::IsInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f39f8` |
| **Signature** | `bool IsInRange(CRange3D * this, CVector vecCoord)` |
| **Return Type** | `bool` |
| **Namespace** | `CRange3D` |
| **Class** | `CRange3D` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5f39f8` .. `0x5f3a4f` |

## Function Metadata

**Comment:**

Range3D.cpp:29
DWARF DIE: a6d92b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsInRange(CRange3D * this, CVector vecCoord)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f39f8
 * Qualified namespace: CRange3D
 * Class / struct (namespace): CRange3D
 * Signature: bool IsInRange(CRange3D * this, CVector vecCoord)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRange3D * | CRange3D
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

/* Range3D.cpp:29
   DWARF DIE: a6d92b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsInRange(CRange3D * this, CVector vecCoord) */

bool __thiscall CRange3D::IsInRange(CRange3D *this,CVector vecCoord)

{
  if (((((this->m_vecTopLeft).super_RwV3d.x < vecCoord.super_RwV3d.x) &&
       (vecCoord.super_RwV3d.x < (this->m_vecBotRight).super_RwV3d.x)) &&
      ((this->m_vecTopLeft).super_RwV3d.y < vecCoord.super_RwV3d.y)) &&
     (((vecCoord.super_RwV3d.y < (this->m_vecBotRight).super_RwV3d.y &&
       ((this->m_vecTopLeft).super_RwV3d.z < vecCoord.super_RwV3d.z)) &&
      (vecCoord.super_RwV3d.z < (this->m_vecBotRight).super_RwV3d.z)))) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f39f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 1 | `0x5f39f8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5f39f8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5f39f8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x5f39f8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f39f8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f39f8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f3a00` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 8 | `0x5f3a00` | **CBRANCH** | `` | `(ram, 0x5f3a48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5f3a04` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 10 | `0x5f3a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f3a04` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f3a04` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f3a08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 14 | `0x5f3a0c` | **CBRANCH** | `` | `(ram, 0x5f3a48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5f3a10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x5f3a10` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f3a10` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f3a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f3a18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 20 | `0x5f3a18` | **CBRANCH** | `` | `(ram, 0x5f3a48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5f3a1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5f3a1c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f3a1c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f3a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f3a20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 26 | `0x5f3a24` | **CBRANCH** | `` | `(ram, 0x5f3a48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5f3a28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5f3a28` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f3a28` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f3a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f3a30` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 32 | `0x5f3a30` | **CBRANCH** | `` | `(ram, 0x5f3a48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5f3a34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x5f3a34` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f3a34` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5f3a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5f3a38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 38 | `0x5f3a3c` | **CBRANCH** | `` | `(ram, 0x5f3a48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5f3a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x5f3a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x5f3a4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x5f3a4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 242 | 251 | 9 |
| vecCoord | (VARIABLE, 0x0, 12) | ? | — | 130 | 133 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRange3D * | 1 |
| vecCoord | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f39f8 | — |
| block_1 | BlockNode | B1 | 0x5f3a04 | — |
| block_2 | BlockNode | B2 | 0x5f3a10 | — |
| block_3 | BlockNode | B3 | 0x5f3a1c | — |
| block_4 | BlockNode | B4 | 0x5f3a28 | — |
| block_5 | BlockNode | B5 | 0x5f3a34 | — |
| block_6 | BlockNode | B6 | 0x5f3a40 | — |
| block_7 | BlockNode | B7 | 0x5f3a48 | — |
| stmt_0 | StmtNode | load | 0x5f39f8 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f39f8 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f39f8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f39f8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f39f8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f39f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f39f8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f3a00 | 7 |
| expr_15 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5f3a00 | 8 |
| expr_17 | ExprNode | None (ram, 0x5f3a48, 1), (unique, 0x2b00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5f3a04 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f3a04 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f3a04 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f3a04 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f3a08 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5f3a0c | 14 |
| expr_29 | ExprNode | None (ram, 0x5f3a48, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | load | 0x5f3a10 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f3a10 | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f3a10 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f3a10 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a3, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f3a18 | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5f3a18 | 20 |
| expr_41 | ExprNode | None (ram, 0x5f3a48, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5f3a1c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f3a1c | 22 |
| expr_45 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f3a1c | 23 |
| expr_47 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f3a1c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b3, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f3a20 | 25 |
| expr_51 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5f3a24 | 26 |
| expr_53 | ExprNode | None (ram, 0x5f3a48, 1), (register, 0x100, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5f3a28 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f3a28 | 28 |
| expr_57 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f3a28 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f3a28 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f3a30 | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5f3a30 | 32 |
| expr_65 | ExprNode | None (ram, 0x5f3a48, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5f3a34 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f3a34 | 34 |
| expr_69 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f3a34 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f3a34 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d3, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f3a38 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5f3a3c | 38 |
| expr_77 | ExprNode | None (ram, 0x5f3a48, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | return | 0x5f3a44 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f3a44 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | return | 0x5f3a4c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f3a4c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f39f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 1 | 0x5f39f8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x5f39f8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x5f39f8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x5f39f8 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f39f8 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5f39f8 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5f3a00 | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x5f3a00 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f3a48, 1) |  | (ram, 0x5f3a48, 1), (unique, 0x2b00, 1) | inferred |
| 9 | 0x5f3a04 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 10 | 0x5f3a04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 11 | 0x5f3a04 | (unique, 0x1000004b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f3a04 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f3a08 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 14 | 0x5f3a0c | if ((register, 0x100, 1)) goto (ram, 0x5f3a48, 1) |  | (ram, 0x5f3a48, 1), (register, 0x100, 1) | inferred |
| 15 | 0x5f3a10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x5f3a10 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5f3a10 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5f3a10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a3, 8), (const, 0x4, 8) | inferred |
| 19 | 0x5f3a18 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x5f3a18 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f3a48, 1) |  | (ram, 0x5f3a48, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x5f3a1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5f3a1c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 23 | 0x5f3a1c | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f3a1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b3, 8), (const, 0x4, 8) | inferred |
| 25 | 0x5f3a20 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x5f3a24 | if ((register, 0x100, 1)) goto (ram, 0x5f3a48, 1) |  | (ram, 0x5f3a48, 1), (register, 0x100, 1) | inferred |
| 27 | 0x5f3a28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5f3a28 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5f3a28 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5f3a28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5f3a30 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x5f3a30 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f3a48, 1) |  | (ram, 0x5f3a48, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x5f3a34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x5f3a34 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 35 | 0x5f3a34 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5f3a34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5f3a38 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x5f3a3c | if ((register, 0x100, 1)) goto (ram, 0x5f3a48, 1) |  | (ram, 0x5f3a48, 1), (register, 0x100, 1) | inferred |
| 39 | 0x5f3a44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x5f3a44 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 41 | 0x5f3a4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x5f3a4c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f39f8\n0x5f3a00"]
    BB1["Block 1\n0x5f3a04\n0x5f3a0c"]
    BB2["Block 2\n0x5f3a10\n0x5f3a18"]
    BB3["Block 3\n0x5f3a1c\n0x5f3a24"]
    BB4["Block 4\n0x5f3a28\n0x5f3a30"]
    BB5["Block 5\n0x5f3a34\n0x5f3a3c"]
    BB6["Block 6\n0x5f3a40\n0x5f3a44"]
    BB7["Block 7\n0x5f3a48\n0x5f3a4c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f39f8 | 0x5f3a00 | 0 | 2 |
| 1 | 0x5f3a04 | 0x5f3a0c | 1 | 2 |
| 2 | 0x5f3a10 | 0x5f3a18 | 1 | 2 |
| 3 | 0x5f3a1c | 0x5f3a24 | 1 | 2 |
| 4 | 0x5f3a28 | 0x5f3a30 | 1 | 2 |
| 5 | 0x5f3a34 | 0x5f3a3c | 1 | 2 |
| 6 | 0x5f3a40 | 0x5f3a44 | 1 | 0 |
| 7 | 0x5f3a48 | 0x5f3a4c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f39f8\n0x5f3a03"]
    BB1["Block 1\n0x5f3a04\n0x5f3a0f"]
    BB2["Block 2\n0x5f3a10\n0x5f3a1b"]
    BB3["Block 3\n0x5f3a1c\n0x5f3a27"]
    BB4["Block 4\n0x5f3a28\n0x5f3a33"]
    BB5["Block 5\n0x5f3a34\n0x5f3a3f"]
    BB6["Block 6\n0x5f3a40\n0x5f3a47"]
    BB7["Block 7\n0x5f3a48\n0x5f3a4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f39f8 | 0x5f3a03 | 3 |
| 1 | 0x5f3a04 | 0x5f3a0f | 3 |
| 2 | 0x5f3a10 | 0x5f3a1b | 3 |
| 3 | 0x5f3a1c | 0x5f3a27 | 3 |
| 4 | 0x5f3a28 | 0x5f3a33 | 3 |
| 5 | 0x5f3a34 | 0x5f3a3f | 3 |
| 6 | 0x5f3a40 | 0x5f3a47 | 2 |
| 7 | 0x5f3a48 | 0x5f3a4f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRange3D * |
| parameter | vecCoord | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879350` | — | — | INDIRECTION | No | Yes |
| `0x8d2fc0` | — | — | DATA | No | Yes |

## Class Context: `CRange3D`

```mermaid
classDiagram
    class CRange3D {
        CVector m_vecTopLeft
        CVector m_vecBotRight
        CRange3D()
        IsInRange()
        GetRandomPointInRange()
        DebugShowRange()
    }
    note "No inheritance relations found"
```

