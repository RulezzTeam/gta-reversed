# Function: `TestForExplosionInArea`

> **Qualified Name:** `CExplosion::TestForExplosionInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fe334` |
| **Signature** | `bool TestForExplosionInArea(Int32 TestExplosionType, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)` |
| **Return Type** | `bool` |
| **Namespace** | `CExplosion` |
| **Class** | `CExplosion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x7fe334` .. `0x7fe3b7` |

## Function Metadata

**Comment:**

Explosion.cpp:1327
DWARF DIE: 12fef6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fe334
 * Qualified namespace: CExplosion
 * Class / struct (namespace): CExplosion
 * Signature: bool TestForExplosionInArea(Int32 TestExplosionType, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: CExplosion * | CExplosion
 */

/* Explosion.cpp:1327
   DWARF DIE: 12fef6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CExplosion::TestForExplosionInArea
               (Int32 TestExplosionType,float MinX,float MaxX,float MinY,float MaxY,float MinZ,
               float MaxZ)

{
  long lVar1;
  CExplosion *pCVar2;
  float fVar3;
  
  lVar1 = -1;
  pCVar2 = gaExplosion;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  while ((((pCVar2->m_cExplosionActive == '\0' ||
           ((((TestExplosionType != -1 && (pCVar2->m_eExplosionType != TestExplosionType)) ||
             (fVar3 = (pCVar2->m_vecExplosionPosition).super_RwV3d.x, fVar3 < MinX)) ||
            ((MaxX < fVar3 || (fVar3 = (pCVar2->m_vecExplosionPosition).super_RwV3d.y, fVar3 < MinY)
             ))))) || (MaxY < fVar3)) ||
         ((fVar3 = (pCVar2->m_vecExplosionPosition).super_RwV3d.z, fVar3 < MinZ || (MaxZ < fVar3))))
        ) {
    lVar1 = lVar1 + 1;
    pCVar2 = pCVar2 + 1;
    if (0xe < lVar1) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fe338` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x7fe33c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fe340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7fe340` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7fe340` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7fe340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fe344` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x7fe344` | **CBRANCH** | `` | `(ram, 0x7fe398, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7fe348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7fe34c` | **CBRANCH** | `` | `(ram, 0x7fe35c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7fe350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 11 | `0x7fe350` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fe354` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7fe358` | **CBRANCH** | `` | `(ram, 0x7fe398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7fe35c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 15 | `0x7fe35c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7fe35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fe35c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7fe360` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 19 | `0x7fe364` | **CBRANCH** | `` | `(ram, 0x7fe398, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7fe36c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 21 | `0x7fe36c` | **CBRANCH** | `` | `(ram, 0x7fe398, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7fe370` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x7fe370` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7fe370` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fe370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7fe374` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 27 | `0x7fe378` | **CBRANCH** | `` | `(ram, 0x7fe398, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7fe380` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 29 | `0x7fe380` | **CBRANCH** | `` | `(ram, 0x7fe398, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7fe384` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7fe384` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7fe384` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fe384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7fe388` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 35 | `0x7fe38c` | **CBRANCH** | `` | `(ram, 0x7fe398, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7fe394` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 37 | `0x7fe394` | **CBRANCH** | `` | `(ram, 0x7fe3b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7fe398` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 39 | `0x7fe3a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7fe3a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 41 | `0x7fe3a4` | **CBRANCH** | `` | `(ram, 0x7fe340, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7fe3ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x7fe3ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x7fe3b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x7fe3b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MinX | (register, 0x5000, 4) | ? | — | 303 | 303 | 0 |
| TestExplosionType | (register, 0x4000, 4) | ? | — | 19 | 32 | 13 |
| MinY | (register, 0x5040, 4) | ? | — | 315 | 315 | 0 |
| MaxX | (register, 0x5020, 4) | ? | — | 73 | 73 | 0 |
| MinZ | (register, 0x5080, 4) | ? | — | 327 | 327 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 109 | 109 | 0 |
| fVar3 | (register, 0x50c0, 4) | ? | — | 40 | 303 | 263 |
| fVar3 | (register, 0x50c0, 4) | ? | — | 76 | 315 | 239 |
| fVar3 | (register, 0x50c0, 4) | ? | — | 112 | 327 | 215 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 144 | 144 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 149 | 280 | 131 |
| lVar1 | (register, 0x4040, 8) | ? | — | 149 | 280 | 131 |
| lVar1 | (register, 0x4040, 8) | ? | — | 1 | 280 | 279 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 5 | 281 | 276 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 281 | 379 | 98 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 281 | 379 | 98 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinX | float | 1 |
| TestExplosionType | typedef Int32 sdword | 1 |
| MinY | float | 1 |
| MaxX | float | 1 |
| MinZ | float | 1 |
| MaxY | float | 1 |
| MaxZ | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x7fe340 | INT_ADD@0x7fe398 |
| pCVar2 | (register, 0x4048, 8) | 0x7fe340 | PTRSUB@0x7fe340, PTRSUB@0x7fe350, PTRSUB@0x7fe35c, PTRSUB@0x7fe370, PTRSUB@0x7fe384, PT... |

### SSA Def-Use Graph

Nodes: 16 | Edges: 35

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fe334 | — |
| block_1 | BlockNode | B1 | 0x7fe340 | — |
| block_2 | BlockNode | B2 | 0x7fe348 | — |
| block_3 | BlockNode | B3 | 0x7fe350 | — |
| block_4 | BlockNode | B4 | 0x7fe35c | — |
| block_5 | BlockNode | B5 | 0x7fe368 | — |
| block_6 | BlockNode | B6 | 0x7fe370 | — |
| block_7 | BlockNode | B7 | 0x7fe37c | — |
| block_8 | BlockNode | B8 | 0x7fe384 | — |
| block_9 | BlockNode | B9 | 0x7fe390 | — |
| block_10 | BlockNode | B10 | 0x7fe3b0 | — |
| block_11 | BlockNode | B11 | 0x7fe398 | — |
| block_12 | BlockNode | B12 | 0x7fe3a8 | — |
| stmt_0 | StmtNode | assignment | 0x7fe338 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fe33c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7fe340 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fe340 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fe340 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fe340 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fe344 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7fe344 | 7 |
| expr_15 | ExprNode | None (ram, 0x7fe398, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fe348 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7fe34c | 9 |
| expr_19 | ExprNode | None (ram, 0x7fe35c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7fe350 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fe350 | 11 |
| expr_23 | ExprNode | (unique, 0x10000071, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fe354 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7fe358 | 13 |
| expr_27 | ExprNode | None (ram, 0x7fe398, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7fe35c | 14 |
| expr_29 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fe35c | 15 |
| expr_31 | ExprNode | (unique, 0x10000079, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fe35c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fe35c | 17 |
| expr_35 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fe360 | 18 |
| expr_37 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7fe364 | 19 |
| expr_39 | ExprNode | None (ram, 0x7fe398, 1), (register, 0x100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fe36c | 20 |
| expr_41 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7fe36c | 21 |
| expr_43 | ExprNode | None (ram, 0x7fe398, 1), (unique, 0x2800, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7fe370 | 22 |
| expr_45 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fe370 | 23 |
| expr_47 | ExprNode | (unique, 0x10000089, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fe370 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fe370 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fe374 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7fe378 | 27 |
| expr_55 | ExprNode | None (ram, 0x7fe398, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fe380 | 28 |
| expr_57 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7fe380 | 29 |
| expr_59 | ExprNode | None (ram, 0x7fe398, 1), (unique, 0x2800, 1) | — | — |
| stmt_60 | StmtNode | load | 0x7fe384 | 30 |
| expr_61 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fe384 | 31 |
| expr_63 | ExprNode | (unique, 0x10000099, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fe384 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fe384 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fe388 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7fe38c | 35 |
| expr_71 | ExprNode | None (ram, 0x7fe398, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fe394 | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7fe394 | 37 |
| expr_75 | ExprNode | None (ram, 0x7fe3b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fe398 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fe3a0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x88, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fe3a4 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x7fe3a4 | 41 |
| expr_83 | ExprNode | None (ram, 0x7fe340, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | return | 0x7fe3ac | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fe3ac | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | return | 0x7fe3b4 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fe3b4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fe338 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x7fe33c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 2 | 0x7fe340 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7fe340 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x7fe340 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x7fe340 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 6 | 0x7fe344 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7fe344 | if ((unique, 0x31500, 1)) goto (ram, 0x7fe398, 1) |  | (ram, 0x7fe398, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7fe348 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x7fe34c | if ((register, 0x108, 1)) goto (ram, 0x7fe35c, 1) |  | (ram, 0x7fe35c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7fe350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 11 | 0x7fe350 | (unique, 0x10000071, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7fe354 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x7fe358 | if ((register, 0x108, 1)) goto (ram, 0x7fe398, 1) |  | (ram, 0x7fe398, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7fe35c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 15 | 0x7fe35c | (unique, 0x10000079, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7fe35c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 17 | 0x7fe35c | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7fe360 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x7fe364 | if ((register, 0x100, 1)) goto (ram, 0x7fe398, 1) |  | (ram, 0x7fe398, 1), (register, 0x100, 1) | inferred |
| 20 | 0x7fe36c | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 21 | 0x7fe36c | if ((unique, 0x2800, 1)) goto (ram, 0x7fe398, 1) |  | (ram, 0x7fe398, 1), (unique, 0x2800, 1) | inferred |
| 22 | 0x7fe370 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x7fe370 | (unique, 0x10000089, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000089, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7fe370 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7fe370 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | inferred |
| 26 | 0x7fe374 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x7fe378 | if ((register, 0x100, 1)) goto (ram, 0x7fe398, 1) |  | (ram, 0x7fe398, 1), (register, 0x100, 1) | inferred |
| 28 | 0x7fe380 | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 29 | 0x7fe380 | if ((unique, 0x2800, 1)) goto (ram, 0x7fe398, 1) |  | (ram, 0x7fe398, 1), (unique, 0x2800, 1) | inferred |
| 30 | 0x7fe384 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7fe384 | (unique, 0x10000099, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000099, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 32 | 0x7fe384 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7fe384 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7fe388 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 35 | 0x7fe38c | if ((register, 0x100, 1)) goto (ram, 0x7fe398, 1) |  | (ram, 0x7fe398, 1), (register, 0x100, 1) | inferred |
| 36 | 0x7fe394 | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 37 | 0x7fe394 | if ((unique, 0x2b00, 1)) goto (ram, 0x7fe3b0, 1) |  | (ram, 0x7fe3b0, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x7fe398 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 39 | 0x7fe3a0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x88, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x88, 8) | inferred |
| 40 | 0x7fe3a4 | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x7fe3a4 | if ((unique, 0x2400, 1)) goto (ram, 0x7fe340, 1) |  | (ram, 0x7fe340, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x7fe3ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x7fe3ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x7fe3b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x7fe3b4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe334\n0x7fe33c"]
    BB1["Block 1\n0x7fe340\n0x7fe344"]
    BB2["Block 2\n0x7fe348\n0x7fe34c"]
    BB3["Block 3\n0x7fe350\n0x7fe358"]
    BB4["Block 4\n0x7fe35c\n0x7fe364"]
    BB5["Block 5\n0x7fe368\n0x7fe36c"]
    BB6["Block 6\n0x7fe370\n0x7fe378"]
    BB7["Block 7\n0x7fe37c\n0x7fe380"]
    BB8["Block 8\n0x7fe384\n0x7fe38c"]
    BB9["Block 9\n0x7fe390\n0x7fe394"]
    BB10["Block 10\n0x7fe3b0\n0x7fe3b4"]
    BB11["Block 11\n0x7fe398\n0x7fe3a4"]
    BB12["Block 12\n0x7fe3a8\n0x7fe3ac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fe334 | 0x7fe33c | 0 | 1 |
| 1 | 0x7fe340 | 0x7fe344 | 2 | 2 |
| 2 | 0x7fe348 | 0x7fe34c | 1 | 2 |
| 3 | 0x7fe350 | 0x7fe358 | 1 | 2 |
| 4 | 0x7fe35c | 0x7fe364 | 2 | 2 |
| 5 | 0x7fe368 | 0x7fe36c | 1 | 2 |
| 6 | 0x7fe370 | 0x7fe378 | 1 | 2 |
| 7 | 0x7fe37c | 0x7fe380 | 1 | 2 |
| 8 | 0x7fe384 | 0x7fe38c | 1 | 2 |
| 9 | 0x7fe390 | 0x7fe394 | 1 | 2 |
| 10 | 0x7fe3b0 | 0x7fe3b4 | 1 | 0 |
| 11 | 0x7fe398 | 0x7fe3a4 | 8 | 2 |
| 12 | 0x7fe3a8 | 0x7fe3ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe334\n0x7fe33f"]
    BB1["Block 1\n0x7fe340\n0x7fe347"]
    BB2["Block 2\n0x7fe348\n0x7fe34f"]
    BB3["Block 3\n0x7fe350\n0x7fe35b"]
    BB4["Block 4\n0x7fe35c\n0x7fe367"]
    BB5["Block 5\n0x7fe368\n0x7fe36f"]
    BB6["Block 6\n0x7fe370\n0x7fe37b"]
    BB7["Block 7\n0x7fe37c\n0x7fe383"]
    BB8["Block 8\n0x7fe384\n0x7fe38f"]
    BB9["Block 9\n0x7fe390\n0x7fe397"]
    BB10["Block 10\n0x7fe398\n0x7fe3a7"]
    BB11["Block 11\n0x7fe3a8\n0x7fe3af"]
    BB12["Block 12\n0x7fe3b0\n0x7fe3b7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fe334 | 0x7fe33f | 3 |
| 1 | 0x7fe340 | 0x7fe347 | 2 |
| 2 | 0x7fe348 | 0x7fe34f | 2 |
| 3 | 0x7fe350 | 0x7fe35b | 3 |
| 4 | 0x7fe35c | 0x7fe367 | 3 |
| 5 | 0x7fe368 | 0x7fe36f | 2 |
| 6 | 0x7fe370 | 0x7fe37b | 3 |
| 7 | 0x7fe37c | 0x7fe383 | 2 |
| 8 | 0x7fe384 | 0x7fe38f | 3 |
| 9 | 0x7fe390 | 0x7fe397 | 2 |
| 10 | 0x7fe398 | 0x7fe3a7 | 4 |
| 11 | 0x7fe3a8 | 0x7fe3af | 2 |
| 12 | 0x7fe3b0 | 0x7fe3b7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 1 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinX | float |
| parameter | TestExplosionType | typedef Int32 sdword |
| parameter | MinY | float |
| parameter | MaxX | float |
| parameter | MinZ | float |
| parameter | MaxY | float |
| parameter | MaxZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestForExplosionInArea["TestForExplosionInArea"]
    TestForExplosionInArea_caller["TestForExplosionInArea"]
    TestForExplosionInArea_caller --> TestForExplosionInArea
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestForExplosionInArea` | `CExplosion` | `0x327ce0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f20` | — | — | DATA | No | Yes |
| `0x327cec` | CExplosion::TestForExplosionInArea | CExplosion | COMPUTED_CALL | Yes | Yes |
| `0x887a00` | — | — | INDIRECTION | No | Yes |
| `0x90fba0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe28000` | — | CExplosion::TestForExplosionInArea | CExplosion | DATA | Yes | Yes |

## Class Context: `CExplosion`

```mermaid
classDiagram
    class CExplosion {
        eExplosionType m_eExplosionType
        CVector m_vecExplosionPosition
        float m_fExplosionRadius
        float m_fExplosionPropagationRate
        CEntity * m_pEntExplosionOwner
        AddExplosion()
        Update()
        RemoveAllExplosionsInArea()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

