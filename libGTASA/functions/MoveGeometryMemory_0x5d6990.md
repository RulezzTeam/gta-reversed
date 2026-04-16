# Function: `MoveGeometryMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6990` |
| **Signature** | `RpGeometry * MoveGeometryMemory(RpGeometry * pGeom)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x5d6990` .. `0x5d6a07` |

## Function Metadata

**Comment:**

Game.cpp:2228
DWARF DIE: 9ddead
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6990
 * Signature: RpGeometry * MoveGeometryMemory(RpGeometry * pGeom)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MoveMemory @ 0x321aa0 | CMemoryMgr
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: int | int
 */

/* Game.cpp:2228
   DWARF DIE: 9ddead
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * MoveGeometryMemory(RpGeometry *pGeom)

{
  RpGeometry *pRVar1;
  int iVar2;
  
                    /* Unresolved local var: RpGeometry * pNewGeom@[???]
                       Unresolved local var: int32 offset@[???] */
  pRVar1 = CMemoryMgr::MoveMemory(pGeom);
  if ((long)pRVar1 - (long)pGeom == 0) {
    pRVar1 = (RpGeometry *)0x0;
  }
  else {
    iVar2 = (int)((long)pRVar1 - (long)pGeom);
    if (pRVar1->triangles != (RpTriangle *)0x0) {
      pRVar1->triangles = (RpTriangle *)((long)pRVar1->triangles->vertIndex + (long)iVar2);
    }
    if (pRVar1->preLitLum != (RwRGBA *)0x0) {
      pRVar1->preLitLum = (RwRGBA *)((pRVar1->preLitLum->super_RwRGBA_Base).field_0.col + iVar2);
    }
    if (pRVar1->texCoords[0] != (RwTexCoords *)0x0) {
      pRVar1->texCoords[0] = (RwTexCoords *)((long)&pRVar1->texCoords[0]->u + (long)iVar2);
    }
    if (pRVar1->texCoords[1] != (RwTexCoords *)0x0) {
      pRVar1->texCoords[1] = (RwTexCoords *)((long)&pRVar1->texCoords[1]->u + (long)iVar2);
    }
    pRVar1->morphTarget->parentGeom = pRVar1;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d69a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321aa0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x5d69a4` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(unique, 0x100000d5, 8), (unique, 0x100000dd, 8)` | Integer subtraction |
| 2 | `0x5d69a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5d69a4` | **CAST** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x5d69a4` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x5d69a8` | **CBRANCH** | `` | `(ram, 0x5d69f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5d69ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5d69ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5d69b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5d69b0` | **CBRANCH** | `` | `(ram, 0x5d69bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d69b0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x7ba00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x5d69b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x5d69b4` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d69b4` | **INT_ADD** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (unique, 0xb700, 8)` | Integer addition |
| 14 | `0x5d69b4` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 15 | `0x5d69b4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 16 | `0x5d69b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 17 | `0x5d69b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d69bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5d69bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d69c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x5d69c0` | **CBRANCH** | `` | `(ram, 0x5d69cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5d69c4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x5d69c4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d69c4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5d69c4` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5d69c4` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x5d69c4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 28 | `0x5d69c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 29 | `0x5d69c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5d69cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x5d69cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5d69d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x5d69d0` | **CBRANCH** | `` | `(ram, 0x5d69dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5d69d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x5d69d4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5d69d4` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (unique, 0xb700, 8)` | Integer addition |
| 37 | `0x5d69d4` | **CAST** | `(unique, 0x10000105, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 38 | `0x5d69d4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 39 | `0x5d69d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 40 | `0x5d69d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5d69dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x5d69dc` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5d69dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5d69e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x5d69e0` | **CBRANCH** | `` | `(ram, 0x5d69ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5d69e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x5d69e4` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5d69e4` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (unique, 0xb700, 8)` | Integer addition |
| 49 | `0x5d69e4` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 50 | `0x5d69e4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 51 | `0x5d69e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 52 | `0x5d69e8` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5d69e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5d69ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x5d69ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5d69f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (register, 0x4000, 8)` | Store value to memory address |
| 57 | `0x5d69f0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5d69f4` | **BRANCH** | `` | `(ram, 0x5d69fc, 1)` | Unconditional jump to target address |
| 59 | `0x5d69f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x5d69fc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5d6a04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGeom | (register, 0x4000, 8) | ? | — | 18 | 218 | 200 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 110 | 170 | 60 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 18 | 217 | 199 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 111 | 170 | 59 |
| iVar2 | (register, 0x4040, 4) | ? | — | 35 | 184 | 149 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGeom | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGeom | RpGeometry * | (register, 0x4000, 8) |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x5d69fc | RETURN@0x5d6a04 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 24

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6990 | — |
| block_1 | BlockNode | B1 | 0x5d69f8 | — |
| block_2 | BlockNode | B2 | 0x5d69ac | — |
| block_3 | BlockNode | B3 | 0x5d69b4 | — |
| block_4 | BlockNode | B4 | 0x5d69bc | — |
| block_5 | BlockNode | B5 | 0x5d69c4 | — |
| block_6 | BlockNode | B6 | 0x5d69cc | — |
| block_7 | BlockNode | B7 | 0x5d69d4 | — |
| block_8 | BlockNode | B8 | 0x5d69dc | — |
| block_9 | BlockNode | B9 | 0x5d69e4 | — |
| block_10 | BlockNode | B10 | 0x5d69ec | — |
| block_11 | BlockNode | B11 | 0x5d69fc | — |
| stmt_0 | StmtNode | call | 0x5d69a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x321aa0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d69a4 | 1 |
| expr_3 | ExprNode | (unique, 0x7ba00, 8) (unique, 0x100000d5, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d69a4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x7ba00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d69a4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d69a4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5d69a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5d69f8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5d69ac | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d69ac | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d69b0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5d69b0 | 9 |
| expr_19 | ExprNode | None (ram, 0x5d69bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d69b0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x7ba00, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d69b4 | 11 |
| expr_23 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d69b4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d69b4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (unique, 0xb700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d69b4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d69b4 | 15 |
| expr_31 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5d69b8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d69b8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5d69bc | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d69bc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d69c0 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5d69c0 | 21 |
| expr_43 | ExprNode | None (ram, 0x5d69cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d69c4 | 22 |
| expr_45 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d69c4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d69c4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d69c4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (unique, 0xb700, 8), (const,... | — | — |
| stmt_52 | StmtNode | assignment | 0x5d69c4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000b5, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d69c4 | 27 |
| expr_55 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_56 | StmtNode | store | 0x5d69c8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d69c8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5d69cc | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d69cc | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d69d0 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x5d69d0 | 33 |
| expr_67 | ExprNode | None (ram, 0x5d69dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d69d4 | 34 |
| expr_69 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d69d4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d69d4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (unique, 0xb700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d69d4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d69d4 | 38 |
| expr_77 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5d69d8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d69d8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5d69dc | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d69dc | 42 |
| expr_85 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d69dc | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d69e0 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x5d69e0 | 45 |
| expr_91 | ExprNode | None (ram, 0x5d69ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d69e4 | 46 |
| expr_93 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d69e4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000085, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d69e4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (unique, 0xb700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d69e4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000085, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d69e4 | 50 |
| expr_101 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_102 | StmtNode | store | 0x5d69e8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d69e8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d69e8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5d69ec | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d69ec | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x5d69f0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d69f0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x5d69f4 | 58 |
| expr_117 | ExprNode | None (ram, 0x5d69fc, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d69f8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d69fc | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | return | 0x5d6a04 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d69a0 | (register, 0x4000, 8) = (ram, 0x321aa0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x321aa0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x5d69a4 | (unique, 0x7ba00, 8) = (unique, 0x100000d5, 8) - (unique, 0x100000dd, 8) | (unique, 0x7ba00, 8) | (unique, 0x100000d5, 8), (unique, 0x100000dd, 8) | exact |
| 2 | 0x5d69a4 | (register, 0x108, 1) = int_equal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5d69a4 | (unique, 0x100000d5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x5d69a4 | (unique, 0x100000dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x5d69a8 | if ((register, 0x108, 1)) goto (ram, 0x5d69f8, 1) |  | (ram, 0x5d69f8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5d69ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5d69ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 8 | 0x5d69b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5d69b0 | if ((unique, 0x31600, 1)) goto (ram, 0x5d69bc, 1) |  | (ram, 0x5d69bc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5d69b0 | (register, 0x4040, 4) = subpiece((unique, 0x7ba00, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x7ba00, 8), (const, 0x0, 4) | inferred |
| 11 | 0x5d69b4 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 12 | 0x5d69b4 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5d69b4 | (unique, 0x100000ed, 8) = (unique, 0x100000e5, 8) + (unique, 0xb700, 8) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (unique, 0xb700, 8) | exact |
| 14 | 0x5d69b4 | (unique, 0x100000e5, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000001d, 8) | inferred |
| 15 | 0x5d69b4 | (unique, 0x22800, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x22800, 8) | (unique, 0x100000ed, 8) | inferred |
| 16 | 0x5d69b8 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 17 | 0x5d69b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x5d69bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5d69bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 20 | 0x5d69c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5d69c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5d69cc, 1) |  | (ram, 0x5d69cc, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x5d69c4 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 23 | 0x5d69c4 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5d69c4 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5d69c4 | (unique, 0x100000fd, 8) = ptradd((unique, 0x100000f5, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 26 | 0x5d69c4 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 4)) | (unique, 0x100000f5, 8) | (unique, 0x100000b5, 8), (const, 0x0, 4) | inferred |
| 27 | 0x5d69c4 | (unique, 0x22800, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0x22800, 8) | (unique, 0x100000fd, 8) | inferred |
| 28 | 0x5d69c8 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 29 | 0x5d69c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 30 | 0x5d69cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x5d69cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 32 | 0x5d69d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5d69d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5d69dc, 1) |  | (ram, 0x5d69dc, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x5d69d4 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 35 | 0x5d69d4 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5d69d4 | (unique, 0x1000010d, 8) = (unique, 0x10000105, 8) + (unique, 0xb700, 8) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (unique, 0xb700, 8) | exact |
| 37 | 0x5d69d4 | (unique, 0x10000105, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000005d, 8) | inferred |
| 38 | 0x5d69d4 | (unique, 0x22800, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x22800, 8) | (unique, 0x1000010d, 8) | inferred |
| 39 | 0x5d69d8 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 40 | 0x5d69d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 41 | 0x5d69dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x5d69dc | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 43 | 0x5d69dc | (unique, 0xc200, 8) = ptradd((unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5d69e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5d69e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5d69ec, 1) |  | (ram, 0x5d69ec, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x5d69e4 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 47 | 0x5d69e4 | (unique, 0x10000085, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5d69e4 | (unique, 0x1000011d, 8) = (unique, 0x10000115, 8) + (unique, 0xb700, 8) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (unique, 0xb700, 8) | exact |
| 49 | 0x5d69e4 | (unique, 0x10000115, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000085, 8) | inferred |
| 50 | 0x5d69e4 | (unique, 0x22800, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x22800, 8) | (unique, 0x1000011d, 8) | inferred |
| 51 | 0x5d69e8 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 52 | 0x5d69e8 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 53 | 0x5d69e8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000095, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5d69ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x5d69ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 56 | 0x5d69f0 | *((unique, 0x100000ad, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (register, 0x4000, 8) | exact |
| 57 | 0x5d69f0 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5d69f4 | branch((ram, 0x5d69fc, 1)) |  | (ram, 0x5d69fc, 1) | inferred |
| 59 | 0x5d69f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x5d69fc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x5d6a04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6990\n0x5d69a8"]
    BB1["Block 1\n0x5d69f8\n0x5d69f8"]
    BB2["Block 2\n0x5d69ac\n0x5d69b0"]
    BB3["Block 3\n0x5d69b4\n0x5d69b8"]
    BB4["Block 4\n0x5d69bc\n0x5d69c0"]
    BB5["Block 5\n0x5d69c4\n0x5d69c8"]
    BB6["Block 6\n0x5d69cc\n0x5d69d0"]
    BB7["Block 7\n0x5d69d4\n0x5d69d8"]
    BB8["Block 8\n0x5d69dc\n0x5d69e0"]
    BB9["Block 9\n0x5d69e4\n0x5d69e8"]
    BB10["Block 10\n0x5d69ec\n0x5d69f4"]
    BB11["Block 11\n0x5d69fc\n0x5d6a04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6990 | 0x5d69a8 | 0 | 2 |
| 1 | 0x5d69f8 | 0x5d69f8 | 1 | 1 |
| 2 | 0x5d69ac | 0x5d69b0 | 1 | 2 |
| 3 | 0x5d69b4 | 0x5d69b8 | 1 | 1 |
| 4 | 0x5d69bc | 0x5d69c0 | 2 | 2 |
| 5 | 0x5d69c4 | 0x5d69c8 | 1 | 1 |
| 6 | 0x5d69cc | 0x5d69d0 | 2 | 2 |
| 7 | 0x5d69d4 | 0x5d69d8 | 1 | 1 |
| 8 | 0x5d69dc | 0x5d69e0 | 2 | 2 |
| 9 | 0x5d69e4 | 0x5d69e8 | 1 | 1 |
| 10 | 0x5d69ec | 0x5d69f4 | 2 | 1 |
| 11 | 0x5d69fc | 0x5d6a04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6990\n0x5d69ab"]
    BB1["Block 1\n0x5d69ac\n0x5d69b3"]
    BB2["Block 2\n0x5d69b4\n0x5d69bb"]
    BB3["Block 3\n0x5d69bc\n0x5d69c3"]
    BB4["Block 4\n0x5d69c4\n0x5d69cb"]
    BB5["Block 5\n0x5d69cc\n0x5d69d3"]
    BB6["Block 6\n0x5d69d4\n0x5d69db"]
    BB7["Block 7\n0x5d69dc\n0x5d69e3"]
    BB8["Block 8\n0x5d69e4\n0x5d69eb"]
    BB9["Block 9\n0x5d69ec\n0x5d69f7"]
    BB10["Block 10\n0x5d69f8\n0x5d69fb"]
    BB11["Block 11\n0x5d69fc\n0x5d6a07"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d6990 | 0x5d69ab | 7 |
| 1 | 0x5d69ac | 0x5d69b3 | 2 |
| 2 | 0x5d69b4 | 0x5d69bb | 2 |
| 3 | 0x5d69bc | 0x5d69c3 | 2 |
| 4 | 0x5d69c4 | 0x5d69cb | 2 |
| 5 | 0x5d69cc | 0x5d69d3 | 2 |
| 6 | 0x5d69d4 | 0x5d69db | 2 |
| 7 | 0x5d69dc | 0x5d69e3 | 2 |
| 8 | 0x5d69e4 | 0x5d69eb | 2 |
| 9 | 0x5d69ec | 0x5d69f7 | 3 |
| 10 | 0x5d69f8 | 0x5d69fb | 1 |
| 11 | 0x5d69fc | 0x5d6a07 | 3 |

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
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGeom | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000ad, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MoveGeometryMemory["MoveGeometryMemory"]
    MoveMemory_callee["MoveMemory"]
    MoveGeometryMemory -->|"call"| MoveMemory_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MoveMemory` | `CMemoryMgr` | `0x321aa0` | `0x5d69a0` | No | Yes | MoveMemory |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878718` | — | — | INDIRECTION | No | Yes |
| `0x8cfdb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MoveGeometryMemory | — | WRITE | Yes | Yes |
