# Function: `CalculateHorizontalSize`

> **Qualified Name:** `CCover::CalculateHorizontalSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d60e0` |
| **Signature** | `float CalculateHorizontalSize(CColTriangle * pTriangle, CVector * pVertices)` |
| **Return Type** | `float` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6d60e0` .. `0x6d613b` |

## Function Metadata

**Comment:**

cover.cpp:735
DWARF DIE: e6fa29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d60e0
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: float CalculateHorizontalSize(CColTriangle * pTriangle, CVector * pVertices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: undefined4 | undefined4
 * TYPE: CVector * | CVector
 */

/* cover.cpp:735
   DWARF DIE: e6fa29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCover::CalculateHorizontalSize(CColTriangle *pTriangle,CVector *pVertices)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  
                    /* Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???] */
  fVar1 = pVertices[pTriangle->m_nIndex1].super_RwV3d.x;
  fVar2 = pVertices[pTriangle->m_nIndex1].super_RwV3d.y;
  fVar3 = pVertices[pTriangle->m_nIndex2].super_RwV3d.x;
  fVar5 = pVertices[pTriangle->m_nIndex2].super_RwV3d.y;
  fVar6 = pVertices[pTriangle->m_nIndex3].super_RwV3d.x;
  fVar7 = pVertices[pTriangle->m_nIndex3].super_RwV3d.y;
  uVar8 = NEON_fminnm(fVar1,fVar3);
  if (fVar1 <= fVar3) {
    fVar1 = fVar3;
  }
  uVar4 = NEON_fminnm(fVar2,fVar5);
  if (fVar2 <= fVar5) {
    fVar2 = fVar5;
  }
  fVar3 = (float)NEON_fminnm(uVar4,fVar7);
  if (fVar2 <= fVar7) {
    fVar2 = fVar7;
  }
  fVar5 = (float)NEON_fminnm(uVar8,fVar6);
  if (fVar1 <= fVar6) {
    fVar1 = fVar6;
  }
  return SQRT((fVar2 - fVar3) * (fVar2 - fVar3) + (fVar1 - fVar5) * (fVar1 - fVar5));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d60e0` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x10000004, 8)` | Load value from memory address |
| 1 | `0x6d60e0` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6d60e0` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 3 | `0x6d60e0` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6d60e0` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d60e0` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d60e4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6d60e4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x6d60e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d60ec` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6d60f0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6d60f4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6d60f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 13 | `0x6d60f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x6d60f8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d60f8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d60f8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d60f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000003c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d60fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 19 | `0x6d60fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x6d60fc` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d60fc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d60fc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d60fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000054, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d6100` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 25 | `0x6d6100` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x6d6100` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d6100` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d6100` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d6100` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000006c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d6104` | **CALLOTHER** | `(register, 0x50c0, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x6d6108` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 32 | `0x6d6108` | **CBRANCH** | `` | `(ram, 0x6d610c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6d6108` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 34 | `0x6d6108` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 35 | `0x6d610c` | **CALLOTHER** | `(register, 0x5040, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x6d610c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6d6110` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 38 | `0x6d6110` | **CBRANCH** | `` | `(ram, 0x6d6114, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6d6110` | **COPY** | `(unique, 0x100000c4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 40 | `0x6d6110` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 41 | `0x6d6114` | **CALLOTHER** | `(unique, 0x100000cc, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x6d6114` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6d6114` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| 44 | `0x6d6118` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 45 | `0x6d6118` | **CBRANCH** | `` | `(ram, 0x6d611c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6d6118` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 47 | `0x6d6118` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 48 | `0x6d611c` | **CALLOTHER** | `(unique, 0x100000d0, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x6d611c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6d611c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| 51 | `0x6d6120` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 52 | `0x6d6120` | **CBRANCH** | `` | `(ram, 0x6d6124, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6d6120` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 54 | `0x6d6120` | **COPY** | `(unique, 0x100000b0, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 55 | `0x6d6124` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 56 | `0x6d6124` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6d6128` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 58 | `0x6d612c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 59 | `0x6d6130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 60 | `0x6d6130` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x6d6134` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 62 | `0x6d6138` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x50a0, 4) | ? | — | 51 | 182 | 131 |
| pTriangle | (register, 0x4000, 8) | ? | — | 156 | 158 | 2 |
| uVar8 | (register, 0x50c0, 4) | ? | — | 56 | 95 | 39 |
| fVar5 | (register, 0x5060, 4) | ? | — | 39 | 184 | 145 |
| fVar5 | (register, 0x5060, 4) | ? | — | 113 | 186 | 73 |
| fVar6 | (register, 0x5080, 4) | ? | — | 45 | 178 | 133 |
| pVertices | (register, 0x4008, 8) | ? | — | 159 | 161 | 2 |
| fVar3 | (register, 0x5040, 4) | ? | — | 33 | 180 | 147 |
| fVar3 | (register, 0x5040, 4) | ? | — | 108 | 185 | 77 |
| uVar4 | (register, 0x5040, 4) | ? | — | 69 | 82 | 13 |
| fVar1 | (unique, 0x100000ac, 4) | ? | — | 132 | 177 | 45 |
| fVar1 | (unique, 0x100000b0, 4) | ? | — | 132 | 178 | 46 |
| fVar1 | (unique, 0x100000b4, 4) | ? | — | 133 | 179 | 46 |
| fVar1 | (unique, 0x100000b8, 4) | ? | — | 133 | 180 | 47 |
| fVar1 | (register, 0x5000, 4) | ? | — | 113 | 132 | 19 |
| fVar1 | (register, 0x5000, 4) | ? | — | 101 | 177 | 76 |
| fVar1 | (register, 0x5000, 4) | ? | — | 21 | 179 | 158 |
| fVar2 | (unique, 0x100000bc, 4) | ? | — | 142 | 181 | 39 |
| fVar2 | (unique, 0x100000c0, 4) | ? | — | 142 | 182 | 40 |
| fVar2 | (unique, 0x100000c4, 4) | ? | — | 143 | 183 | 40 |
| fVar2 | (unique, 0x100000c8, 4) | ? | — | 143 | 184 | 41 |
| fVar2 | (register, 0x5020, 4) | ? | — | 108 | 142 | 34 |
| fVar2 | (register, 0x5020, 4) | ? | — | 88 | 181 | 93 |
| fVar2 | (register, 0x5020, 4) | ? | — | 27 | 183 | 156 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTriangle | CColTriangle * | 1 |
| pVertices | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x6d6124 | FLOAT_SUB@0x6d6128 |
| fVar1 | (register, 0x5000, 4) | 0x6d610c | FLOAT_LESSEQUAL@0x6d6120, COPY@0x6d6120 |
| fVar2 | (register, 0x5020, 4) | 0x6d611c | FLOAT_SUB@0x6d6124 |
| fVar2 | (register, 0x5020, 4) | 0x6d6114 | FLOAT_LESSEQUAL@0x6d6118, COPY@0x6d6118 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 64

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d60e0 | — |
| block_1 | BlockNode | B1 | 0x6d6108 | — |
| block_2 | BlockNode | B2 | 0x6d610c | — |
| block_3 | BlockNode | B3 | 0x6d6110 | — |
| block_4 | BlockNode | B4 | 0x6d6114 | — |
| block_5 | BlockNode | B5 | 0x6d6118 | — |
| block_6 | BlockNode | B6 | 0x6d611c | — |
| block_7 | BlockNode | B7 | 0x6d6120 | — |
| block_8 | BlockNode | B8 | 0x6d6124 | — |
| stmt_0 | StmtNode | load | 0x6d60e0 | 0 |
| expr_1 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x10000004, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d60e0 | 1 |
| expr_3 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6d60e0 | 2 |
| expr_5 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d60e0 | 3 |
| expr_7 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d60e0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d60e0 | 5 |
| expr_11 | ExprNode | (unique, 0x48b00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6d60e4 | 6 |
| expr_13 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d60e4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d60e4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d60ec | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x6d60f0 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x6d60f4 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x6d60f8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6d60f8 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d60f8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000034, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d60f8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d60f8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d60f8 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000003c, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6d60fc | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6d60fc | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d60fc | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d60fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000054, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d60fc | 22 |
| expr_45 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d60fc | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000054, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6d6100 | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6d6100 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d6100 | 26 |
| expr_53 | ExprNode | (unique, 0x10000064, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d6100 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d6100 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d6100 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000006c, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6d6104 | 30 |
| expr_61 | ExprNode | (register, 0x50c0, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5... | — | — |
| stmt_62 | StmtNode | assignment | 0x6d6108 | 31 |
| expr_63 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6d6108 | 32 |
| expr_65 | ExprNode | None (ram, 0x6d610c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d6108 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b4, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d6108 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b8, 4) (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | call | 0x6d610c | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5... | — | — |
| stmt_72 | StmtNode | assignment | 0x6d610c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b4, 4), (unique, 0x100000b8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d6110 | 37 |
| expr_75 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6d6110 | 38 |
| expr_77 | ExprNode | None (ram, 0x6d6114, 1), (unique, 0x177b00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d6110 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c4, 4) (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d6110 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c8, 4) (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | call | 0x6d6114 | 41 |
| expr_83 | ExprNode | (unique, 0x100000cc, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x6d6114 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (unique, 0x100000c4, 4), (unique, 0x100000c8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d6114 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (unique, 0x100000cc, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d6118 | 44 |
| expr_89 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6d6118 | 45 |
| expr_91 | ExprNode | None (ram, 0x6d611c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d6118 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bc, 4) (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d6118 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c0, 4) (register, 0x50a0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x6d611c | 48 |
| expr_97 | ExprNode | (unique, 0x100000d0, 4) (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x6d611c | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (unique, 0x100000bc, 4), (unique, 0x100000c0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d611c | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (unique, 0x100000d0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d6120 | 51 |
| expr_103 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6d6120 | 52 |
| expr_105 | ExprNode | None (ram, 0x6d6124, 1), (unique, 0x177b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d6120 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ac, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d6120 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b0, 4) (register, 0x5080, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d6124 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d6124 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ac, 4), (unique, 0x100000b0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d6128 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d612c | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d6130 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d6130 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d6134 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | return | 0x6d6138 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d60e0 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x10000004, 8) | exact |
| 1 | 0x6d60e0 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 2 | 0x6d60e0 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 3 | 0x6d60e0 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 4 | 0x6d60e0 | (unique, 0x10000004, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d60e0 | (unique, 0x48b00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6d60e4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6d60e4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x6d60e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6d60ec | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 10 | 0x6d60f0 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 11 | 0x6d60f4 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 12 | 0x6d60f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 13 | 0x6d60f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x6d60f8 | (unique, 0x10000034, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d60f8 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d60f8 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d60f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000003c, 8), (const, 0x4, 8) | inferred |
| 18 | 0x6d60fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 19 | 0x6d60fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x6d60fc | (unique, 0x1000004c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d60fc | (unique, 0x10000054, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6d60fc | (unique, 0x1000008c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6d60fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000054, 8), (const, 0x4, 8) | inferred |
| 24 | 0x6d6100 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 25 | 0x6d6100 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x6d6100 | (unique, 0x10000064, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d6100 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d6100 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d6100 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000006c, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6d6104 | (register, 0x50c0, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x6d6108 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x6d6108 | if ((unique, 0x177b00, 1)) goto (ram, 0x6d610c, 1) |  | (ram, 0x6d610c, 1), (unique, 0x177b00, 1) | inferred |
| 33 | 0x6d6108 | (unique, 0x100000b4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000b4, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x6d6108 | (unique, 0x100000b8, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000b8, 4) | (register, 0x5040, 4) | inferred |
| 35 | 0x6d610c | (register, 0x5040, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 36 | 0x6d610c | (register, 0x5000, 4) = phi((unique, 0x100000b4, 4), (unique, 0x100000b8, 4)) | (register, 0x5000, 4) | (unique, 0x100000b4, 4), (unique, 0x100000b8, 4) | inferred |
| 37 | 0x6d6110 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x6d6110 | if ((unique, 0x177b00, 1)) goto (ram, 0x6d6114, 1) |  | (ram, 0x6d6114, 1), (unique, 0x177b00, 1) | inferred |
| 39 | 0x6d6110 | (unique, 0x100000c4, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000c4, 4) | (register, 0x5020, 4) | inferred |
| 40 | 0x6d6110 | (unique, 0x100000c8, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000c8, 4) | (register, 0x5060, 4) | inferred |
| 41 | 0x6d6114 | (unique, 0x100000cc, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x100000cc, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 42 | 0x6d6114 | (register, 0x5020, 4) = phi((unique, 0x100000c4, 4), (unique, 0x100000c8, 4)) | (register, 0x5020, 4) | (unique, 0x100000c4, 4), (unique, 0x100000c8, 4) | inferred |
| 43 | 0x6d6114 | (register, 0x5040, 4) = cast((unique, 0x100000cc, 4)) | (register, 0x5040, 4) | (unique, 0x100000cc, 4) | inferred |
| 44 | 0x6d6118 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 45 | 0x6d6118 | if ((unique, 0x177b00, 1)) goto (ram, 0x6d611c, 1) |  | (ram, 0x6d611c, 1), (unique, 0x177b00, 1) | inferred |
| 46 | 0x6d6118 | (unique, 0x100000bc, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000bc, 4) | (register, 0x5020, 4) | inferred |
| 47 | 0x6d6118 | (unique, 0x100000c0, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100000c0, 4) | (register, 0x50a0, 4) | inferred |
| 48 | 0x6d611c | (unique, 0x100000d0, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x100000d0, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 49 | 0x6d611c | (register, 0x5020, 4) = phi((unique, 0x100000bc, 4), (unique, 0x100000c0, 4)) | (register, 0x5020, 4) | (unique, 0x100000bc, 4), (unique, 0x100000c0, 4) | inferred |
| 50 | 0x6d611c | (register, 0x5060, 4) = cast((unique, 0x100000d0, 4)) | (register, 0x5060, 4) | (unique, 0x100000d0, 4) | inferred |
| 51 | 0x6d6120 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 52 | 0x6d6120 | if ((unique, 0x177b00, 1)) goto (ram, 0x6d6124, 1) |  | (ram, 0x6d6124, 1), (unique, 0x177b00, 1) | inferred |
| 53 | 0x6d6120 | (unique, 0x100000ac, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000ac, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x6d6120 | (unique, 0x100000b0, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000b0, 4) | (register, 0x5080, 4) | inferred |
| 55 | 0x6d6124 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x6d6124 | (register, 0x5000, 4) = phi((unique, 0x100000ac, 4), (unique, 0x100000b0, 4)) | (register, 0x5000, 4) | (unique, 0x100000ac, 4), (unique, 0x100000b0, 4) | inferred |
| 57 | 0x6d6128 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x6d612c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x6d6130 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x6d6130 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x6d6134 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x6d6138 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6d60e0\n0x6d6108"]
    BB1["Block 1\n0x6d6108\n0x6d6108"]
    BB2["Block 2\n0x6d610c\n0x6d6110"]
    BB3["Block 3\n0x6d6110\n0x6d6110"]
    BB4["Block 4\n0x6d6114\n0x6d6118"]
    BB5["Block 5\n0x6d6118\n0x6d6118"]
    BB6["Block 6\n0x6d611c\n0x6d6120"]
    BB7["Block 7\n0x6d6120\n0x6d6120"]
    BB8["Block 8\n0x6d6124\n0x6d6138"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d60e0 | 0x6d6108 | 0 | 2 |
| 1 | 0x6d6108 | 0x6d6108 | 1 | 1 |
| 2 | 0x6d610c | 0x6d6110 | 2 | 2 |
| 3 | 0x6d6110 | 0x6d6110 | 1 | 1 |
| 4 | 0x6d6114 | 0x6d6118 | 2 | 2 |
| 5 | 0x6d6118 | 0x6d6118 | 1 | 1 |
| 6 | 0x6d611c | 0x6d6120 | 2 | 2 |
| 7 | 0x6d6120 | 0x6d6120 | 1 | 1 |
| 8 | 0x6d6124 | 0x6d6138 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d60e0\n0x6d613b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d60e0 | 0x6d613b | 23 |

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
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTriangle | CColTriangle * |
| parameter | pVertices | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalculateHorizontalSize["CalculateHorizontalSize"]
    None_callee[""]
    CalculateHorizontalSize -->|"call"| None_callee
    None_callee[""]
    CalculateHorizontalSize -->|"call"| None_callee
    None_callee[""]
    CalculateHorizontalSize -->|"call"| None_callee
    None_callee[""]
    CalculateHorizontalSize -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6d6104` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6d610c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6d6114` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6d611c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e970` | — | — | INDIRECTION | No | Yes |
| `0x8e9e40` | — | — | DATA | No | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

