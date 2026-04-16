# Function: `BuildCamMatrix`

> **Qualified Name:** `CMirrors::BuildCamMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e9ce8` |
| **Signature** | `void BuildCamMatrix(CMatrix * pCamMatrix, CVector Source, CVector Dest)` |
| **Return Type** | `void` |
| **Namespace** | `CMirrors` |
| **Class** | `CMirrors` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x7e9ce8` .. `0x7e9d9f` |

## Function Metadata

**Comment:**

specialfx.cpp:5668
DWARF DIE: 1295237
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e9ce8
 * Qualified namespace: CMirrors
 * Class / struct (namespace): CMirrors
 * Signature: void BuildCamMatrix(CMatrix * pCamMatrix, CVector Source, CVector Dest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTranslateOnly @ 0x32a3b0 | CMatrix
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: float * | float
 */

/* specialfx.cpp:5668
   DWARF DIE: 1295237
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMirrors::BuildCamMatrix(CMatrix *pCamMatrix,CVector Source,CVector Dest)

{
  float *this;
  float *v1;
  CVector CVar1;
  
  CMatrix::SetTranslateOnly
            (pCamMatrix,Source.super_RwV3d.x,Source.super_RwV3d.y,Source.super_RwV3d.z);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  this = &pCamMatrix->xy;
  *this = Dest.super_RwV3d.x - Source.super_RwV3d.x;
  pCamMatrix->yy = Dest.super_RwV3d.y - Source.super_RwV3d.y;
  pCamMatrix->zy = Dest.super_RwV3d.z - Source.super_RwV3d.z;
  CVector::Normalise((CVector *)this);
  v1 = &pCamMatrix->xz;
  *v1 = 0.0;
  pCamMatrix->yz = 0.0;
  pCamMatrix->zz = 1.0;
  CVar1 = CrossProduct((CVector *)v1,(CVector *)this);
  pCamMatrix->xx = CVar1.super_RwV3d.x;
  pCamMatrix->yx = CVar1.super_RwV3d.y;
  pCamMatrix->zx = CVar1.super_RwV3d.z;
  CVector::Normalise((CVector *)pCamMatrix);
  CVar1 = CrossProduct((CVector *)this,(CVector *)pCamMatrix);
  *v1 = CVar1.super_RwV3d.x;
  pCamMatrix->yz = CVar1.super_RwV3d.y;
  pCamMatrix->zz = CVar1.super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e9ce8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7e9ce8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7e9ce8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7e9ce8` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7e9ce8` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7e9ce8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7e9d20` | **CALL** | `` | `(ram, 0x32a3b0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 7 | `0x7e9d24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 8 | `0x7e9d2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 9 | `0x7e9d2c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7e9d30` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 11 | `0x7e9d34` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 12 | `0x7e9d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 13 | `0x7e9d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 14 | `0x7e9d3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7e9d3c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e9d40` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100000dd, 8)` | Direct function call |
