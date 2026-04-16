# Function: `TestSphereBox`

> **Qualified Name:** `CCollision::TestSphereBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c8b8` |
| **Signature** | `bool TestSphereBox(CSphere * sphere, CBox * box)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x49c8b8` .. `0x49c95f` |

## Function Metadata

**Comment:**

Collision.cpp:1192
DWARF DIE: 49df65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c8b8
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool TestSphereBox(CSphere * sphere, CBox * box)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBox * | CBox
 * TYPE: CSphere * | CSphere
 * TYPE: float | float
 */

/* Collision.cpp:1192
   DWARF DIE: 49df65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCollision::TestSphereBox(CSphere *sphere,CBox *box)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (sphere->m_vecCentre).super_RwV3d.x;
  fVar1 = sphere->m_fRadius;
  if (fVar2 + fVar1 < (box->m_vecMin).super_RwV3d.x) {
    return false;
  }
  if ((box->m_vecMax).super_RwV3d.x < fVar2 - fVar1) {
    return false;
  }
  fVar2 = (sphere->m_vecCentre).super_RwV3d.y;
  if (fVar1 + fVar2 < (box->m_vecMin).super_RwV3d.y) {
    return false;
  }
  if ((box->m_vecMax).super_RwV3d.y < fVar2 - fVar1) {
    return false;
  }
  fVar2 = (sphere->m_vecCentre).super_RwV3d.z;
  if (fVar1 + fVar2 < (box->m_vecMin).super_RwV3d.z) {
    return false;
  }
  if ((box->m_vecMax).super_RwV3d.z < fVar2 - fVar1) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c8b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 1 | `0x49c8b8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49c8b8` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49c8b8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49c8bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x49c8bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49c8c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 7 | `0x49c8c0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49c8c0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49c8c0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49c8c4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 11 | `0x49c8c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 12 | `0x49c8cc` | **CBRANCH** | `` | `(ram, 0x49c8d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x49c8d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x49c8d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x49c8d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 16 | `0x49c8d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49c8d8` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49c8d8` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49c8dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 20 | `0x49c8e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 21 | `0x49c8e4` | **CBRANCH** | `` | `(ram, 0x49c8f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x49c8ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x49c8ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x49c8f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x49c8f0` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49c8f0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49c8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49c8f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x49c8f4` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49c8f4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49c8f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49c8f8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 33 | `0x49c8fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 34 | `0x49c900` | **CBRANCH** | `` | `(ram, 0x49c90c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x49c908` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x49c908` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x49c90c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x49c90c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49c90c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49c90c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49c910` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 42 | `0x49c918` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 43 | `0x49c918` | **CBRANCH** | `` | `(ram, 0x49c924, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x49c920` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x49c920` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x49c924` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x49c924` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x49c924` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49c924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x49c928` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x49c928` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49c928` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x49c928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x49c92c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 55 | `0x49c930` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 56 | `0x49c934` | **CBRANCH** | `` | `(ram, 0x49c940, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x49c93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x49c93c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x49c940` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x49c940` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x49c940` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x49c940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x49c944` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 64 | `0x49c94c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 65 | `0x49c94c` | **CBRANCH** | `` | `(ram, 0x49c958, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x49c954` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x49c954` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x49c95c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x49c95c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| box | (register, 0x4008, 8) | ? | — | 303 | 316 | 13 |
| sphere | (register, 0x4000, 8) | ? | — | 301 | 312 | 11 |
| fVar2 | (register, 0x5020, 4) | ? | — | 1 | 47 | 46 |
| fVar2 | (register, 0x5020, 4) | ? | — | 72 | 112 | 40 |
| fVar2 | (register, 0x5020, 4) | ? | — | 137 | 177 | 40 |
| fVar1 | (register, 0x5000, 4) | ? | — | 7 | 177 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| box | CBox * | 1 |
| sphere | CSphere * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 26

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c8b8 | — |
| block_1 | BlockNode | B1 | 0x49c8d0 | — |
| block_2 | BlockNode | B2 | 0x49c8d8 | — |
| block_3 | BlockNode | B3 | 0x49c8e8 | — |
| block_4 | BlockNode | B4 | 0x49c8f0 | — |
| block_5 | BlockNode | B5 | 0x49c904 | — |
| block_6 | BlockNode | B6 | 0x49c90c | — |
| block_7 | BlockNode | B7 | 0x49c924 | — |
| block_8 | BlockNode | B8 | 0x49c938 | — |
| block_9 | BlockNode | B9 | 0x49c940 | — |
| block_10 | BlockNode | B10 | 0x49c958 | — |
| block_11 | BlockNode | B11 | 0x49c950 | — |
| block_12 | BlockNode | B12 | 0x49c91c | — |
| stmt_0 | StmtNode | load | 0x49c8b8 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c8b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c8b8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49c8b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x49c8bc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49c8bc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x49c8c0 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49c8c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49c8c0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49c8c0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49c8c4 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49c8c8 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x49c8cc | 12 |
| expr_25 | ExprNode | None (ram, 0x49c8d8, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | return | 0x49c8d4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x49c8d4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | load | 0x49c8d8 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c8d8 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49c8d8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000053, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49c8d8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49c8dc | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49c8e4 | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x49c8e4 | 21 |
| expr_43 | ExprNode | None (ram, 0x49c8f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | return | 0x49c8ec | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x49c8ec | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | load | 0x49c8f0 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49c8f0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49c8f0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49c8f0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x49c8f4 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49c8f4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49c8f4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49c8f4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49c8f8 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49c8fc | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x49c900 | 34 |
| expr_69 | ExprNode | None (ram, 0x49c90c, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | return | 0x49c908 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x49c908 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | load | 0x49c90c | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49c90c | 38 |
| expr_77 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49c90c | 39 |
| expr_79 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49c90c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49c910 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49c918 | 42 |
| expr_85 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x49c918 | 43 |
| expr_87 | ExprNode | None (ram, 0x49c924, 1), (unique, 0x2b00, 1) | — | — |
| stmt_88 | StmtNode | return | 0x49c920 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x49c920 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | load | 0x49c924 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49c924 | 47 |
| expr_95 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49c924 | 48 |
| expr_97 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49c924 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x49c928 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49c928 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49c928 | 52 |
| expr_105 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49c928 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x49c92c | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49c930 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x49c934 | 56 |
| expr_113 | ExprNode | None (ram, 0x49c940, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | return | 0x49c93c | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x49c93c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | load | 0x49c940 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x49c940 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x49c940 | 61 |
| expr_123 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x49c940 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49c944 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49c94c | 64 |
| expr_129 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x49c94c | 65 |
| expr_131 | ExprNode | None (ram, 0x49c958, 1), (unique, 0x2b00, 1) | — | — |
| stmt_132 | StmtNode | return | 0x49c954 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x49c954 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | return | 0x49c95c | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x49c95c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c8b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 1 | 0x49c8b8 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x49c8b8 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49c8b8 | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49c8bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x49c8bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x49c8c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 7 | 0x49c8c0 | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x49c8c0 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49c8c0 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 10 | 0x49c8c4 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x49c8c8 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x49c8cc | if ((register, 0x100, 1)) goto (ram, 0x49c8d8, 1) |  | (ram, 0x49c8d8, 1), (register, 0x100, 1) | inferred |
| 13 | 0x49c8d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x49c8d4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x49c8d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 16 | 0x49c8d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 17 | 0x49c8d8 | (unique, 0x10000053, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x49c8d8 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 19 | 0x49c8dc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x49c8e4 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x49c8e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x49c8f0, 1) |  | (ram, 0x49c8f0, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x49c8ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x49c8ec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x49c8f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x49c8f0 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x49c8f0 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49c8f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x4, 8) | inferred |
| 28 | 0x49c8f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x49c8f4 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x49c8f4 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x49c8f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x4, 8) | inferred |
| 32 | 0x49c8f8 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x49c8fc | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x49c900 | if ((register, 0x100, 1)) goto (ram, 0x49c90c, 1) |  | (ram, 0x49c90c, 1), (register, 0x100, 1) | inferred |
| 35 | 0x49c908 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x49c908 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x49c90c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x49c90c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 39 | 0x49c90c | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x49c90c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x4, 8) | inferred |
| 41 | 0x49c910 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x49c918 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x49c918 | if ((unique, 0x2b00, 1)) goto (ram, 0x49c924, 1) |  | (ram, 0x49c924, 1), (unique, 0x2b00, 1) | inferred |
| 44 | 0x49c920 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x49c920 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x49c924 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x49c924 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x49c924 | (unique, 0x10000105, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 49 | 0x49c924 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 50 | 0x49c928 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x49c928 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x49c928 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 53 | 0x49c928 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8), (const, 0x8, 8) | inferred |
| 54 | 0x49c92c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x49c930 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x49c934 | if ((register, 0x100, 1)) goto (ram, 0x49c940, 1) |  | (ram, 0x49c940, 1), (register, 0x100, 1) | inferred |
| 57 | 0x49c93c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x49c93c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x49c940 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x49c940 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 61 | 0x49c940 | (unique, 0x10000125, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 62 | 0x49c940 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 63 | 0x49c944 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x49c94c | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x49c94c | if ((unique, 0x2b00, 1)) goto (ram, 0x49c958, 1) |  | (ram, 0x49c958, 1), (unique, 0x2b00, 1) | inferred |
| 66 | 0x49c954 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x49c954 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x49c95c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x49c95c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x49c8b8\n0x49c8cc"]
    BB1["Block 1\n0x49c8d0\n0x49c8d4"]
    BB2["Block 2\n0x49c8d8\n0x49c8e4"]
    BB3["Block 3\n0x49c8e8\n0x49c8ec"]
    BB4["Block 4\n0x49c8f0\n0x49c900"]
    BB5["Block 5\n0x49c904\n0x49c908"]
    BB6["Block 6\n0x49c90c\n0x49c918"]
    BB7["Block 7\n0x49c924\n0x49c934"]
    BB8["Block 8\n0x49c938\n0x49c93c"]
    BB9["Block 9\n0x49c940\n0x49c94c"]
    BB10["Block 10\n0x49c958\n0x49c95c"]
    BB11["Block 11\n0x49c950\n0x49c954"]
    BB12["Block 12\n0x49c91c\n0x49c920"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c8b8 | 0x49c8cc | 0 | 2 |
| 1 | 0x49c8d0 | 0x49c8d4 | 1 | 0 |
| 2 | 0x49c8d8 | 0x49c8e4 | 1 | 2 |
| 3 | 0x49c8e8 | 0x49c8ec | 1 | 0 |
| 4 | 0x49c8f0 | 0x49c900 | 1 | 2 |
| 5 | 0x49c904 | 0x49c908 | 1 | 0 |
| 6 | 0x49c90c | 0x49c918 | 1 | 2 |
| 7 | 0x49c924 | 0x49c934 | 1 | 2 |
| 8 | 0x49c938 | 0x49c93c | 1 | 0 |
| 9 | 0x49c940 | 0x49c94c | 1 | 2 |
| 10 | 0x49c958 | 0x49c95c | 1 | 0 |
| 11 | 0x49c950 | 0x49c954 | 1 | 0 |
| 12 | 0x49c91c | 0x49c920 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x49c8b8\n0x49c8cf"]
    BB1["Block 1\n0x49c8d0\n0x49c8d7"]
    BB2["Block 2\n0x49c8d8\n0x49c8e7"]
    BB3["Block 3\n0x49c8e8\n0x49c8ef"]
    BB4["Block 4\n0x49c8f0\n0x49c903"]
    BB5["Block 5\n0x49c904\n0x49c90b"]
    BB6["Block 6\n0x49c90c\n0x49c91b"]
    BB7["Block 7\n0x49c91c\n0x49c923"]
    BB8["Block 8\n0x49c924\n0x49c937"]
    BB9["Block 9\n0x49c938\n0x49c93f"]
    BB10["Block 10\n0x49c940\n0x49c94f"]
    BB11["Block 11\n0x49c950\n0x49c957"]
    BB12["Block 12\n0x49c958\n0x49c95f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c8b8 | 0x49c8cf | 6 |
| 1 | 0x49c8d0 | 0x49c8d7 | 2 |
| 2 | 0x49c8d8 | 0x49c8e7 | 4 |
| 3 | 0x49c8e8 | 0x49c8ef | 2 |
| 4 | 0x49c8f0 | 0x49c903 | 5 |
| 5 | 0x49c904 | 0x49c90b | 2 |
| 6 | 0x49c90c | 0x49c91b | 4 |
| 7 | 0x49c91c | 0x49c923 | 2 |
| 8 | 0x49c924 | 0x49c937 | 5 |
| 9 | 0x49c938 | 0x49c93f | 2 |
| 10 | 0x49c940 | 0x49c94f | 4 |
| 11 | 0x49c950 | 0x49c957 | 2 |
| 12 | 0x49c958 | 0x49c95f | 2 |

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
| 6 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | box | CBox * |
| parameter | sphere | CSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
    TestSphereBox["TestSphereBox"]
    TestSphereBox_caller["TestSphereBox"]
    TestSphereBox_caller --> TestSphereBox
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestSphereBox` | `CCollision` | `0x327bc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e90` | — | — | DATA | No | Yes |
| `0x327bcc` | CCollision::TestSphereBox | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870da0` | — | — | INDIRECTION | No | Yes |
| `0x8b0ec8` | — | — | DATA | No | Yes |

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

