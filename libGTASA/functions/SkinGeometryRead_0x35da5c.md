# Function: `SkinGeometryRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35da5c` |
| **Signature** | `RwStream * SkinGeometryRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 176 |
| **Body Range** | `0x35da5c` .. `0x35dd1b` |

## Function Metadata

**Comment:**

rpskin.cpp:997
DWARF DIE: 938a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35da5c
 * Signature: RwStream * SkinGeometryRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: SkinCreate @ 0x35df44 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: _rpSkinGeometryNativeRead @ 0x32d050 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwStreamReadReal @ 0x320480 | (global)
 * CALLEE: _rpSkinSplitDataStreamRead @ 0x32d520 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: _rpSkinDeinitialize @ 0x323070 | (global)
 * CALLEE: _rpSkinInitialize @ 0x32a1c0 | (global)
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: uint | uint
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpSkin * | RpSkin
 * TYPE: ulong | ulong
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 */

/* rpskin.cpp:997
   DWARF DIE: 938a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
SkinGeometryRead(RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
                RwInt32 sizeInObject)

{
  uint numVertices;
  RwUInt32 RVar1;
  RwStream *pRVar2;
  RpSkin *skin;
  RwMatrix *reals;
  RwMatrixWeights *pRVar3;
  ulong uVar4;
  RwUInt32 *pRVar5;
  RwUInt8 *pRVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_44;
  
                    /* Unresolved local var: RpGeometry * geometry@[???] */
  if ((*(byte *)((long)object + 0x13) & 1) == 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 skinInfo@[???]
                       Unresolved local var: RwStream * success@[???]
                       Unresolved local var: RwUInt32 maxWeights@[???]
                       Unresolved local var: RwUInt32 numBones@[???]
                       Unresolved local var: RwUInt32 numUsedBones@[???]
                       Unresolved local var: RpSkin * skin@[???]
                       Unresolved local var: RwUInt32 numVertices@[???] */
    pRVar2 = RwStreamReadInt32(stream,(RwInt32 *)&local_44,4);
    if (pRVar2 != (RwStream *)0x0) {
      numVertices = *(uint *)((long)object + 0x1c);
      uVar7 = local_44 >> 0x10 & 0xff;
      uVar11 = local_44 & 0xff;
      if (uVar7 == 0) {
        skin = SkinCreate(numVertices,uVar11,uVar11,4,(RwMatrixWeights *)0x0,(RwUInt32 *)0x0,
                          (RwMatrix *)0x0);
        if (skin == (RpSkin *)0x0) {
          return (RwStream *)0x0;
        }
      }
      else {
        uVar9 = local_44 >> 8 & 0xff;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwUInt32 size@[???] */
        skin = SkinCreate(numVertices,uVar11,uVar9,uVar7,(RwMatrixWeights *)0x0,(RwUInt32 *)0x0,
                          (RwMatrix *)0x0);
        if (skin == (RpSkin *)0x0) {
          return (RwStream *)0x0;
        }
        RVar1 = RwStreamRead(stream,(skin->boneData).usedBoneList,uVar9);
        if (RVar1 != uVar9) {
          return (RwStream *)0x0;
        }
      }
      pRVar2 = RwStreamReadInt32(stream,(RwInt32 *)(skin->vertexMaps).matrixIndices,numVertices << 2
                                );
      RwMemNative32((skin->vertexMaps).matrixIndices,numVertices << 2);
      if ((pRVar2 != (RwStream *)0x0) &&
         (pRVar2 = RwStreamReadReal(stream,&((skin->vertexMaps).matrixWeights)->w0,numVertices << 4)
         , pRVar2 != (RwStream *)0x0)) {
        if (uVar7 == 0) {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: RwUInt32 i@[???] */
          if ((skin->boneData).numBones != 0) {
            uVar11 = 0;
            do {
              pRVar2 = RwStreamSkip(stream,4);
              if (pRVar2 == (RwStream *)0x0) {
                return (RwStream *)0x0;
              }
              pRVar2 = RwStreamReadReal(stream,(RwReal *)
                                               ((skin->boneData).invBoneToSkinMat + uVar11),0x40);
              if (pRVar2 == (RwStream *)0x0) {
                return (RwStream *)0x0;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < (skin->boneData).numBones);
          }
          pRVar3 = (skin->vertexMaps).matrixWeights;
                    /* Begin: inline void SkinFindMaxWeights(RpSkin * skin, RwMatrixWeights *
                       matrixWeights, RwUInt32 numVertices)
                       Unresolved local var: RwUInt32 i@[???] */
          (skin->vertexMaps).maxWeights = 1;
          if (numVertices == 0) {
            (skin->boneData).numUsedBones = 0;
          }
          else {
            uVar4 = 0;
            uVar11 = 1;
            do {
                    /* Begin: lexical_block_0_1_0_0
                       Unresolved local var: RwUInt32 j@[???] */
              if (uVar11 < 4) {
                while ((&pRVar3[uVar4].w0)[uVar11] != 0.0) {
                  uVar11 = uVar11 + 1;
                  (skin->vertexMaps).maxWeights = uVar11;
                  if (uVar11 == 4) goto LAB_0035dc30;
                }
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < numVertices);
LAB_0035dc30:
            pRVar5 = (skin->vertexMaps).matrixIndices;
            pRVar6 = (skin->boneData).usedBoneList;
            uVar7 = 0;
            uVar4 = 0;
                    /* Begin: inline void SkinFindNumUsedBones(RpSkin * skin, RwUInt32 * indices,
                       RwMatrixWeights * weights, RwUInt8 * usedBoneList, RwUInt32 * numUsedBones,
                       RwUInt32 numVertices)
                       Unresolved local var: RwUInt32 i@[???]
                       Begin: lexical_block_0_1_1_0 - Disjoint
                       Unresolved local var: RwUInt32 j@[???] */
            (skin->boneData).numUsedBones = 0;
            uVar9 = uVar11;
            do {
              if (uVar9 != 0) {
                uVar8 = 0;
                do {
                  if ((&pRVar3[uVar4].w0)[uVar8] != 0.0) {
                    /* Begin: lexical_block_0_1_1_0_0
                       Unresolved local var: RwBool newBone@[???]
                       Unresolved local var: RwUInt32 k@[???] */
                    uVar9 = pRVar5[uVar4] >> (ulong)((uVar8 & 3) << 3);
                    if (uVar7 != 0) {
                      uVar10 = 0;
                      do {
                        if ((uint)pRVar6[uVar10] == (uVar9 & 0xff)) goto LAB_0035dc9c;
                        uVar10 = uVar10 + 1;
                      } while (uVar10 < uVar7);
                    }
                    pRVar6[uVar7] = (RwUInt8)uVar9;
                    uVar11 = (skin->vertexMaps).maxWeights;
                    uVar7 = (skin->boneData).numUsedBones + 1;
                    (skin->boneData).numUsedBones = uVar7;
                  }
LAB_0035dc9c:
                  uVar8 = uVar8 + 1;
                  uVar9 = uVar11;
                } while (uVar8 < uVar11);
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 != numVertices);
          }
        }
        else {
          reals = (skin->boneData).invBoneToSkinMat;
          (skin->vertexMaps).maxWeights = uVar7;
          pRVar2 = RwStreamReadReal(stream,(RwReal *)reals,(skin->boneData).numBones << 6);
          if (pRVar2 == (RwStream *)0x0) {
            return (RwStream *)0x0;
          }
          pRVar2 = _rpSkinSplitDataStreamRead(stream,skin);
          if (pRVar2 == (RwStream *)0x0) {
            return (RwStream *)0x0;
          }
        }
                    /* Begin: inline RpGeometry * RpSkinGeometrySetSkin(RpGeometry * geometry,
                       RpSkin * skin)
                       Unresolved local var: RpSkin * oldSkin@[???] */
        if (*(RpSkin **)((long)object + (long)_rpSkinGlobals.geometryOffset) == skin) {
          return stream;
        }
        if (*(RpSkin **)((long)object + (long)_rpSkinGlobals.geometryOffset) != (RpSkin *)0x0) {
          _rpSkinDeinitialize(object);
        }
        *(RpSkin **)((long)object + (long)_rpSkinGlobals.geometryOffset) = skin;
        if (skin != (RpSkin *)0x0) {
          _rpSkinInitialize(object);
          return stream;
        }
        return stream;
      }
    }
  }
  else {
    pRVar2 = _rpSkinGeometryNativeRead(stream,object);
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
| 0 | `0x35da78` | **INT_ADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (const, 0x13, 8)` | Integer addition |
| 1 | `0x35da78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x35da78` | **CAST** | `(unique, 0x100002eb, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3 | `0x35da78` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f3, 8)` | Type cast without changing bit representation |
| 4 | `0x35da80` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ae, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x35da80` | **CBRANCH** | `` | `(ram, 0x35daf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x35da80` | **INT_AND** | `(unique, 0x100000ae, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x35da84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x35da90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100002fb, 8), (...` | Direct function call |
| 9 | `0x35da90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35da90` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35da90` | **CAST** | `(unique, 0x100002fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x35da94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x35da94` | **CBRANCH** | `` | `(ram, 0x35dcbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x35da9c` | **INT_ADD** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x1c, 8)` | Integer addition |
| 15 | `0x35da9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x35da9c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x35da9c` | **CAST** | `(unique, 0x10000303, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 18 | `0x35da9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000030b, 8)` | Type cast without changing bit representation |
| 19 | `0x35daa0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x35daa0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 21 | `0x35daa4` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xff, 4)` | Bitwise AND |
| 22 | `0x35daa8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x35daa8` | **CBRANCH** | `` | `(ram, 0x35db04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x35daac` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x35daac` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 26 | `0x35dac8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35df44, 8), (unique, 0x48f00, 4), (unique, 0x24300, 4), (uniq...` | Direct function call |
| 27 | `0x35dac8` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35dad0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x35dad0` | **CBRANCH** | `` | `(ram, 0x35dcbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x35dad4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x35dad4` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x35dad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x35dae0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 34 | `0x35dae0` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x35dae4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x81f00, 4)` | Integer inequality comparison (!=) |
| 36 | `0x35dae8` | **CBRANCH** | `` | `(ram, 0x35db28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x35daf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d050, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 38 | `0x35daf8` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x35dafc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x35dafc` | **CBRANCH** | `` | `(ram, 0x35dcc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x35db1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35df44, 8), (unique, 0x48f00, 4), (unique, 0x24300, 4), (uniq...` | Direct function call |
| 42 | `0x35db1c` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x35db24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x35db24` | **CBRANCH** | `` | `(ram, 0x35dcbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x35db28` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x35db28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x35db28` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x35db28` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x35db28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x35db2c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 51 | `0x35db38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000313, 8), (...` | Direct function call |
| 52 | `0x35db38` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35db38` | **CAST** | `(unique, 0x10000313, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 54 | `0x35db3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x35db3c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x35db3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x35db4c` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x4040, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 58 | `0x35db4c` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x35db50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x35db50` | **CBRANCH** | `` | `(ram, 0x35dcbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x35db54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x35db54` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x35db54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x35db58` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Left bit shift |
| 65 | `0x35db60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x1000031b, 8), (...` | Direct function call |
| 66 | `0x35db60` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35db60` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x35db64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x35db64` | **CBRANCH** | `` | `(ram, 0x35dcbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x35db68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x35db68` | **CBRANCH** | `` | `(ram, 0x35db9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x35db6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 73 | `0x35db6c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x35db6c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x35db70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x35db70` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x35db70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000117, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x35db78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 79 | `0x35db78` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x35db78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x35db78` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x35db7c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Left bit shift |
| 83 | `0x35db80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x1000032b, 8), (...` | Direct function call |
| 84 | `0x35db80` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x35db80` | **CAST** | `(unique, 0x1000032b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 86 | `0x35db84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x35db84` | **CBRANCH** | `` | `(ram, 0x35dcbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x35db90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d520, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 89 | `0x35db90` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x35db94` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x35db94` | **CBRANCH** | `` | `(ram, 0x35dce0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x35db9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 93 | `0x35db9c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x35db9c` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x35dba0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x35dba0` | **CBRANCH** | `` | `(ram, 0x35dbe4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x35dba4` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x35dba8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x35dba8` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x35dbb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325310, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 101 | `0x35dbb0` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x35dbb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x35dbb4` | **CBRANCH** | `` | `(ram, 0x35dcbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x35dbb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x35dbb8` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x35dbb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x35dbbc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x35dbc8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x35dbcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x10000323, 8), (...` | Direct function call |
| 110 | `0x35dbcc` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x35dbcc` | **CAST** | `(unique, 0x10000323, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 112 | `0x35dbd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 113 | `0x35dbd0` | **CBRANCH** | `` | `(ram, 0x35dcbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x35dbd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000289, 8)` | Load value from memory address |
| 115 | `0x35dbd4` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x35dbd4` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x35dbd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 118 | `0x35dbdc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 119 | `0x35dbe0` | **CBRANCH** | `` | `(ram, 0x35dba8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 120 | `0x35dbe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x35dbe4` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x35dbe4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x35dbe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x35dbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x1, 4)` | Store value to memory address |
| 125 | `0x35dbec` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x35dbec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x35dbec` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x35dbf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x35dbf0` | **CBRANCH** | `` | `(ram, 0x35dcdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x35dbf4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x35dbf8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 132 | `0x35dbfc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x35dbfc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x35dbfc` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x35dc00` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 136 | `0x35dc00` | **CBRANCH** | `` | `(ram, 0x35dc24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x35dc08` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x35dc08` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 139 | `0x35dc08` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x35dc08` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x35dc08` | **PTRADD** | `(unique, 0x10000187, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x35dc08` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x35dc08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018f, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x35dc0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x35dc0c` | **CBRANCH** | `` | `(ram, 0x35dc24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 146 | `0x35dc10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 147 | `0x35dc14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 148 | `0x35dc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 149 | `0x35dc18` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x35dc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x35dc18` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x35dc1c` | **CBRANCH** | `` | `(ram, 0x35dc08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x35dc24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 154 | `0x35dc24` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x35dc24` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x35dc28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 157 | `0x35dc2c` | **CBRANCH** | `` | `(ram, 0x35dbfc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 158 | `0x35dc30` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x35dc30` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x35dc30` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x35dc30` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x35dc30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x35dc34` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x35dc34` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x35dc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x35dc38` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x35dc3c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 168 | `0x35dc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x35dc44` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x35dc44` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x35dc44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x35dc44` | **COPY** | `(unique, 0x100002df, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 173 | `0x35dc48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x35dc48` | **CBRANCH** | `` | `(ram, 0x35dcac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 175 | `0x35dc48` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x35dc48` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x35dc48` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x35dc48` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x100002df, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x35dc48` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x35dc48` | **COPY** | `(unique, 0x100002e3, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 181 | `0x35dc4c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x35dc54` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x35dc54` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 184 | `0x35dc54` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x35dc54` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x35dc54` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x35dc54` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x35dc54` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x35dc54` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x35dc54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ef, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x35dc58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 192 | `0x35dc58` | **CBRANCH** | `` | `(ram, 0x35dc9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 193 | `0x35dc5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 194 | `0x35dc5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x35dc64` | **INT_LEFT** | `(unique, 0x50000, 4)` | `(unique, 0x100000b3, 4), (const, 0x3, 4)` | Left bit shift |
| 196 | `0x35dc64` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 197 | `0x35dc64` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x49a00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 198 | `0x35dc64` | **INT_AND** | `(unique, 0x100000b3, 4)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Bitwise AND |
| 199 | `0x35dc68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 200 | `0x35dc68` | **CBRANCH** | `` | `(ram, 0x35dc88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 201 | `0x35dc6c` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 202 | `0x35dc70` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 203 | `0x35dc70` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x35dc70` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 205 | `0x35dc70` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x35dc74` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50400, 4), (const, 0xff, 4)` | Bitwise AND |
| 207 | `0x35dc74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 208 | `0x35dc74` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 209 | `0x35dc78` | **CBRANCH** | `` | `(ram, 0x35dc9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x35dc7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer addition |
| 211 | `0x35dc80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4068, 4)` | Unsigned integer less-than (<) |
| 212 | `0x35dc84` | **CBRANCH** | `` | `(ram, 0x35dc70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 213 | `0x35dc88` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 214 | `0x35dc88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x35dc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 216 | `0x35dc88` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x35dc88` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x35dc8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x35dc8c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x35dc8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x35dc90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 222 | `0x35dc90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x35dc90` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x35dc94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 225 | `0x35dc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 226 | `0x35dc98` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x35dc98` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x35dc98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000227, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x35dc9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 230 | `0x35dc9c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x35dc9c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x35dc9c` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x35dca0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 234 | `0x35dca8` | **CBRANCH** | `` | `(ram, 0x35dc54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 235 | `0x35dca8` | **COPY** | `(unique, 0x100002e7, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 236 | `0x35dcac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 237 | `0x35dcac` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x35dcac` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x35dcac` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x100002e3, 4), (unique, 0x100002e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x35dcac` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x35dcb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 242 | `0x35dcb4` | **CBRANCH** | `` | `(ram, 0x35dc48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x35dcbc` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x35dcc0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 245 | `0x35dcc0` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 246 | `0x35dcc0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 247 | `0x35dcc0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 248 | `0x35dcc0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 249 | `0x35dcc0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 250 | `0x35dcc0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 251 | `0x35dcc0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 252 | `0x35dcc0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 253 | `0x35dcc0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 254 | `0x35dcc0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 255 | `0x35dcc0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 256 | `0x35dcc0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 257 | `0x35dcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 258 | `0x35dcd8` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 259 | `0x35dcd8` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 260 | `0x35dcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 261 | `0x35dcd8` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 262 | `0x35dcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 263 | `0x35dcd8` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 264 | `0x35dcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 265 | `0x35dcd8` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 266 | `0x35dcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 267 | `0x35dcd8` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 268 | `0x35dcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 269 | `0x35dcd8` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 270 | `0x35dcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 271 | `0x35dcd8` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 272 | `0x35dcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 273 | `0x35dcd8` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 274 | `0x35dcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 275 | `0x35dcd8` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 276 | `0x35dcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 277 | `0x35dcd8` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 278 | `0x35dcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 279 | `0x35dcd8` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 280 | `0x35dcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 281 | `0x35dcdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 282 | `0x35dcdc` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x35dcdc` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x35dcdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000237, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x35dce0` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x35dce8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 287 | `0x35dcec` | **INT_ADD** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (register, 0x4040, 8)` | Integer addition |
| 288 | `0x35dcec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 289 | `0x35dcec` | **CAST** | `(unique, 0x10000333, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 290 | `0x35dcec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000033b, 8)` | Type cast without changing bit representation |
| 291 | `0x35dcf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x40a8, 8)` | Integer equality comparison (==) |
| 292 | `0x35dcf4` | **CBRANCH** | `` | `(ram, 0x35dcc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x35dcf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x35dcf8` | **CBRANCH** | `` | `(ram, 0x35dd08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 295 | `0x35dd00` | **CALL** | `` | `(ram, 0x323070, 8), (register, 0x4010, 8)` | Direct function call |
| 296 | `0x35dd00` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x35dd08` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 298 | `0x35dd08` | **INT_ADD** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (unique, 0xb700, 8)` | Integer addition |
| 299 | `0x35dd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 300 | `0x35dd08` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x35dd08` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x35dd08` | **CAST** | `(unique, 0x10000343, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 303 | `0x35dd08` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000034b, 8)` | Type cast without changing bit representation |
| 304 | `0x35dd0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 305 | `0x35dd0c` | **CBRANCH** | `` | `(ram, 0x35dcc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 306 | `0x35dd14` | **CALL** | `` | `(ram, 0x32a1c0, 8), (register, 0x4010, 8)` | Direct function call |
| 307 | `0x35dd14` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar6 | (register, 0x4060, 8) | ? | — | 346 | 432 | 86 |
| pRVar5 | (register, 0x4058, 8) | ? | — | 344 | 2084 | 1740 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 452 | 1757 | 1305 |
| uVar8 | (register, 0x4070, 4) | ? | — | 366 | 1776 | 1410 |
| uVar8 | (register, 0x4070, 4) | ? | — | 1756 | 1757 | 1 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 443 | 1753 | 1310 |
| uVar7 | (unique, 0x81f00, 4) | ? | — | 69 | 177 | 108 |
| uVar7 | (register, 0x4068, 4) | ? | — | 386 | 1753 | 1367 |
| uVar7 | (register, 0x4068, 4) | ? | — | 1751 | 1755 | 4 |
| uVar7 | (register, 0x4068, 4) | ? | — | 1750 | 1751 | 1 |
| uVar7 | (register, 0x4068, 4) | ? | — | 1751 | 1755 | 4 |
| uVar7 | (register, 0x4068, 4) | ? | — | 1752 | 1755 | 3 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 413 | 1764 | 1351 |
| uVar10 | (register, 0x4088, 4) | ? | — | 390 | 1764 | 1374 |
| uVar10 | (register, 0x4088, 4) | ? | — | 1763 | 1764 | 1 |
| uVar9 | (unique, 0x50400, 4) | ? | — | 384 | 879 | 495 |
| uVar9 | (unique, 0x81f00, 4) | ? | — | 81 | 104 | 23 |
| uVar9 | (unique, 0x100002df, 4) | ? | — | 1998 | 2174 | 176 |
| uVar9 | (unique, 0x100002e3, 4) | ? | — | 1999 | 2175 | 176 |
| uVar9 | (unique, 0x100002e7, 4) | ? | — | 1999 | 2176 | 177 |
| uVar9 | (register, 0x4080, 4) | ? | — | 354 | 2175 | 1821 |
| uVar9 | (register, 0x4080, 4) | ? | — | 1998 | 1999 | 1 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 268 | 1733 | 1465 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 324 | 1740 | 1416 |
| uVar11 | (unique, 0x24300, 4) | ? | — | 71 | 515 | 444 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 438 | 1743 | 1305 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1742 | 1743 | 1 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1741 | 1745 | 4 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1740 | 2174 | 434 |
| uVar11 | (register, 0x4048, 4) | ? | — | 313 | 1746 | 1433 |
| uVar11 | (register, 0x4048, 4) | ? | — | 303 | 1746 | 1443 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1737 | 1747 | 10 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1737 | 1746 | 9 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1741 | 1745 | 4 |
| uVar11 | (register, 0x4048, 4) | ? | — | 456 | 2176 | 1720 |
| uVar11 | (register, 0x40b8, 4) | ? | — | 247 | 1733 | 1486 |
| uVar11 | (register, 0x40b8, 4) | ? | — | 1732 | 1733 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 54 | 2130 | 2076 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 216 | 2188 | 1972 |
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1799 | 1799 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 64 | 1799 | 1735 |
| numVertices | (unique, 0x48f00, 4) | ? | — | 61 | 515 | 454 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 522 | 523 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 54 | 55 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 149 | 157 | 8 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 165 | 166 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 242 | 243 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 259 | 260 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 181 | 182 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 187 | 188 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 99 | 104 | 5 |
| reals | (register, 0x4008, 8) | ? | — | 174 | 2185 | 2011 |
| skin | (register, 0x4000, 8) | ? | — | 90 | 2046 | 1956 |
| skin | (register, 0x4000, 8) | ? | — | 515 | 1673 | 1158 |
| skin | (register, 0x40a8, 8) | ? | — | 187 | 2091 | 1904 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 490 | 1429 | 939 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 471 | 1427 | 956 |
| uVar4 | (register, 0x4050, 8) | ? | — | 490 | 2069 | 1579 |
| uVar4 | (register, 0x4050, 8) | ? | — | 290 | 1429 | 1139 |
| uVar4 | (register, 0x4050, 8) | ? | — | 471 | 2084 | 1613 |
| uVar4 | (register, 0x4050, 8) | ? | — | 349 | 1427 | 1078 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 284 | 2081 | 1797 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| binaryLength | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| skin | RpSkin * | (register, 0x4000, 8) |
| skin | RpSkin * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x4070, 4) | 0x35dc54 | INT_ZEXT@0x35dc54, INT_AND@0x35dc64, INT_ADD@0x35dc9c |
| uVar7 | (register, 0x4068, 4) | 0x35dc54 | INT_NOTEQUAL@0x35dc68, INT_LESS@0x35dc80, INT_ZEXT@0x35dc88, MULTIEQUAL@0x35dc9c, MULTI... |
| uVar7 | (register, 0x4068, 4) | 0x35dc48 | MULTIEQUAL@0x35dc54, MULTIEQUAL@0x35dcac |
| uVar7 | (register, 0x4068, 4) | 0x35dcac | MULTIEQUAL@0x35dc48 |
| uVar7 | (register, 0x4068, 4) | 0x35dc9c | MULTIEQUAL@0x35dc54, MULTIEQUAL@0x35dcac |
| uVar10 | (register, 0x4088, 4) | 0x35dc70 | INT_ZEXT@0x35dc70, INT_ADD@0x35dc7c |
| uVar9 | (register, 0x4080, 4) | 0x35dc48 | INT_NOTEQUAL@0x35dc48, COPY@0x35dc48 |
| uVar9 | (register, 0x4080, 4) | 0x35dcac | MULTIEQUAL@0x35dc48 |
| uVar11 | (register, 0x4048, 4) | 0x35dc54 | MULTIEQUAL@0x35dc9c, MULTIEQUAL@0x35dc9c |
| uVar11 | (register, 0x4048, 4) | 0x35dc48 | MULTIEQUAL@0x35dc54, MULTIEQUAL@0x35dcac |
| uVar11 | (register, 0x4048, 4) | 0x35dc30 | COPY@0x35dc44, MULTIEQUAL@0x35dc48 |
| uVar11 | (register, 0x4048, 4) | 0x35dc08 | INT_ZEXT@0x35dc08, INT_ADD@0x35dc10, MULTIEQUAL@0x35dc24 |
| uVar11 | (register, 0x4048, 4) | 0x35dbfc | INT_LESS@0x35dc00, MULTIEQUAL@0x35dc08, MULTIEQUAL@0x35dc24 |
| uVar11 | (register, 0x4048, 4) | 0x35dc24 | MULTIEQUAL@0x35dbfc, MULTIEQUAL@0x35dc30 |
| uVar11 | (register, 0x4048, 4) | 0x35dcac | MULTIEQUAL@0x35dc48 |
| uVar11 | (register, 0x4048, 4) | 0x35dc9c | MULTIEQUAL@0x35dc54, INT_LESS@0x35dca0, COPY@0x35dca8, MULTIEQUAL@0x35dcac |
| uVar11 | (register, 0x40b8, 4) | 0x35dba8 | INT_ZEXT@0x35dbbc, INT_ADD@0x35dbd8 |
| skin | (register, 0x40a8, 8) | 0x35db28 | PTRSUB@0x35db28, PTRSUB@0x35db3c, PTRSUB@0x35db54, PTRSUB@0x35db9c, PTRSUB@0x35dbb8, PT... |
| uVar4 | (register, 0x4050, 8) | 0x35dbfc | PTRADD@0x35dc08, INT_ADD@0x35dc24 |
| uVar4 | (register, 0x4050, 8) | 0x35dc48 | PTRADD@0x35dc54, PTRADD@0x35dc5c, INT_ADD@0x35dcac |

### SSA Def-Use Graph

Nodes: 65 | Edges: 215

## Decompiler AST

Nodes: 668 | Edges: 667

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35da5c | — |
| block_1 | BlockNode | B1 | 0x35daf0 | — |
| block_2 | BlockNode | B2 | 0x35dcc0 | — |
| block_3 | BlockNode | B3 | 0x35da84 | — |
| block_4 | BlockNode | B4 | 0x35da98 | — |
| block_5 | BlockNode | B5 | 0x35db04 | — |
| block_6 | BlockNode | B6 | 0x35dcbc | — |
| block_7 | BlockNode | B7 | 0x35daac | — |
| block_8 | BlockNode | B8 | 0x35dcbc | — |
| block_9 | BlockNode | B9 | 0x35dad4 | — |
| block_10 | BlockNode | B10 | 0x35dcbc | — |
| block_11 | BlockNode | B11 | 0x35db28 | — |
| block_12 | BlockNode | B12 | 0x35db54 | — |
| block_13 | BlockNode | B13 | 0x35db68 | — |
| block_14 | BlockNode | B14 | 0x35db9c | — |
| block_15 | BlockNode | B15 | 0x35dba4 | — |
| block_16 | BlockNode | B16 | 0x35dba8 | — |
| block_17 | BlockNode | B17 | 0x35dcbc | — |
| block_18 | BlockNode | B18 | 0x35dbb8 | — |
| block_19 | BlockNode | B19 | 0x35dcbc | — |
| block_20 | BlockNode | B20 | 0x35dbd4 | — |
| block_21 | BlockNode | B21 | 0x35dbe4 | — |
| block_22 | BlockNode | B22 | 0x35dcdc | — |
| block_23 | BlockNode | B23 | 0x35dbf4 | — |
| block_24 | BlockNode | B24 | 0x35dbfc | — |
| block_25 | BlockNode | B25 | 0x35dc08 | — |
| block_26 | BlockNode | B26 | 0x35dc10 | — |
| block_27 | BlockNode | B27 | 0x35dc24 | — |
| block_28 | BlockNode | B28 | 0x35dc30 | — |
| block_29 | BlockNode | B29 | 0x35dc48 | — |
| block_30 | BlockNode | B30 | 0x35dc4c | — |
| block_31 | BlockNode | B31 | 0x35dc54 | — |
| block_32 | BlockNode | B32 | 0x35dc5c | — |
| block_33 | BlockNode | B33 | 0x35dc6c | — |
| block_34 | BlockNode | B34 | 0x35dc70 | — |
| block_35 | BlockNode | B35 | 0x35dc7c | — |
| block_36 | BlockNode | B36 | 0x35dc88 | — |
| block_37 | BlockNode | B37 | 0x35dc9c | — |
| block_38 | BlockNode | B38 | 0x35dcac | — |
| block_39 | BlockNode | B39 | 0x35db6c | — |
| block_40 | BlockNode | B40 | 0x35dcbc | — |
| block_41 | BlockNode | B41 | 0x35db88 | — |
| block_42 | BlockNode | B42 | 0x35dcbc | — |
| block_43 | BlockNode | B43 | 0x35dce0 | — |
| block_44 | BlockNode | B44 | 0x35dcc0 | — |
| block_45 | BlockNode | B45 | 0x35dcf8 | — |
| block_46 | BlockNode | B46 | 0x35dcfc | — |
| block_47 | BlockNode | B47 | 0x35dd08 | — |
| block_48 | BlockNode | B48 | 0x35dcc0 | — |
| block_49 | BlockNode | B49 | 0x35dcc0 | — |
| block_50 | BlockNode | B50 | 0x35dcbc | — |
| stmt_0 | StmtNode | assignment | 0x35da78 | 0 |
| expr_1 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (const, 0x13, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35da78 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35da78 | 2 |
| expr_5 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35da78 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35da80 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ae, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x35da80 | 5 |
| expr_11 | ExprNode | None (ram, 0x35daf0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x35da80 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x35da84 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_16 | StmtNode | call | 0x35da90 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_18 | StmtNode | assignment | 0x35da90 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35da90 | 10 |
| expr_21 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35da90 | 11 |
| expr_23 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35da94 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x35da94 | 13 |
| expr_27 | ExprNode | None (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x35da9c | 14 |
| expr_29 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x1c, 8) | — | — |
| stmt_30 | StmtNode | load | 0x35da9c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35da9c | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35da9c | 17 |
| expr_35 | ExprNode | (unique, 0x10000303, 8) (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35da9c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35daa0 | 19 |
| expr_39 | ExprNode | (unique, 0x81900, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x10, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35daa0 | 20 |
| expr_41 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35daa4 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35daa8 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x81f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x35daa8 | 23 |
| expr_47 | ExprNode | None (ram, 0x35db04, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x35daac | 24 |
| expr_49 | ExprNode | (unique, 0x81900, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35daac | 25 |
| expr_51 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_52 | StmtNode | call | 0x35dac8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x35df44, 8), (unique, 0x48f00, 4), (unique, 0x24... | — | — |
| stmt_54 | StmtNode | assignment | 0x35dac8 | 27 |
| expr_55 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35dad0 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x35dad0 | 29 |
| expr_59 | ExprNode | None (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x35dad4 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35dad4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35dad4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x35dae0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x35dae0 | 34 |
| expr_69 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x63, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35dae4 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x81f00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x35dae8 | 36 |
| expr_73 | ExprNode | None (ram, 0x35db28, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | call | 0x35daf8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x32d050, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x35daf8 | 38 |
| expr_77 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x20a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35dafc | 39 |
| expr_79 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x35dafc | 40 |
| expr_81 | ExprNode | None (ram, 0x35dcc0, 1), (unique, 0x31400, 1) | — | — |
| stmt_82 | StmtNode | call | 0x35db1c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x35df44, 8), (unique, 0x48f00, 4), (unique, 0x24... | — | — |
| stmt_84 | StmtNode | assignment | 0x35db1c | 42 |
| expr_85 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x203, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35db24 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x35db24 | 44 |
| expr_89 | ExprNode | None (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x35db28 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35db28 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35db28 | 47 |
| expr_95 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35db28 | 48 |
| expr_97 | ExprNode | (unique, 0x100000df, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35db28 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35db2c | 50 |
| expr_101 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | call | 0x35db38 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_104 | StmtNode | assignment | 0x35db38 | 52 |
| expr_105 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x95, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35db38 | 53 |
| expr_107 | ExprNode | (unique, 0x10000313, 8) (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | load | 0x35db3c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35db3c | 55 |
| expr_111 | ExprNode | (unique, 0x100000ef, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35db3c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x35db4c | 57 |
| expr_115 | ExprNode | None (ram, 0x324250, 8), (register, 0x4040, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35db4c | 58 |
| expr_117 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x9c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x35db50 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x35db50 | 60 |
| expr_121 | ExprNode | None (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | load | 0x35db54 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35db54 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ff, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35db54 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35db58 | 64 |
| expr_129 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | call | 0x35db60 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x35db60 | 66 |
| expr_133 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0xa5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35db60 | 67 |
| expr_135 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35db64 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x35db64 | 69 |
| expr_139 | ExprNode | None (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x35db68 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x81f00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x35db68 | 71 |
| expr_143 | ExprNode | None (ram, 0x35db9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | load | 0x35db6c | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35db6c | 73 |
| expr_147 | ExprNode | (unique, 0x1000010f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35db6c | 74 |
| expr_149 | ExprNode | (unique, 0x10000269, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x35db70 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35db70 | 76 |
| expr_153 | ExprNode | (unique, 0x10000117, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35db70 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000117, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | store | 0x35db78 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012f, 8), (unique, 0x81f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x35db78 | 79 |
| expr_159 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0xb1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35db78 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35db78 | 81 |
| expr_163 | ExprNode | (unique, 0x1000012f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35db7c | 82 |
| expr_165 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_166 | StmtNode | call | 0x35db80 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x35db80 | 84 |
| expr_169 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0xb5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35db80 | 85 |
| expr_171 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35db84 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x35db84 | 87 |
| expr_175 | ExprNode | None (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | call | 0x35db90 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32d520, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x35db90 | 89 |
| expr_179 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0xbb, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35db94 | 90 |
| expr_181 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x35db94 | 91 |
| expr_183 | ExprNode | None (ram, 0x35dce0, 1), (unique, 0x31400, 1) | — | — |
| stmt_184 | StmtNode | load | 0x35db9c | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000279, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x35db9c | 93 |
| expr_187 | ExprNode | (unique, 0x10000137, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35db9c | 94 |
| expr_189 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35dba0 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x35dba0 | 96 |
| expr_193 | ExprNode | None (ram, 0x35dbe4, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x35dba4 | 97 |
| expr_195 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x35dba8 | 98 |
| expr_197 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35dba8 | 99 |
| expr_199 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x35dbb0 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x325310, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x35dbb0 | 101 |
| expr_203 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0xf2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x35dbb4 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x35dbb4 | 103 |
| expr_207 | ExprNode | None (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | load | 0x35dbb8 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x35dbb8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000013f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x35dbb8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x35dbbc | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (register, 0x40b8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x35dbc8 | 108 |
| expr_217 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_218 | StmtNode | call | 0x35dbcc | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_220 | StmtNode | assignment | 0x35dbcc | 110 |
| expr_221 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x103, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x35dbcc | 111 |
| expr_223 | ExprNode | (unique, 0x10000323, 8) (unique, 0x24100, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x35dbd0 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x35dbd0 | 113 |
| expr_227 | ExprNode | None (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | load | 0x35dbd4 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000289, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x35dbd4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000157, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35dbd4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x35dbd8 | 117 |
| expr_235 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x35dbdc | 118 |
| expr_237 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x35dbe0 | 119 |
| expr_239 | ExprNode | None (ram, 0x35dba8, 1), (register, 0x105, 1) | — | — |
| stmt_240 | StmtNode | load | 0x35dbe4 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x35dbe4 | 121 |
| expr_243 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x35dbe4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000015f, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x35dbe4 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015f, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | store | 0x35dbec | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x35dbec | 125 |
| expr_251 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x11f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x35dbec | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35dbec | 127 |
| expr_255 | ExprNode | (unique, 0x10000177, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x35dbf0 | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x35dbf0 | 129 |
| expr_259 | ExprNode | None (ram, 0x35dcdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x35dbf4 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x35dbf8 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x35dbfc | 132 |
| expr_265 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x35dbfc | 133 |
| expr_267 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x35dbfc | 134 |
| expr_269 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x35dc00 | 135 |
| expr_271 | ExprNode | (unique, 0x1d00, 1) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x35dc00 | 136 |
| expr_273 | ExprNode | None (ram, 0x35dc24, 1), (unique, 0x1d00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x35dc08 | 137 |
| expr_275 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_276 | StmtNode | load | 0x35dc08 | 138 |
| expr_277 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x35dc08 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x35dc08 | 140 |
| expr_281 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x35dc08 | 141 |
| expr_283 | ExprNode | (unique, 0x10000187, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_284 | StmtNode | assignment | 0x35dc08 | 142 |
| expr_285 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x35dc08 | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018f, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_288 | StmtNode | assignment | 0x35dc0c | 144 |
| expr_289 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x35dc0c | 145 |
| expr_291 | ExprNode | None (ram, 0x35dc24, 1), (unique, 0x31500, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x35dc10 | 146 |
| expr_293 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x35dc14 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_296 | StmtNode | store | 0x35dc18 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x22f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x35dc18 | 149 |
| expr_299 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x153, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x35dc18 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x35dc18 | 151 |
| expr_303 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x35dc1c | 152 |
| expr_305 | ExprNode | None (ram, 0x35dc08, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x35dc24 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x35dc24 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x35dc24 | 155 |
| expr_311 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x35dc28 | 156 |
| expr_313 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x35dc2c | 157 |
| expr_315 | ExprNode | None (ram, 0x35dbfc, 1), (register, 0x105, 1) | — | — |
| stmt_316 | StmtNode | load | 0x35dc30 | 158 |
| expr_317 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x35dc30 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x35dc30 | 160 |
| expr_321 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x35dc30 | 161 |
| expr_323 | ExprNode | (unique, 0x100001af, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x35dc30 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | load | 0x35dc34 | 163 |
| expr_327 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x35dc34 | 164 |
| expr_329 | ExprNode | (unique, 0x100001bf, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x35dc34 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x35dc38 | 166 |
| expr_333 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x35dc3c | 167 |
| expr_335 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | store | 0x35dc44 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x35dc44 | 169 |
| expr_339 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x161, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x35dc44 | 170 |
| expr_341 | ExprNode | (unique, 0x100001cf, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x35dc44 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x35dc44 | 172 |
| expr_345 | ExprNode | (unique, 0x100002df, 4) (register, 0x4048, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x35dc48 | 173 |
| expr_347 | ExprNode | (unique, 0x31500, 1) (register, 0x4080, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x35dc48 | 174 |
| expr_349 | ExprNode | None (ram, 0x35dcac, 1), (unique, 0x31500, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x35dc48 | 175 |
| expr_351 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x35dc48 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x35dc48 | 177 |
| expr_355 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x35dc48 | 178 |
| expr_357 | ExprNode | (register, 0x4080, 4) (unique, 0x100002df, 4), (register, 0x4080, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x35dc48 | 179 |
| expr_359 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x35dc48 | 180 |
| expr_361 | ExprNode | (unique, 0x100002e3, 4) (register, 0x4080, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x35dc4c | 181 |
| expr_363 | ExprNode | (register, 0x4070, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x35dc54 | 182 |
| expr_365 | ExprNode | (unique, 0xab00, 8) (register, 0x4070, 4) | — | — |
| stmt_366 | StmtNode | load | 0x35dc54 | 183 |
| expr_367 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x35dc54 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x35dc54 | 185 |
| expr_371 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x35dc54 | 186 |
| expr_373 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (unique, 0x22f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x35dc54 | 187 |
| expr_375 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x35dc54 | 188 |
| expr_377 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_378 | StmtNode | assignment | 0x35dc54 | 189 |
| expr_379 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x35dc54 | 190 |
| expr_381 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ef, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_382 | StmtNode | assignment | 0x35dc58 | 191 |
| expr_383 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x35dc58 | 192 |
| expr_385 | ExprNode | None (ram, 0x35dc9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_386 | StmtNode | load | 0x35dc5c | 193 |
| expr_387 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x35dc5c | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_390 | StmtNode | assignment | 0x35dc64 | 195 |
| expr_391 | ExprNode | (unique, 0x50000, 4) (unique, 0x100000b3, 4), (const, 0x3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x35dc64 | 196 |
| expr_393 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x35dc64 | 197 |
| expr_395 | ExprNode | (unique, 0x50400, 4) (unique, 0x49a00, 4), (unique, 0x50200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x35dc64 | 198 |
| expr_397 | ExprNode | (unique, 0x100000b3, 4) (register, 0x4070, 4), (const, 0x3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x35dc68 | 199 |
| expr_399 | ExprNode | (unique, 0x31500, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x35dc68 | 200 |
| expr_401 | ExprNode | None (ram, 0x35dc88, 1), (unique, 0x31500, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x35dc6c | 201 |
| expr_403 | ExprNode | (register, 0x4088, 4) (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x35dc70 | 202 |
| expr_405 | ExprNode | (unique, 0xab00, 8) (register, 0x4088, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x35dc70 | 203 |
| expr_407 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | load | 0x35dc70 | 204 |
| expr_409 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x35dc70 | 205 |
| expr_411 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (unique, 0x22f00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x35dc74 | 206 |
| expr_413 | ExprNode | (unique, 0x9400, 4) (unique, 0x50400, 4), (const, 0xff, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x35dc74 | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (register, 0x4090, 4), (unique, 0x9400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x35dc74 | 208 |
| expr_417 | ExprNode | (register, 0x4090, 4) (unique, 0x4a300, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x35dc78 | 209 |
| expr_419 | ExprNode | None (ram, 0x35dc9c, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x35dc7c | 210 |
| expr_421 | ExprNode | (unique, 0x22f00, 4) (register, 0x4088, 4), (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x35dc80 | 211 |
| expr_423 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4068, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x35dc84 | 212 |
| expr_425 | ExprNode | None (ram, 0x35dc70, 1), (register, 0x105, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x35dc88 | 213 |
| expr_427 | ExprNode | (unique, 0xab00, 8) (register, 0x4068, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x35dc88 | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_430 | StmtNode | store | 0x35dc88 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x35dc88 | 216 |
| expr_433 | ExprNode | (unique, 0x74900, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x35dc88 | 217 |
| expr_435 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x1b1, 4) | — | — |
| stmt_436 | StmtNode | load | 0x35dc8c | 218 |
| expr_437 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x35dc8c | 219 |
| expr_439 | ExprNode | (unique, 0x10000207, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x35dc8c | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000207, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | load | 0x35dc90 | 221 |
| expr_443 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x35dc90 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x35dc90 | 223 |
| expr_447 | ExprNode | (unique, 0x1000021f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35da78 | (unique, 0x100002f3, 8) = (unique, 0x100002eb, 8) + (const, 0x13, 8) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (const, 0x13, 8) | exact |
| 1 | 0x35da78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x35da78 | (unique, 0x100002eb, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002eb, 8) | (register, 0x4010, 8) | inferred |
| 3 | 0x35da78 | (unique, 0xbc00, 8) = cast((unique, 0x100002f3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f3, 8) | inferred |
| 4 | 0x35da80 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ae, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ae, 1), (const, 0x0, 1) | inferred |
| 5 | 0x35da80 | if ((unique, 0x30c00, 1)) goto (ram, 0x35daf0, 1) |  | (ram, 0x35daf0, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x35da80 | (unique, 0x100000ae, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ae, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x35da84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 8 | 0x35da90 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100002fb, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100002fb, 8),... | inferred |
| 9 | 0x35da90 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x36, 4) | inferred |
| 10 | 0x35da90 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x36, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x36, 4) | inferred |
| 11 | 0x35da90 | (unique, 0x100002fb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fb, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x35da94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x35da94 | if ((unique, 0x31600, 1)) goto (ram, 0x35dcbc, 1) |  | (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x35da9c | (unique, 0x1000030b, 8) = (unique, 0x10000303, 8) + (const, 0x1c, 8) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x1c, 8) | exact |
| 15 | 0x35da9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x35da9c | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 17 | 0x35da9c | (unique, 0x10000303, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000303, 8) | (register, 0x4010, 8) | inferred |
| 18 | 0x35da9c | (unique, 0xc000, 8) = cast((unique, 0x1000030b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030b, 8) | inferred |
| 19 | 0x35daa0 | (unique, 0x81900, 4) = int_right((stack, 0xffffffffffffffbc, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x10, 4) | inferred |
| 20 | 0x35daa0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 21 | 0x35daa4 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffffbc, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xff, 4) | inferred |
| 22 | 0x35daa8 | (unique, 0x31500, 1) = int_equal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x35daa8 | if ((unique, 0x31500, 1)) goto (ram, 0x35db04, 1) |  | (ram, 0x35db04, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x35daac | (unique, 0x81900, 4) = int_right((stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x8, 4) | inferred |
| 25 | 0x35daac | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 26 | 0x35dac8 | (register, 0x4000, 8) = (ram, 0x35df44, 8)((unique, 0x48f00, 4), (unique, 0x24300, 4), (unique, 0x81f00, 4), (unique, 0x81f00, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x35df44, 8), (unique, 0x48f00, 4), (unique, 0x24300, 4), (un... | inferred |
| 27 | 0x35dac8 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x5a, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x5a, 4) | inferred |
| 28 | 0x35dad0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x35dad0 | if ((unique, 0x31600, 1)) goto (ram, 0x35dcbc, 1) |  | (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x35dad4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x35dad4 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x35dad4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (const, 0x8, 8) | inferred |
| 33 | 0x35dae0 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x81f00, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 34 | 0x35dae0 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x63, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x63, 4) | inferred |
| 35 | 0x35dae4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x81f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x81f00, 4) | inferred |
| 36 | 0x35dae8 | if ((register, 0x108, 1)) goto (ram, 0x35db28, 1) |  | (ram, 0x35db28, 1), (register, 0x108, 1) | inferred |
| 37 | 0x35daf8 | (register, 0x4000, 8) = (ram, 0x32d050, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x32d050, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 38 | 0x35daf8 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x20a, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x20a, 4) | inferred |
| 39 | 0x35dafc | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x35dafc | if ((unique, 0x31400, 1)) goto (ram, 0x35dcc0, 1) |  | (ram, 0x35dcc0, 1), (unique, 0x31400, 1) | inferred |
| 41 | 0x35db1c | (register, 0x4000, 8) = (ram, 0x35df44, 8)((unique, 0x48f00, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (const, 0x4, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x35df44, 8), (unique, 0x48f00, 4), (unique, 0x24300, 4), (un... | inferred |
| 42 | 0x35db1c | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x203, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x203, 4) | inferred |
| 43 | 0x35db24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x35db24 | if ((unique, 0x31600, 1)) goto (ram, 0x35dcbc, 1) |  | (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x35db28 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x35db28 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x35db28 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 48 | 0x35db28 | (unique, 0x100000df, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x100000df, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 49 | 0x35db28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8), (const, 0x8, 8) | inferred |
| 50 | 0x35db2c | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 51 | 0x35db38 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x10000313, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000313, 8),... | inferred |
| 52 | 0x35db38 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x95, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x95, 4) | inferred |
| 53 | 0x35db38 | (unique, 0x10000313, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000313, 8) | (register, 0x4008, 8) | inferred |
| 54 | 0x35db3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x35db3c | (unique, 0x100000ef, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x100000ef, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 56 | 0x35db3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8) | inferred |
| 57 | 0x35db4c | (ram, 0x324250, 8)((register, 0x4040, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x324250, 8), (register, 0x4040, 8), (unique, 0x4fd00, 4) | inferred |
| 58 | 0x35db4c | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x9c, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x9c, 4) | inferred |
| 59 | 0x35db50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x35db50 | if ((unique, 0x31600, 1)) goto (ram, 0x35dcbc, 1) |  | (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x35db54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x35db54 | (unique, 0x100000ff, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x100000ff, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 63 | 0x35db54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x10, 8) | inferred |
| 64 | 0x35db58 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 65 | 0x35db60 | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (unique, 0x1000031b, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x1000031b, 8),... | inferred |
| 66 | 0x35db60 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xa5, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xa5, 4) | inferred |
| 67 | 0x35db60 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000031b, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 68 | 0x35db64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x35db64 | if ((unique, 0x31600, 1)) goto (ram, 0x35dcbc, 1) |  | (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x35db68 | (unique, 0x31500, 1) = int_equal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x35db68 | if ((unique, 0x31500, 1)) goto (ram, 0x35db9c, 1) |  | (ram, 0x35db9c, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x35db6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 73 | 0x35db6c | (unique, 0x1000010f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 74 | 0x35db6c | (unique, 0x10000269, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 75 | 0x35db70 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x35db70 | (unique, 0x10000117, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x35db70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000117, 8), (const, 0x10, 8) | inferred |
| 78 | 0x35db78 | *((unique, 0x1000012f, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012f, 8), (unique, 0x81f00, 4) | exact |
| 79 | 0x35db78 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xb1, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xb1, 4) | inferred |
| 80 | 0x35db78 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 81 | 0x35db78 | (unique, 0x1000012f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x35db7c | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 83 | 0x35db80 | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (unique, 0x1000032b, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x1000032b, 8),... | inferred |
| 84 | 0x35db80 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xb5, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xb5, 4) | inferred |
| 85 | 0x35db80 | (unique, 0x1000032b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000032b, 8) | (register, 0x4008, 8) | inferred |
| 86 | 0x35db84 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x35db84 | if ((unique, 0x31600, 1)) goto (ram, 0x35dcbc, 1) |  | (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x35db90 | (register, 0x4000, 8) = (ram, 0x32d520, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x32d520, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 89 | 0x35db90 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xbb, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xbb, 4) | inferred |
| 90 | 0x35db94 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x35db94 | if ((unique, 0x31400, 1)) goto (ram, 0x35dce0, 1) |  | (ram, 0x35dce0, 1), (unique, 0x31400, 1) | inferred |
| 92 | 0x35db9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 93 | 0x35db9c | (unique, 0x10000137, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x35db9c | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 95 | 0x35dba0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 96 | 0x35dba0 | if ((unique, 0x31500, 1)) goto (ram, 0x35dbe4, 1) |  | (ram, 0x35dbe4, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x35dba4 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x35dba8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 99 | 0x35dba8 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 100 | 0x35dbb0 | (register, 0x4000, 8) = (ram, 0x325310, 8)((register, 0x4000, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x325310, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 101 | 0x35dbb0 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xf2, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xf2, 4) | inferred |
| 102 | 0x35dbb4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x35dbb4 | if ((unique, 0x31600, 1)) goto (ram, 0x35dcbc, 1) |  | (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x35dbb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x35dbb8 | (unique, 0x1000013f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 106 | 0x35dbb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x10, 8) | inferred |
| 107 | 0x35dbbc | (register, 0x4048, 8) = int_zext((register, 0x40b8, 4)) | (register, 0x4048, 8) | (register, 0x40b8, 4) | inferred |
| 108 | 0x35dbc8 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 109 | 0x35dbcc | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (unique, 0x10000323, 8), (const, 0x40, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x10000323, 8),... | inferred |
| 110 | 0x35dbcc | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x103, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x103, 4) | inferred |
| 111 | 0x35dbcc | (unique, 0x10000323, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000323, 8) | (unique, 0x24100, 8) | inferred |
| 112 | 0x35dbd0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x35dbd0 | if ((unique, 0x31600, 1)) goto (ram, 0x35dcbc, 1) |  | (ram, 0x35dcbc, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x35dbd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000289, 8) | exact |
| 115 | 0x35dbd4 | (unique, 0x10000157, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 116 | 0x35dbd4 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 117 | 0x35dbd8 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 118 | 0x35dbdc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 119 | 0x35dbe0 | if ((register, 0x105, 1)) goto (ram, 0x35dba8, 1) |  | (ram, 0x35dba8, 1), (register, 0x105, 1) | inferred |
| 120 | 0x35dbe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x35dbe4 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 122 | 0x35dbe4 | (unique, 0x1000015f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x1000015f, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 123 | 0x35dbe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015f, 8), (const, 0x10, 8) | inferred |
| 124 | 0x35dbec | *((unique, 0x10000177, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x1, 4) | exact |
| 125 | 0x35dbec | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x11f, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x11f, 4) | inferred |
| 126 | 0x35dbec | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 127 | 0x35dbec | (unique, 0x10000177, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x35dbf0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 129 | 0x35dbf0 | if ((unique, 0x31500, 1)) goto (ram, 0x35dcdc, 1) |  | (ram, 0x35dcdc, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x35dbf4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x35dbf8 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 132 | 0x35dbfc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 133 | 0x35dbfc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 134 | 0x35dbfc | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 135 | 0x35dc00 | (unique, 0x1d00, 1) = int_less((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 136 | 0x35dc00 | if ((unique, 0x1d00, 1)) goto (ram, 0x35dc24, 1) |  | (ram, 0x35dc24, 1), (unique, 0x1d00, 1) | inferred |
| 137 | 0x35dc08 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 138 | 0x35dc08 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 139 | 0x35dc08 | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 140 | 0x35dc08 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 141 | 0x35dc08 | (unique, 0x10000187, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x10000187, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 142 | 0x35dc08 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 143 | 0x35dc08 | (unique, 0xe300, 8) = ptradd((unique, 0x1000018f, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018f, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 144 | 0x35dc0c | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 145 | 0x35dc0c | if ((unique, 0x31500, 1)) goto (ram, 0x35dc24, 1) |  | (ram, 0x35dc24, 1), (unique, 0x31500, 1) | inferred |
| 146 | 0x35dc10 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 147 | 0x35dc14 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 148 | 0x35dc18 | *((unique, 0x100001a7, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x22f00, 4) | exact |
| 149 | 0x35dc18 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x153, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x153, 4) | inferred |
| 150 | 0x35dc18 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 151 | 0x35dc18 | (unique, 0x100001a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x35dc1c | if ((register, 0x108, 1)) goto (ram, 0x35dc08, 1) |  | (ram, 0x35dc08, 1), (register, 0x108, 1) | inferred |
| 153 | 0x35dc24 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 154 | 0x35dc24 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 155 | 0x35dc24 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 156 | 0x35dc28 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 157 | 0x35dc2c | if ((register, 0x105, 1)) goto (ram, 0x35dbfc, 1) |  | (ram, 0x35dbfc, 1), (register, 0x105, 1) | inferred |
| 158 | 0x35dc30 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x35dc30 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 160 | 0x35dc30 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 161 | 0x35dc30 | (unique, 0x100001af, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x100001af, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 162 | 0x35dc30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 163 | 0x35dc34 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x35dc34 | (unique, 0x100001bf, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 165 | 0x35dc34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 166 | 0x35dc38 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x35dc3c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 168 | 0x35dc44 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 169 | 0x35dc44 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x161, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x161, 4) | inferred |
| 170 | 0x35dc44 | (unique, 0x100001cf, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 171 | 0x35dc44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8), (const, 0x4, 8) | inferred |
| 172 | 0x35dc44 | (unique, 0x100002df, 4) = copy((register, 0x4048, 4)) | (unique, 0x100002df, 4) | (register, 0x4048, 4) | inferred |
| 173 | 0x35dc48 | (unique, 0x31500, 1) = int_notequal((register, 0x4080, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4080, 4), (const, 0x0, 4) | inferred |
| 174 | 0x35dc48 | if ((unique, 0x31500, 1)) goto (ram, 0x35dcac, 1) |  | (ram, 0x35dcac, 1), (unique, 0x31500, 1) | inferred |
| 175 | 0x35dc48 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 176 | 0x35dc48 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 177 | 0x35dc48 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 178 | 0x35dc48 | (register, 0x4080, 4) = phi((unique, 0x100002df, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (unique, 0x100002df, 4), (register, 0x4080, 4) | inferred |
| 179 | 0x35dc48 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 180 | 0x35dc48 | (unique, 0x100002e3, 4) = copy((register, 0x4080, 4)) | (unique, 0x100002e3, 4) | (register, 0x4080, 4) | inferred |
| 181 | 0x35dc4c | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x35dc54 | (unique, 0xab00, 8) = int_zext((register, 0x4070, 4)) | (unique, 0xab00, 8) | (register, 0x4070, 4) | inferred |
| 183 | 0x35dc54 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 184 | 0x35dc54 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 185 | 0x35dc54 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 186 | 0x35dc54 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x22f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x22f00, 4) | inferred |
| 187 | 0x35dc54 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 188 | 0x35dc54 | (unique, 0x100001e7, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x100001e7, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 189 | 0x35dc54 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 190 | 0x35dc54 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ef, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ef, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 191 | 0x35dc58 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 192 | 0x35dc58 | if ((unique, 0x31500, 1)) goto (ram, 0x35dc9c, 1) |  | (ram, 0x35dc9c, 1), (unique, 0x31500, 1) | inferred |
| 193 | 0x35dc5c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 194 | 0x35dc5c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 195 | 0x35dc64 | (unique, 0x50000, 4) = int_left((unique, 0x100000b3, 4), (const, 0x3, 4)) | (unique, 0x50000, 4) | (unique, 0x100000b3, 4), (const, 0x3, 4) | inferred |
| 196 | 0x35dc64 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 197 | 0x35dc64 | (unique, 0x50400, 4) = int_right((unique, 0x49a00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x49a00, 4), (unique, 0x50200, 8) | inferred |
| 198 | 0x35dc64 | (unique, 0x100000b3, 4) = int_and((register, 0x4070, 4), (const, 0x3, 4)) | (unique, 0x100000b3, 4) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 199 | 0x35dc68 | (unique, 0x31500, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 200 | 0x35dc68 | if ((unique, 0x31500, 1)) goto (ram, 0x35dc88, 1) |  | (ram, 0x35dc88, 1), (unique, 0x31500, 1) | inferred |
| 201 | 0x35dc6c | (register, 0x4088, 4) = copy((const, 0x0, 4)) | (register, 0x4088, 4) | (const, 0x0, 4) | inferred |
| 202 | 0x35dc70 | (unique, 0xab00, 8) = int_zext((register, 0x4088, 4)) | (unique, 0xab00, 8) | (register, 0x4088, 4) | inferred |
| 203 | 0x35dc70 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 204 | 0x35dc70 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 205 | 0x35dc70 | (register, 0x4088, 4) = phi((register, 0x4088, 4), (unique, 0x22f00, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (unique, 0x22f00, 4) | inferred |
| 206 | 0x35dc74 | (unique, 0x9400, 4) = int_and((unique, 0x50400, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x50400, 4), (const, 0xff, 4) | inferred |
| 207 | 0x35dc74 | (register, 0x108, 1) = int_equal((register, 0x4090, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4090, 4), (unique, 0x9400, 4) | inferred |
| 208 | 0x35dc74 | (register, 0x4090, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4090, 4) | (unique, 0x4a300, 1) | inferred |
| 209 | 0x35dc78 | if ((register, 0x108, 1)) goto (ram, 0x35dc9c, 1) |  | (ram, 0x35dc9c, 1), (register, 0x108, 1) | inferred |
| 210 | 0x35dc7c | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x1, 4) | exact |
| 211 | 0x35dc80 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4068, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4068, 4) | inferred |
| 212 | 0x35dc84 | if ((register, 0x105, 1)) goto (ram, 0x35dc70, 1) |  | (ram, 0x35dc70, 1), (register, 0x105, 1) | inferred |
| 213 | 0x35dc88 | (unique, 0xab00, 8) = int_zext((register, 0x4068, 4)) | (unique, 0xab00, 8) | (register, 0x4068, 4) | inferred |
| 214 | 0x35dc88 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 215 | 0x35dc88 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 216 | 0x35dc88 | (unique, 0x74900, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 217 | 0x35dc88 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x1b1, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x1b1, 4) | inferred |
| 218 | 0x35dc8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x35dc8c | (unique, 0x10000207, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 220 | 0x35dc8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8), (const, 0x4, 8) | inferred |
| 221 | 0x35dc90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 222 | 0x35dc90 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 223 | 0x35dc90 | (unique, 0x1000021f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x35dc94 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 225 | 0x35dc98 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 226 | 0x35dc98 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x1c0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x1c0, 4) | inferred |
| 227 | 0x35dc98 | (unique, 0x10000227, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 228 | 0x35dc98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000227, 8), (const, 0x4, 8) | inferred |
| 229 | 0x35dc9c | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 230 | 0x35dc9c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 231 | 0x35dc9c | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4), (unique, 0x22f00, 4) | inferred |
| 232 | 0x35dc9c | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 233 | 0x35dca0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 234 | 0x35dca8 | if ((register, 0x105, 1)) goto (ram, 0x35dc54, 1) |  | (ram, 0x35dc54, 1), (register, 0x105, 1) | inferred |
| 235 | 0x35dca8 | (unique, 0x100002e7, 4) = copy((register, 0x4048, 4)) | (unique, 0x100002e7, 4) | (register, 0x4048, 4) | inferred |
| 236 | 0x35dcac | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 237 | 0x35dcac | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 238 | 0x35dcac | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 239 | 0x35dcac | (register, 0x4080, 4) = phi((unique, 0x100002e3, 4), (unique, 0x100002e7, 4)) | (register, 0x4080, 4) | (unique, 0x100002e3, 4), (unique, 0x100002e7, 4) | inferred |
| 240 | 0x35dcac | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 241 | 0x35dcb0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 242 | 0x35dcb4 | if ((register, 0x108, 1)) goto (ram, 0x35dc48, 1) |  | (ram, 0x35dc48, 1), (register, 0x108, 1) | inferred |
| 243 | 0x35dcbc | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0... | inferred |
| 244 | 0x35dcc0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 245 | 0x35dcc0 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 246 | 0x35dcc0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 247 | 0x35dcc0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 248 | 0x35dcc0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 249 | 0x35dcc0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 250 | 0x35dcc0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 251 | 0x35dcc0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 252 | 0x35dcc0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 253 | 0x35dcc0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 254 | 0x35dcc0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 255 | 0x35dcc0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 256 | 0x35dcc0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 257 | 0x35dcd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 258 | 0x35dcd8 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 259 | 0x35dcd8 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 260 | 0x35dcd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 261 | 0x35dcd8 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 262 | 0x35dcd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 263 | 0x35dcd8 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 264 | 0x35dcd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 265 | 0x35dcd8 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 266 | 0x35dcd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 267 | 0x35dcd8 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 268 | 0x35dcd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x35dcd8 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 270 | 0x35dcd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 271 | 0x35dcd8 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 272 | 0x35dcd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x35dcd8 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 274 | 0x35dcd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 275 | 0x35dcd8 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 276 | 0x35dcd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 277 | 0x35dcd8 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 278 | 0x35dcd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x35dcd8 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 280 | 0x35dcd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 281 | 0x35dcdc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 282 | 0x35dcdc | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x1fb, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x1fb, 4) | inferred |
| 283 | 0x35dcdc | (unique, 0x10000237, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 284 | 0x35dcdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000237, 8), (const, 0x4, 8) | inferred |
| 285 | 0x35dce0 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 286 | 0x35dce8 | (register, 0x4040, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4040, 8) | (ram, 0x9947a0, 4) | inferred |
| 287 | 0x35dcec | (unique, 0x1000033b, 8) = (unique, 0x10000333, 8) + (register, 0x4040, 8) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (register, 0x4040, 8) | exact |
| 288 | 0x35dcec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 289 | 0x35dcec | (unique, 0x10000333, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000333, 8) | (register, 0x4010, 8) | inferred |
| 290 | 0x35dcec | (unique, 0xe300, 8) = cast((unique, 0x1000033b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000033b, 8) | inferred |
| 291 | 0x35dcf0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x40a8, 8) | inferred |
| 292 | 0x35dcf4 | if ((register, 0x108, 1)) goto (ram, 0x35dcc0, 1) |  | (ram, 0x35dcc0, 1), (register, 0x108, 1) | inferred |
| 293 | 0x35dcf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 294 | 0x35dcf8 | if ((unique, 0x31600, 1)) goto (ram, 0x35dd08, 1) |  | (ram, 0x35dd08, 1), (unique, 0x31600, 1) | inferred |
| 295 | 0x35dd00 | (ram, 0x323070, 8)((register, 0x4010, 8)) |  | (ram, 0x323070, 8), (register, 0x4010, 8) | inferred |
| 296 | 0x35dd00 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xd8, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xd8, 4) | inferred |
| 297 | 0x35dd08 | (unique, 0xb700, 8) = int_sext((ram, 0x9947a0, 4)) | (unique, 0xb700, 8) | (ram, 0x9947a0, 4) | inferred |
| 298 | 0x35dd08 | (unique, 0x1000034b, 8) = (unique, 0x10000343, 8) + (unique, 0xb700, 8) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (unique, 0xb700, 8) | exact |
| 299 | 0x35dd08 | *((unique, 0xe300, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a8, 8) | exact |
| 300 | 0x35dd08 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xe1, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xe1, 4) | inferred |
| 301 | 0x35dd08 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 302 | 0x35dd08 | (unique, 0x10000343, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000343, 8) | (register, 0x4010, 8) | inferred |
| 303 | 0x35dd08 | (unique, 0xe300, 8) = cast((unique, 0x1000034b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000034b, 8) | inferred |
| 304 | 0x35dd0c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 305 | 0x35dd0c | if ((unique, 0x31600, 1)) goto (ram, 0x35dcc0, 1) |  | (ram, 0x35dcc0, 1), (unique, 0x31600, 1) | inferred |
| 306 | 0x35dd14 | (ram, 0x32a1c0, 8)((register, 0x4010, 8)) |  | (ram, 0x32a1c0, 8), (register, 0x4010, 8) | inferred |
| 307 | 0x35dd14 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xe6, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xe6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x35da5c\n0x35da80"]
    BB1["Block 1\n0x35daf0\n0x35dafc"]
    BB2["Block 2\n0x35dcc0\n0x35dcd8"]
    BB3["Block 3\n0x35da84\n0x35da94"]
    BB4["Block 4\n0x35da98\n0x35daa8"]
    BB5["Block 5\n0x35db04\n0x35db24"]
    BB6["Block 6\n0x35dcbc\n0x35dcd8"]
    BB7["Block 7\n0x35daac\n0x35dad0"]
    BB8["Block 8\n0x35dcbc\n0x35dcd8"]
    BB9["Block 9\n0x35dad4\n0x35dae8"]
    BB10["Block 10\n0x35dcbc\n0x35dcd8"]
    BB11["Block 11\n0x35db28\n0x35db50"]
    BB12["Block 12\n0x35db54\n0x35db64"]
    BB13["Block 13\n0x35db68\n0x35db68"]
    BB14["Block 14\n0x35db9c\n0x35dba0"]
    BB15["Block 15\n0x35dba4\n0x35dba4"]
    BB16["Block 16\n0x35dba8\n0x35dbb4"]
    BB17["Block 17\n0x35dcbc\n0x35dcd8"]
    BB18["Block 18\n0x35dbb8\n0x35dbd0"]
    BB19["Block 19\n0x35dcbc\n0x35dcd8"]
    BB20["Block 20\n0x35dbd4\n0x35dbe0"]
    BB21["Block 21\n0x35dbe4\n0x35dbf0"]
    BB22["Block 22\n0x35dcdc\n0x35dcdc"]
    BB23["Block 23\n0x35dbf4\n0x35dbf8"]
    BB24["Block 24\n0x35dbfc\n0x35dc00"]
    BB25["Block 25\n0x35dc08\n0x35dc0c"]
    BB26["Block 26\n0x35dc10\n0x35dc1c"]
    BB27["Block 27\n0x35dc24\n0x35dc2c"]
    BB28["Block 28\n0x35dc30\n0x35dc44"]
    BB29["Block 29\n0x35dc48\n0x35dc48"]
    BB30["Block 30\n0x35dc4c\n0x35dc50"]
    BB31["Block 31\n0x35dc54\n0x35dc58"]
    BB32["Block 32\n0x35dc5c\n0x35dc68"]
    BB33["Block 33\n0x35dc6c\n0x35dc6c"]
    BB34["Block 34\n0x35dc70\n0x35dc78"]
    BB35["Block 35\n0x35dc7c\n0x35dc84"]
    BB36["Block 36\n0x35dc88\n0x35dc98"]
    BB37["Block 37\n0x35dc9c\n0x35dca8"]
    BB38["Block 38\n0x35dcac\n0x35dcb4"]
    BB39["Block 39\n0x35db6c\n0x35db84"]
    BB40["Block 40\n0x35dcbc\n0x35dcd8"]
    BB41["Block 41\n0x35db88\n0x35db94"]
    BB42["Block 42\n0x35dcbc\n0x35dcd8"]
    BB43["Block 43\n0x35dce0\n0x35dcf4"]
    BB44["Block 44\n0x35dcc0\n0x35dcd8"]
    BB45["Block 45\n0x35dcf8\n0x35dcf8"]
    BB46["Block 46\n0x35dcfc\n0x35dd04"]
    BB47["Block 47\n0x35dd08\n0x35dd0c"]
    BB48["Block 48\n0x35dcc0\n0x35dcd8"]
    BB49["Block 49\n0x35dcc0\n0x35dd18"]
    BB50["Block 50\n0x35dcbc\n0x35dcd8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB50
    BB1 -->|"branch true"| BB49
    BB3 -->|"branch false"| BB50
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB50
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB50
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB50
    BB11 -->|"branch false"| BB50
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB50
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB39
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB50
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB50
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB16
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB43
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB25
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB24
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB34
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB31
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB29
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB50
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB50
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35da5c | 0x35da80 | 0 | 2 |
| 1 | 0x35daf0 | 0x35dafc | 1 | 2 |
| 2 | 0x35dcc0 | 0x35dcd8 | 1 | 0 |
| 3 | 0x35da84 | 0x35da94 | 1 | 2 |
| 4 | 0x35da98 | 0x35daa8 | 1 | 2 |
| 5 | 0x35db04 | 0x35db24 | 1 | 2 |
| 6 | 0x35dcbc | 0x35dcd8 | 1 | 0 |
| 7 | 0x35daac | 0x35dad0 | 1 | 2 |
| 8 | 0x35dcbc | 0x35dcd8 | 1 | 0 |
| 9 | 0x35dad4 | 0x35dae8 | 1 | 2 |
| 10 | 0x35dcbc | 0x35dcd8 | 1 | 0 |
| 11 | 0x35db28 | 0x35db50 | 2 | 2 |
| 12 | 0x35db54 | 0x35db64 | 1 | 2 |
| 13 | 0x35db68 | 0x35db68 | 1 | 2 |
| 14 | 0x35db9c | 0x35dba0 | 1 | 2 |
| 15 | 0x35dba4 | 0x35dba4 | 1 | 1 |
| 16 | 0x35dba8 | 0x35dbb4 | 2 | 2 |
| 17 | 0x35dcbc | 0x35dcd8 | 1 | 0 |
| 18 | 0x35dbb8 | 0x35dbd0 | 1 | 2 |
| 19 | 0x35dcbc | 0x35dcd8 | 1 | 0 |
| 20 | 0x35dbd4 | 0x35dbe0 | 1 | 2 |
| 21 | 0x35dbe4 | 0x35dbf0 | 2 | 2 |
| 22 | 0x35dcdc | 0x35dcdc | 1 | 1 |
| 23 | 0x35dbf4 | 0x35dbf8 | 1 | 1 |
| 24 | 0x35dbfc | 0x35dc00 | 2 | 2 |
| 25 | 0x35dc08 | 0x35dc0c | 2 | 2 |
| 26 | 0x35dc10 | 0x35dc1c | 1 | 2 |
| 27 | 0x35dc24 | 0x35dc2c | 2 | 2 |
| 28 | 0x35dc30 | 0x35dc44 | 2 | 1 |
| 29 | 0x35dc48 | 0x35dc48 | 2 | 2 |
| 30 | 0x35dc4c | 0x35dc50 | 1 | 1 |
| 31 | 0x35dc54 | 0x35dc58 | 2 | 2 |
| 32 | 0x35dc5c | 0x35dc68 | 1 | 2 |
| 33 | 0x35dc6c | 0x35dc6c | 1 | 1 |
| 34 | 0x35dc70 | 0x35dc78 | 2 | 2 |
| 35 | 0x35dc7c | 0x35dc84 | 1 | 2 |
| 36 | 0x35dc88 | 0x35dc98 | 2 | 1 |
| 37 | 0x35dc9c | 0x35dca8 | 3 | 2 |
| 38 | 0x35dcac | 0x35dcb4 | 2 | 2 |
| 39 | 0x35db6c | 0x35db84 | 1 | 2 |
| 40 | 0x35dcbc | 0x35dcd8 | 1 | 0 |
| 41 | 0x35db88 | 0x35db94 | 1 | 2 |
| 42 | 0x35dcbc | 0x35dcd8 | 1 | 0 |
| 43 | 0x35dce0 | 0x35dcf4 | 3 | 2 |
| 44 | 0x35dcc0 | 0x35dcd8 | 1 | 0 |
| 45 | 0x35dcf8 | 0x35dcf8 | 1 | 2 |
| 46 | 0x35dcfc | 0x35dd04 | 1 | 1 |
| 47 | 0x35dd08 | 0x35dd0c | 2 | 2 |
| 48 | 0x35dcc0 | 0x35dcd8 | 1 | 0 |
| 49 | 0x35dcc0 | 0x35dd18 | 1 | 0 |
| 50 | 0x35dcbc | 0x35dcd8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x35da5c\n0x35da83"]
    BB1["Block 1\n0x35da84\n0x35da97"]
    BB2["Block 2\n0x35da98\n0x35daab"]
    BB3["Block 3\n0x35daac\n0x35dad3"]
    BB4["Block 4\n0x35dad4\n0x35daeb"]
    BB5["Block 5\n0x35daec\n0x35daef"]
    BB6["Block 6\n0x35daf0\n0x35daff"]
    BB7["Block 7\n0x35db00\n0x35db03"]
    BB8["Block 8\n0x35db04\n0x35db27"]
    BB9["Block 9\n0x35db28\n0x35db53"]
    BB10["Block 10\n0x35db54\n0x35db67"]
    BB11["Block 11\n0x35db68\n0x35db6b"]
    BB12["Block 12\n0x35db6c\n0x35db87"]
    BB13["Block 13\n0x35db88\n0x35db97"]
    BB14["Block 14\n0x35db98\n0x35db9b"]
    BB15["Block 15\n0x35db9c\n0x35dba3"]
    BB16["Block 16\n0x35dba4\n0x35dba7"]
    BB17["Block 17\n0x35dba8\n0x35dbb7"]
    BB18["Block 18\n0x35dbb8\n0x35dbd3"]
    BB19["Block 19\n0x35dbd4\n0x35dbe3"]
    BB20["Block 20\n0x35dbe4\n0x35dbf3"]
    BB21["Block 21\n0x35dbf4\n0x35dbfb"]
    BB22["Block 22\n0x35dbfc\n0x35dc03"]
    BB23["Block 23\n0x35dc04\n0x35dc07"]
    BB24["Block 24\n0x35dc08\n0x35dc0f"]
    BB25["Block 25\n0x35dc10\n0x35dc1f"]
    BB26["Block 26\n0x35dc20\n0x35dc23"]
    BB27["Block 27\n0x35dc24\n0x35dc2f"]
    BB28["Block 28\n0x35dc30\n0x35dc47"]
    BB29["Block 29\n0x35dc48\n0x35dc4b"]
    BB30["Block 30\n0x35dc4c\n0x35dc53"]
    BB31["Block 31\n0x35dc54\n0x35dc5b"]
    BB32["Block 32\n0x35dc5c\n0x35dc6b"]
    BB33["Block 33\n0x35dc6c\n0x35dc6f"]
    BB34["Block 34\n0x35dc70\n0x35dc7b"]
    BB35["Block 35\n0x35dc7c\n0x35dc87"]
    BB36["Block 36\n0x35dc88\n0x35dc9b"]
    BB37["Block 37\n0x35dc9c\n0x35dcab"]
    BB38["Block 38\n0x35dcac\n0x35dcb7"]
    BB39["Block 39\n0x35dcb8\n0x35dcbb"]
    BB40["Block 40\n0x35dcbc\n0x35dcbf"]
    BB41["Block 41\n0x35dcc0\n0x35dcdb"]
    BB42["Block 42\n0x35dcdc\n0x35dcdf"]
    BB43["Block 43\n0x35dce0\n0x35dcf7"]
    BB44["Block 44\n0x35dcf8\n0x35dcfb"]
    BB45["Block 45\n0x35dcfc\n0x35dd07"]
    BB46["Block 46\n0x35dd08\n0x35dd0f"]
    BB47["Block 47\n0x35dd10\n0x35dd1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB40
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB40
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB40
    BB6 -->|"CONDITIONAL JUMP"| BB41
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB40
    BB8 -->|"CONDITIONAL JUMP"| BB40
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB40
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB40
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB40
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB43
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB40
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB40
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB40
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB17
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB42
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"CONDITIONAL JUMP"| BB22
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB38
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB34
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB31
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB29
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB41
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB41
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35da5c | 0x35da83 | 10 |
| 1 | 0x35da84 | 0x35da97 | 5 |
| 2 | 0x35da98 | 0x35daab | 5 |
| 3 | 0x35daac | 0x35dad3 | 10 |
| 4 | 0x35dad4 | 0x35daeb | 6 |
| 5 | 0x35daec | 0x35daef | 1 |
| 6 | 0x35daf0 | 0x35daff | 4 |
| 7 | 0x35db00 | 0x35db03 | 1 |
| 8 | 0x35db04 | 0x35db27 | 9 |
| 9 | 0x35db28 | 0x35db53 | 11 |
| 10 | 0x35db54 | 0x35db67 | 5 |
| 11 | 0x35db68 | 0x35db6b | 1 |
| 12 | 0x35db6c | 0x35db87 | 7 |
| 13 | 0x35db88 | 0x35db97 | 4 |
| 14 | 0x35db98 | 0x35db9b | 1 |
| 15 | 0x35db9c | 0x35dba3 | 2 |
| 16 | 0x35dba4 | 0x35dba7 | 1 |
| 17 | 0x35dba8 | 0x35dbb7 | 4 |
| 18 | 0x35dbb8 | 0x35dbd3 | 7 |
| 19 | 0x35dbd4 | 0x35dbe3 | 4 |
| 20 | 0x35dbe4 | 0x35dbf3 | 4 |
| 21 | 0x35dbf4 | 0x35dbfb | 2 |
| 22 | 0x35dbfc | 0x35dc03 | 2 |
| 23 | 0x35dc04 | 0x35dc07 | 1 |
| 24 | 0x35dc08 | 0x35dc0f | 2 |
| 25 | 0x35dc10 | 0x35dc1f | 4 |
| 26 | 0x35dc20 | 0x35dc23 | 1 |
| 27 | 0x35dc24 | 0x35dc2f | 3 |
| 28 | 0x35dc30 | 0x35dc47 | 6 |
| 29 | 0x35dc48 | 0x35dc4b | 1 |
| 30 | 0x35dc4c | 0x35dc53 | 2 |
| 31 | 0x35dc54 | 0x35dc5b | 2 |
| 32 | 0x35dc5c | 0x35dc6b | 4 |
| 33 | 0x35dc6c | 0x35dc6f | 1 |
| 34 | 0x35dc70 | 0x35dc7b | 3 |
| 35 | 0x35dc7c | 0x35dc87 | 3 |
| 36 | 0x35dc88 | 0x35dc9b | 5 |
| 37 | 0x35dc9c | 0x35dcab | 4 |
| 38 | 0x35dcac | 0x35dcb7 | 3 |
| 39 | 0x35dcb8 | 0x35dcbb | 1 |
| 40 | 0x35dcbc | 0x35dcbf | 1 |
| 41 | 0x35dcc0 | 0x35dcdb | 7 |
| 42 | 0x35dcdc | 0x35dcdf | 1 |
| 43 | 0x35dce0 | 0x35dcf7 | 6 |
| 44 | 0x35dcf8 | 0x35dcfb | 1 |
| 45 | 0x35dcfc | 0x35dd07 | 3 |
| 46 | 0x35dd08 | 0x35dd0f | 2 |
| 47 | 0x35dd10 | 0x35dd1b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 7 |
| 7 | 9 |
| 4 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 18 |
| 18 | 20 |
| 14 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 31 | 37 |
| 29 | 38 |
| 13 | 39 |
| 39 | 41 |
| 13 | 43 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 0 | 49 |
| 0 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | binaryLength | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x35df44, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32d050, 8) |
| call_arg | callee: (ram, 0x35df44, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x320480, 8) |
| global_write | addr: (unique, 0x1000012f, 8) |
| call_arg | callee: (ram, 0x320480, 8) |
| call_arg | callee: (ram, 0x32d520, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x320480, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SkinGeometryRead["SkinGeometryRead"]
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    SkinGeometryRead -->|"call"| RwStreamReadInt32_callee
    SkinCreate_callee["SkinCreate"]
    SkinGeometryRead -->|"call"| SkinCreate_callee
    RwStreamRead_callee["RwStreamRead"]
    SkinGeometryRead -->|"call"| RwStreamRead_callee
    _rpSkinGeometryNativeRead_callee["_rpSkinGeometryNativeRead"]
    SkinGeometryRead -->|"call"| _rpSkinGeometryNativeRead_callee
    SkinCreate_callee["SkinCreate"]
    SkinGeometryRead -->|"call"| SkinCreate_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    SkinGeometryRead -->|"call"| RwStreamReadInt32_callee
    RwMemNative32_callee["RwMemNative32"]
    SkinGeometryRead -->|"call"| RwMemNative32_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    SkinGeometryRead -->|"call"| RwStreamReadReal_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    SkinGeometryRead -->|"call"| RwStreamReadReal_callee
    _rpSkinSplitDataStreamRead_callee["_rpSkinSplitDataStreamRead"]
    SkinGeometryRead -->|"call"| _rpSkinSplitDataStreamRead_callee
    RwStreamSkip_callee["RwStreamSkip"]
    SkinGeometryRead -->|"call"| RwStreamSkip_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    SkinGeometryRead -->|"call"| RwStreamReadReal_callee
    _rpSkinDeinitialize_callee["_rpSkinDeinitialize"]
    SkinGeometryRead -->|"call"| _rpSkinDeinitialize_callee
    _rpSkinInitialize_callee["_rpSkinInitialize"]
    SkinGeometryRead -->|"call"| _rpSkinInitialize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35da90` | No | Yes | RwStreamReadInt32 |
| `SkinCreate` | `—` | `0x35df44` | `0x35dac8` | No | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x35dae0` | No | Yes | RwStreamRead |
| `_rpSkinGeometryNativeRead` | `—` | `0x32d050` | `0x35daf8` | No | Yes | _rpSkinGeometryNativeRead |
| `SkinCreate` | `—` | `0x35df44` | `0x35db1c` | No | No |  |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35db38` | No | Yes | RwStreamReadInt32 |
| `RwMemNative32` | `—` | `0x324250` | `0x35db4c` | No | Yes | RwMemNative32 |
| `RwStreamReadReal` | `—` | `0x320480` | `0x35db60` | No | Yes | RwStreamReadReal |
| `RwStreamReadReal` | `—` | `0x320480` | `0x35db80` | No | Yes | RwStreamReadReal |
| `_rpSkinSplitDataStreamRead` | `—` | `0x32d520` | `0x35db90` | No | Yes | _rpSkinSplitDataStreamRead |
| `RwStreamSkip` | `—` | `0x325310` | `0x35dbb0` | No | Yes | RwStreamSkip |
| `RwStreamReadReal` | `—` | `0x320480` | `0x35dbcc` | No | Yes | RwStreamReadReal |
| `_rpSkinDeinitialize` | `—` | `0x323070` | `0x35dd00` | No | Yes | _rpSkinDeinitialize |
| `_rpSkinInitialize` | `—` | `0x32a1c0` | `0x35dd14` | No | Yes | _rpSkinInitialize |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868030` | — | — | INDIRECTION | No | Yes |
| `0x88cbc8` | — | — | DATA | No | Yes |
| `0x35d4cc` | RpSkinPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | SkinGeometryRead | — | WRITE | Yes | Yes |
