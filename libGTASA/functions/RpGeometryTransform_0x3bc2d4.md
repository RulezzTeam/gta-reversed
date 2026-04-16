# Function: `RpGeometryTransform`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bc2d4` |
| **Signature** | `RpGeometry * RpGeometryTransform(RpGeometry * geometry, RwMatrix * matrix)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x3bc2d4` .. `0x3bc3bf` |

## Function Metadata

**Comment:**

bageomet.cpp:296
DWARF DIE: 1b0aca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bc2d4
 * Signature: RpGeometry * RpGeometryTransform(RpGeometry * geometry, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: RwV3dTransformVectors @ 0x31b2c0 | (global)
 * CALLEE: _rwV3dNormalize @ 0x319e40 | (global)
 * CALLEE: RpMorphTargetCalcBoundingSphere @ 0x3bc400 | (global)
 * CALLEE: RpGeometryUnlock @ 0x3bc590 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3bc668 | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: long | long
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: int | int
 */

/* bageomet.cpp:296
   DWARF DIE: 1b0aca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * RpGeometryTransform(RpGeometry *geometry,RwMatrix *matrix)

{
  RwV3d *vectorsOut;
  int iVar1;
  RpGeometry *pRVar2;
  RpMorphTarget *morphTarget;
  long lVar3;
  RpMorphTarget *pRVar4;
  
                    /* Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 j@[???] */
                    /* Begin: inline RpGeometry * RpGeometryLock(RpGeometry * geometry, RwInt32
                       lockMode) */
  geometry->lockedSinceLastInst = geometry->lockedSinceLastInst | 6;
  if (geometry != (RpGeometry *)0x0) {
    if (0 < geometry->numMorphTargets) {
      lVar3 = 0;
      do {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwV3d * vpVert@[???]
                       Unresolved local var: RwV3d * normals@[???]
                       Unresolved local var: RpMorphTarget * morphTarget@[???] */
        pRVar4 = geometry->morphTarget;
        morphTarget = pRVar4 + lVar3;
        vectorsOut = morphTarget->normals;
        RwV3dTransformPoints(morphTarget->verts,morphTarget->verts,geometry->numVertices,matrix);
        if (vectorsOut != (RwV3d *)0x0) {
          RwV3dTransformVectors(vectorsOut,vectorsOut,geometry->numVertices,matrix);
          for (iVar1 = geometry->numVertices; iVar1 != 0; iVar1 = iVar1 + -1) {
            _rwV3dNormalize(vectorsOut,vectorsOut);
            vectorsOut = vectorsOut + 1;
          }
        }
        RpMorphTargetCalcBoundingSphere(morphTarget,&pRVar4[lVar3].boundingSphere);
        lVar3 = lVar3 + 1;
      } while (lVar3 < geometry->numMorphTargets);
    }
    pRVar2 = RpGeometryUnlock(geometry);
    if (pRVar2 == (RpGeometry *)0x0) {
      RpGeometryDestroy(geometry);
      geometry = (RpGeometry *)0x0;
    }
  }
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bc2f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3bc2f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bc2f8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 2)` | Bitwise OR |
| 3 | `0x3bc2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 4 | `0x3bc2fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bc300` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3bc300` | **CBRANCH** | `` | `(ram, 0x3bc3a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3bc304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x3bc304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3bc30c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 10 | `0x3bc30c` | **CBRANCH** | `` | `(ram, 0x3bc38c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3bc310` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3bc318` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3bc318` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3bc318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3bc31c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x3bc31c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3bc324` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3bc328` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x3bc328` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 20 | `0x3bc328` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3bc328` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3bc330` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (uniq...` | Direct function call |
| 23 | `0x3bc334` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x3bc334` | **CBRANCH** | `` | `(ram, 0x3bc36c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3bc338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x3bc338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3bc348` | **CALL** | `` | `(ram, 0x31b2c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (uniq...` | Direct function call |
| 28 | `0x3bc34c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x3bc34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3bc350` | **INT_NOTEQUAL** | `(unique, 0x10000057, 1)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x3bc350` | **CBRANCH** | `` | `(ram, 0x3bc36c, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3bc350` | **MULTIEQUAL** | `(unique, 0x1000004b, 8)` | `(unique, 0x48700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3bc350` | **MULTIEQUAL** | `(unique, 0x10000053, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3bc35c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000053, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x3bc360` | **CALL** | `` | `(ram, 0x319e40, 8), (unique, 0x1000004b, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 36 | `0x3bc364` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3bc370` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3bc370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3bc378` | **CALL** | `` | `(ram, 0x3bc400, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x3bc37c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x3bc37c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3bc37c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3bc380` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x3bc388` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 45 | `0x3bc388` | **CBRANCH** | `` | `(ram, 0x3bc318, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3bc390` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bc590, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x3bc394` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x3bc394` | **CBRANCH** | `` | `(ram, 0x3bc3a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3bc39c` | **CALL** | `` | `(ram, 0x3bc668, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x3bc3a0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x3bc3a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 52 | `0x3bc3a4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3bc3bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 148 | 149 | 1 |
| morphTarget | (register, 0x40a8, 8) | ? | — | 124 | 609 | 485 |
| geometry | (register, 0x4000, 8) | ? | — | 47 | 616 | 569 |
| geometry | (register, 0x4098, 8) | ? | — | 155 | 428 | 273 |
| geometry | (register, 0x4098, 8) | ? | — | 154 | 428 | 274 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 131 | 438 | 307 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 131 | 614 | 483 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 64 | 438 | 374 |
| matrix | (register, 0x4008, 8) | ? | — | 82 | 92 | 10 |
| pRVar4 | (register, 0x40c8, 8) | ? | — | 67 | 614 | 547 |
| vectorsOut | (unique, 0x23700, 8) | ? | — | 599 | 612 | 13 |
| vectorsOut | (unique, 0x48700, 8) | ? | — | 77 | 599 | 522 |
| vectorsOut | (unique, 0x1000004b, 8) | ? | — | 103 | 612 | 509 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 94 | 600 | 506 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 100 | 600 | 500 |
| iVar1 | (unique, 0x10000053, 4) | ? | — | 96 | 600 | 504 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 3 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RpGeometry * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| geometry | (register, 0x4098, 8) | 0x3bc3a4 | COPY@0x3bc3a4 |
| lVar3 | (register, 0x40b8, 8) | 0x3bc318 | PTRADD@0x3bc324, PTRADD@0x3bc370, INT_ADD@0x3bc380 |
| vectorsOut | (unique, 0x1000004b, 8) | 0x3bc350 | CALL@0x3bc360, CALL@0x3bc360, PTRADD@0x3bc364 |
| iVar1 | (unique, 0x10000053, 4) | 0x3bc350 | INT_NOTEQUAL@0x3bc350, INT_ADD@0x3bc35c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 55

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bc2d4 | — |
| block_1 | BlockNode | B1 | 0x3bc304 | — |
| block_2 | BlockNode | B2 | 0x3bc310 | — |
| block_3 | BlockNode | B3 | 0x3bc318 | — |
| block_4 | BlockNode | B4 | 0x3bc338 | — |
| block_5 | BlockNode | B5 | 0x3bc350 | — |
| block_6 | BlockNode | B6 | 0x3bc354 | — |
| block_7 | BlockNode | B7 | 0x3bc36c | — |
| block_8 | BlockNode | B8 | 0x3bc38c | — |
| block_9 | BlockNode | B9 | 0x3bc398 | — |
| block_10 | BlockNode | B10 | 0x3bc3a4 | — |
| stmt_0 | StmtNode | load | 0x3bc2f0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bc2f0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bc2f8 | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x6, 2) | — | — |
| stmt_6 | StmtNode | store | 0x3bc2fc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bc2fc | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bc300 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3bc300 | 6 |
| expr_13 | ExprNode | None (ram, 0x3bc3a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3bc304 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bc304 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bc30c | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3bc30c | 10 |
| expr_21 | ExprNode | None (ram, 0x3bc38c, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bc310 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3bc318 | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bc318 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bc318 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3bc31c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bc31c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bc324 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | load | 0x3bc328 | 18 |
| expr_37 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3bc328 | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bc328 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bc328 | 21 |
| expr_43 | ExprNode | (unique, 0x48500, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3bc330 | 22 |
| expr_45 | ExprNode | None (ram, 0x331990, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (unique,... | — | — |
| stmt_46 | StmtNode | assignment | 0x3bc334 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3bc334 | 24 |
| expr_49 | ExprNode | None (ram, 0x3bc36c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x3bc338 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bc338 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_54 | StmtNode | call | 0x3bc348 | 27 |
| expr_55 | ExprNode | None (ram, 0x31b2c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_56 | StmtNode | load | 0x3bc34c | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bc34c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bc350 | 30 |
| expr_61 | ExprNode | (unique, 0x10000057, 1) (unique, 0x10000053, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3bc350 | 31 |
| expr_63 | ExprNode | None (ram, 0x3bc36c, 1), (unique, 0x10000057, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bc350 | 32 |
| expr_65 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x48700, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bc350 | 33 |
| expr_67 | ExprNode | (unique, 0x10000053, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bc35c | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000053, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | call | 0x3bc360 | 35 |
| expr_71 | ExprNode | None (ram, 0x319e40, 8), (unique, 0x1000004b, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bc364 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bc370 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b8, 8) (register, 0x40c8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x3bc370 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x3bc378 | 39 |
| expr_79 | ExprNode | None (ram, 0x3bc400, 8), (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3bc37c | 40 |
| expr_81 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bc37c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bc37c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bc380 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bc388 | 44 |
| expr_89 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3bc388 | 45 |
| expr_91 | ExprNode | None (ram, 0x3bc318, 1), (unique, 0x2400, 1) | — | — |
| stmt_92 | StmtNode | call | 0x3bc390 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x3bc590, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bc394 | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3bc394 | 48 |
| expr_97 | ExprNode | None (ram, 0x3bc3a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | call | 0x3bc39c | 49 |
| expr_99 | ExprNode | None (ram, 0x3bc668, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bc3a0 | 50 |
| expr_101 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bc3a4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bc3a4 | 52 |
| expr_105 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_106 | StmtNode | return | 0x3bc3bc | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bc2f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3bc2f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x3bc2f8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x6, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x6, 2) | inferred |
| 3 | 0x3bc2fc | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 4 | 0x3bc2fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 5 | 0x3bc300 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3bc300 | if ((unique, 0x31600, 1)) goto (ram, 0x3bc3a4, 1) |  | (ram, 0x3bc3a4, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3bc304 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x3bc304 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x3bc30c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x3bc30c | if ((unique, 0x2400, 1)) goto (ram, 0x3bc38c, 1) |  | (ram, 0x3bc38c, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x3bc310 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x3bc318 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3bc318 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x3bc318 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 15 | 0x3bc31c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x3bc31c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x3bc324 | (register, 0x40a8, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0x28, 8) | inferred |
| 18 | 0x3bc328 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x3bc328 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 20 | 0x3bc328 | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 21 | 0x3bc328 | (unique, 0x48500, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 22 | 0x3bc330 | (ram, 0x331990, 8)((unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48f00, 4), (register, 0x4008, 8)) |  | (ram, 0x331990, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (un... | inferred |
| 23 | 0x3bc334 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3bc334 | if ((unique, 0x31600, 1)) goto (ram, 0x3bc36c, 1) |  | (ram, 0x3bc36c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x3bc338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x3bc338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 27 | 0x3bc348 | (ram, 0x31b2c0, 8)((unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48f00, 4), (register, 0x4008, 8)) |  | (ram, 0x31b2c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (un... | inferred |
| 28 | 0x3bc34c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x3bc34c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 30 | 0x3bc350 | (unique, 0x10000057, 1) = int_notequal((unique, 0x10000053, 4), (const, 0x0, 4)) | (unique, 0x10000057, 1) | (unique, 0x10000053, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3bc350 | if ((unique, 0x10000057, 1)) goto (ram, 0x3bc36c, 1) |  | (ram, 0x3bc36c, 1), (unique, 0x10000057, 1) | inferred |
| 32 | 0x3bc350 | (unique, 0x1000004b, 8) = phi((unique, 0x48700, 8), (unique, 0x23700, 8)) | (unique, 0x1000004b, 8) | (unique, 0x48700, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x3bc350 | (unique, 0x10000053, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x10000053, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 34 | 0x3bc35c | (unique, 0x78c00, 4) = (unique, 0x10000053, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x10000053, 4), (const, 0xffffffff, 4) | exact |
| 35 | 0x3bc360 | (ram, 0x319e40, 8)((unique, 0x1000004b, 8), (unique, 0x1000004b, 8)) |  | (ram, 0x319e40, 8), (unique, 0x1000004b, 8), (unique, 0x1000004b, 8) | inferred |
| 36 | 0x3bc364 | (unique, 0x23700, 8) = ptradd((unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 37 | 0x3bc370 | (unique, 0x100000b8, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0x28, 8)) | (unique, 0x100000b8, 8) | (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0x28, 8) | inferred |
| 38 | 0x3bc370 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 39 | 0x3bc378 | (ram, 0x3bc400, 8)((register, 0x40a8, 8), (unique, 0x23700, 8)) |  | (ram, 0x3bc400, 8), (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x3bc37c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x3bc37c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x3bc37c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x3bc380 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 44 | 0x3bc388 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x3bc388 | if ((unique, 0x2400, 1)) goto (ram, 0x3bc318, 1) |  | (ram, 0x3bc318, 1), (unique, 0x2400, 1) | inferred |
| 46 | 0x3bc390 | (register, 0x4000, 8) = (ram, 0x3bc590, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3bc590, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x3bc394 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3bc394 | if ((unique, 0x31400, 1)) goto (ram, 0x3bc3a4, 1) |  | (ram, 0x3bc3a4, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x3bc39c | (ram, 0x3bc668, 8)((register, 0x4000, 8)) |  | (ram, 0x3bc668, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x3bc3a0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x3bc3a4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 52 | 0x3bc3a4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 53 | 0x3bc3bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc2d4\n0x3bc300"]
    BB1["Block 1\n0x3bc304\n0x3bc30c"]
    BB2["Block 2\n0x3bc310\n0x3bc314"]
    BB3["Block 3\n0x3bc318\n0x3bc334"]
    BB4["Block 4\n0x3bc338\n0x3bc350"]
    BB5["Block 5\n0x3bc350\n0x3bc350"]
    BB6["Block 6\n0x3bc354\n0x3bc368"]
    BB7["Block 7\n0x3bc36c\n0x3bc388"]
    BB8["Block 8\n0x3bc38c\n0x3bc394"]
    BB9["Block 9\n0x3bc398\n0x3bc3a0"]
    BB10["Block 10\n0x3bc3a4\n0x3bc3bc"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bc2d4 | 0x3bc300 | 0 | 2 |
| 1 | 0x3bc304 | 0x3bc30c | 1 | 2 |
| 2 | 0x3bc310 | 0x3bc314 | 1 | 1 |
| 3 | 0x3bc318 | 0x3bc334 | 2 | 2 |
| 4 | 0x3bc338 | 0x3bc350 | 1 | 1 |
| 5 | 0x3bc350 | 0x3bc350 | 2 | 2 |
| 6 | 0x3bc354 | 0x3bc368 | 1 | 1 |
| 7 | 0x3bc36c | 0x3bc388 | 2 | 2 |
| 8 | 0x3bc38c | 0x3bc394 | 2 | 2 |
| 9 | 0x3bc398 | 0x3bc3a0 | 1 | 1 |
| 10 | 0x3bc3a4 | 0x3bc3bc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc2d4\n0x3bc303"]
    BB1["Block 1\n0x3bc304\n0x3bc30f"]
    BB2["Block 2\n0x3bc310\n0x3bc317"]
    BB3["Block 3\n0x3bc318\n0x3bc337"]
    BB4["Block 4\n0x3bc338\n0x3bc353"]
    BB5["Block 5\n0x3bc354\n0x3bc36b"]
    BB6["Block 6\n0x3bc36c\n0x3bc38b"]
    BB7["Block 7\n0x3bc38c\n0x3bc397"]
    BB8["Block 8\n0x3bc398\n0x3bc3a3"]
    BB9["Block 9\n0x3bc3a4\n0x3bc3bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bc2d4 | 0x3bc303 | 12 |
| 1 | 0x3bc304 | 0x3bc30f | 3 |
| 2 | 0x3bc310 | 0x3bc317 | 2 |
| 3 | 0x3bc318 | 0x3bc337 | 8 |
| 4 | 0x3bc338 | 0x3bc353 | 7 |
| 5 | 0x3bc354 | 0x3bc36b | 6 |
| 6 | 0x3bc36c | 0x3bc38b | 8 |
| 7 | 0x3bc38c | 0x3bc397 | 3 |
| 8 | 0x3bc398 | 0x3bc3a3 | 3 |
| 9 | 0x3bc3a4 | 0x3bc3bf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 1 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x31b2c0, 8) |
| call_arg | callee: (ram, 0x319e40, 8) |
| call_arg | callee: (ram, 0x3bc400, 8) |
| call_arg | callee: (ram, 0x3bc590, 8) |
| call_arg | callee: (ram, 0x3bc668, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryTransform["RpGeometryTransform"]
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    RpGeometryTransform -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformVectors_callee["RwV3dTransformVectors"]
    RpGeometryTransform -->|"call"| RwV3dTransformVectors_callee
    _rwV3dNormalize_callee["_rwV3dNormalize"]
    RpGeometryTransform -->|"call"| _rwV3dNormalize_callee
    RpMorphTargetCalcBoundingSphere_callee["RpMorphTargetCalcBoundingSphere"]
    RpGeometryTransform -->|"call"| RpMorphTargetCalcBoundingSphere_callee
    RpGeometryUnlock_callee["RpGeometryUnlock"]
    RpGeometryTransform -->|"call"| RpGeometryUnlock_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpGeometryTransform -->|"call"| RpGeometryDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x3bc330` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformVectors` | `—` | `0x31b2c0` | `0x3bc348` | No | Yes | RwV3dTransformVectors |
| `_rwV3dNormalize` | `—` | `0x319e40` | `0x3bc360` | No | Yes | _rwV3dNormalize |
| `RpMorphTargetCalcBoundingSphere` | `—` | `0x3bc400` | `0x3bc378` | No | No |  |
| `RpGeometryUnlock` | `—` | `0x3bc590` | `0x3bc390` | No | No |  |
| `RpGeometryDestroy` | `—` | `0x3bc668` | `0x3bc39c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aef8` | — | — | INDIRECTION | No | Yes |
| `0x898670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RpGeometryTransform | — | WRITE | Yes | Yes |
