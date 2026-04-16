# Function: `CRange3D`

> **Qualified Name:** `CRange3D::CRange3D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f39e8` |
| **Signature** | `void CRange3D(CRange3D * this, CVector vecTopLeft, CVector vecBotRight)` |
| **Return Type** | `void` |
| **Namespace** | `CRange3D` |
| **Class** | `CRange3D` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5f39e8` .. `0x5f39f7` |

## Function Metadata

**Comment:**

Range3D.cpp:15
DWARF DIE: a6d8e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CRange3D(CRange3D * this, CVector vecTopLeft, CVector vecBotRight)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f39e8
 * Qualified namespace: CRange3D
 * Class / struct (namespace): CRange3D
 * Signature: void CRange3D(CRange3D * this, CVector vecTopLeft, CVector vecBotRight)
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

/* Range3D.cpp:15
   DWARF DIE: a6d8e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CRange3D(CRange3D * this, CVector vecTopLeft, CVector vecBotRight)
    */

void __thiscall CRange3D::CRange3D(CRange3D *this,CVector vecTopLeft,CVector vecBotRight)

{
  (this->m_vecTopLeft).super_RwV3d.x = vecTopLeft.super_RwV3d.x;
  (this->m_vecTopLeft).super_RwV3d.y = vecTopLeft.super_RwV3d.y;
  (this->m_vecTopLeft).super_RwV3d.z = vecTopLeft.super_RwV3d.z;
  (this->m_vecBotRight).super_RwV3d.x = vecBotRight.super_RwV3d.x;
  (this->m_vecBotRight).super_RwV3d.y = vecBotRight.super_RwV3d.y;
  (this->m_vecBotRight).super_RwV3d.z = vecBotRight.super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f39e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x5f39e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2 | `0x5f39e8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5f39e8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x5f39e8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x5f39e8` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x5f39e8` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x5f39e8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x5f39e8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f39e8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f39e8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f39e8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f39e8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f39e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f39ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 15 | `0x5f39ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5060, 4)` | Store value to memory address |
| 16 | `0x5f39ec` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f39ec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f39ec` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f39ec` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f39ec` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f39ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f39f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 23 | `0x5f39f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 24 | `0x5f39f0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f39f0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f39f0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f39f0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f39f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f39f0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f39f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 22 | 31 | 9 |
| vecBotRight | (VARIABLE, 0x0, 12) | ? | — | 18 | 21 | 3 |
| vecTopLeft | (VARIABLE, 0x10, 12) | ? | — | 14 | 17 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRange3D * | 1 |
| vecBotRight | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| vecTopLeft | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f39e8 | — |
| stmt_0 | StmtNode | store | 0x5f39e8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x5f39e8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f39e8 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f39e8 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f39e8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f39e8 | 5 |
| expr_11 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f39e8 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f39e8 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f39e8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f39e8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f39e8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f39e8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f39e8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f39e8 | 13 |
| expr_27 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000070, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5f39ec | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | store | 0x5f39ec | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f39ec | 16 |
| expr_33 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f39ec | 17 |
| expr_35 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f39ec | 18 |
| expr_37 | ExprNode | (unique, 0x10000040, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f39ec | 19 |
| expr_39 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f39ec | 20 |
| expr_41 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f39ec | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5f39f0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | store | 0x5f39f0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f39f0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f39f0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f39f0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f39f0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f39f0 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000098, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f39f0 | 29 |
| expr_59 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | return | 0x5f39f4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f39e8 | *((unique, 0x100000b8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5000, 4) | exact |
| 1 | 0x5f39e8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 2 | 0x5f39e8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 3 | 0x5f39e8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 4 | 0x5f39e8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 5 | 0x5f39e8 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 6 | 0x5f39e8 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 7 | 0x5f39e8 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 8 | 0x5f39e8 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f39e8 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f39e8 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f39e8 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f39e8 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f39e8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000070, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5f39ec | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 15 | 0x5f39ec | *((unique, 0x10000080, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5060, 4) | exact |
| 16 | 0x5f39ec | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5f39ec | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 18 | 0x5f39ec | (unique, 0x10000040, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5f39ec | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5f39ec | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f39ec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5f39f0 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 23 | 0x5f39f0 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 24 | 0x5f39f0 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 25 | 0x5f39f0 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 26 | 0x5f39f0 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f39f0 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5f39f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000098, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5f39f0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5f39f4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f39e8\n0x5f39f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f39e8 | 0x5f39f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f39e8\n0x5f39f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f39e8 | 0x5f39f7 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRange3D * |
| parameter | vecBotRight | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | vecTopLeft | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879348` | — | — | INDIRECTION | No | Yes |
| `0x8d2fa8` | — | — | DATA | No | Yes |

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

