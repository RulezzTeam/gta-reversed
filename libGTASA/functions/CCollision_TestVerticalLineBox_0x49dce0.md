# Function: `TestVerticalLineBox`

> **Qualified Name:** `CCollision::TestVerticalLineBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49dce0` |
| **Signature** | `bool TestVerticalLineBox(CColLine * Line, CBox * box)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x49dce0` .. `0x49dd7b` |

## Function Metadata

**Comment:**

Collision.cpp:2524
DWARF DIE: 49fa97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49dce0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool TestVerticalLineBox(CColLine * Line, CBox * box)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CColLine * | CColLine
 * TYPE: CBox * | CBox
 * TYPE: float | float
 */

/* Collision.cpp:2524
   DWARF DIE: 49fa97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCollision::TestVerticalLineBox(CColLine *Line,CBox *box)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float MinZ@[???]
                       Unresolved local var: float MaxZ@[???] */
  fVar1 = (Line->m_vecStart).super_RwV3d.x;
  if (fVar1 <= (box->m_vecMin).super_RwV3d.x) {
    return false;
  }
  fVar2 = (Line->m_vecStart).super_RwV3d.y;
  if (fVar2 <= (box->m_vecMin).super_RwV3d.y) {
    return false;
  }
  if ((box->m_vecMax).super_RwV3d.x <= fVar1) {
    return false;
  }
  if ((box->m_vecMax).super_RwV3d.y <= fVar2) {
    return false;
  }
  fVar2 = (Line->m_vecStart).super_RwV3d.z;
  fVar1 = (Line->m_vecEnd).super_RwV3d.z;
  fVar3 = (float)NEON_fminnm(fVar2,fVar1);
  if ((box->m_vecMax).super_RwV3d.z < fVar3) {
    return false;
  }
  if (fVar1 <= fVar2) {
    fVar1 = fVar2;
  }
  if (fVar1 < (box->m_vecMin).super_RwV3d.z) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49dce0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 1 | `0x49dce0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49dce0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49dce0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49dce4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 5 | `0x49dce4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49dce4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49dce4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49dcec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 9 | `0x49dcec` | **CBRANCH** | `` | `(ram, 0x49dd38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x49dcf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x49dcf0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49dcf0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49dcf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49dcf4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x49dcf4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49dcf4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49dcf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49dcfc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 19 | `0x49dcfc` | **CBRANCH** | `` | `(ram, 0x49dd40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x49dd00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 21 | `0x49dd00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49dd00` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49dd00` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49dd04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 25 | `0x49dd08` | **CBRANCH** | `` | `(ram, 0x49dd48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x49dd0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x49dd0c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49dd0c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49dd0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49dd10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 31 | `0x49dd14` | **CBRANCH** | `` | `(ram, 0x49dd50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x49dd18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x49dd18` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49dd18` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49dd18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49dd1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x49dd1c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49dd1c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49dd1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49dd20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x49dd20` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49dd20` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49dd20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49dd24` | **CALLOTHER** | `(unique, 0x100001a2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x49dd24` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| 46 | `0x49dd2c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 47 | `0x49dd2c` | **CBRANCH** | `` | `(ram, 0x49dd58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x49dd34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x49dd34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x49dd3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x49dd3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x49dd44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x49dd44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x49dd4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x49dd4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x49dd54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x49dd54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x49dd58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x49dd58` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x49dd58` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x49dd58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x49dd5c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 63 | `0x49dd60` | **CBRANCH** | `` | `(ram, 0x49dd64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 64 | `0x49dd60` | **COPY** | `(unique, 0x1000019a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 65 | `0x49dd60` | **COPY** | `(unique, 0x1000019e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 66 | `0x49dd64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000019a, 4), (unique, 0x1000019e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x49dd64` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 68 | `0x49dd68` | **CBRANCH** | `` | `(ram, 0x49dd74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x49dd70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x49dd70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x49dd78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x49dd78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Line | (register, 0x4000, 8) | ? | — | 310 | 322 | 12 |
| box | (register, 0x4008, 8) | ? | — | 311 | 326 | 15 |
| fVar2 | (register, 0x5000, 4) | ? | — | 95 | 359 | 264 |
| fVar2 | (register, 0x5020, 4) | ? | — | 28 | 261 | 233 |
| fVar1 | (unique, 0x1000019a, 4) | ? | — | 235 | 358 | 123 |
| fVar1 | (unique, 0x1000019e, 4) | ? | — | 235 | 359 | 124 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 257 | 256 |
| fVar1 | (register, 0x5000, 4) | ? | — | 235 | 282 | 47 |
| fVar1 | (register, 0x5020, 4) | ? | — | 101 | 358 | 257 |
| fVar3 | (register, 0x5060, 4) | ? | — | 126 | 360 | 234 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Line | CColLine * | 1 |
| box | CBox * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x49dd64 | FLOAT_LESS@0x49dd64 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49dce0 | — |
| block_1 | BlockNode | B1 | 0x49dd38 | — |
| block_2 | BlockNode | B2 | 0x49dcf0 | — |
| block_3 | BlockNode | B3 | 0x49dd40 | — |
| block_4 | BlockNode | B4 | 0x49dd00 | — |
| block_5 | BlockNode | B5 | 0x49dd48 | — |
| block_6 | BlockNode | B6 | 0x49dd0c | — |
| block_7 | BlockNode | B7 | 0x49dd18 | — |
| block_8 | BlockNode | B8 | 0x49dd30 | — |
| block_9 | BlockNode | B9 | 0x49dd58 | — |
| block_10 | BlockNode | B10 | 0x49dd60 | — |
| block_11 | BlockNode | B11 | 0x49dd64 | — |
| block_12 | BlockNode | B12 | 0x49dd74 | — |
| block_13 | BlockNode | B13 | 0x49dd6c | — |
| block_14 | BlockNode | B14 | 0x49dd50 | — |
| stmt_0 | StmtNode | load | 0x49dce0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49dce0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49dce0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49dce0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x49dce4 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49dce4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49dce4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49dce4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49dcec | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x49dcec | 9 |
| expr_19 | ExprNode | None (ram, 0x49dd38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x49dcf0 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49dcf0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49dcf0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49dcf0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x49dcf4 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49dcf4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49dcf4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49dcf4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49dcfc | 18 |
| expr_37 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x49dcfc | 19 |
| expr_39 | ExprNode | None (ram, 0x49dd40, 1), (unique, 0x2b00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x49dd00 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49dd00 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49dd00 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49dd00 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49dd04 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x49dd08 | 25 |
| expr_51 | ExprNode | None (ram, 0x49dd48, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | load | 0x49dd0c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49dd0c | 27 |
| expr_55 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49dd0c | 28 |
| expr_57 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49dd0c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49dd10 | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x49dd14 | 31 |
| expr_63 | ExprNode | None (ram, 0x49dd50, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | load | 0x49dd18 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49dd18 | 33 |
| expr_67 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49dd18 | 34 |
| expr_69 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49dd18 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x49dd1c | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49dd1c | 37 |
| expr_75 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49dd1c | 38 |
| expr_77 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49dd1c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x49dd20 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49dd20 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49dd20 | 42 |
| expr_85 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49dd20 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x49dd24 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a2, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x49dd24 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (unique, 0x100001a2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49dd2c | 46 |
| expr_93 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x49dd2c | 47 |
| expr_95 | ExprNode | None (ram, 0x49dd58, 1), (unique, 0x2b00, 1) | — | — |
| stmt_96 | StmtNode | return | 0x49dd34 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x49dd34 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | return | 0x49dd3c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x49dd3c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | return | 0x49dd44 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x49dd44 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | return | 0x49dd4c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x49dd4c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | return | 0x49dd54 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x49dd54 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | load | 0x49dd58 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49dd58 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x49dd58 | 60 |
| expr_121 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x49dd58 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x49dd5c | 62 |
| expr_125 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x49dd60 | 63 |
| expr_127 | ExprNode | None (ram, 0x49dd64, 1), (register, 0x100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x49dd60 | 64 |
| expr_129 | ExprNode | (unique, 0x1000019a, 4) (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49dd60 | 65 |
| expr_131 | ExprNode | (unique, 0x1000019e, 4) (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49dd64 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (unique, 0x1000019a, 4), (unique, 0x1000019e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49dd64 | 67 |
| expr_135 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x49dd68 | 68 |
| expr_137 | ExprNode | None (ram, 0x49dd74, 1), (register, 0x100, 1) | — | — |
| stmt_138 | StmtNode | return | 0x49dd70 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x49dd70 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | return | 0x49dd78 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x49dd78 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49dce0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 1 | 0x49dce0 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x49dce0 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49dce0 | (unique, 0x10000152, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49dce4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 5 | 0x49dce4 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x49dce4 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49dce4 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x49dcec | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x49dcec | if ((unique, 0x2b00, 1)) goto (ram, 0x49dd38, 1) |  | (ram, 0x49dd38, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x49dcf0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x49dcf0 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49dcf0 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49dcf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8) | inferred |
| 14 | 0x49dcf4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x49dcf4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x49dcf4 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49dcf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x4, 8) | inferred |
| 18 | 0x49dcfc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x49dcfc | if ((unique, 0x2b00, 1)) goto (ram, 0x49dd40, 1) |  | (ram, 0x49dd40, 1), (unique, 0x2b00, 1) | inferred |
| 20 | 0x49dd00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 21 | 0x49dd00 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 22 | 0x49dd00 | (unique, 0x1000006e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49dd00 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 24 | 0x49dd04 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x49dd08 | if ((register, 0x100, 1)) goto (ram, 0x49dd48, 1) |  | (ram, 0x49dd48, 1), (register, 0x100, 1) | inferred |
| 26 | 0x49dd0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x49dd0c | (unique, 0x10000076, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 28 | 0x49dd0c | (unique, 0x10000100, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 29 | 0x49dd0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0x4, 8) | inferred |
| 30 | 0x49dd10 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x49dd14 | if ((register, 0x100, 1)) goto (ram, 0x49dd50, 1) |  | (ram, 0x49dd50, 1), (register, 0x100, 1) | inferred |
| 32 | 0x49dd18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x49dd18 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x49dd18 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 35 | 0x49dd18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 36 | 0x49dd1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x49dd1c | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 38 | 0x49dd1c | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 39 | 0x49dd1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 40 | 0x49dd20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x49dd20 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x100000a6, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 42 | 0x49dd20 | (unique, 0x10000130, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 43 | 0x49dd20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 44 | 0x49dd24 | (unique, 0x100001a2, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100001a2, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x49dd24 | (register, 0x5060, 4) = cast((unique, 0x100001a2, 4)) | (register, 0x5060, 4) | (unique, 0x100001a2, 4) | inferred |
| 46 | 0x49dd2c | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 47 | 0x49dd2c | if ((unique, 0x2b00, 1)) goto (ram, 0x49dd58, 1) |  | (ram, 0x49dd58, 1), (unique, 0x2b00, 1) | inferred |
| 48 | 0x49dd34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x49dd34 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x49dd3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x49dd3c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x49dd44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x49dd44 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x49dd4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x49dd4c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x49dd54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x49dd54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x49dd58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x49dd58 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x49dd58 | (unique, 0x10000140, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 61 | 0x49dd58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 62 | 0x49dd5c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x49dd60 | if ((register, 0x100, 1)) goto (ram, 0x49dd64, 1) |  | (ram, 0x49dd64, 1), (register, 0x100, 1) | inferred |
| 64 | 0x49dd60 | (unique, 0x1000019a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000019a, 4) | (register, 0x5020, 4) | inferred |
| 65 | 0x49dd60 | (unique, 0x1000019e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000019e, 4) | (register, 0x5000, 4) | inferred |
| 66 | 0x49dd64 | (register, 0x5000, 4) = phi((unique, 0x1000019a, 4), (unique, 0x1000019e, 4)) | (register, 0x5000, 4) | (unique, 0x1000019a, 4), (unique, 0x1000019e, 4) | inferred |
| 67 | 0x49dd64 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x49dd68 | if ((register, 0x100, 1)) goto (ram, 0x49dd74, 1) |  | (ram, 0x49dd74, 1), (register, 0x100, 1) | inferred |
| 69 | 0x49dd70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x49dd70 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x49dd78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x49dd78 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x49dce0\n0x49dcec"]
    BB1["Block 1\n0x49dd38\n0x49dd3c"]
    BB2["Block 2\n0x49dcf0\n0x49dcfc"]
    BB3["Block 3\n0x49dd40\n0x49dd44"]
    BB4["Block 4\n0x49dd00\n0x49dd08"]
    BB5["Block 5\n0x49dd48\n0x49dd4c"]
    BB6["Block 6\n0x49dd0c\n0x49dd14"]
    BB7["Block 7\n0x49dd18\n0x49dd2c"]
    BB8["Block 8\n0x49dd30\n0x49dd34"]
    BB9["Block 9\n0x49dd58\n0x49dd60"]
    BB10["Block 10\n0x49dd60\n0x49dd60"]
    BB11["Block 11\n0x49dd64\n0x49dd68"]
    BB12["Block 12\n0x49dd74\n0x49dd78"]
    BB13["Block 13\n0x49dd6c\n0x49dd70"]
    BB14["Block 14\n0x49dd50\n0x49dd54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49dce0 | 0x49dcec | 0 | 2 |
| 1 | 0x49dd38 | 0x49dd3c | 1 | 0 |
| 2 | 0x49dcf0 | 0x49dcfc | 1 | 2 |
| 3 | 0x49dd40 | 0x49dd44 | 1 | 0 |
| 4 | 0x49dd00 | 0x49dd08 | 1 | 2 |
| 5 | 0x49dd48 | 0x49dd4c | 1 | 0 |
| 6 | 0x49dd0c | 0x49dd14 | 1 | 2 |
| 7 | 0x49dd18 | 0x49dd2c | 1 | 2 |
| 8 | 0x49dd30 | 0x49dd34 | 1 | 0 |
| 9 | 0x49dd58 | 0x49dd60 | 1 | 2 |
| 10 | 0x49dd60 | 0x49dd60 | 1 | 1 |
| 11 | 0x49dd64 | 0x49dd68 | 2 | 2 |
| 12 | 0x49dd74 | 0x49dd78 | 1 | 0 |
| 13 | 0x49dd6c | 0x49dd70 | 1 | 0 |
| 14 | 0x49dd50 | 0x49dd54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x49dce0\n0x49dcef"]
    BB1["Block 1\n0x49dcf0\n0x49dcff"]
    BB2["Block 2\n0x49dd00\n0x49dd0b"]
    BB3["Block 3\n0x49dd0c\n0x49dd17"]
    BB4["Block 4\n0x49dd18\n0x49dd2f"]
    BB5["Block 5\n0x49dd30\n0x49dd37"]
    BB6["Block 6\n0x49dd38\n0x49dd3f"]
    BB7["Block 7\n0x49dd40\n0x49dd47"]
    BB8["Block 8\n0x49dd48\n0x49dd4f"]
    BB9["Block 9\n0x49dd50\n0x49dd57"]
    BB10["Block 10\n0x49dd58\n0x49dd6b"]
    BB11["Block 11\n0x49dd6c\n0x49dd73"]
    BB12["Block 12\n0x49dd74\n0x49dd7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49dce0 | 0x49dcef | 4 |
| 1 | 0x49dcf0 | 0x49dcff | 4 |
| 2 | 0x49dd00 | 0x49dd0b | 3 |
| 3 | 0x49dd0c | 0x49dd17 | 3 |
| 4 | 0x49dd18 | 0x49dd2f | 6 |
| 5 | 0x49dd30 | 0x49dd37 | 2 |
| 6 | 0x49dd38 | 0x49dd3f | 2 |
| 7 | 0x49dd40 | 0x49dd47 | 2 |
| 8 | 0x49dd48 | 0x49dd4f | 2 |
| 9 | 0x49dd50 | 0x49dd57 | 2 |
| 10 | 0x49dd58 | 0x49dd6b | 5 |
| 11 | 0x49dd6c | 0x49dd73 | 2 |
| 12 | 0x49dd74 | 0x49dd7b | 2 |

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
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 6 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Line | CColLine * |
| parameter | box | CBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestVerticalLineBox["TestVerticalLineBox"]
    None_callee[""]
    TestVerticalLineBox -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x49dd24` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870e10` | — | — | INDIRECTION | No | Yes |
| `0x8b1080` | — | — | DATA | No | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