| 17 | `0x7e9d40` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 18 | `0x7e9d48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x7e9d48` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7e9d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x7e9d58` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7e9d58` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7e9d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 24 | `0x7e9d5c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100000e5, 8), (unique, 0x100000ed, 8)` | Direct function call |
| 25 | `0x7e9d5c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x7e9d5c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x7e9d5c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x7e9d5c` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 29 | `0x7e9d5c` | **CAST** | `(unique, 0x100000ed, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 30 | `0x7e9d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x7e9d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 32 | `0x7e9d64` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7e9d64` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7e9d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 35 | `0x7e9d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7e9d6c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100000f5, 8)` | Direct function call |
| 37 | `0x7e9d6c` | **CAST** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x7e9d78` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100000fd, 8), (unique, 0x10000105, 8)` | Direct function call |
| 39 | `0x7e9d78` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x7e9d78` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x7e9d78` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x7e9d78` | **CAST** | `(unique, 0x100000fd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 43 | `0x7e9d78` | **CAST** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x7e9d7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x7e9d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 46 | `0x7e9d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 47 | `0x7e9d80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7e9d80` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7e9d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Source | (VARIABLE, 0x0, 12) | ? | — | 169 | 172 | 3 |
| pCamMatrix | (register, 0x4000, 8) | ? | — | 53 | 532 | 479 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 92 | 176 | 84 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 105 | 180 | 75 |
| Dest | (VARIABLE, 0x10, 12) | ? | — | 181 | 184 | 3 |
| v1 | (register, 0x40a8, 8) | ? | — | 83 | 528 | 445 |
| this | (register, 0x40a0, 8) | ? | — | 61 | 531 | 470 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Source | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pCamMatrix | CMatrix * | 1 |
| Dest | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 37

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e9ce8 | — |
| stmt_0 | StmtNode | assignment | 0x7e9ce8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e9ce8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e9ce8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e9ce8 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e9ce8 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e9ce8 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7e9d20 | 6 |
| expr_13 | ExprNode | None (ram, 0x32a3b0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_14 | StmtNode | assignment | 0x7e9d24 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | store | 0x7e9d2c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e9d2c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e9d30 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e9d34 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | store | 0x7e9d3c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | store | 0x7e9d3c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e9d3c | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e9d3c | 15 |
| expr_31 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7e9d40 | 16 |
| expr_33 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e9d40 | 17 |
| expr_35 | ExprNode | (unique, 0x100000dd, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7e9d48 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e9d48 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7e9d58 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e9d58 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e9d58 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7e9d58 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | call | 0x7e9d5c | 24 |
| expr_49 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x100000e5, 8), (unique, 0x1... | — | — |
| stmt_50 | StmtNode | assignment | 0x7e9d5c | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e9d5c | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e9d5c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e9d5c | 28 |
| expr_57 | ExprNode | (unique, 0x100000e5, 8) (register, 0x40a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e9d5c | 29 |
| expr_59 | ExprNode | (unique, 0x100000ed, 8) (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7e9d64 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | store | 0x7e9d64 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e9d64 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e9d64 | 33 |
| expr_67 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7e9d68 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e9d68 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x7e9d6c | 36 |
| expr_73 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e9d6c | 37 |
| expr_75 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | call | 0x7e9d78 | 38 |
| expr_77 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x100000fd, 8), (unique, 0x1... | — | — |
| stmt_78 | StmtNode | assignment | 0x7e9d78 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e9d78 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e9d78 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e9d78 | 42 |
| expr_85 | ExprNode | (unique, 0x100000fd, 8) (register, 0x40a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e9d78 | 43 |
| expr_87 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | store | 0x7e9d7c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | store | 0x7e9d80 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | store | 0x7e9d80 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e9d80 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e9d80 | 48 |
| expr_97 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | return | 0x7e9d9c | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e9ce8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7e9ce8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7e9ce8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7e9ce8 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x7e9ce8 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x7e9ce8 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x7e9d20 | (ram, 0x32a3b0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x32a3b0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 7 | 0x7e9d24 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x7e9d2c | *((register, 0x40a0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4) | exact |
| 9 | 0x7e9d2c | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x7e9d30 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x7e9d34 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x7e9d3c | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 13 | 0x7e9d3c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 14 | 0x7e9d3c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 15 | 0x7e9d3c | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x7e9d40 | (ram, 0x32b8a0, 8)((unique, 0x100000dd, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100000dd, 8) | inferred |
| 17 | 0x7e9d40 | (unique, 0x100000dd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000dd, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x7e9d48 | *((register, 0x40a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4) | exact |
| 19 | 0x7e9d48 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x7e9d58 | *((unique, 0x100000cd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 4) | exact |
| 21 | 0x7e9d58 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 22 | 0x7e9d58 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x7e9d58 | *((unique, 0x100000d5, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x3f800000, 4) | exact |
| 24 | 0x7e9d5c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x100000e5, 8), (unique, 0x100000ed, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x100000e5, 8), (unique, 0x100000ed, 8) | inferred |
| 25 | 0x7e9d5c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 26 | 0x7e9d5c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 27 | 0x7e9d5c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 28 | 0x7e9d5c | (unique, 0x100000e5, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000e5, 8) | (register, 0x40a8, 8) | inferred |
| 29 | 0x7e9d5c | (unique, 0x100000ed, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000ed, 8) | (register, 0x40a0, 8) | inferred |
| 30 | 0x7e9d64 | *((unique, 0x100000a5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x5000, 4) | exact |
| 31 | 0x7e9d64 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 32 | 0x7e9d64 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7e9d64 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7e9d68 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 35 | 0x7e9d68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7e9d6c | (ram, 0x32b8a0, 8)((unique, 0x100000f5, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100000f5, 8) | inferred |
| 37 | 0x7e9d6c | (unique, 0x100000f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x7e9d78 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x100000fd, 8), (unique, 0x10000105, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x100000fd, 8), (unique, 0x10000105, 8) | inferred |
| 39 | 0x7e9d78 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 40 | 0x7e9d78 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 41 | 0x7e9d78 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 42 | 0x7e9d78 | (unique, 0x100000fd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000fd, 8) | (register, 0x40a0, 8) | inferred |
| 43 | 0x7e9d78 | (unique, 0x10000105, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x7e9d7c | *((register, 0x40a8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | exact |
| 45 | 0x7e9d80 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 46 | 0x7e9d80 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 47 | 0x7e9d80 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 48 | 0x7e9d80 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 49 | 0x7e9d9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9ce8\n0x7e9d9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e9ce8 | 0x7e9d9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9ce8\n0x7e9d9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e9ce8 | 0x7e9d9f | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Source | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pCamMatrix | CMatrix * |
| parameter | Dest | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a3b0, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| global_write | addr: (unique, 0x100000d5, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BuildCamMatrix["BuildCamMatrix"]
    SetTranslateOnly_callee["SetTranslateOnly"]
    BuildCamMatrix -->|"call"| SetTranslateOnly_callee
    Normalise_callee["Normalise"]
    BuildCamMatrix -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    BuildCamMatrix -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    BuildCamMatrix -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    BuildCamMatrix -->|"call"| CrossProduct_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTranslateOnly` | `CMatrix` | `0x32a3b0` | `0x7e9d20` | No | Yes | SetTranslateOnly |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e9d40` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7e9d5c` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e9d6c` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7e9d78` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886d58` | — | — | INDIRECTION | No | Yes |
| `0x90ca00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMirrors::BuildCamMatrix | CMirrors | WRITE | Yes | Yes |

## Class Context: `CMirrors`

```mermaid
classDiagram
    class CMirrors {
        undefined ?
        RenderReflBuffer()
        RenderMirrorBuffer()
        BeforeMainRender()
        BeforeConstructRenderList()
        RenderReflections()
    }
    note "No inheritance relations found"
```

