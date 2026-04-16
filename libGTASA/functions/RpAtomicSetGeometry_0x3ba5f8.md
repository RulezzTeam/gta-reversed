# Function: `RpAtomicSetGeometry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba5f8` |
| **Signature** | `RpAtomic * RpAtomicSetGeometry(RpAtomic * atomic, RpGeometry * geometry, RwUInt32 flags)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3ba5f8` .. `0x3ba67f` |

## Function Metadata

**Comment:**

baclump.cpp:2533
DWARF DIE: 1abca2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba5f8
 * Signature: RpAtomic * RpAtomicSetGeometry(RpAtomic * atomic, RpGeometry * geometry, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpGeometryAddRef @ 0x3300d0 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: RpAtomicGetWorld @ 0x323b90 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpWorld * | RpWorld
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* baclump.cpp:2533
   DWARF DIE: 1abca2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * RpAtomicSetGeometry(RpAtomic *atomic,RpGeometry *geometry,RwUInt32 flags)

{
  RwReal RVar1;
  RwReal RVar2;
  RpGeometry *geometry_00;
  RpWorld *pRVar3;
  RpMorphTarget *pRVar4;
  RwFrame *frame;
  
  geometry_00 = atomic->geometry;
  if (geometry_00 != geometry) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * frame@[???] */
    if (geometry != (RpGeometry *)0x0) {
      _rpGeometryAddRef(geometry);
      geometry_00 = atomic->geometry;
    }
    if (geometry_00 != (RpGeometry *)0x0) {
      RpGeometryDestroy(geometry_00);
    }
    atomic->geometry = geometry;
    if ((flags & 1) == 0) {
      if (geometry != (RpGeometry *)0x0) {
        pRVar4 = geometry->morphTarget;
        RVar1 = (pRVar4->boundingSphere).center.x;
        RVar2 = (pRVar4->boundingSphere).center.y;
        *(undefined8 *)&(atomic->boundingSphere).center.z =
             *(undefined8 *)&(pRVar4->boundingSphere).center.z;
        (atomic->boundingSphere).center.x = RVar1;
        (atomic->boundingSphere).center.y = RVar2;
      }
      frame = (atomic->object).object.parent;
      if ((frame != (RwFrame *)0x0) && (pRVar3 = RpAtomicGetWorld(atomic), pRVar3 != (RpWorld *)0x0)
         ) {
        RwFrameUpdateObjects(frame);
      }
    }
  }
  return atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba60c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3ba60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ba618` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3ba61c` | **CBRANCH** | `` | `(ram, 0x3ba66c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3ba620` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3ba620` | **CBRANCH** | `` | `(ram, 0x3ba630, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ba628` | **CALL** | `` | `(ram, 0x3300d0, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x3ba62c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3ba62c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ba630` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3ba630` | **CBRANCH** | `` | `(ram, 0x3ba638, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3ba630` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3ba634` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x3ba638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 14 | `0x3ba638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3ba63c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000044, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3ba63c` | **CBRANCH** | `` | `(ram, 0x3ba66c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3ba63c` | **INT_AND** | `(unique, 0x10000044, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x3ba640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3ba640` | **CBRANCH** | `` | `(ram, 0x3ba650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3ba644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3ba644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3ba648` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 23 | `0x3ba648` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3ba648` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ba648` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ba648` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3ba648` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ba648` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3ba648` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3ba648` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3ba648` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3ba648` | **LOAD** | `(unique, 0x10000137, 4)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 33 | `0x3ba648` | **LOAD** | `(unique, 0x1000013b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 34 | `0x3ba648` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 35 | `0x3ba64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x5008, 8)` | Store value to memory address |
| 36 | `0x3ba64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x10000137, 4)` | Store value to memory address |
| 37 | `0x3ba64c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3ba64c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3ba64c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x100000cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3ba64c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3ba64c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3ba64c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3ba64c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3ba64c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3ba64c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3ba64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x1000013b, 4)` | Store value to memory address |
| 47 | `0x3ba64c` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 48 | `0x3ba650` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x3ba650` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3ba650` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3ba650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3ba654` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x3ba654` | **CBRANCH** | `` | `(ram, 0x3ba66c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3ba65c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b90, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x3ba660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x3ba660` | **CBRANCH** | `` | `(ram, 0x3ba66c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3ba668` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a0, 8)` | Direct function call |
| 58 | `0x3ba66c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x3ba67c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (register, 0x4040, 8) | ? | — | 58 | 324 | 266 |
| atomic | (register, 0x4000, 8) | ? | — | 71 | 332 | 261 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 71 | 72 | 1 |
| geometry | (register, 0x4008, 8) | ? | — | 31 | 301 | 270 |
| flags | (register, 0x4010, 4) | ? | — | 255 | 255 | 0 |
| frame | (register, 0x40a0, 8) | ? | — | 66 | 76 | 10 |
| RVar1 | (unique, 0x10000137, 4) | ? | — | 109 | 327 | 218 |
| geometry_00 | (register, 0x4000, 8) | ? | — | 44 | 190 | 146 |
| geometry_00 | (register, 0x4000, 8) | ? | — | 24 | 190 | 166 |
| geometry_00 | (register, 0x4000, 8) | ? | — | 43 | 190 | 147 |
| RVar2 | (unique, 0x1000013b, 4) | ? | — | 328 | 335 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| geometry | RpGeometry * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar3 | RpWorld * | (register, 0x4000, 8) |
| geometry_00 | RpGeometry * | (register, 0x4000, 8) |
| geometry_00 | RpGeometry * | (register, 0x4000, 8) |
| geometry_00 | RpGeometry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| geometry_00 | (register, 0x4000, 8) | 0x3ba630 | INT_NOTEQUAL@0x3ba630, CALL@0x3ba634 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 37

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba5f8 | — |
| block_1 | BlockNode | B1 | 0x3ba620 | — |
| block_2 | BlockNode | B2 | 0x3ba624 | — |
| block_3 | BlockNode | B3 | 0x3ba630 | — |
| block_4 | BlockNode | B4 | 0x3ba634 | — |
| block_5 | BlockNode | B5 | 0x3ba638 | — |
| block_6 | BlockNode | B6 | 0x3ba640 | — |
| block_7 | BlockNode | B7 | 0x3ba644 | — |
| block_8 | BlockNode | B8 | 0x3ba650 | — |
| block_9 | BlockNode | B9 | 0x3ba658 | — |
| block_10 | BlockNode | B10 | 0x3ba664 | — |
| block_11 | BlockNode | B11 | 0x3ba66c | — |
| stmt_0 | StmtNode | load | 0x3ba60c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba60c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba618 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3ba61c | 3 |
| expr_7 | ExprNode | None (ram, 0x3ba66c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba620 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3ba620 | 5 |
| expr_11 | ExprNode | None (ram, 0x3ba630, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3ba628 | 6 |
| expr_13 | ExprNode | None (ram, 0x3300d0, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3ba62c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba62c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ba630 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3ba630 | 10 |
| expr_21 | ExprNode | None (ram, 0x3ba638, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ba630 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3ba634 | 12 |
| expr_25 | ExprNode | None (ram, 0x3191f0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3ba638 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ba638 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ba63c | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000044, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3ba63c | 16 |
| expr_33 | ExprNode | None (ram, 0x3ba66c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ba63c | 17 |
| expr_35 | ExprNode | (unique, 0x10000044, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ba640 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3ba640 | 19 |
| expr_39 | ExprNode | None (ram, 0x3ba650, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3ba644 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ba644 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3ba648 | 22 |
| expr_45 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ba648 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ba648 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ba648 | 25 |
| expr_51 | ExprNode | (unique, 0x10000024, 8) (unique, 0x100000bf, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ba648 | 26 |
| expr_53 | ExprNode | (unique, 0x10000107, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ba648 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ba648 | 28 |
| expr_57 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ba648 | 29 |
| expr_59 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ba648 | 30 |
| expr_61 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ba648 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3ba648 | 32 |
| expr_65 | ExprNode | (unique, 0x10000137, 4) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3ba648 | 33 |
| expr_67 | ExprNode | (unique, 0x1000013b, 4) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ba648 | 34 |
| expr_69 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000024, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3ba64c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x5008, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3ba64c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x10000137, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ba64c | 37 |
| expr_75 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ba64c | 38 |
| expr_77 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ba64c | 39 |
| expr_79 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x100000cf, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ba64c | 40 |
| expr_81 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ba64c | 41 |
| expr_83 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ba64c | 42 |
| expr_85 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ba64c | 43 |
| expr_87 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ba64c | 44 |
| expr_89 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ba64c | 45 |
| expr_91 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3ba64c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x1000013b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ba64c | 47 |
| expr_95 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3ba650 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ba650 | 49 |
| expr_99 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ba650 | 50 |
| expr_101 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ba650 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ba654 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x3ba654 | 53 |
| expr_107 | ExprNode | None (ram, 0x3ba66c, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | call | 0x3ba65c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x323b90, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ba660 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3ba660 | 56 |
| expr_113 | ExprNode | None (ram, 0x3ba66c, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | call | 0x3ba668 | 57 |
| expr_115 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40a0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ba66c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | return | 0x3ba67c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba60c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3ba60c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x3ba618 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x3ba61c | if ((register, 0x108, 1)) goto (ram, 0x3ba66c, 1) |  | (ram, 0x3ba66c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3ba620 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3ba620 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba630, 1) |  | (ram, 0x3ba630, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3ba628 | (ram, 0x3300d0, 8)((register, 0x4008, 8)) |  | (ram, 0x3300d0, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x3ba62c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3ba62c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x3ba630 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3ba630 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba638, 1) |  | (ram, 0x3ba638, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3ba630 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3ba634 | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x3ba638 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 14 | 0x3ba638 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x3ba63c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000044, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000044, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3ba63c | if ((unique, 0x30c00, 1)) goto (ram, 0x3ba66c, 1) |  | (ram, 0x3ba66c, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x3ba63c | (unique, 0x10000044, 4) = int_and((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x10000044, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 18 | 0x3ba640 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3ba640 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba650, 1) |  | (ram, 0x3ba650, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3ba644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3ba644 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 22 | 0x3ba648 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 23 | 0x3ba648 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000007f, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3ba648 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3ba648 | (unique, 0x10000024, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3ba648 | (unique, 0x10000107, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000107, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3ba648 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3ba648 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3ba648 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000011f, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3ba648 | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3ba648 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x4, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x4, 8) | inferred |
| 32 | 0x3ba648 | (unique, 0x10000137, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000137, 4) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 33 | 0x3ba648 | (unique, 0x1000013b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000013b, 4) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 34 | 0x3ba648 | (unique, 0x1000016f, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000024, 8) | inferred |
| 35 | 0x3ba64c | *((unique, 0x10000177, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x5008, 8) | exact |
| 36 | 0x3ba64c | *((unique, 0x1000014f, 8)) = (unique, 0x10000137, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x10000137, 4) | exact |
| 37 | 0x3ba64c | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 38 | 0x3ba64c | (unique, 0x100000cf, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3ba64c | (unique, 0x1000002c, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x100000cf, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3ba64c | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 41 | 0x3ba64c | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3ba64c | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3ba64c | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 44 | 0x3ba64c | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3ba64c | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x4, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x4, 8) | inferred |
| 46 | 0x3ba64c | *((unique, 0x10000167, 8)) = (unique, 0x1000013b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x1000013b, 4) | exact |
| 47 | 0x3ba64c | (unique, 0x10000177, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000002c, 8) | inferred |
| 48 | 0x3ba650 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x3ba650 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3ba650 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3ba650 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8), (const, 0x8, 8) | inferred |
| 52 | 0x3ba654 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3ba654 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba66c, 1) |  | (ram, 0x3ba66c, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x3ba65c | (register, 0x4000, 8) = (ram, 0x323b90, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323b90, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x3ba660 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3ba660 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba66c, 1) |  | (ram, 0x3ba66c, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x3ba668 | (ram, 0x321f90, 8)((register, 0x40a0, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a0, 8) | inferred |
| 58 | 0x3ba66c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x3ba67c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba5f8\n0x3ba61c"]
    BB1["Block 1\n0x3ba620\n0x3ba620"]
    BB2["Block 2\n0x3ba624\n0x3ba62c"]
    BB3["Block 3\n0x3ba630\n0x3ba630"]
    BB4["Block 4\n0x3ba634\n0x3ba634"]
    BB5["Block 5\n0x3ba638\n0x3ba63c"]
    BB6["Block 6\n0x3ba640\n0x3ba640"]
    BB7["Block 7\n0x3ba644\n0x3ba64c"]
    BB8["Block 8\n0x3ba650\n0x3ba654"]
    BB9["Block 9\n0x3ba658\n0x3ba660"]
    BB10["Block 10\n0x3ba664\n0x3ba668"]
    BB11["Block 11\n0x3ba66c\n0x3ba67c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba5f8 | 0x3ba61c | 0 | 2 |
| 1 | 0x3ba620 | 0x3ba620 | 1 | 2 |
| 2 | 0x3ba624 | 0x3ba62c | 1 | 1 |
| 3 | 0x3ba630 | 0x3ba630 | 2 | 2 |
| 4 | 0x3ba634 | 0x3ba634 | 1 | 1 |
| 5 | 0x3ba638 | 0x3ba63c | 2 | 2 |
| 6 | 0x3ba640 | 0x3ba640 | 1 | 2 |
| 7 | 0x3ba644 | 0x3ba64c | 1 | 1 |
| 8 | 0x3ba650 | 0x3ba654 | 2 | 2 |
| 9 | 0x3ba658 | 0x3ba660 | 1 | 2 |
| 10 | 0x3ba664 | 0x3ba668 | 1 | 1 |
| 11 | 0x3ba66c | 0x3ba67c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba5f8\n0x3ba61f"]
    BB1["Block 1\n0x3ba620\n0x3ba623"]
    BB2["Block 2\n0x3ba624\n0x3ba62f"]
    BB3["Block 3\n0x3ba630\n0x3ba633"]
    BB4["Block 4\n0x3ba634\n0x3ba637"]
    BB5["Block 5\n0x3ba638\n0x3ba63f"]
    BB6["Block 6\n0x3ba640\n0x3ba643"]
    BB7["Block 7\n0x3ba644\n0x3ba64f"]
    BB8["Block 8\n0x3ba650\n0x3ba657"]
    BB9["Block 9\n0x3ba658\n0x3ba663"]
    BB10["Block 10\n0x3ba664\n0x3ba66b"]
    BB11["Block 11\n0x3ba66c\n0x3ba67f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba5f8 | 0x3ba61f | 10 |
| 1 | 0x3ba620 | 0x3ba623 | 1 |
| 2 | 0x3ba624 | 0x3ba62f | 3 |
| 3 | 0x3ba630 | 0x3ba633 | 1 |
| 4 | 0x3ba634 | 0x3ba637 | 1 |
| 5 | 0x3ba638 | 0x3ba63f | 2 |
| 6 | 0x3ba640 | 0x3ba643 | 1 |
| 7 | 0x3ba644 | 0x3ba64f | 3 |
| 8 | 0x3ba650 | 0x3ba657 | 2 |
| 9 | 0x3ba658 | 0x3ba663 | 3 |
| 10 | 0x3ba664 | 0x3ba66b | 2 |
| 11 | 0x3ba66c | 0x3ba67f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | geometry | RpGeometry * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3300d0, 8) |
| call_arg | callee: (ram, 0x3191f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0x1000014f, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| call_arg | callee: (ram, 0x323b90, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicSetGeometry["RpAtomicSetGeometry"]
    RpAtomicSetGeometry_caller["RpAtomicSetGeometry"]
    RpAtomicSetGeometry_caller --> RpAtomicSetGeometry
    _rpGeometryAddRef_callee["_rpGeometryAddRef"]
    RpAtomicSetGeometry -->|"call"| _rpGeometryAddRef_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpAtomicSetGeometry -->|"call"| RpGeometryDestroy_callee
    RpAtomicGetWorld_callee["RpAtomicGetWorld"]
    RpAtomicSetGeometry -->|"call"| RpAtomicGetWorld_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpAtomicSetGeometry -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAtomicSetGeometry` | `—` | `0x32f7e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpGeometryAddRef` | `—` | `0x3300d0` | `0x3ba628` | No | Yes | _rpGeometryAddRef |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3ba634` | No | Yes | RpGeometryDestroy |
| `RpAtomicGetWorld` | `—` | `0x323b90` | `0x3ba65c` | No | Yes | RpAtomicGetWorld |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3ba668` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ca0` | — | — | DATA | No | Yes |
| `0x32f7ec` | RpAtomicSetGeometry | — | COMPUTED_CALL | Yes | Yes |
| `0x86ada8` | — | — | INDIRECTION | No | Yes |
| `0x898188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpAtomicSetGeometry | — | WRITE | Yes | Yes |
