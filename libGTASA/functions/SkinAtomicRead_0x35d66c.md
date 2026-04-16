# Function: `SkinAtomicRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35d66c` |
| **Signature** | `RwStream * SkinAtomicRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x35d66c` .. `0x35d89f` |

## Function Metadata

**Comment:**

rpskin.cpp:1165
DWARF DIE: 93218
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35d66c
 * Signature: RwStream * SkinAtomicRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: SkinCreate @ 0x35df44 | (global)
 * CALLEE: RwStreamReadReal @ 0x320480 | (global)
 * CALLEE: _rpSkinDeinitialize @ 0x323070 | (global)
 * CALLEE: _rpSkinInitialize @ 0x32a1c0 | (global)
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: ulong | ulong
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: uint | uint
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RwStream * | RwStream
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: RpSkin * | RpSkin
 * TYPE: void * | void
 */

/* rpskin.cpp:1165
   DWARF DIE: 93218
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
SkinAtomicRead(RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
              RwInt32 sizeInObject)

{
  uint numVertices;
  uint uVar1;
  RwStream *pRVar2;
  RpSkin *pRVar3;
  RwMatrixWeights *pRVar4;
  RwUInt32 RVar5;
  RpSkin *pRVar6;
  ulong uVar7;
  RwUInt32 *pRVar8;
  RwUInt8 *pRVar9;
  RwUInt32 RVar10;
  RwUInt32 RVar11;
  uint uVar12;
  RpGeometry *geometry;
  uint uVar13;
  RwUInt32 local_44;
  
                    /* Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: RpGeometry * geometry@[???]
                       Unresolved local var: RpSkin * skin@[???]
                       Unresolved local var: RwStream * success@[???] */
                    /* Begin: inline RpSkin * RpSkinGeometryGetSkin(RpGeometry * geometry)
                       Unresolved local var: RpSkin * skin@[???] */
  geometry = *(RpGeometry **)((long)object + 0x30);
  if (*(long *)((long)geometry->texCoords + (long)_rpSkinGlobals.geometryOffset + -0x48) == 0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwUInt32 numBones@[???]
                       Unresolved local var: RwUInt32 numVertices@[???]
                       Unresolved local var: RwUInt32 iBone@[???] */
    pRVar2 = RwStreamReadInt32(stream,(RwInt32 *)&local_44,4);
    if (pRVar2 != (RwStream *)0x0) {
      numVertices = geometry->numVertices;
      pRVar3 = SkinCreate(numVertices,local_44,local_44,4,(RwMatrixWeights *)0x0,(RwUInt32 *)0x0,
                          (RwMatrix *)0x0);
      pRVar2 = RwStreamSkip(stream,4);
      if (((pRVar2 != (RwStream *)0x0) &&
          (pRVar2 = RwStreamReadInt32(stream,(RwInt32 *)(pRVar3->vertexMaps).matrixIndices,
                                      numVertices << 2), pRVar2 != (RwStream *)0x0)) &&
         (pRVar2 = RwStreamReadReal(stream,&((pRVar3->vertexMaps).matrixWeights)->w0,
                                    numVertices << 4), pRVar2 != (RwStream *)0x0)) {
        if ((pRVar3->boneData).numBones != 0) {
          uVar13 = 0;
          do {
            pRVar2 = RwStreamSkip(stream,0xc);
            if (pRVar2 == (RwStream *)0x0) {
              return (RwStream *)0x0;
            }
            pRVar2 = RwStreamReadReal(stream,(RwReal *)
                                             ((pRVar3->boneData).invBoneToSkinMat + uVar13),0x40);
            if (pRVar2 == (RwStream *)0x0) {
              return (RwStream *)0x0;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < (pRVar3->boneData).numBones);
        }
        pRVar4 = (pRVar3->vertexMaps).matrixWeights;
                    /* Begin: inline void SkinFindMaxWeights(RpSkin * skin, RwMatrixWeights *
                       matrixWeights, RwUInt32 numVertices)
                       Unresolved local var: RwUInt32 i@[???] */
        (pRVar3->vertexMaps).maxWeights = 1;
        if (numVertices == 0) {
          (pRVar3->boneData).numUsedBones = 0;
        }
        else {
          uVar7 = 0;
          RVar5 = 1;
          do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RwUInt32 j@[???] */
            if (RVar5 < 4) {
              while ((&pRVar4[uVar7].w0)[RVar5] != 0.0) {
                RVar5 = RVar5 + 1;
                (pRVar3->vertexMaps).maxWeights = RVar5;
                if (RVar5 == 4) goto LAB_0035d7bc;
              }
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < numVertices);
LAB_0035d7bc:
          pRVar8 = (pRVar3->vertexMaps).matrixIndices;
          pRVar9 = (pRVar3->boneData).usedBoneList;
          RVar10 = 0;
          uVar7 = 0;
                    /* Begin: inline void SkinFindNumUsedBones(RpSkin * skin, RwUInt32 * indices,
                       RwMatrixWeights * weights, RwUInt8 * usedBoneList, RwUInt32 * numUsedBones,
                       RwUInt32 numVertices)
                       Unresolved local var: RwUInt32 i@[???]
                       Begin: lexical_block_1_1_0 - Disjoint
                       Unresolved local var: RwUInt32 j@[???] */
          (pRVar3->boneData).numUsedBones = 0;
          RVar11 = RVar5;
          do {
            if (RVar11 != 0) {
              uVar13 = 0;
              do {
                if ((&pRVar4[uVar7].w0)[uVar13] != 0.0) {
                    /* Begin: lexical_block_1_1_0_0
                       Unresolved local var: RwBool newBone@[???]
                       Unresolved local var: RwUInt32 k@[???] */
                  uVar1 = pRVar8[uVar7] >> (ulong)((uVar13 & 3) << 3);
                  if (RVar10 != 0) {
                    uVar12 = 0;
                    do {
                      if ((uint)pRVar9[uVar12] == (uVar1 & 0xff)) goto LAB_0035d828;
                      uVar12 = uVar12 + 1;
                    } while (uVar12 < RVar10);
                  }
                  pRVar9[RVar10] = (RwUInt8)uVar1;
                  RVar5 = (pRVar3->vertexMaps).maxWeights;
                  RVar10 = (pRVar3->boneData).numUsedBones + 1;
                  (pRVar3->boneData).numUsedBones = RVar10;
                }
LAB_0035d828:
                uVar13 = uVar13 + 1;
                RVar11 = RVar5;
              } while (uVar13 < RVar5);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 != numVertices);
        }
                    /* Begin: inline RpGeometry * RpSkinGeometrySetSkin(RpGeometry * geometry,
                       RpSkin * skin)
                       Unresolved local var: RpSkin * oldSkin@[???] */
        pRVar6 = *(RpSkin **)
                  ((long)geometry->texCoords + (long)_rpSkinGlobals.geometryOffset + -0x48);
        if (pRVar6 == pRVar3) {
          return stream;
        }
        if (pRVar6 != (RpSkin *)0x0) {
          _rpSkinDeinitialize(geometry);
        }
        *(RpSkin **)((long)geometry->texCoords + (long)_rpSkinGlobals.geometryOffset + -0x48) =
             pRVar3;
        if (pRVar3 != (RpSkin *)0x0) {
          _rpSkinInitialize(geometry);
          return stream;
        }
        return stream;
      }
    }
  }
  else {
    pRVar2 = RwStreamSkip(stream,sizeInObject);
    if (pRVar2 != (RwStream *)0x0) {
      return stream;
    }
  }
  return (RwStream *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35d688` | **INT_ADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x30, 8)` | Integer addition |
| 1 | `0x35d688` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x35d688` | **CAST** | `(unique, 0x1000029b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3 | `0x35d688` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8)` | Type cast without changing bit representation |
| 4 | `0x35d694` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x35d698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x35d698` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 7 | `0x35d698` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x35d698` | **INT_ADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (unique, 0x10000094, 8)` | Integer addition |
| 9 | `0x35d698` | **CAST** | `(unique, 0x100002ab, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 10 | `0x35d698` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 11 | `0x35d69c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x35d69c` | **CBRANCH** | `` | `(ram, 0x35d6b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x35d6a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325310, 8), (register, 0x4000, 8), (register, 0x4020, 4)` | Direct function call |
| 14 | `0x35d6a8` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x35d6ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x35d6ac` | **CBRANCH** | `` | `(ram, 0x35d84c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x35d6b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x35d6c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100002bb, 8), (...` | Direct function call |
| 19 | `0x35d6c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x35d6c0` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x35d6c0` | **CAST** | `(unique, 0x100002bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x35d6c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x35d6c4` | **CBRANCH** | `` | `(ram, 0x35d848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x35d6c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x35d6c8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x35d6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x35d6e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35df44, 8), (unique, 0x48f00, 4), (stack, 0xffffffffffffffbc,...` | Direct function call |
| 28 | `0x35d6e8` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x35d6f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325310, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x35d6f8` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35d6fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x35d6fc` | **CBRANCH** | `` | `(ram, 0x35d848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x35d700` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x35d700` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x35d700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x35d704` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 37 | `0x35d70c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100002c3, 8), (...` | Direct function call |
| 38 | `0x35d70c` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x35d70c` | **CAST** | `(unique, 0x100002c3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x35d710` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x35d710` | **CBRANCH** | `` | `(ram, 0x35d848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x35d714` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x35d714` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x35d714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x35d718` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Left bit shift |
| 46 | `0x35d720` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x100002cb, 8), (...` | Direct function call |
| 47 | `0x35d720` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x35d720` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x35d724` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x35d724` | **CBRANCH** | `` | `(ram, 0x35d848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x35d728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8)` | Load value from memory address |
| 52 | `0x35d728` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x35d728` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x35d72c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x35d72c` | **CBRANCH** | `` | `(ram, 0x35d770, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x35d730` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x35d734` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x35d734` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x35d73c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325310, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 60 | `0x35d73c` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x35d740` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x35d740` | **CBRANCH** | `` | `(ram, 0x35d848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x35d744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x35d744` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x35d744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x35d748` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x35d754` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x35d758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x100002d3, 8), (...` | Direct function call |
| 69 | `0x35d758` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x35d758` | **CAST** | `(unique, 0x100002d3, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 71 | `0x35d75c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x35d75c` | **CBRANCH** | `` | `(ram, 0x35d848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x35d760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 74 | `0x35d760` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x35d760` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x35d764` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 77 | `0x35d768` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 78 | `0x35d76c` | **CBRANCH** | `` | `(ram, 0x35d734, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 79 | `0x35d770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x35d770` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x35d770` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x35d770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x35d778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x1, 4)` | Store value to memory address |
| 84 | `0x35d778` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x35d778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x35d778` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x35d77c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x35d77c` | **CBRANCH** | `` | `(ram, 0x35d868, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x35d780` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x35d784` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 91 | `0x35d788` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x35d788` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x35d788` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x35d78c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 95 | `0x35d78c` | **CBRANCH** | `` | `(ram, 0x35d7b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x35d794` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x35d794` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 98 | `0x35d794` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x35d794` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x35d794` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x35d794` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x35d794` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000134, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x35d798` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x35d798` | **CBRANCH** | `` | `(ram, 0x35d7b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x35d79c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x35d7a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 107 | `0x35d7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 108 | `0x35d7a4` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x35d7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x35d7a4` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x35d7a8` | **CBRANCH** | `` | `(ram, 0x35d794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x35d7b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 113 | `0x35d7b0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x35d7b0` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x35d7b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 116 | `0x35d7b8` | **CBRANCH** | `` | `(ram, 0x35d788, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 117 | `0x35d7bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x35d7bc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x35d7bc` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x35d7bc` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x35d7bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x35d7c0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x35d7c0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x35d7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x35d7c4` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x35d7c8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x35d7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x35d7d0` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x35d7d0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x35d7d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000174, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x35d7d0` | **COPY** | `(unique, 0x1000028f, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 132 | `0x35d7d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x35d7d4` | **CBRANCH** | `` | `(ram, 0x35d838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 134 | `0x35d7d4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x35d7d4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x35d7d4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x35d7d4` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x1000028f, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x35d7d4` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x35d7d4` | **COPY** | `(unique, 0x10000293, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 140 | `0x35d7d8` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x35d7e0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 142 | `0x35d7e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 143 | `0x35d7e0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x35d7e0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x35d7e0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x35d7e0` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x35d7e0` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x35d7e0` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x35d7e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000194, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x35d7e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 151 | `0x35d7e4` | **CBRANCH** | `` | `(ram, 0x35d828, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x35d7e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 153 | `0x35d7e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x35d7f0` | **INT_LEFT** | `(unique, 0x50000, 4)` | `(unique, 0x10000082, 4), (const, 0x3, 4)` | Left bit shift |
| 155 | `0x35d7f0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x35d7f0` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x49a00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 157 | `0x35d7f0` | **INT_AND** | `(unique, 0x10000082, 4)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Bitwise AND |
| 158 | `0x35d7f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x35d7f4` | **CBRANCH** | `` | `(ram, 0x35d814, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x35d7f8` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x35d7fc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 162 | `0x35d7fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x35d7fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x35d7fc` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x35d800` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50400, 4), (const, 0xff, 4)` | Bitwise AND |
| 166 | `0x35d800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 167 | `0x35d800` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x35d804` | **CBRANCH** | `` | `(ram, 0x35d828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x35d808` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer addition |
| 170 | `0x35d80c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4068, 4)` | Unsigned integer less-than (<) |
| 171 | `0x35d810` | **CBRANCH** | `` | `(ram, 0x35d7fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 172 | `0x35d814` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x35d814` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x35d814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 175 | `0x35d814` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x35d814` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x35d818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x35d818` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x35d818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x35d81c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 181 | `0x35d81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x35d81c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x35d820` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 184 | `0x35d824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 185 | `0x35d824` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x35d824` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x35d824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x35d828` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 189 | `0x35d828` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x35d828` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x35d828` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x35d82c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 193 | `0x35d834` | **CBRANCH** | `` | `(ram, 0x35d7e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 194 | `0x35d834` | **COPY** | `(unique, 0x10000297, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 195 | `0x35d838` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 196 | `0x35d838` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x35d838` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x35d838` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000297, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x35d838` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x35d83c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 201 | `0x35d840` | **CBRANCH** | `` | `(ram, 0x35d7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x35d848` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x35d84c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 204 | `0x35d84c` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 205 | `0x35d84c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 206 | `0x35d84c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 207 | `0x35d84c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 208 | `0x35d84c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 209 | `0x35d84c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 210 | `0x35d84c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 211 | `0x35d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 212 | `0x35d864` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 213 | `0x35d864` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 214 | `0x35d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 215 | `0x35d864` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 216 | `0x35d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 217 | `0x35d864` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 218 | `0x35d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 219 | `0x35d864` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 220 | `0x35d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 221 | `0x35d864` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 222 | `0x35d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 223 | `0x35d864` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 224 | `0x35d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 225 | `0x35d868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 226 | `0x35d868` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x35d868` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x35d868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x35d86c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 230 | `0x35d86c` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x35d870` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 232 | `0x35d870` | **INT_ADD** | `(unique, 0x100001ec, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 233 | `0x35d870` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x35d870` | **INT_ADD** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (unique, 0x100001ec, 8)` | Integer addition |
| 235 | `0x35d870` | **CAST** | `(unique, 0x100002db, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 236 | `0x35d870` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e3, 8)` | Type cast without changing bit representation |
| 237 | `0x35d874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 238 | `0x35d878` | **CBRANCH** | `` | `(ram, 0x35d84c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x35d87c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 240 | `0x35d87c` | **CBRANCH** | `` | `(ram, 0x35d88c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 241 | `0x35d884` | **CALL** | `` | `(ram, 0x323070, 8), (register, 0x40a0, 8)` | Direct function call |
| 242 | `0x35d884` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x35d88c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 244 | `0x35d88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 245 | `0x35d88c` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x35d88c` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x35d88c` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 248 | `0x35d88c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x35d88c` | **INT_ADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (unique, 0x10000204, 8)` | Integer addition |
| 250 | `0x35d88c` | **CAST** | `(unique, 0x100002eb, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 251 | `0x35d88c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002f3, 8)` | Type cast without changing bit representation |
| 252 | `0x35d890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 253 | `0x35d890` | **CBRANCH** | `` | `(ram, 0x35d84c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 254 | `0x35d898` | **CALL** | `` | `(ram, 0x32a1c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 255 | `0x35d898` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar8 | (register, 0x4058, 8) | ? | — | 256 | 1712 | 1456 |
| sizeInObject | (register, 0x4020, 4) | ? | — | 51 | 51 | 0 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 440 | 1218 | 778 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 383 | 1214 | 831 |
| uVar7 | (register, 0x4050, 8) | ? | — | 440 | 1697 | 1257 |
| uVar7 | (register, 0x4050, 8) | ? | — | 202 | 1218 | 1016 |
| uVar7 | (register, 0x4050, 8) | ? | — | 383 | 1712 | 1329 |
| uVar7 | (register, 0x4050, 8) | ? | — | 261 | 1214 | 953 |
| RVar10 | (unique, 0x22f00, 4) | ? | — | 355 | 1470 | 1115 |
| RVar10 | (register, 0x4068, 4) | ? | — | 298 | 1470 | 1172 |
| RVar10 | (register, 0x4068, 4) | ? | — | 1468 | 1472 | 4 |
| RVar10 | (register, 0x4068, 4) | ? | — | 1467 | 1468 | 1 |
| RVar10 | (register, 0x4068, 4) | ? | — | 1468 | 1472 | 4 |
| RVar10 | (register, 0x4068, 4) | ? | — | 1469 | 1472 | 3 |
| pRVar9 | (register, 0x4060, 8) | ? | — | 258 | 344 | 86 |
| uVar12 | (unique, 0x22f00, 4) | ? | — | 325 | 1481 | 1156 |
| uVar12 | (register, 0x4088, 4) | ? | — | 302 | 1481 | 1179 |
| uVar12 | (register, 0x4088, 4) | ? | — | 1480 | 1481 | 1 |
| RVar11 | (unique, 0x1000028f, 4) | ? | — | 1637 | 1774 | 137 |
| RVar11 | (unique, 0x10000293, 4) | ? | — | 1638 | 1775 | 137 |
| RVar11 | (unique, 0x10000297, 4) | ? | — | 1638 | 1776 | 138 |
| RVar11 | (register, 0x4080, 4) | ? | — | 266 | 1775 | 1509 |
| RVar11 | (register, 0x4080, 4) | ? | — | 1637 | 1638 | 1 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 180 | 1449 | 1269 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 364 | 1474 | 1110 |
| uVar13 | (register, 0x4070, 4) | ? | — | 278 | 1492 | 1214 |
| uVar13 | (register, 0x4070, 4) | ? | — | 1473 | 1474 | 1 |
| uVar13 | (register, 0x40c0, 4) | ? | — | 159 | 1449 | 1290 |
| uVar13 | (register, 0x40c0, 4) | ? | — | 1448 | 1449 | 1 |
| geometry | (register, 0x40a0, 8) | ? | — | 34 | 1725 | 1691 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1493 | 1493 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 116 | 1493 | 1377 |
| numVertices | (unique, 0x48f00, 4) | ? | — | 104 | 200 | 96 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 100 | 101 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 121 | 122 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 130 | 131 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 139 | 140 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 154 | 155 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 171 | 172 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |
| uVar1 | (unique, 0x50400, 4) | ? | — | 296 | 802 | 506 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 196 | 1709 | 1513 |
| stream | (register, 0x4000, 8) | ? | — | 51 | 1758 | 1707 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| pRVar3 | (register, 0x4000, 8) | ? | — | 116 | 1719 | 1603 |
| object | (register, 0x4010, 8) | ? | — | 1777 | 1777 | 0 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 406 | 417 | 11 |
| RVar5 | (unique, 0x22f00, 4) | ? | — | 236 | 1457 | 1221 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 350 | 1460 | 1110 |
| RVar5 | (register, 0x4048, 4) | ? | — | 1459 | 1460 | 1 |
| RVar5 | (register, 0x4048, 4) | ? | — | 1458 | 1462 | 4 |
| RVar5 | (register, 0x4048, 4) | ? | — | 1457 | 1774 | 317 |
| RVar5 | (register, 0x4048, 4) | ? | — | 225 | 1463 | 1238 |
| RVar5 | (register, 0x4048, 4) | ? | — | 215 | 1463 | 1248 |
| RVar5 | (register, 0x4048, 4) | ? | — | 1454 | 1464 | 10 |
| RVar5 | (register, 0x4048, 4) | ? | — | 1454 | 1463 | 9 |
| RVar5 | (register, 0x4048, 4) | ? | — | 1458 | 1462 | 4 |
| RVar5 | (register, 0x4048, 4) | ? | — | 368 | 1776 | 1408 |
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sizeInObject | typedef RwInt32 sdword | 1 |
| stream | RwStream * | 1 |
| binaryLength | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RpSkin * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4050, 8) | 0x35d788 | PTRADD@0x35d794, INT_ADD@0x35d7b0 |
| uVar7 | (register, 0x4050, 8) | 0x35d7d4 | PTRADD@0x35d7e0, PTRADD@0x35d7e8, INT_ADD@0x35d838 |
| RVar10 | (register, 0x4068, 4) | 0x35d7e0 | INT_NOTEQUAL@0x35d7f4, INT_LESS@0x35d80c, INT_ZEXT@0x35d814, MULTIEQUAL@0x35d828, MULTI... |
| RVar10 | (register, 0x4068, 4) | 0x35d7d4 | MULTIEQUAL@0x35d7e0, MULTIEQUAL@0x35d838 |
| RVar10 | (register, 0x4068, 4) | 0x35d838 | MULTIEQUAL@0x35d7d4 |
| RVar10 | (register, 0x4068, 4) | 0x35d828 | MULTIEQUAL@0x35d7e0, MULTIEQUAL@0x35d838 |
| uVar12 | (register, 0x4088, 4) | 0x35d7fc | INT_ZEXT@0x35d7fc, INT_ADD@0x35d808 |
| RVar11 | (register, 0x4080, 4) | 0x35d7d4 | INT_NOTEQUAL@0x35d7d4, COPY@0x35d7d4 |
| RVar11 | (register, 0x4080, 4) | 0x35d838 | MULTIEQUAL@0x35d7d4 |
| uVar13 | (register, 0x4070, 4) | 0x35d7e0 | INT_ZEXT@0x35d7e0, INT_AND@0x35d7f0, INT_ADD@0x35d828 |
| uVar13 | (register, 0x40c0, 4) | 0x35d734 | INT_ZEXT@0x35d748, INT_ADD@0x35d764 |
| RVar5 | (register, 0x4048, 4) | 0x35d7e0 | MULTIEQUAL@0x35d828, MULTIEQUAL@0x35d828 |
| RVar5 | (register, 0x4048, 4) | 0x35d7d4 | MULTIEQUAL@0x35d7e0, MULTIEQUAL@0x35d838 |
| RVar5 | (register, 0x4048, 4) | 0x35d7bc | COPY@0x35d7d0, MULTIEQUAL@0x35d7d4 |
| RVar5 | (register, 0x4048, 4) | 0x35d794 | INT_ZEXT@0x35d794, INT_ADD@0x35d79c, MULTIEQUAL@0x35d7b0 |
| RVar5 | (register, 0x4048, 4) | 0x35d788 | INT_LESS@0x35d78c, MULTIEQUAL@0x35d794, MULTIEQUAL@0x35d7b0 |
| RVar5 | (register, 0x4048, 4) | 0x35d7b0 | MULTIEQUAL@0x35d788, MULTIEQUAL@0x35d7bc |
| RVar5 | (register, 0x4048, 4) | 0x35d838 | MULTIEQUAL@0x35d7d4 |
| RVar5 | (register, 0x4048, 4) | 0x35d828 | MULTIEQUAL@0x35d7e0, INT_LESS@0x35d82c, COPY@0x35d834, MULTIEQUAL@0x35d838 |

### SSA Def-Use Graph

Nodes: 59 | Edges: 185

## Decompiler AST

Nodes: 553 | Edges: 552

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35d66c | — |
| block_1 | BlockNode | B1 | 0x35d6b4 | — |
| block_2 | BlockNode | B2 | 0x35d6c8 | — |
| block_3 | BlockNode | B3 | 0x35d700 | — |
| block_4 | BlockNode | B4 | 0x35d714 | — |
| block_5 | BlockNode | B5 | 0x35d728 | — |
| block_6 | BlockNode | B6 | 0x35d730 | — |
| block_7 | BlockNode | B7 | 0x35d734 | — |
| block_8 | BlockNode | B8 | 0x35d848 | — |
| block_9 | BlockNode | B9 | 0x35d744 | — |
| block_10 | BlockNode | B10 | 0x35d848 | — |
| block_11 | BlockNode | B11 | 0x35d760 | — |
| block_12 | BlockNode | B12 | 0x35d770 | — |
| block_13 | BlockNode | B13 | 0x35d868 | — |
| block_14 | BlockNode | B14 | 0x35d780 | — |
| block_15 | BlockNode | B15 | 0x35d788 | — |
| block_16 | BlockNode | B16 | 0x35d794 | — |
| block_17 | BlockNode | B17 | 0x35d79c | — |
| block_18 | BlockNode | B18 | 0x35d7b0 | — |
| block_19 | BlockNode | B19 | 0x35d7bc | — |
| block_20 | BlockNode | B20 | 0x35d7d4 | — |
| block_21 | BlockNode | B21 | 0x35d7d8 | — |
| block_22 | BlockNode | B22 | 0x35d7e0 | — |
| block_23 | BlockNode | B23 | 0x35d7e8 | — |
| block_24 | BlockNode | B24 | 0x35d7f8 | — |
| block_25 | BlockNode | B25 | 0x35d7fc | — |
| block_26 | BlockNode | B26 | 0x35d808 | — |
| block_27 | BlockNode | B27 | 0x35d814 | — |
| block_28 | BlockNode | B28 | 0x35d828 | — |
| block_29 | BlockNode | B29 | 0x35d838 | — |
| block_30 | BlockNode | B30 | 0x35d86c | — |
| block_31 | BlockNode | B31 | 0x35d84c | — |
| block_32 | BlockNode | B32 | 0x35d87c | — |
| block_33 | BlockNode | B33 | 0x35d880 | — |
| block_34 | BlockNode | B34 | 0x35d88c | — |
| block_35 | BlockNode | B35 | 0x35d84c | — |
| block_36 | BlockNode | B36 | 0x35d84c | — |
| block_37 | BlockNode | B37 | 0x35d6a0 | — |
| block_38 | BlockNode | B38 | 0x35d84c | — |
| block_39 | BlockNode | B39 | 0x35d848 | — |
| stmt_0 | StmtNode | assignment | 0x35d688 | 0 |
| expr_1 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35d688 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35d688 | 2 |
| expr_5 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35d688 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35d694 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x35d698 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35d698 | 6 |
| expr_13 | ExprNode | (unique, 0x10000094, 8) (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35d698 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009c, 8) (register, 0x40a0, 8), (const, 0x48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35d698 | 8 |
| expr_17 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (unique, 0x10000094, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35d698 | 9 |
| expr_19 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35d698 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002b3, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35d69c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x35d69c | 12 |
| expr_25 | ExprNode | None (ram, 0x35d6b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x35d6a8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x325310, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x35d6a8 | 14 |
| expr_29 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35d6ac | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x35d6ac | 16 |
| expr_33 | ExprNode | None (ram, 0x35d84c, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x35d6b4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_36 | StmtNode | call | 0x35d6c0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x35d6c0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x64, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35d6c0 | 20 |
| expr_41 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x64, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35d6c0 | 21 |
| expr_43 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35d6c4 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x35d6c4 | 23 |
| expr_47 | ExprNode | None (ram, 0x35d848, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x35d6c8 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35d6c8 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35d6c8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1c, 8) | — | — |
| stmt_54 | StmtNode | call | 0x35d6e8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x35df44, 8), (unique, 0x48f00, 4), (stack, 0xfff... | — | — |
| stmt_56 | StmtNode | assignment | 0x35d6e8 | 28 |
| expr_57 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x74, 4) | — | — |
| stmt_58 | StmtNode | call | 0x35d6f8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x325310, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35d6f8 | 30 |
| expr_61 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x79, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35d6fc | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x35d6fc | 32 |
| expr_65 | ExprNode | None (ram, 0x35d848, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x35d700 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35d700 | 34 |
| expr_69 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35d700 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35d704 | 36 |
| expr_73 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | call | 0x35d70c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x35d70c | 38 |
| expr_77 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x82, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35d70c | 39 |
| expr_79 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35d710 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x35d710 | 41 |
| expr_83 | ExprNode | None (ram, 0x35d848, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x35d714 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35d714 | 43 |
| expr_87 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35d714 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35d718 | 45 |
| expr_91 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | call | 0x35d720 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_94 | StmtNode | assignment | 0x35d720 | 47 |
| expr_95 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x8b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35d720 | 48 |
| expr_97 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35d724 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x35d724 | 50 |
| expr_101 | ExprNode | None (ram, 0x35d848, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x35d728 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000022c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35d728 | 52 |
| expr_105 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35d728 | 53 |
| expr_107 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35d72c | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x35d72c | 55 |
| expr_111 | ExprNode | None (ram, 0x35d770, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x35d730 | 56 |
| expr_113 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35d734 | 57 |
| expr_115 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35d734 | 58 |
| expr_117 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_118 | StmtNode | call | 0x35d73c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x325310, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35d73c | 60 |
| expr_121 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x9a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35d740 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x35d740 | 62 |
| expr_125 | ExprNode | None (ram, 0x35d848, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x35d744 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35d744 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35d744 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e4, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35d748 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (register, 0x40c0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35d754 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | call | 0x35d758 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x35d758 | 69 |
| expr_139 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0xab, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x35d758 | 70 |
| expr_141 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35d75c | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x35d75c | 72 |
| expr_145 | ExprNode | None (ram, 0x35d848, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x35d760 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000023c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35d760 | 74 |
| expr_149 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35d760 | 75 |
| expr_151 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35d764 | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x35d768 | 77 |
| expr_155 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x35d76c | 78 |
| expr_157 | ExprNode | None (ram, 0x35d734, 1), (register, 0x105, 1) | — | — |
| stmt_158 | StmtNode | load | 0x35d770 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35d770 | 80 |
| expr_161 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35d770 | 81 |
| expr_163 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35d770 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | store | 0x35d778 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35d778 | 84 |
| expr_169 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0xc7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35d778 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35d778 | 86 |
| expr_173 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35d77c | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x35d77c | 88 |
| expr_177 | ExprNode | None (ram, 0x35d868, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x35d780 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x35d784 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x35d788 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35d788 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x35d788 | 93 |
| expr_187 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x35d78c | 94 |
| expr_189 | ExprNode | (unique, 0x1d00, 1) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x35d78c | 95 |
| expr_191 | ExprNode | None (ram, 0x35d7b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x35d794 | 96 |
| expr_193 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_194 | StmtNode | load | 0x35d794 | 97 |
| expr_195 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x35d794 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35d794 | 99 |
| expr_199 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x35d794 | 100 |
| expr_201 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_202 | StmtNode | assignment | 0x35d794 | 101 |
| expr_203 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x35d794 | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000134, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_206 | StmtNode | assignment | 0x35d798 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x35d798 | 104 |
| expr_209 | ExprNode | None (ram, 0x35d7b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x35d79c | 105 |
| expr_211 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x35d7a0 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_214 | StmtNode | store | 0x35d7a4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x22f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x35d7a4 | 108 |
| expr_217 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0xfb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35d7a4 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x35d7a4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000014c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x35d7a8 | 111 |
| expr_223 | ExprNode | None (ram, 0x35d794, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x35d7b0 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x35d7b0 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x35d7b0 | 114 |
| expr_229 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x35d7b4 | 115 |
| expr_231 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x35d7b8 | 116 |
| expr_233 | ExprNode | None (ram, 0x35d788, 1), (register, 0x105, 1) | — | — |
| stmt_234 | StmtNode | load | 0x35d7bc | 117 |
| expr_235 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x35d7bc | 118 |
| expr_237 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x35d7bc | 119 |
| expr_239 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x35d7bc | 120 |
| expr_241 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x35d7bc | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x35d7c0 | 122 |
| expr_245 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x35d7c0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x35d7c0 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x35d7c4 | 125 |
| expr_251 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x35d7c8 | 126 |
| expr_253 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | store | 0x35d7d0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x35d7d0 | 128 |
| expr_257 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x109, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x35d7d0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x35d7d0 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000174, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x35d7d0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000028f, 4) (register, 0x4048, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x35d7d4 | 132 |
| expr_265 | ExprNode | (unique, 0x31500, 1) (register, 0x4080, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x35d7d4 | 133 |
| expr_267 | ExprNode | None (ram, 0x35d838, 1), (unique, 0x31500, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x35d7d4 | 134 |
| expr_269 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x35d7d4 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x35d7d4 | 136 |
| expr_273 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x35d7d4 | 137 |
| expr_275 | ExprNode | (register, 0x4080, 4) (unique, 0x1000028f, 4), (register, 0x4080, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x35d7d4 | 138 |
| expr_277 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x35d7d4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000293, 4) (register, 0x4080, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x35d7d8 | 140 |
| expr_281 | ExprNode | (register, 0x4070, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x35d7e0 | 141 |
| expr_283 | ExprNode | (unique, 0xab00, 8) (register, 0x4070, 4) | — | — |
| stmt_284 | StmtNode | load | 0x35d7e0 | 142 |
| expr_285 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x35d7e0 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x35d7e0 | 144 |
| expr_289 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x35d7e0 | 145 |
| expr_291 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (unique, 0x22f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x35d7e0 | 146 |
| expr_293 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x35d7e0 | 147 |
| expr_295 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_296 | StmtNode | assignment | 0x35d7e0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x35d7e0 | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000194, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_300 | StmtNode | assignment | 0x35d7e4 | 150 |
| expr_301 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x35d7e4 | 151 |
| expr_303 | ExprNode | None (ram, 0x35d828, 1), (unique, 0x31500, 1) | — | — |
| stmt_304 | StmtNode | load | 0x35d7e8 | 152 |
| expr_305 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x35d7e8 | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_308 | StmtNode | assignment | 0x35d7f0 | 154 |
| expr_309 | ExprNode | (unique, 0x50000, 4) (unique, 0x10000082, 4), (const, 0x3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x35d7f0 | 155 |
| expr_311 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x35d7f0 | 156 |
| expr_313 | ExprNode | (unique, 0x50400, 4) (unique, 0x49a00, 4), (unique, 0x50200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x35d7f0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000082, 4) (register, 0x4070, 4), (const, 0x3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x35d7f4 | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x35d7f4 | 159 |
| expr_319 | ExprNode | None (ram, 0x35d814, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x35d7f8 | 160 |
| expr_321 | ExprNode | (register, 0x4088, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x35d7fc | 161 |
| expr_323 | ExprNode | (unique, 0xab00, 8) (register, 0x4088, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x35d7fc | 162 |
| expr_325 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | load | 0x35d7fc | 163 |
| expr_327 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x35d7fc | 164 |
| expr_329 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (unique, 0x22f00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x35d800 | 165 |
| expr_331 | ExprNode | (unique, 0x9400, 4) (unique, 0x50400, 4), (const, 0xff, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x35d800 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (register, 0x4090, 4), (unique, 0x9400, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x35d800 | 167 |
| expr_335 | ExprNode | (register, 0x4090, 4) (unique, 0x4a300, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x35d804 | 168 |
| expr_337 | ExprNode | None (ram, 0x35d828, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x35d808 | 169 |
| expr_339 | ExprNode | (unique, 0x22f00, 4) (register, 0x4088, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x35d80c | 170 |
| expr_341 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4068, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x35d810 | 171 |
| expr_343 | ExprNode | None (ram, 0x35d7fc, 1), (register, 0x105, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x35d814 | 172 |
| expr_345 | ExprNode | (unique, 0xab00, 8) (register, 0x4068, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x35d814 | 173 |
| expr_347 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | store | 0x35d814 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x35d814 | 175 |
| expr_351 | ExprNode | (unique, 0x74900, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x35d814 | 176 |
| expr_353 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x159, 4) | — | — |
| stmt_354 | StmtNode | load | 0x35d818 | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x35d818 | 178 |
| expr_357 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x35d818 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ac, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | load | 0x35d81c | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x35d81c | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x35d81c | 182 |
| expr_365 | ExprNode | (unique, 0x100001c4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x35d820 | 183 |
| expr_367 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | store | 0x35d824 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x35d824 | 185 |
| expr_371 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x168, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x35d824 | 186 |
| expr_373 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x35d824 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cc, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x35d828 | 188 |
| expr_377 | ExprNode | (unique, 0x22f00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x35d828 | 189 |
| expr_379 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_380 | StmtNode | assignment | 0x35d828 | 190 |
| expr_381 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4), (unique, ... | — | — |
| stmt_382 | StmtNode | assignment | 0x35d828 | 191 |
| expr_383 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x35d82c | 192 |
| expr_385 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x35d834 | 193 |
| expr_387 | ExprNode | None (ram, 0x35d7e0, 1), (register, 0x105, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x35d834 | 194 |
| expr_389 | ExprNode | (unique, 0x10000297, 4) (register, 0x4048, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x35d838 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x35d838 | 196 |
| expr_393 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x35d838 | 197 |
| expr_395 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x35d838 | 198 |
| expr_397 | ExprNode | (register, 0x4080, 4) (unique, 0x10000293, 4), (unique, 0x10000297, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x35d838 | 199 |
| expr_399 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x35d83c | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x35d840 | 201 |
| expr_403 | ExprNode | None (ram, 0x35d7d4, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x35d848 | 202 |
| expr_405 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)... | — | — |
| stmt_406 | StmtNode | assignment | 0x35d84c | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x35d84c | 204 |
| expr_409 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x35d84c | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x35d84c | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x35d84c | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x35d84c | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x35d84c | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x35d84c | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | return | 0x35d864 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x35d864 | 212 |
| expr_425 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x35d864 | 213 |
| expr_427 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_428 | StmtNode | return | 0x35d864 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x35d864 | 215 |
| expr_431 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_432 | StmtNode | return | 0x35d864 | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x35d864 | 217 |
| expr_435 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_436 | StmtNode | return | 0x35d864 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x35d864 | 219 |
| expr_439 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_440 | StmtNode | return | 0x35d864 | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x35d864 | 221 |
| expr_443 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_444 | StmtNode | return | 0x35d864 | 222 |
| expr_445 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x35d864 | 223 |
| expr_447 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_448 | StmtNode | return | 0x35d864 | 224 |
| expr_449 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | store | 0x35d868 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x35d868 | 226 |
| expr_453 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x1c9, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x35d868 | 227 |
| expr_455 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x35d868 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x35d86c | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35d688 | (unique, 0x100002a3, 8) = (unique, 0x1000029b, 8) + (const, 0x30, 8) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x30, 8) | exact |
| 1 | 0x35d688 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x35d688 | (unique, 0x1000029b, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000029b, 8) | (register, 0x4010, 8) | inferred |
| 3 | 0x35d688 | (unique, 0xc200, 8) = cast((unique, 0x100002a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a3, 8) | inferred |
| 4 | 0x35d694 | (register, 0x4040, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4040, 8) | (ram, 0x9947a0, 4) | inferred |
| 5 | 0x35d698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x35d698 | (unique, 0x10000094, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000094, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 7 | 0x35d698 | (unique, 0x1000009c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x48, 8)) | (unique, 0x1000009c, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | inferred |
| 8 | 0x35d698 | (unique, 0x100002b3, 8) = (unique, 0x100002ab, 8) + (unique, 0x10000094, 8) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (unique, 0x10000094, 8) | exact |
| 9 | 0x35d698 | (unique, 0x100002ab, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x100002ab, 8) | (unique, 0x1000009c, 8) | inferred |
| 10 | 0x35d698 | (unique, 0xe300, 8) = cast((unique, 0x100002b3, 8)) | (unique, 0xe300, 8) | (unique, 0x100002b3, 8) | inferred |
| 11 | 0x35d69c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x35d69c | if ((unique, 0x31600, 1)) goto (ram, 0x35d6b4, 1) |  | (ram, 0x35d6b4, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x35d6a8 | (register, 0x4000, 8) = (ram, 0x325310, 8)((register, 0x4000, 8), (register, 0x4020, 4)) | (register, 0x4000, 8) | (ram, 0x325310, 8), (register, 0x4000, 8), (register, 0x4020, 4) | inferred |
| 14 | 0x35d6a8 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x33, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x33, 4) | inferred |
| 15 | 0x35d6ac | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x35d6ac | if ((unique, 0x31400, 1)) goto (ram, 0x35d84c, 1) |  | (ram, 0x35d84c, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x35d6b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 18 | 0x35d6c0 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100002bb, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100002bb, 8),... | inferred |
| 19 | 0x35d6c0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x64, 4) | inferred |
| 20 | 0x35d6c0 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x64, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x64, 4) | inferred |
| 21 | 0x35d6c0 | (unique, 0x100002bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002bb, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x35d6c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x35d6c4 | if ((unique, 0x31600, 1)) goto (ram, 0x35d848, 1) |  | (ram, 0x35d848, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x35d6c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x35d6c8 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x35d6c8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1c, 8) | inferred |
| 27 | 0x35d6e8 | (register, 0x4000, 8) = (ram, 0x35df44, 8)((unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (const, 0x4, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x35df44, 8), (unique, 0x48f00, 4), (stack, 0xffffffffffffffb... | inferred |
| 28 | 0x35d6e8 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x74, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x74, 4) | inferred |
| 29 | 0x35d6f8 | (register, 0x4000, 8) = (ram, 0x325310, 8)((register, 0x4000, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x325310, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 30 | 0x35d6f8 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x79, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x79, 4) | inferred |
| 31 | 0x35d6fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x35d6fc | if ((unique, 0x31600, 1)) goto (ram, 0x35d848, 1) |  | (ram, 0x35d848, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x35d700 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x35d700 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x35d700 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 36 | 0x35d704 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 37 | 0x35d70c | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100002c3, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100002c3, 8),... | inferred |
| 38 | 0x35d70c | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x82, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x82, 4) | inferred |
| 39 | 0x35d70c | (unique, 0x100002c3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002c3, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x35d710 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x35d710 | if ((unique, 0x31600, 1)) goto (ram, 0x35d848, 1) |  | (ram, 0x35d848, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x35d714 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x35d714 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x35d714 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (const, 0x10, 8) | inferred |
| 45 | 0x35d718 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 46 | 0x35d720 | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (unique, 0x100002cb, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x100002cb, 8),... | inferred |
| 47 | 0x35d720 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x8b, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x8b, 4) | inferred |
| 48 | 0x35d720 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100002cb, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 49 | 0x35d724 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x35d724 | if ((unique, 0x31600, 1)) goto (ram, 0x35d848, 1) |  | (ram, 0x35d848, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x35d728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000022c, 8) | exact |
| 52 | 0x35d728 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x35d728 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 54 | 0x35d72c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x35d72c | if ((unique, 0x31500, 1)) goto (ram, 0x35d770, 1) |  | (ram, 0x35d770, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x35d730 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x35d734 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 58 | 0x35d734 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 59 | 0x35d73c | (register, 0x4000, 8) = (ram, 0x325310, 8)((register, 0x4000, 8), (const, 0xc, 4)) | (register, 0x4000, 8) | (ram, 0x325310, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 60 | 0x35d73c | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x9a, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x9a, 4) | inferred |
| 61 | 0x35d740 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x35d740 | if ((unique, 0x31600, 1)) goto (ram, 0x35d848, 1) |  | (ram, 0x35d848, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x35d744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x35d744 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x35d744 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e4, 8), (const, 0x10, 8) | inferred |
| 66 | 0x35d748 | (register, 0x4048, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x4048, 8) | (register, 0x40c0, 4) | inferred |
| 67 | 0x35d754 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 68 | 0x35d758 | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (unique, 0x100002d3, 8), (const, 0x40, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x100002d3, 8),... | inferred |
| 69 | 0x35d758 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xab, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xab, 4) | inferred |
| 70 | 0x35d758 | (unique, 0x100002d3, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002d3, 8) | (unique, 0x24100, 8) | inferred |
| 71 | 0x35d75c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x35d75c | if ((unique, 0x31600, 1)) goto (ram, 0x35d848, 1) |  | (ram, 0x35d848, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x35d760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 74 | 0x35d760 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x35d760 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 76 | 0x35d764 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 77 | 0x35d768 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 78 | 0x35d76c | if ((register, 0x105, 1)) goto (ram, 0x35d734, 1) |  | (ram, 0x35d734, 1), (register, 0x105, 1) | inferred |
| 79 | 0x35d770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x35d770 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 81 | 0x35d770 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 82 | 0x35d770 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x10, 8) | inferred |
| 83 | 0x35d778 | *((unique, 0x1000011c, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x1, 4) | exact |
| 84 | 0x35d778 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xc7, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xc7, 4) | inferred |
| 85 | 0x35d778 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 86 | 0x35d778 | (unique, 0x1000011c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x35d77c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x35d77c | if ((unique, 0x31500, 1)) goto (ram, 0x35d868, 1) |  | (ram, 0x35d868, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x35d780 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x35d784 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 91 | 0x35d788 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x35d788 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 93 | 0x35d788 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 94 | 0x35d78c | (unique, 0x1d00, 1) = int_less((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 95 | 0x35d78c | if ((unique, 0x1d00, 1)) goto (ram, 0x35d7b0, 1) |  | (ram, 0x35d7b0, 1), (unique, 0x1d00, 1) | inferred |
| 96 | 0x35d794 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 97 | 0x35d794 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 98 | 0x35d794 | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 99 | 0x35d794 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 100 | 0x35d794 | (unique, 0x1000012c, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x1000012c, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 101 | 0x35d794 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 102 | 0x35d794 | (unique, 0xe300, 8) = ptradd((unique, 0x10000134, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000134, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 103 | 0x35d798 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x35d798 | if ((unique, 0x31500, 1)) goto (ram, 0x35d7b0, 1) |  | (ram, 0x35d7b0, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x35d79c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 106 | 0x35d7a0 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 107 | 0x35d7a4 | *((unique, 0x1000014c, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x22f00, 4) | exact |
| 108 | 0x35d7a4 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xfb, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xfb, 4) | inferred |
| 109 | 0x35d7a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 110 | 0x35d7a4 | (unique, 0x1000014c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x35d7a8 | if ((register, 0x108, 1)) goto (ram, 0x35d794, 1) |  | (ram, 0x35d794, 1), (register, 0x108, 1) | inferred |
| 112 | 0x35d7b0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 113 | 0x35d7b0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 114 | 0x35d7b0 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 115 | 0x35d7b4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 116 | 0x35d7b8 | if ((register, 0x105, 1)) goto (ram, 0x35d788, 1) |  | (ram, 0x35d788, 1), (register, 0x105, 1) | inferred |
| 117 | 0x35d7bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x35d7bc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 119 | 0x35d7bc | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 120 | 0x35d7bc | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 121 | 0x35d7bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 122 | 0x35d7c0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x35d7c0 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x35d7c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x8, 8) | inferred |
| 125 | 0x35d7c4 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x35d7c8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x35d7d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 128 | 0x35d7d0 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x109, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x109, 4) | inferred |
| 129 | 0x35d7d0 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x35d7d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000174, 8), (const, 0x4, 8) | inferred |
| 131 | 0x35d7d0 | (unique, 0x1000028f, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000028f, 4) | (register, 0x4048, 4) | inferred |
| 132 | 0x35d7d4 | (unique, 0x31500, 1) = int_notequal((register, 0x4080, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4080, 4), (const, 0x0, 4) | inferred |
| 133 | 0x35d7d4 | if ((unique, 0x31500, 1)) goto (ram, 0x35d838, 1) |  | (ram, 0x35d838, 1), (unique, 0x31500, 1) | inferred |
| 134 | 0x35d7d4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 135 | 0x35d7d4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 136 | 0x35d7d4 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 137 | 0x35d7d4 | (register, 0x4080, 4) = phi((unique, 0x1000028f, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (unique, 0x1000028f, 4), (register, 0x4080, 4) | inferred |
| 138 | 0x35d7d4 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 139 | 0x35d7d4 | (unique, 0x10000293, 4) = copy((register, 0x4080, 4)) | (unique, 0x10000293, 4) | (register, 0x4080, 4) | inferred |
| 140 | 0x35d7d8 | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x35d7e0 | (unique, 0xab00, 8) = int_zext((register, 0x4070, 4)) | (unique, 0xab00, 8) | (register, 0x4070, 4) | inferred |
| 142 | 0x35d7e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 143 | 0x35d7e0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 144 | 0x35d7e0 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 145 | 0x35d7e0 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x22f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x22f00, 4) | inferred |
| 146 | 0x35d7e0 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 147 | 0x35d7e0 | (unique, 0x1000018c, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x1000018c, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 148 | 0x35d7e0 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 149 | 0x35d7e0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000194, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000194, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 150 | 0x35d7e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 151 | 0x35d7e4 | if ((unique, 0x31500, 1)) goto (ram, 0x35d828, 1) |  | (ram, 0x35d828, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x35d7e8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 153 | 0x35d7e8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 154 | 0x35d7f0 | (unique, 0x50000, 4) = int_left((unique, 0x10000082, 4), (const, 0x3, 4)) | (unique, 0x50000, 4) | (unique, 0x10000082, 4), (const, 0x3, 4) | inferred |
| 155 | 0x35d7f0 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 156 | 0x35d7f0 | (unique, 0x50400, 4) = int_right((unique, 0x49a00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x49a00, 4), (unique, 0x50200, 8) | inferred |
| 157 | 0x35d7f0 | (unique, 0x10000082, 4) = int_and((register, 0x4070, 4), (const, 0x3, 4)) | (unique, 0x10000082, 4) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 158 | 0x35d7f4 | (unique, 0x31500, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 159 | 0x35d7f4 | if ((unique, 0x31500, 1)) goto (ram, 0x35d814, 1) |  | (ram, 0x35d814, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x35d7f8 | (register, 0x4088, 4) = copy((const, 0x0, 4)) | (register, 0x4088, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x35d7fc | (unique, 0xab00, 8) = int_zext((register, 0x4088, 4)) | (unique, 0xab00, 8) | (register, 0x4088, 4) | inferred |
| 162 | 0x35d7fc | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 163 | 0x35d7fc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x35d7fc | (register, 0x4088, 4) = phi((register, 0x4088, 4), (unique, 0x22f00, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (unique, 0x22f00, 4) | inferred |
| 165 | 0x35d800 | (unique, 0x9400, 4) = int_and((unique, 0x50400, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x50400, 4), (const, 0xff, 4) | inferred |
| 166 | 0x35d800 | (register, 0x108, 1) = int_equal((register, 0x4090, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4090, 4), (unique, 0x9400, 4) | inferred |
| 167 | 0x35d800 | (register, 0x4090, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4090, 4) | (unique, 0x4a300, 1) | inferred |
| 168 | 0x35d804 | if ((register, 0x108, 1)) goto (ram, 0x35d828, 1) |  | (ram, 0x35d828, 1), (register, 0x108, 1) | inferred |
| 169 | 0x35d808 | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x1, 4) | exact |
| 170 | 0x35d80c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4068, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4068, 4) | inferred |
| 171 | 0x35d810 | if ((register, 0x105, 1)) goto (ram, 0x35d7fc, 1) |  | (ram, 0x35d7fc, 1), (register, 0x105, 1) | inferred |
| 172 | 0x35d814 | (unique, 0xab00, 8) = int_zext((register, 0x4068, 4)) | (unique, 0xab00, 8) | (register, 0x4068, 4) | inferred |
| 173 | 0x35d814 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 174 | 0x35d814 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 175 | 0x35d814 | (unique, 0x74900, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 176 | 0x35d814 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x159, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x159, 4) | inferred |
| 177 | 0x35d818 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x35d818 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x35d818 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ac, 8), (const, 0x4, 8) | inferred |
| 180 | 0x35d81c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 181 | 0x35d81c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 182 | 0x35d81c | (unique, 0x100001c4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x35d820 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 184 | 0x35d824 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 185 | 0x35d824 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x168, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x168, 4) | inferred |
| 186 | 0x35d824 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x35d824 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cc, 8), (const, 0x4, 8) | inferred |
| 188 | 0x35d828 | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 189 | 0x35d828 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 190 | 0x35d828 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4), (unique, 0x22f00, 4) | inferred |
| 191 | 0x35d828 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 192 | 0x35d82c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 193 | 0x35d834 | if ((register, 0x105, 1)) goto (ram, 0x35d7e0, 1) |  | (ram, 0x35d7e0, 1), (register, 0x105, 1) | inferred |
| 194 | 0x35d834 | (unique, 0x10000297, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000297, 4) | (register, 0x4048, 4) | inferred |
| 195 | 0x35d838 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 196 | 0x35d838 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 197 | 0x35d838 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 198 | 0x35d838 | (register, 0x4080, 4) = phi((unique, 0x10000293, 4), (unique, 0x10000297, 4)) | (register, 0x4080, 4) | (unique, 0x10000293, 4), (unique, 0x10000297, 4) | inferred |
| 199 | 0x35d838 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 200 | 0x35d83c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 201 | 0x35d840 | if ((register, 0x108, 1)) goto (ram, 0x35d7d4, 1) |  | (ram, 0x35d7d4, 1), (register, 0x108, 1) | inferred |
| 202 | 0x35d848 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0... | inferred |
| 203 | 0x35d84c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 204 | 0x35d84c | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 205 | 0x35d84c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 206 | 0x35d84c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 207 | 0x35d84c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 208 | 0x35d84c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 209 | 0x35d84c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 210 | 0x35d84c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 211 | 0x35d864 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x35d864 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 213 | 0x35d864 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 214 | 0x35d864 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 215 | 0x35d864 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 216 | 0x35d864 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 217 | 0x35d864 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 218 | 0x35d864 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 219 | 0x35d864 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 220 | 0x35d864 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x35d864 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 222 | 0x35d864 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 223 | 0x35d864 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 224 | 0x35d864 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x35d868 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 226 | 0x35d868 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x1c9, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x1c9, 4) | inferred |
| 227 | 0x35d868 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x35d868 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | inferred |
| 229 | 0x35d86c | (register, 0x4040, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4040, 8) | (ram, 0x9947a0, 4) | inferred |
| 230 | 0x35d86c | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 231 | 0x35d870 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 232 | 0x35d870 | (unique, 0x100001ec, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x100001ec, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 233 | 0x35d870 | (unique, 0x100001f4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x48, 8)) | (unique, 0x100001f4, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | inferred |
| 234 | 0x35d870 | (unique, 0x100002e3, 8) = (unique, 0x100002db, 8) + (unique, 0x100001ec, 8) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (unique, 0x100001ec, 8) | exact |
| 235 | 0x35d870 | (unique, 0x100002db, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0x100002db, 8) | (unique, 0x100001f4, 8) | inferred |
| 236 | 0x35d870 | (unique, 0xe300, 8) = cast((unique, 0x100002e3, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e3, 8) | inferred |
| 237 | 0x35d874 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 238 | 0x35d878 | if ((register, 0x108, 1)) goto (ram, 0x35d84c, 1) |  | (ram, 0x35d84c, 1), (register, 0x108, 1) | inferred |
| 239 | 0x35d87c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 240 | 0x35d87c | if ((unique, 0x31600, 1)) goto (ram, 0x35d88c, 1) |  | (ram, 0x35d88c, 1), (unique, 0x31600, 1) | inferred |
| 241 | 0x35d884 | (ram, 0x323070, 8)((register, 0x40a0, 8)) |  | (ram, 0x323070, 8), (register, 0x40a0, 8) | inferred |
| 242 | 0x35d884 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x1a5, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x1a5, 4) | inferred |
| 243 | 0x35d88c | (unique, 0xb700, 8) = int_sext((ram, 0x9947a0, 4)) | (unique, 0xb700, 8) | (ram, 0x9947a0, 4) | inferred |
| 244 | 0x35d88c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 245 | 0x35d88c | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x1ae, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x1ae, 4) | inferred |
| 246 | 0x35d88c | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 247 | 0x35d88c | (unique, 0x10000204, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000204, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 248 | 0x35d88c | (unique, 0x1000020c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x48, 8)) | (unique, 0x1000020c, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | inferred |
| 249 | 0x35d88c | (unique, 0x100002f3, 8) = (unique, 0x100002eb, 8) + (unique, 0x10000204, 8) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (unique, 0x10000204, 8) | exact |
| 250 | 0x35d88c | (unique, 0x100002eb, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0x100002eb, 8) | (unique, 0x1000020c, 8) | inferred |
| 251 | 0x35d88c | (unique, 0xe300, 8) = cast((unique, 0x100002f3, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f3, 8) | inferred |
| 252 | 0x35d890 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x35d890 | if ((unique, 0x31600, 1)) goto (ram, 0x35d84c, 1) |  | (ram, 0x35d84c, 1), (unique, 0x31600, 1) | inferred |
| 254 | 0x35d898 | (ram, 0x32a1c0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32a1c0, 8), (register, 0x40a0, 8) | inferred |
| 255 | 0x35d898 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x1b3, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x1b3, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x35d66c\n0x35d69c"]
    BB1["Block 1\n0x35d6b4\n0x35d6c4"]
    BB2["Block 2\n0x35d6c8\n0x35d6fc"]
    BB3["Block 3\n0x35d700\n0x35d710"]
    BB4["Block 4\n0x35d714\n0x35d724"]
    BB5["Block 5\n0x35d728\n0x35d72c"]
    BB6["Block 6\n0x35d730\n0x35d730"]
    BB7["Block 7\n0x35d734\n0x35d740"]
    BB8["Block 8\n0x35d848\n0x35d864"]
    BB9["Block 9\n0x35d744\n0x35d75c"]
    BB10["Block 10\n0x35d848\n0x35d864"]
    BB11["Block 11\n0x35d760\n0x35d76c"]
    BB12["Block 12\n0x35d770\n0x35d77c"]
    BB13["Block 13\n0x35d868\n0x35d868"]
    BB14["Block 14\n0x35d780\n0x35d784"]
    BB15["Block 15\n0x35d788\n0x35d78c"]
    BB16["Block 16\n0x35d794\n0x35d798"]
    BB17["Block 17\n0x35d79c\n0x35d7a8"]
    BB18["Block 18\n0x35d7b0\n0x35d7b8"]
    BB19["Block 19\n0x35d7bc\n0x35d7d0"]
    BB20["Block 20\n0x35d7d4\n0x35d7d4"]
    BB21["Block 21\n0x35d7d8\n0x35d7dc"]
    BB22["Block 22\n0x35d7e0\n0x35d7e4"]
    BB23["Block 23\n0x35d7e8\n0x35d7f4"]
    BB24["Block 24\n0x35d7f8\n0x35d7f8"]
    BB25["Block 25\n0x35d7fc\n0x35d804"]
    BB26["Block 26\n0x35d808\n0x35d810"]
    BB27["Block 27\n0x35d814\n0x35d824"]
    BB28["Block 28\n0x35d828\n0x35d834"]
    BB29["Block 29\n0x35d838\n0x35d840"]
    BB30["Block 30\n0x35d86c\n0x35d878"]
    BB31["Block 31\n0x35d84c\n0x35d864"]
    BB32["Block 32\n0x35d87c\n0x35d87c"]
    BB33["Block 33\n0x35d880\n0x35d888"]
    BB34["Block 34\n0x35d88c\n0x35d890"]
    BB35["Block 35\n0x35d84c\n0x35d864"]
    BB36["Block 36\n0x35d84c\n0x35d89c"]
    BB37["Block 37\n0x35d6a0\n0x35d6ac"]
    BB38["Block 38\n0x35d84c\n0x35d864"]
    BB39["Block 39\n0x35d848\n0x35d864"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB39
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB39
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB39
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB39
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB39
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB39
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB30
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB16
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB15
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB25
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB22
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB20
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB38
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35d66c | 0x35d69c | 0 | 2 |
| 1 | 0x35d6b4 | 0x35d6c4 | 1 | 2 |
| 2 | 0x35d6c8 | 0x35d6fc | 1 | 2 |
| 3 | 0x35d700 | 0x35d710 | 1 | 2 |
| 4 | 0x35d714 | 0x35d724 | 1 | 2 |
| 5 | 0x35d728 | 0x35d72c | 1 | 2 |
| 6 | 0x35d730 | 0x35d730 | 1 | 1 |
| 7 | 0x35d734 | 0x35d740 | 2 | 2 |
| 8 | 0x35d848 | 0x35d864 | 1 | 0 |
| 9 | 0x35d744 | 0x35d75c | 1 | 2 |
| 10 | 0x35d848 | 0x35d864 | 1 | 0 |
| 11 | 0x35d760 | 0x35d76c | 1 | 2 |
| 12 | 0x35d770 | 0x35d77c | 2 | 2 |
| 13 | 0x35d868 | 0x35d868 | 1 | 1 |
| 14 | 0x35d780 | 0x35d784 | 1 | 1 |
| 15 | 0x35d788 | 0x35d78c | 2 | 2 |
| 16 | 0x35d794 | 0x35d798 | 2 | 2 |
| 17 | 0x35d79c | 0x35d7a8 | 1 | 2 |
| 18 | 0x35d7b0 | 0x35d7b8 | 2 | 2 |
| 19 | 0x35d7bc | 0x35d7d0 | 2 | 1 |
| 20 | 0x35d7d4 | 0x35d7d4 | 2 | 2 |
| 21 | 0x35d7d8 | 0x35d7dc | 1 | 1 |
| 22 | 0x35d7e0 | 0x35d7e4 | 2 | 2 |
| 23 | 0x35d7e8 | 0x35d7f4 | 1 | 2 |
| 24 | 0x35d7f8 | 0x35d7f8 | 1 | 1 |
| 25 | 0x35d7fc | 0x35d804 | 2 | 2 |
| 26 | 0x35d808 | 0x35d810 | 1 | 2 |
| 27 | 0x35d814 | 0x35d824 | 2 | 1 |
| 28 | 0x35d828 | 0x35d834 | 3 | 2 |
| 29 | 0x35d838 | 0x35d840 | 2 | 2 |
| 30 | 0x35d86c | 0x35d878 | 2 | 2 |
| 31 | 0x35d84c | 0x35d864 | 1 | 0 |
| 32 | 0x35d87c | 0x35d87c | 1 | 2 |
| 33 | 0x35d880 | 0x35d888 | 1 | 1 |
| 34 | 0x35d88c | 0x35d890 | 2 | 2 |
| 35 | 0x35d84c | 0x35d864 | 1 | 0 |
| 36 | 0x35d84c | 0x35d89c | 1 | 0 |
| 37 | 0x35d6a0 | 0x35d6ac | 1 | 2 |
| 38 | 0x35d84c | 0x35d864 | 1 | 0 |
| 39 | 0x35d848 | 0x35d864 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x35d66c\n0x35d69f"]
    BB1["Block 1\n0x35d6a0\n0x35d6af"]
    BB2["Block 2\n0x35d6b0\n0x35d6b3"]
    BB3["Block 3\n0x35d6b4\n0x35d6c7"]
    BB4["Block 4\n0x35d6c8\n0x35d6ff"]
    BB5["Block 5\n0x35d700\n0x35d713"]
    BB6["Block 6\n0x35d714\n0x35d727"]
    BB7["Block 7\n0x35d728\n0x35d72f"]
    BB8["Block 8\n0x35d730\n0x35d733"]
    BB9["Block 9\n0x35d734\n0x35d743"]
    BB10["Block 10\n0x35d744\n0x35d75f"]
    BB11["Block 11\n0x35d760\n0x35d76f"]
    BB12["Block 12\n0x35d770\n0x35d77f"]
    BB13["Block 13\n0x35d780\n0x35d787"]
    BB14["Block 14\n0x35d788\n0x35d78f"]
    BB15["Block 15\n0x35d790\n0x35d793"]
    BB16["Block 16\n0x35d794\n0x35d79b"]
    BB17["Block 17\n0x35d79c\n0x35d7ab"]
    BB18["Block 18\n0x35d7ac\n0x35d7af"]
    BB19["Block 19\n0x35d7b0\n0x35d7bb"]
    BB20["Block 20\n0x35d7bc\n0x35d7d3"]
    BB21["Block 21\n0x35d7d4\n0x35d7d7"]
    BB22["Block 22\n0x35d7d8\n0x35d7df"]
    BB23["Block 23\n0x35d7e0\n0x35d7e7"]
    BB24["Block 24\n0x35d7e8\n0x35d7f7"]
    BB25["Block 25\n0x35d7f8\n0x35d7fb"]
    BB26["Block 26\n0x35d7fc\n0x35d807"]
    BB27["Block 27\n0x35d808\n0x35d813"]
    BB28["Block 28\n0x35d814\n0x35d827"]
    BB29["Block 29\n0x35d828\n0x35d837"]
    BB30["Block 30\n0x35d838\n0x35d843"]
    BB31["Block 31\n0x35d844\n0x35d847"]
    BB32["Block 32\n0x35d848\n0x35d84b"]
    BB33["Block 33\n0x35d84c\n0x35d867"]
    BB34["Block 34\n0x35d868\n0x35d86b"]
    BB35["Block 35\n0x35d86c\n0x35d87b"]
    BB36["Block 36\n0x35d87c\n0x35d87f"]
    BB37["Block 37\n0x35d880\n0x35d88b"]
    BB38["Block 38\n0x35d88c\n0x35d893"]
    BB39["Block 39\n0x35d894\n0x35d89f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB33
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB32
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB32
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB32
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB32
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB32
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB34
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"CONDITIONAL JUMP"| BB14
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB26
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB23
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB21
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB33
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB33
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35d66c | 0x35d69f | 13 |
| 1 | 0x35d6a0 | 0x35d6af | 4 |
| 2 | 0x35d6b0 | 0x35d6b3 | 1 |
| 3 | 0x35d6b4 | 0x35d6c7 | 5 |
| 4 | 0x35d6c8 | 0x35d6ff | 14 |
| 5 | 0x35d700 | 0x35d713 | 5 |
| 6 | 0x35d714 | 0x35d727 | 5 |
| 7 | 0x35d728 | 0x35d72f | 2 |
| 8 | 0x35d730 | 0x35d733 | 1 |
| 9 | 0x35d734 | 0x35d743 | 4 |
| 10 | 0x35d744 | 0x35d75f | 7 |
| 11 | 0x35d760 | 0x35d76f | 4 |
| 12 | 0x35d770 | 0x35d77f | 4 |
| 13 | 0x35d780 | 0x35d787 | 2 |
| 14 | 0x35d788 | 0x35d78f | 2 |
| 15 | 0x35d790 | 0x35d793 | 1 |
| 16 | 0x35d794 | 0x35d79b | 2 |
| 17 | 0x35d79c | 0x35d7ab | 4 |
| 18 | 0x35d7ac | 0x35d7af | 1 |
| 19 | 0x35d7b0 | 0x35d7bb | 3 |
| 20 | 0x35d7bc | 0x35d7d3 | 6 |
| 21 | 0x35d7d4 | 0x35d7d7 | 1 |
| 22 | 0x35d7d8 | 0x35d7df | 2 |
| 23 | 0x35d7e0 | 0x35d7e7 | 2 |
| 24 | 0x35d7e8 | 0x35d7f7 | 4 |
| 25 | 0x35d7f8 | 0x35d7fb | 1 |
| 26 | 0x35d7fc | 0x35d807 | 3 |
| 27 | 0x35d808 | 0x35d813 | 3 |
| 28 | 0x35d814 | 0x35d827 | 5 |
| 29 | 0x35d828 | 0x35d837 | 4 |
| 30 | 0x35d838 | 0x35d843 | 3 |
| 31 | 0x35d844 | 0x35d847 | 1 |
| 32 | 0x35d848 | 0x35d84b | 1 |
| 33 | 0x35d84c | 0x35d867 | 7 |
| 34 | 0x35d868 | 0x35d86b | 1 |
| 35 | 0x35d86c | 0x35d87b | 4 |
| 36 | 0x35d87c | 0x35d87f | 1 |
| 37 | 0x35d880 | 0x35d88b | 3 |
| 38 | 0x35d88c | 0x35d893 | 2 |
| 39 | 0x35d894 | 0x35d89f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 9 |
| 9 | 11 |
| 5 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 23 | 27 |
| 22 | 28 |
| 20 | 29 |
| 12 | 30 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 0 | 37 |
| 0 | 38 |
| 0 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sizeInObject | typedef RwInt32 sdword |
| parameter | stream | RwStream * |
| parameter | binaryLength | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x35df44, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x320480, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x320480, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323070, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32a1c0, 8) |

## Call Graph

```mermaid
flowchart LR
    SkinAtomicRead["SkinAtomicRead"]
    RwStreamSkip_callee["RwStreamSkip"]
    SkinAtomicRead -->|"call"| RwStreamSkip_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    SkinAtomicRead -->|"call"| RwStreamReadInt32_callee
    SkinCreate_callee["SkinCreate"]
    SkinAtomicRead -->|"call"| SkinCreate_callee
    RwStreamSkip_callee["RwStreamSkip"]
    SkinAtomicRead -->|"call"| RwStreamSkip_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    SkinAtomicRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    SkinAtomicRead -->|"call"| RwStreamReadReal_callee
    RwStreamSkip_callee["RwStreamSkip"]
    SkinAtomicRead -->|"call"| RwStreamSkip_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    SkinAtomicRead -->|"call"| RwStreamReadReal_callee
    _rpSkinDeinitialize_callee["_rpSkinDeinitialize"]
    SkinAtomicRead -->|"call"| _rpSkinDeinitialize_callee
    _rpSkinInitialize_callee["_rpSkinInitialize"]
    SkinAtomicRead -->|"call"| _rpSkinInitialize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamSkip` | `—` | `0x325310` | `0x35d6a8` | No | Yes | RwStreamSkip |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35d6c0` | No | Yes | RwStreamReadInt32 |
| `SkinCreate` | `—` | `0x35df44` | `0x35d6e8` | No | No |  |
| `RwStreamSkip` | `—` | `0x325310` | `0x35d6f8` | No | Yes | RwStreamSkip |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35d70c` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadReal` | `—` | `0x320480` | `0x35d720` | No | Yes | RwStreamReadReal |
| `RwStreamSkip` | `—` | `0x325310` | `0x35d73c` | No | Yes | RwStreamSkip |
| `RwStreamReadReal` | `—` | `0x320480` | `0x35d758` | No | Yes | RwStreamReadReal |
| `_rpSkinDeinitialize` | `—` | `0x323070` | `0x35d884` | No | Yes | _rpSkinDeinitialize |
| `_rpSkinInitialize` | `—` | `0x32a1c0` | `0x35d898` | No | Yes | _rpSkinInitialize |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867ff0` | — | — | INDIRECTION | No | Yes |
| `0x88cae0` | — | — | DATA | No | Yes |
| `0x35d464` | RpSkinPluginAttach | — | PARAM | No | Yes |
