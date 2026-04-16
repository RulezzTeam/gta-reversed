# Function: `RpAtomicGetWorldBoundingSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b9c80` |
| **Signature** | `RwSphere * RpAtomicGetWorldBoundingSphere(RpAtomic * atomic)` |
| **Return Type** | `RwSphere *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x3b9c80` .. `0x3b9d67` |

## Function Metadata

**Comment:**

baclump.cpp:1562
DWARF DIE: 1ab1de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b9c80
 * Signature: RwSphere * RpAtomicGetWorldBoundingSphere(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpAtomicResyncInterpolatedSphere @ 0x3b9b60 | (global)
 * CALLEE: RwFrameDirty @ 0x32bd30 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: _rwSqrt @ 0x3286f0 | (global)
 * TYPE: float | float
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: byte | byte
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* baclump.cpp:1562
   DWARF DIE: 1ab1de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwSphere * RpAtomicGetWorldBoundingSphere(RpAtomic *atomic)

{
  byte bVar1;
  RwBool RVar2;
  RwMatrix *matrix;
  RwFrame *frame;
  RwReal RVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RwMatrix * matrix@[???] */
  frame = (atomic->object).object.parent;
  if (((byte)(atomic->interpolator).flags >> 1 & 1) != 0) {
    _rpAtomicResyncInterpolatedSphere(atomic);
  }
  RVar2 = RwFrameDirty(frame);
  if ((RVar2 != 0) || (((atomic->object).object.privateFlags & 1) != 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwV3d * right@[???]
                       Unresolved local var: RwV3d * up@[???]
                       Unresolved local var: RwV3d * at@[???]
                       Unresolved local var: RwReal atomicXScale2@[???]
                       Unresolved local var: RwReal atomicYScale2@[???]
                       Unresolved local var: RwReal atomicZScale2@[???]
                       Unresolved local var: RwReal atomicScale2@[???]
                       Unresolved local var: RwReal atomicScale@[???] */
    matrix = RwFrameGetLTM(frame);
    RwV3dTransformPoints
              (&(atomic->worldBoundingSphere).center,&(atomic->boundingSphere).center,1,matrix);
    if ((~matrix->flags & 3) == 0) {
      RVar3 = (atomic->boundingSphere).radius;
    }
    else {
      fVar4 = (matrix->right).x;
      fVar5 = (matrix->right).y;
      fVar8 = (matrix->up).x;
      fVar9 = (matrix->up).y;
      fVar7 = (matrix->right).z;
      fVar11 = (matrix->up).z;
      fVar6 = (matrix->at).x;
      fVar12 = (matrix->at).y;
      fVar10 = (matrix->at).z;
      fVar4 = fVar5 * fVar5 + fVar4 * fVar4 + fVar7 * fVar7;
      fVar5 = fVar9 * fVar9 + fVar8 * fVar8 + fVar11 * fVar11;
      fVar6 = fVar12 * fVar12 + fVar6 * fVar6 + fVar10 * fVar10;
      if (fVar5 < fVar6) {
        fVar5 = fVar6;
      }
      if (fVar4 < fVar5) {
        fVar4 = fVar5;
      }
      RVar3 = _rwSqrt(fVar4);
      RVar3 = RVar3 * (atomic->boundingSphere).radius;
    }
    bVar1 = (atomic->object).object.privateFlags;
    (atomic->worldBoundingSphere).radius = RVar3;
    (atomic->object).object.privateFlags = bVar1 & 0xfe;
  }
  return &atomic->worldBoundingSphere;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b9c90` | **LOAD** | `(unique, 0x10000220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 1 | `0x3b9c90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b9c90` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b9c90` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000220, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x3b9c94` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3b9c94` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b9c94` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3b9c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b9c98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x3b9c98` | **CBRANCH** | `` | `(ram, 0x3b9ca4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3b9c98` | **INT_RIGHT** | `(unique, 0x1000003b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x3b9c98` | **INT_AND** | `(unique, 0x1000003c, 1)` | `(unique, 0x1000003b, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x3b9ca0` | **CALL** | `` | `(ram, 0x3b9b60, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x3b9ca8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bd30, 8), (register, 0x40a0, 8)` | Direct function call |
| 14 | `0x3b9cac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3b9cac` | **CBRANCH** | `` | `(ram, 0x3b9cb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3b9cb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x3b9cb0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3b9cb0` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b9cb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000180, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3b9cb4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x3b9cb4` | **CBRANCH** | `` | `(ram, 0x3b9d58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3b9cb4` | **INT_AND** | `(unique, 0x1000003d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x3b9cbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 24 | `0x3b9cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b9cc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b9cd4` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8),...` | Direct function call |
| 27 | `0x3b9cd4` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x3b9cd4` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b9cd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3b9cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b9cdc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 32 | `0x3b9ce0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x3, 4)` | Bitwise AND |
| 33 | `0x3b9ce4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x3b9ce4` | **CBRANCH** | `` | `(ram, 0x3b9cf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3b9ce8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x3b9ce8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3b9ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3b9cec` | **BRANCH** | `` | `(ram, 0x3b9d48, 1)` | Unconditional jump to target address |
| 39 | `0x3b9cf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 40 | `0x3b9cf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x3b9cf0` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3b9cf0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b9cf0` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3b9cf0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b9cf4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 46 | `0x3b9cf4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x3b9cf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3b9cf4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3b9cf4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b9cf4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b9cf8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x3b9cf8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3b9cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3b9cfc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x3b9cfc` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3b9cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3b9d00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 58 | `0x3b9d04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 59 | `0x3b9d04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x3b9d08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 61 | `0x3b9d08` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 62 | `0x3b9d08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3b9d08` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b9d08` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3b9d08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3b9d0c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 67 | `0x3b9d10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 68 | `0x3b9d10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x3b9d14` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x3b9d14` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3b9d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3b9d18` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 73 | `0x3b9d1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 74 | `0x3b9d1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x3b9d20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 76 | `0x3b9d20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x3b9d24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 78 | `0x3b9d24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x3b9d28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 80 | `0x3b9d28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x3b9d2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 82 | `0x3b9d30` | **CBRANCH** | `` | `(ram, 0x3b9d34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3b9d30` | **COPY** | `(unique, 0x1000022c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 84 | `0x3b9d30` | **COPY** | `(unique, 0x10000230, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 85 | `0x3b9d34` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000022c, 4), (unique, 0x10000230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3b9d34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 87 | `0x3b9d38` | **CBRANCH** | `` | `(ram, 0x3b9d3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3b9d38` | **COPY** | `(unique, 0x10000224, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 89 | `0x3b9d38` | **COPY** | `(unique, 0x10000228, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 90 | `0x3b9d3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5000, 4)` | Direct function call |
| 91 | `0x3b9d3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000224, 4), (unique, 0x10000228, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3b9d40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x3b9d40` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3b9d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3b9d44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 96 | `0x3b9d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x3b9d48` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3b9d48` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3b9d48` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3b9d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3b9d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x3b9d4c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3b9d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3b9d50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 105 | `0x3b9d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 106 | `0x3b9d54` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3b9d54` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3b9d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3b9d5c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 110 | `0x3b9d5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3b9d64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x50a0, 4) | ? | — | 147 | 193 | 46 |
| atomic | (register, 0x4000, 8) | ? | — | 32 | 837 | 805 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 166 | 184 | 18 |
| fVar5 | (unique, 0x1000022c, 4) | ? | — | 496 | 863 | 367 |
| fVar5 | (unique, 0x10000230, 4) | ? | — | 496 | 864 | 368 |
| fVar5 | (register, 0x5020, 4) | ? | — | 496 | 862 | 366 |
| fVar5 | (register, 0x5020, 4) | ? | — | 123 | 152 | 29 |
| fVar5 | (register, 0x5040, 4) | ? | — | 194 | 863 | 669 |
| fVar6 | (register, 0x5020, 4) | ? | — | 160 | 189 | 29 |
| fVar6 | (register, 0x5020, 4) | ? | — | 196 | 864 | 668 |
| RVar3 | (register, 0x5000, 4) | ? | — | 88 | 450 | 362 |
| RVar3 | (register, 0x5000, 4) | ? | — | 78 | 450 | 372 |
| RVar3 | (register, 0x5000, 4) | ? | — | 255 | 450 | 195 |
| RVar3 | (register, 0x5000, 4) | ? | — | 248 | 255 | 7 |
| fVar4 | (unique, 0x10000224, 4) | ? | — | 451 | 861 | 410 |
| fVar4 | (unique, 0x10000228, 4) | ? | — | 451 | 862 | 411 |
| fVar4 | (register, 0x5000, 4) | ? | — | 248 | 451 | 203 |
| fVar4 | (register, 0x5000, 4) | ? | — | 192 | 861 | 669 |
| fVar4 | (register, 0x5000, 4) | ? | — | 117 | 157 | 40 |
| fVar9 | (register, 0x5080, 4) | ? | — | 135 | 171 | 36 |
| fVar10 | (register, 0x5080, 4) | ? | — | 179 | 195 | 16 |
| fVar7 | (register, 0x5040, 4) | ? | — | 141 | 191 | 50 |
| fVar8 | (register, 0x5060, 4) | ? | — | 129 | 176 | 47 |
| matrix | (register, 0x4000, 8) | ? | — | 48 | 827 | 779 |
| frame | (register, 0x40a0, 8) | ? | — | 24 | 48 | 24 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 85 | 751 | 666 |
| RVar2 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| matrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5020, 4) | 0x3b9d34 | FLOAT_LESS@0x3b9d34, COPY@0x3b9d38 |
| RVar3 | (register, 0x5000, 4) | 0x3b9d48 | STORE@0x3b9d4c |
| fVar4 | (register, 0x5000, 4) | 0x3b9d3c | CALL@0x3b9d3c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 88

## Decompiler AST

Nodes: 238 | Edges: 237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b9c80 | — |
| block_1 | BlockNode | B1 | 0x3b9c9c | — |
| block_2 | BlockNode | B2 | 0x3b9ca4 | — |
| block_3 | BlockNode | B3 | 0x3b9cb0 | — |
| block_4 | BlockNode | B4 | 0x3b9cb8 | — |
| block_5 | BlockNode | B5 | 0x3b9cf0 | — |
| block_6 | BlockNode | B6 | 0x3b9d30 | — |
| block_7 | BlockNode | B7 | 0x3b9d34 | — |
| block_8 | BlockNode | B8 | 0x3b9d38 | — |
| block_9 | BlockNode | B9 | 0x3b9d3c | — |
| block_10 | BlockNode | B10 | 0x3b9ce8 | — |
| block_11 | BlockNode | B11 | 0x3b9d48 | — |
| block_12 | BlockNode | B12 | 0x3b9d58 | — |
| stmt_0 | StmtNode | load | 0x3b9c90 | 0 |
| expr_1 | ExprNode | (unique, 0x10000220, 4) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b9c90 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b9c90 | 2 |
| expr_5 | ExprNode | (unique, 0x10000050, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b9c90 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000220, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x3b9c94 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b9c94 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b9c94 | 6 |
| expr_13 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b9c94 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b9c98 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003c, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x3b9c98 | 9 |
| expr_19 | ExprNode | None (ram, 0x3b9ca4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b9c98 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b9c98 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x1000003b, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | call | 0x3b9ca0 | 12 |
| expr_25 | ExprNode | None (ram, 0x3b9b60, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3b9ca8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x32bd30, 8), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b9cac | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3b9cac | 15 |
| expr_31 | ExprNode | None (ram, 0x3b9cb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3b9cb0 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b9cb0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b9cb0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b9cb0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000180, 8), (const, 0x3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b9cb4 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003d, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x3b9cb4 | 21 |
| expr_43 | ExprNode | None (ram, 0x3b9d58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b9cb4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | call | 0x3b9cbc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b9cc4 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b9cc8 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3b9cd4 | 26 |
| expr_53 | ExprNode | None (ram, 0x331990, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8), (c... | — | — |
| stmt_54 | StmtNode | assignment | 0x3b9cd4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000234, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b9cd4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x3b9cd8 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b9cd8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b9cdc | 31 |
| expr_63 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b9ce0 | 32 |
| expr_65 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b9ce4 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3b9ce4 | 34 |
| expr_69 | ExprNode | None (ram, 0x3b9cf0, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3b9ce8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b9ce8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b9ce8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3b9cec | 38 |
| expr_77 | ExprNode | None (ram, 0x3b9d48, 1) | — | — |
| stmt_78 | StmtNode | load | 0x3b9cf0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3b9cf0 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b9cf0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b9cf0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b9cf0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b9cf0 | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a8, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3b9cf4 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3b9cf4 | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b9cf4 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b9cf4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b9cf4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b9cf4 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c8, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3b9cf8 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b9cf8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b9cf8 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3b9cfc | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b9cfc | 55 |
| expr_111 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b9cfc | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b9d00 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b9d04 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b9d04 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | load | 0x3b9d08 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3b9d08 | 61 |
| expr_123 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b9d08 | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b9d08 | 63 |
| expr_127 | ExprNode | (unique, 0x10000100, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b9d08 | 64 |
| expr_129 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b9d08 | 65 |
| expr_131 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b9d0c | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b9d10 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b9d10 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | load | 0x3b9d14 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b9d14 | 70 |
| expr_141 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b9d14 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b9d18 | 72 |
| expr_145 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b9d1c | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b9d1c | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b9d20 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b9d20 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b9d24 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b9d24 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b9d28 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b9d28 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b9d2c | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x3b9d30 | 82 |
| expr_165 | ExprNode | None (ram, 0x3b9d34, 1), (register, 0x100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b9d30 | 83 |
| expr_167 | ExprNode | (unique, 0x1000022c, 4) (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b9d30 | 84 |
| expr_169 | ExprNode | (unique, 0x10000230, 4) (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b9d34 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (unique, 0x1000022c, 4), (unique, 0x10000230, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b9d34 | 86 |
| expr_173 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3b9d38 | 87 |
| expr_175 | ExprNode | None (ram, 0x3b9d3c, 1), (register, 0x100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b9d38 | 88 |
| expr_177 | ExprNode | (unique, 0x10000224, 4) (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b9d38 | 89 |
| expr_179 | ExprNode | (unique, 0x10000228, 4) (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | call | 0x3b9d3c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b9d3c | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (unique, 0x10000224, 4), (unique, 0x10000228, 4) | — | — |
| stmt_184 | StmtNode | load | 0x3b9d40 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b9d40 | 93 |
| expr_187 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b9d40 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b9d44 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | load | 0x3b9d48 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b9d48 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b9d48 | 98 |
| expr_197 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b9d48 | 99 |
| expr_199 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b9d48 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d8, 8), (const, 0x3, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3b9d4c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b9d4c | 102 |
| expr_205 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b9d4c | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b9d50 | 104 |
| expr_209 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_210 | StmtNode | store | 0x3b9d54 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b9d54 | 106 |
| expr_213 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b9d54 | 107 |
| expr_215 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b9d54 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f0, 8), (const, 0x3, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b9d5c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b9d5c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_222 | StmtNode | return | 0x3b9d64 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b9c90 | (unique, 0x10000220, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000220, 4) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 1 | 0x3b9c90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 2 | 0x3b9c90 | (unique, 0x10000050, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3b9c90 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000220, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000220, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3b9c94 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3b9c94 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3b9c94 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3b9c94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3b9c98 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003c, 1), (const, 0x0, 1) | inferred |
| 9 | 0x3b9c98 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b9ca4, 1) |  | (ram, 0x3b9ca4, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x3b9c98 | (unique, 0x1000003b, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000003b, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 11 | 0x3b9c98 | (unique, 0x1000003c, 1) = int_and((unique, 0x1000003b, 1), (const, 0x1, 1)) | (unique, 0x1000003c, 1) | (unique, 0x1000003b, 1), (const, 0x1, 1) | inferred |
| 12 | 0x3b9ca0 | (ram, 0x3b9b60, 8)((register, 0x4000, 8)) |  | (ram, 0x3b9b60, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x3b9ca8 | (register, 0x4000, 4) = (ram, 0x32bd30, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x32bd30, 8), (register, 0x40a0, 8) | inferred |
| 14 | 0x3b9cac | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3b9cac | if ((unique, 0x31300, 1)) goto (ram, 0x3b9cb8, 1) |  | (ram, 0x3b9cb8, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x3b9cb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x3b9cb0 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3b9cb0 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3b9cb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000180, 8), (const, 0x3, 8) | inferred |
| 20 | 0x3b9cb4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003d, 1), (const, 0x0, 1) | inferred |
| 21 | 0x3b9cb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b9d58, 1) |  | (ram, 0x3b9d58, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x3b9cb4 | (unique, 0x1000003d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 23 | 0x3b9cbc | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x40a0, 8) | inferred |
| 24 | 0x3b9cc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 25 | 0x3b9cc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 26 | 0x3b9cd4 | (ram, 0x331990, 8)((unique, 0x10000234, 8), (unique, 0x1000023c, 8), (const, 0x1, 4), (register, 0x4000, 8)) |  | (ram, 0x331990, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8... | inferred |
| 27 | 0x3b9cd4 | (unique, 0x10000234, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000234, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 28 | 0x3b9cd4 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000023c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 29 | 0x3b9cd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3b9cd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 31 | 0x3b9cdc | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x3b9ce0 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x3, 4) | inferred |
| 33 | 0x3b9ce4 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 34 | 0x3b9ce4 | if ((unique, 0x31300, 1)) goto (ram, 0x3b9cf0, 1) |  | (ram, 0x3b9cf0, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x3b9ce8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x3b9ce8 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 37 | 0x3b9ce8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0xc, 8) | inferred |
| 38 | 0x3b9cec | branch((ram, 0x3b9d48, 1)) |  | (ram, 0x3b9d48, 1) | inferred |
| 39 | 0x3b9cf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 40 | 0x3b9cf0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x3b9cf0 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3b9cf0 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3b9cf0 | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3b9cf0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8) | inferred |
| 45 | 0x3b9cf4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 46 | 0x3b9cf4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x3b9cf4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 48 | 0x3b9cf4 | (unique, 0x100000c0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3b9cf4 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 50 | 0x3b9cf4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c8, 8), (const, 0x4, 8) | inferred |
| 51 | 0x3b9cf8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x3b9cf8 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3b9cf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 54 | 0x3b9cfc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x3b9cfc | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 56 | 0x3b9cfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 57 | 0x3b9d00 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x3b9d04 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x3b9d04 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x3b9d08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 61 | 0x3b9d08 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 62 | 0x3b9d08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 63 | 0x3b9d08 | (unique, 0x10000100, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3b9d08 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 65 | 0x3b9d08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 66 | 0x3b9d0c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 67 | 0x3b9d10 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 68 | 0x3b9d10 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x3b9d14 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x3b9d14 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 71 | 0x3b9d14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | inferred |
| 72 | 0x3b9d18 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 73 | 0x3b9d1c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x3b9d1c | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x3b9d20 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x3b9d20 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x3b9d24 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 78 | 0x3b9d24 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x3b9d28 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 80 | 0x3b9d28 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x3b9d2c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x3b9d30 | if ((register, 0x100, 1)) goto (ram, 0x3b9d34, 1) |  | (ram, 0x3b9d34, 1), (register, 0x100, 1) | inferred |
| 83 | 0x3b9d30 | (unique, 0x1000022c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000022c, 4) | (register, 0x5040, 4) | inferred |
| 84 | 0x3b9d30 | (unique, 0x10000230, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000230, 4) | (register, 0x5020, 4) | inferred |
| 85 | 0x3b9d34 | (register, 0x5020, 4) = phi((unique, 0x1000022c, 4), (unique, 0x10000230, 4)) | (register, 0x5020, 4) | (unique, 0x1000022c, 4), (unique, 0x10000230, 4) | inferred |
| 86 | 0x3b9d34 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x3b9d38 | if ((register, 0x100, 1)) goto (ram, 0x3b9d3c, 1) |  | (ram, 0x3b9d3c, 1), (register, 0x100, 1) | inferred |
| 88 | 0x3b9d38 | (unique, 0x10000224, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000224, 4) | (register, 0x5000, 4) | inferred |
| 89 | 0x3b9d38 | (unique, 0x10000228, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000228, 4) | (register, 0x5020, 4) | inferred |
| 90 | 0x3b9d3c | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5000, 4) | inferred |
| 91 | 0x3b9d3c | (register, 0x5000, 4) = phi((unique, 0x10000224, 4), (unique, 0x10000228, 4)) | (register, 0x5000, 4) | (unique, 0x10000224, 4), (unique, 0x10000228, 4) | inferred |
| 92 | 0x3b9d40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x3b9d40 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 94 | 0x3b9d40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000128, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (const, 0xc, 8) | inferred |
| 95 | 0x3b9d44 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x3b9d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x3b9d48 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x3b9d48 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x3b9d48 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 100 | 0x3b9d48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d8, 8), (const, 0x3, 8) | inferred |
| 101 | 0x3b9d4c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 102 | 0x3b9d4c | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 103 | 0x3b9d4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000148, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0xc, 8) | inferred |
| 104 | 0x3b9d50 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 105 | 0x3b9d54 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 106 | 0x3b9d54 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3b9d54 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3b9d54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f0, 8), (const, 0x3, 8) | inferred |
| 109 | 0x3b9d5c | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x3b9d5c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 111 | 0x3b9d64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9c80\n0x3b9c98"]
    BB1["Block 1\n0x3b9c9c\n0x3b9ca0"]
    BB2["Block 2\n0x3b9ca4\n0x3b9cac"]
    BB3["Block 3\n0x3b9cb0\n0x3b9cb4"]
    BB4["Block 4\n0x3b9cb8\n0x3b9ce4"]
    BB5["Block 5\n0x3b9cf0\n0x3b9d30"]
    BB6["Block 6\n0x3b9d30\n0x3b9d30"]
    BB7["Block 7\n0x3b9d34\n0x3b9d38"]
    BB8["Block 8\n0x3b9d38\n0x3b9d38"]
    BB9["Block 9\n0x3b9d3c\n0x3b9d44"]
    BB10["Block 10\n0x3b9ce8\n0x3b9cec"]
    BB11["Block 11\n0x3b9d48\n0x3b9d54"]
    BB12["Block 12\n0x3b9d58\n0x3b9d64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b9c80 | 0x3b9c98 | 0 | 2 |
| 1 | 0x3b9c9c | 0x3b9ca0 | 1 | 1 |
| 2 | 0x3b9ca4 | 0x3b9cac | 2 | 2 |
| 3 | 0x3b9cb0 | 0x3b9cb4 | 1 | 2 |
| 4 | 0x3b9cb8 | 0x3b9ce4 | 2 | 2 |
| 5 | 0x3b9cf0 | 0x3b9d30 | 1 | 2 |
| 6 | 0x3b9d30 | 0x3b9d30 | 1 | 1 |
| 7 | 0x3b9d34 | 0x3b9d38 | 2 | 2 |
| 8 | 0x3b9d38 | 0x3b9d38 | 1 | 1 |
| 9 | 0x3b9d3c | 0x3b9d44 | 2 | 1 |
| 10 | 0x3b9ce8 | 0x3b9cec | 1 | 1 |
| 11 | 0x3b9d48 | 0x3b9d54 | 2 | 1 |
| 12 | 0x3b9d58 | 0x3b9d64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9c80\n0x3b9c9b"]
    BB1["Block 1\n0x3b9c9c\n0x3b9ca3"]
    BB2["Block 2\n0x3b9ca4\n0x3b9caf"]
    BB3["Block 3\n0x3b9cb0\n0x3b9cb7"]
    BB4["Block 4\n0x3b9cb8\n0x3b9ce7"]
    BB5["Block 5\n0x3b9ce8\n0x3b9cef"]
    BB6["Block 6\n0x3b9cf0\n0x3b9d47"]
    BB7["Block 7\n0x3b9d48\n0x3b9d57"]
    BB8["Block 8\n0x3b9d58\n0x3b9d67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b9c80 | 0x3b9c9b | 7 |
| 1 | 0x3b9c9c | 0x3b9ca3 | 2 |
| 2 | 0x3b9ca4 | 0x3b9caf | 3 |
| 3 | 0x3b9cb0 | 0x3b9cb7 | 2 |
| 4 | 0x3b9cb8 | 0x3b9ce7 | 12 |
| 5 | 0x3b9ce8 | 0x3b9cef | 2 |
| 6 | 0x3b9cf0 | 0x3b9d47 | 22 |
| 7 | 0x3b9d48 | 0x3b9d57 | 4 |
| 8 | 0x3b9d58 | 0x3b9d67 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 4 | 10 |
| 4 | 11 |
| 2 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b9b60, 8) |
| call_arg | callee: (ram, 0x32bd30, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x3286f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicGetWorldBoundingSphere["RpAtomicGetWorldBoundingSphere"]
    RpAtomicGetWorldBoundingSphere_caller["RpAtomicGetWorldBoundingSphere"]
    RpAtomicGetWorldBoundingSphere_caller --> RpAtomicGetWorldBoundingSphere
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    RpAtomicGetWorldBoundingSphere -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
    RwFrameDirty_callee["RwFrameDirty"]
    RpAtomicGetWorldBoundingSphere -->|"call"| RwFrameDirty_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RpAtomicGetWorldBoundingSphere -->|"call"| RwFrameGetLTM_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    RpAtomicGetWorldBoundingSphere -->|"call"| RwV3dTransformPoints_callee
    _rwSqrt_callee["_rwSqrt"]
    RpAtomicGetWorldBoundingSphere -->|"call"| _rwSqrt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAtomicGetWorldBoundingSphere` | `—` | `0x32c580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3b9b60` | `0x3b9ca0` | No | No |  |
| `RwFrameDirty` | `—` | `0x32bd30` | `0x3b9ca8` | No | Yes | RwFrameDirty |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x3b9cbc` | No | Yes | RwFrameGetLTM |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x3b9cd4` | No | Yes | RwV3dTransformPoints |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3b9d3c` | No | Yes | _rwSqrt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947370` | — | — | DATA | No | Yes |
| `0x32c58c` | RpAtomicGetWorldBoundingSphere | — | COMPUTED_CALL | Yes | Yes |
| `0x86acf0` | — | — | INDIRECTION | No | Yes |
| `0x897ee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAtomicGetWorldBoundingSphere | — | WRITE | Yes | Yes |
