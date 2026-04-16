# Function: `openglSkinAllInOneAtomicInstanceCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35bfe8` |
| **Signature** | `RwBool openglSkinAllInOneAtomicInstanceCB(void * object, RxOpenGLMeshInstanceData * instanceData, RwBool instanceDLandVA, RwBool reinstance)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 426 |
| **Body Range** | `0x35bfe8` .. `0x35c68f` |

## Function Metadata

**Comment:**

skinmbr.cpp:747
DWARF DIE: 876c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35bfe8
 * Signature: RwBool openglSkinAllInOneAtomicInstanceCB(void * object, RxOpenGLMeshInstanceData * instanceData, RwBool instanceDLandVA, RwBool reinstance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysLock @ 0x31b490 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: emu_ArraysReset @ 0x320e20 | (global)
 * CALLEE: emu_ArraysVertexAttrib @ 0x31bb60 | (global)
 * CALLEE: RpSkinGetVertexBoneWeights @ 0x3191c0 | (global)
 * CALLEE: ? @ (const, 0xa3, 4) | (global)
 * CALLEE: ? @ (const, 0xa5, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rxOpenGLAllInOneAtomicInstanceVertexArray @ 0x325910 | (global)
 * CALLEE: RpSkinGetVertexBoneIndices @ 0x31d110 | (global)
 * CALLEE: emu_ArraysUnlock @ 0x329560 | (global)
 * CALLEE: emu_ArraysVertex @ 0x331920 | (global)
 * CALLEE: emu_ArraysIndices @ 0x32b040 | (global)
 * CALLEE: emu_ArraysStore @ 0x32a2a0 | (global)
 * CALLEE: RpSkinAtomicGetHAnimHierarchy @ 0x3310f0 | (global)
 * CALLEE: _rpSkinPrepareAtomicMatrix @ 0x3238e0 | (global)
 * CALLEE: SetBones @ 0x35c978 | (global)
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: RpSkin * | RpSkin
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: int | int
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: ulong | ulong
 * TYPE: RpGeometryFlag | RpGeometryFlag
 * TYPE: bool | bool
 */

/* skinmbr.cpp:747
   DWARF DIE: 876c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool openglSkinAllInOneAtomicInstanceCB
                 (void *object,RxOpenGLMeshInstanceData *instanceData,RwBool instanceDLandVA,
                 RwBool reinstance)

{
  RwUInt8 *pRVar1;
  ulong uVar2;
  ulong uVar3;
  RpGeometryFlag geomFlags;
  uint uVar4;
  undefined1[16] auVar5 [16];
  undefined1[16] auVar6 [16];
  undefined4 *puVar7;
  undefined4 *puVar10;
  bool cpuSide;
  RwUInt8 *baseVertexMem;
  RpSkin *pRVar13;
  RwMatrixWeights *pRVar14;
  RwMatrixWeights *pRVar15;
  RwUInt32 *pRVar16;
  u_native uVar17;
  RpHAnimHierarchy *hierarchy;
  GLint numComponents;
  int iVar18;
  RwReal *pRVar19;
  RwUInt8 *pRVar20;
  long lVar21;
  RwReal *pRVar22;
  undefined4 *puVar23;
  RpGeometry *geometry;
  RwUInt32 RVar24;
  uint uVar25;
  RwUInt32 RVar26;
  undefined1[16] auVar27 [16];
  float fVar28;
  undefined1[16] auVar29 [16];
  RwReal RVar30;
  float fVar31;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
                    /* Unresolved local var: RpGeometry * geometry@[???]
                       Unresolved local var: RpGeometryFlag geomFlags@[???]
                       Unresolved local var: RwInt32 numTexCoords@[???]
                       Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: RwInt32 numMorphTargets@[???]
                       Unresolved local var: RwInt32 startMT@[???]
                       Unresolved local var: RwInt32 endMT@[???]
                       Unresolved local var: RwReal morphScale@[???] */
  geometry = *(RpGeometry **)((long)object + 0x30);
  geomFlags = geometry->flags;
  iVar18 = geometry->numTexCoordSets;
  instanceData->vertexDesc = geomFlags;
  if ((geomFlags >> 0x18 & 1) != 0) {
    instanceData->emuArrayRef = 0;
    instanceData->vertexBufferRef = geometry->vertexBuffer;
    goto LAB_0035c594;
  }
  if ((reinstance != 0) && ((geometry->lockedSinceLastInst & 0xfff) == 0)) goto LAB_0035c594;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 skinOffset@[???]
                       Unresolved local var: bool skin4Weights@[???]
                       Unresolved local var: RwUInt8 * baseVertexMem@[???] */
  if (reinstance == 0) {
    emu_ArraysReset();
    emu_ArraysVertexAttrib(0,3,0x1406,'\0',0);
    RVar26 = 0xc;
    instanceData->vertexStride = 0xc;
    if ((geomFlags >> 4 & 1) != 0) {
      emu_ArraysVertexAttrib(2,3,0x1406,'\0',0xc);
      RVar26 = instanceData->vertexStride + 0xc;
      instanceData->vertexStride = RVar26;
    }
    if ((geomFlags >> 3 & 1) != 0) {
      emu_ArraysVertexAttrib(3,4,0x1401,'\x01',RVar26);
      RVar26 = instanceData->vertexStride + 4;
      instanceData->vertexStride = RVar26;
    }
    if (RwHackNoCompressedTexCoords == '\0') {
      uVar25 = 2;
      emu_ArraysVertexAttrib(1,2,0x1403,'\0',RVar26);
    }
    else {
      emu_ArraysVertexAttrib(1,2,0x1406,'\0',RVar26);
      uVar25 = 3;
    }
                    /* Begin: inline bool UseSkinning(RpGeometry * geometry)
                       Unresolved local var: RpSkin * skin@[???] */
    instanceData->vertexStride = (iVar18 << (ulong)uVar25) + instanceData->vertexStride;
    pRVar13 = RpSkinGeometryGetSkin(geometry);
    if (pRVar13 == (RpSkin *)0x0) {
      uVar25 = 0;
      RVar26 = 0;
    }
    else {
      uVar25 = 0;
      if (RQMaxBones < (int)(pRVar13->boneData).numBones) {
        RVar26 = 0;
      }
      else {
        RVar26 = 0;
        if (UseGpuSkinning != 0) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: RpSkin * skin@[???]
                       Unresolved local var: int numWeights@[???] */
          pRVar13 = RpSkinGeometryGetSkin(geometry);
          if ((pRVar13->vertexMaps).maxWeights == 4) {
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: RwMatrixWeights * boneWeights@[???]
                       Unresolved local var: float largestWeight@[???]
                       Unresolved local var: uint numVertices@[???] */
            pRVar13 = RpSkinGeometryGetSkin(geometry);
            pRVar14 = RpSkinGetVertexBoneWeights(pRVar13);
            uVar25 = instanceData->numVertices;
            if (uVar25 == 0) {
              fVar31 = 0.0;
            }
            else {
              uVar2 = (ulong)(uVar25 - 1) + 1;
              pRVar15 = pRVar14;
              if (7 < uVar2) {
                uVar3 = 8;
                if ((uVar25 & 7) != 0) {
                  uVar3 = (ulong)(uVar25 & 7);
                }
                lVar21 = uVar2 - uVar3;
                if (lVar21 != 0) {
                  uVar25 = uVar25 - (int)lVar21;
                  pRVar15 = pRVar14 + lVar21;
                  pRVar19 = &pRVar14[4].w3;
                  auVar27 = ZEXT816(0);
                  auVar29 = ZEXT816(0);
                  do {
                    puVar23 = pRVar19 + -0x10;
                    RVar30 = *pRVar19;
                    puVar7 = pRVar19 + 4;
                    puVar8 = pRVar19 + 8;
                    puVar9 = pRVar19 + 0xc;
                    puVar10 = pRVar19 + -0xc;
                    puVar11 = pRVar19 + -8;
                    puVar12 = pRVar19 + -4;
                    lVar21 = lVar21 + -8;
                    pRVar19 = pRVar19 + 0x20;
                    auVar5._4_4_ = *puVar7;
                    auVar5._0_4_ = RVar30;
                    auVar5._8_4_ = *puVar8;
                    auVar5._12_4_ = *puVar9;
                    auVar29 = NEON_fmaxnm(auVar5,auVar29,4);
                    auVar6._4_4_ = *puVar10;
                    auVar6._0_4_ = *puVar23;
                    auVar6._8_4_ = *puVar11;
                    auVar6._12_4_ = *puVar12;
                    auVar27 = NEON_fmaxnm(auVar6,auVar27,4);
                  } while (lVar21 != 0);
                  auVar27 = NEON_fmaxnm(auVar27,auVar29,4);
                  fVar31 = (float)NEON_fmaxnmv(auVar27,4);
                  if (uVar3 == 0) goto LAB_0035c284;
                }
              }
              pRVar19 = &pRVar15->w3;
              do {
                fVar31 = *pRVar19;
                uVar25 = uVar25 - 1;
                pRVar19 = pRVar19 + 4;
              } while (uVar25 != 0);
            }
LAB_0035c284:
            uVar25 = (uint)(0.07 <= fVar31);
          }
          else {
            uVar25 = 0;
          }
          numComponents = 3;
          if (uVar25 != 0) {
            numComponents = 4;
          }
          emu_ArraysVertexAttrib
                    (4,numComponents,uVar25 << 1 | 0x1401,'\x01',instanceData->vertexStride);
          RVar26 = instanceData->vertexStride;
          RVar24 = RVar26 + uVar25 * 4 + 4;
          instanceData->vertexStride = RVar24;
          emu_ArraysVertexAttrib(5,numComponents,0x1401,'\0',RVar24);
          instanceData->vertexStride = instanceData->vertexStride + 4;
        }
      }
    }
    instanceData->vertexDataSize = instanceData->vertexStride * instanceData->numVertices;
    baseVertexMem = (RwUInt8 *)(**(code **)((long)RwEngineInstance + 0x248))();
  }
  else {
    baseVertexMem = emu_ArraysLock(instanceData->emuArrayRef);
                    /* Begin: inline bool UseSkinning(RpGeometry * geometry)
                       Unresolved local var: RpSkin * skin@[???] */
    pRVar13 = RpSkinGeometryGetSkin(geometry);
    if (pRVar13 == (RpSkin *)0x0) {
      uVar25 = 0;
      RVar26 = 0;
    }
    else {
      uVar25 = 0;
      if ((RQMaxBones < (int)(pRVar13->boneData).numBones) || (UseGpuSkinning == 0)) {
        RVar26 = 0;
      }
      else {
        uVar25 = 0;
        RVar26 = instanceData->vertexStride - 8;
      }
    }
  }
  _rxOpenGLAllInOneAtomicInstanceVertexArray
            (instanceData,object,geometry,geomFlags,iVar18,reinstance,baseVertexMem,(RwRGBA *)0x0,
             (RwRGBA *)0x0);
                    /* Begin: inline bool UseSkinning(RpGeometry * geometry)
                       Unresolved local var: RpSkin * skin@[???] */
  pRVar13 = RpSkinGeometryGetSkin(geometry);
  if (((pRVar13 != (RpSkin *)0x0) && ((int)(pRVar13->boneData).numBones <= RQMaxBones)) &&
     (UseGpuSkinning != 0)) {
                    /* Begin: lexical_block_0_4
                       Unresolved local var: RwUInt32 numVertices@[???]
                       Unresolved local var: RpSkin * skin@[???]
                       Unresolved local var: RwMatrixWeights * boneWeights@[???]
                       Unresolved local var: RwUInt32 * boneIndices@[???]
                       Unresolved local var: RwUInt8 * data@[???] */
    RVar24 = instanceData->numVertices;
    pRVar13 = RpSkinGeometryGetSkin(geometry);
    pRVar15 = RpSkinGetVertexBoneWeights(pRVar13);
    uVar4 = instanceData->minVertexIdx;
    pRVar14 = pRVar15 + uVar4;
    pRVar16 = RpSkinGetVertexBoneIndices(pRVar13);
    pRVar16 = pRVar16 + instanceData->minVertexIdx;
    pRVar20 = baseVertexMem + RVar26;
    if (uVar25 == 0) {
                    /* Begin: lexical_block_0_4_1
                       Unresolved local var: RwUInt8 * data@[???] */
      if (RVar24 != 0) {
        pRVar19 = &pRVar15[uVar4].w2;
        do {
          fVar31 = ((RwMatrixWeights *)(pRVar19 + -2))->w0;
          RVar24 = RVar24 - 1;
          if (pRVar19[1] == 0.0) {
            *pRVar20 = (RwUInt8)(int)(fVar31 * 255.0);
            pRVar22 = &pRVar14->w2;
            fVar31 = pRVar19[-1] * 255.0;
            fVar28 = 255.0;
          }
          else {
                    /* Begin: lexical_block_0_4_1_0 - Disjoint
                       Unresolved local var: float normFactor@[???] */
            fVar28 = 255.0 / (fVar31 + pRVar19[-1] + *pRVar19);
            *pRVar20 = (RwUInt8)(int)(fVar31 * fVar28);
            fVar31 = pRVar19[-1] * fVar28;
            pRVar22 = pRVar19;
          }
          pRVar20[1] = (RwUInt8)(int)fVar31;
          fVar31 = *pRVar22;
          pRVar20[3] = '\0';
          pRVar14 = pRVar14 + 1;
          pRVar19 = pRVar19 + 4;
          pRVar20[2] = (RwUInt8)(int)(fVar28 * fVar31);
          pRVar20[4] = (RwUInt8)*pRVar16;
          pRVar20[5] = (RwUInt8)(*pRVar16 >> 8);
          pRVar20[6] = (RwUInt8)*(undefined2 *)((long)pRVar16 + 2);
          pRVar1 = (RwUInt8 *)((long)pRVar16 + 3);
          pRVar16 = pRVar16 + 1;
          pRVar20[7] = *pRVar1;
          pRVar20 = pRVar20 + instanceData->vertexStride;
        } while (RVar24 != 0);
      }
    }
    else {
      for (; RVar24 != 0; RVar24 = RVar24 - 1) {
                    /* Begin: lexical_block_0_4_0 - Disjoint
                       Unresolved local var: skinData * sk@[???] */
        *(short *)pRVar20 = (short)(int)(pRVar14->w0 * 65535.0);
        *(short *)(pRVar20 + 2) = (short)(int)(pRVar14->w1 * 65535.0);
        *(short *)(pRVar20 + 4) = (short)(int)(pRVar14->w2 * 65535.0);
        pRVar19 = &pRVar14->w3;
        pRVar14 = pRVar14 + 1;
        *(short *)(pRVar20 + 6) = (short)(int)(*pRVar19 * 65535.0);
        pRVar20[8] = (RwUInt8)*pRVar16;
        pRVar20[9] = (RwUInt8)(*pRVar16 >> 8);
        pRVar20[10] = (RwUInt8)*(undefined2 *)((long)pRVar16 + 2);
        pRVar1 = (RwUInt8 *)((long)pRVar16 + 3);
        pRVar16 = pRVar16 + 1;
        pRVar20[0xb] = *pRVar1;
        pRVar20 = pRVar20 + instanceData->vertexStride;
      }
    }
  }
  if (reinstance == 0) {
    emu_ArraysVertex(baseVertexMem,instanceData->vertexDataSize,instanceData->numVertices,
                     instanceData->vertexStride);
    emu_ArraysIndices(instanceData->indexData,0x1403,instanceData->numIndices);
                    /* Begin: inline bool UseSkinning(RpGeometry * geometry)
                       Unresolved local var: RpSkin * skin@[???] */
    pRVar13 = RpSkinGeometryGetSkin(geometry);
    if (pRVar13 == (RpSkin *)0x0) {
      cpuSide = true;
    }
    else {
      cpuSide = RQMaxBones < (int)(pRVar13->boneData).numBones || UseGpuSkinning == 0;
    }
    uVar17 = emu_ArraysStore(cpuSide,'\x01');
    instanceData->emuArrayRef = uVar17;
  }
  else {
    emu_ArraysUnlock(instanceData->emuArrayRef);
  }
LAB_0035c594:
                    /* Begin: inline bool UseSkinning(RpGeometry * geometry)
                       Unresolved local var: RpSkin * skin@[???] */
  pRVar13 = RpSkinGeometryGetSkin(geometry);
  if (((pRVar13 != (RpSkin *)0x0) && ((int)(pRVar13->boneData).numBones <= RQMaxBones)) &&
     (UseGpuSkinning != 0)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RpHAnimHierarchy * hierarchy@[???]
                       Unresolved local var: RpSkin * skin@[???]
                       Unresolved local var: RwMatrix * matrixArray@[???] */
    hierarchy = RpSkinAtomicGetHAnimHierarchy(object);
    pRVar13 = RpSkinGeometryGetSkin(geometry);
                    /* Begin: inline RwMatrix * _rpSkinOpenGLPrepareAtomicMatrix(RpAtomic * atomic,
                       RpSkin * skin, RpHAnimHierarchy * hierarchy) */
    if ((_rpSkinGlobals.platform.lastHierarchyUsed != hierarchy) ||
       (_rpSkinGlobals.platform.lastRenderFrame != *(ushort *)((long)RwEngineInstance + 0x10))) {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: RwInt32 i@[???] */
      _rpSkinPrepareAtomicMatrix(object,pRVar13,hierarchy);
      if (0 < hierarchy->numNodes) {
        iVar18 = 0;
        pRVar16 = &(_rpSkinGlobals.matrixCache.aligned)->flags;
        do {
          *pRVar16 = 0;
          iVar18 = iVar18 + 1;
          pRVar16 = pRVar16 + 0x10;
        } while (iVar18 < hierarchy->numNodes);
      }
      _rpSkinGlobals.platform.lastRenderFrame = (RwUInt32)*(ushort *)((long)RwEngineInstance + 0x10)
      ;
      _rpSkinGlobals.platform.lastHierarchyUsed = hierarchy;
    }
    SetBones(hierarchy,_rpSkinGlobals.matrixCache.aligned);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35c00c` | **INT_ADD** | `(unique, 0x10000602, 8)` | `(unique, 0x100005fa, 8), (const, 0x30, 8)` | Integer addition |
| 1 | `0x35c00c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x35c00c` | **CAST** | `(unique, 0x100005fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x35c00c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000602, 8)` | Type cast without changing bit representation |
| 4 | `0x35c018` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x35c018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x35c01c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x35c01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x35c020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x35c020` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35c020` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35c020` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x35c020` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35c020` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35c020` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x35c020` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35c020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x35c024` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x35c024` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x35c024` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x35c024` | **CBRANCH** | `` | `(ram, 0x35c090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x35c028` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x35c028` | **CBRANCH** | `` | `(ram, 0x35c038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x35c02c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x35c02c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x35c030` | **INT_AND** | `(unique, 0x10000274, 2)` | `(unique, 0x4a500, 2), (const, 0xfff, 2)` | Bitwise AND |
| 26 | `0x35c034` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000274, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 27 | `0x35c034` | **CBRANCH** | `` | `(ram, 0x35c594, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x35c038` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x35c038` | **CBRANCH** | `` | `(ram, 0x35c0a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x35c03c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x35c03c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x35c040` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b490, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x35c040` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x35c040` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x35c040` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x35c040` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x35c040` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x35c040` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x35c040` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x35c04c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 41 | `0x35c04c` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x35c04c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x35c04c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x35c04c` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x35c04c` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x35c04c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x35c04c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x35c050` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x35c050` | **CBRANCH** | `` | `(ram, 0x35c13c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x35c058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8)` | Load value from memory address |
| 51 | `0x35c058` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x35c058` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x35c060` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x35c06c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0x996140, 4), (unique, 0x1000062a, 4)` | Signed integer less-than (<) |
| 55 | `0x35c06c` | **CBRANCH** | `` | `(ram, 0x35c148, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 56 | `0x35c06c` | **CAST** | `(unique, 0x1000062a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 57 | `0x35c07c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9521e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x35c07c` | **CBRANCH** | `` | `(ram, 0x35c148, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x35c080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x35c080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x35c084` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x35c088` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 63 | `0x35c08c` | **BRANCH** | `` | `(ram, 0x35c310, 1)` | Unconditional jump to target address |
| 64 | `0x35c090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x35c090` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35c090` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35c090` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x35c090` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x35c090` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x35c090` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x35c090` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x35c090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x35c094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x35c094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x35c098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 76 | `0x35c098` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x35c098` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x35c098` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x35c098` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x35c098` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x35c098` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x35c098` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x35c098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x35c09c` | **BRANCH** | `` | `(ram, 0x35c594, 1)` | Unconditional jump to target address |
| 85 | `0x35c0a0` | **CALL** | `` | `(ram, 0x320e20, 8)` | Direct function call |
| 86 | `0x35c0a0` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x35c0a0` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x35c0a0` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x35c0a0` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x35c0a0` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x35c0a0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x35c0a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x35c0b8` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1406,...` | Direct function call |
| 94 | `0x35c0b8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x35c0b8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x35c0b8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x35c0b8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x35c0b8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x35c0b8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x35c0b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x35c0bc` | **COPY** | `(register, 0x4020, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 102 | `0x35c0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4)` | Store value to memory address |
| 103 | `0x35c0c0` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x35c0c0` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x35c0c0` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x35c0c0` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x35c0c0` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x35c0c0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x35c0c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x35c0c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x35c0c4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x35c0c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 113 | `0x35c0c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x35c0c4` | **CBRANCH** | `` | `(ram, 0x35c0ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x35c0dc` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0x1406,...` | Direct function call |
| 116 | `0x35c0dc` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x35c0dc` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x35c0dc` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x35c0dc` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x35c0dc` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x35c0dc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x35c0dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x35c0e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x35c0e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x35c0e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer addition |
| 126 | `0x35c0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 127 | `0x35c0e8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x35c0e8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x35c0e8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x35c0e8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x35c0e8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x35c0e8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x35c0e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x35c0e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x35c0ec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x35c0ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 137 | `0x35c0ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x35c0ec` | **CBRANCH** | `` | `(ram, 0x35c110, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x35c0ec` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x35c0ec` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x35c0ec` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x35c0ec` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x35c0ec` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x35c0ec` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x35c0ec` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x35c0ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x35c100` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x1401,...` | Direct function call |
| 148 | `0x35c100` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x35c100` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x35c100` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x35c100` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x35c100` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x35c100` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x35c100` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x35c104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x35c104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x35c108` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 158 | `0x35c10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 159 | `0x35c10c` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x35c10c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x35c10c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x35c10c` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x35c10c` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x35c10c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x35c10c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x35c10c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x35c110` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x35c110` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x35c110` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x35c110` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x35c110` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x35c110` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x35c110` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x35c110` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x35c11c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95c058, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 176 | `0x35c11c` | **CBRANCH** | `` | `(ram, 0x35c150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 177 | `0x35c130` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x1406,...` | Direct function call |
| 178 | `0x35c130` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x35c130` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x35c130` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x35c130` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x35c130` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x35c130` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x35c130` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x35c134` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 186 | `0x35c138` | **BRANCH** | `` | `(ram, 0x35c168, 1)` | Unconditional jump to target address |
| 187 | `0x35c13c` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x35c140` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x35c144` | **BRANCH** | `` | `(ram, 0x35c310, 1)` | Unconditional jump to target address |
| 190 | `0x35c148` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 191 | `0x35c14c` | **BRANCH** | `` | `(ram, 0x35c310, 1)` | Unconditional jump to target address |
| 192 | `0x35c160` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 193 | `0x35c164` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x1403,...` | Direct function call |
| 194 | `0x35c164` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x35c164` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x35c164` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x35c164` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x35c164` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x35c164` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x35c164` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x35c168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x35c168` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x35c168` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x35c168` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x35c168` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x35c168` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x35c168` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x35c168` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x35c168` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x35c168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x35c16c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 212 | `0x35c16c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 213 | `0x35c174` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4f200, 4), (unique, 0x48f00, 4)` | Integer addition |
| 214 | `0x35c178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 215 | `0x35c178` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x35c178` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x35c178` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x35c178` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x35c178` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x35c178` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x35c178` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x35c178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x35c17c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 224 | `0x35c17c` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x35c17c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x35c17c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x35c17c` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x35c17c` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x35c17c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x35c17c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x35c180` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 232 | `0x35c180` | **CBRANCH** | `` | `(ram, 0x35c264, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 233 | `0x35c188` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000572, 8)` | Load value from memory address |
| 234 | `0x35c188` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x35c188` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x35c190` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 237 | `0x35c19c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0x996140, 4), (unique, 0x1000060a, 4)` | Signed integer less-than (<) |
| 238 | `0x35c19c` | **CBRANCH** | `` | `(ram, 0x35c270, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 239 | `0x35c19c` | **CAST** | `(unique, 0x1000060a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 240 | `0x35c1a8` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x35c1b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9521e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 242 | `0x35c1b0` | **CBRANCH** | `` | `(ram, 0x35c2ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 243 | `0x35c1b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 244 | `0x35c1b8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x35c1b8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x35c1b8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x35c1b8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x35c1b8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x35c1b8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x35c1b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x35c1bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000330, 8)` | Load value from memory address |
| 252 | `0x35c1bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x35c1bc` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x35c1c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 255 | `0x35c1c4` | **CBRANCH** | `` | `(ram, 0x35c278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x35c1cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 257 | `0x35c1cc` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x35c1cc` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x35c1cc` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x35c1cc` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x35c1cc` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x35c1cc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x35c1cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x35c1d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 265 | `0x35c1d0` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x35c1d0` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x35c1d0` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x35c1d0` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x35c1d0` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x35c1d0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x35c1d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x35c1d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x35c1d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x35c1d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 275 | `0x35c1d8` | **CBRANCH** | `` | `(ram, 0x35c280, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 276 | `0x35c1dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 277 | `0x35c1dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 278 | `0x35c1e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 279 | `0x35c1e4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 280 | `0x35c1ec` | **CBRANCH** | `` | `(ram, 0x35c24c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 281 | `0x35c1ec` | **COPY** | `(unique, 0x100005aa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 282 | `0x35c1f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 283 | `0x35c1f0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 284 | `0x35c1f4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 285 | `0x35c1f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 286 | `0x35c1fc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 287 | `0x35c1fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x35c1fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000059a, 8), (unique, 0x100005a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x35c1fc` | **COPY** | `(unique, 0x1000059a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 290 | `0x35c1fc` | **COPY** | `(unique, 0x100005a2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 291 | `0x35c200` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 292 | `0x35c204` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 293 | `0x35c204` | **CBRANCH** | `` | `(ram, 0x35c24c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 294 | `0x35c208` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 295 | `0x35c208` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x35c20c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x35c210` | **PTRADD** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x35c210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000348, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x35c214` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 300 | `0x35c218` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 301 | `0x35c21c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x35c21c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x35c21c` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x35c21c` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x35c21c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x35c220` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 307 | `0x35c220` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 308 | `0x35c220` | **LOAD** | `(register, 0x5048, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 309 | `0x35c220` | **LOAD** | `(register, 0x504c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 310 | `0x35c220` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x35c220` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x35c220` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x35c224` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 314 | `0x35c224` | **LOAD** | `(register, 0x5204, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 315 | `0x35c224` | **LOAD** | `(register, 0x5208, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 316 | `0x35c224` | **LOAD** | `(register, 0x520c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 317 | `0x35c224` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x35c224` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x35c224` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x35c228` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 321 | `0x35c22c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x35c230` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xa3, 4), (unique, 0x10000115, 16), (register, 0x5020, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 323 | `0x35c230` | **PIECE** | `(unique, 0x10000115, 8)` | `(unique, 0x10000119, 4), (unique, 0x10000115, 4)` | Concatenate two values into a larger one |
| 324 | `0x35c230` | **PIECE** | `(unique, 0x10000115, 12)` | `(unique, 0x1000011d, 4), (unique, 0x10000115, 8)` | Concatenate two values into a larger one |
| 325 | `0x35c230` | **PIECE** | `(unique, 0x10000115, 16)` | `(unique, 0x10000121, 4), (unique, 0x10000115, 12)` | Concatenate two values into a larger one |
| 326 | `0x35c230` | **COPY** | `(unique, 0x10000121, 4)` | `(register, 0x504c, 4)` | Direct copy/assignment of a value |
| 327 | `0x35c230` | **COPY** | `(unique, 0x1000011d, 4)` | `(register, 0x5048, 4)` | Direct copy/assignment of a value |
| 328 | `0x35c230` | **COPY** | `(unique, 0x10000119, 4)` | `(register, 0x5044, 4)` | Direct copy/assignment of a value |
| 329 | `0x35c230` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 330 | `0x35c234` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xa3, 4), (unique, 0x10000169, 16), (register, 0x5000, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 331 | `0x35c234` | **PIECE** | `(unique, 0x10000169, 8)` | `(unique, 0x1000016d, 4), (unique, 0x10000169, 4)` | Concatenate two values into a larger one |
| 332 | `0x35c234` | **PIECE** | `(unique, 0x10000169, 12)` | `(unique, 0x10000171, 4), (unique, 0x10000169, 8)` | Concatenate two values into a larger one |
| 333 | `0x35c234` | **PIECE** | `(unique, 0x10000169, 16)` | `(unique, 0x10000175, 4), (unique, 0x10000169, 12)` | Concatenate two values into a larger one |
| 334 | `0x35c234` | **COPY** | `(unique, 0x10000175, 4)` | `(register, 0x520c, 4)` | Direct copy/assignment of a value |
| 335 | `0x35c234` | **COPY** | `(unique, 0x10000171, 4)` | `(register, 0x5208, 4)` | Direct copy/assignment of a value |
| 336 | `0x35c234` | **COPY** | `(unique, 0x1000016d, 4)` | `(register, 0x5204, 4)` | Direct copy/assignment of a value |
| 337 | `0x35c234` | **COPY** | `(unique, 0x10000169, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 338 | `0x35c238` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 339 | `0x35c238` | **CBRANCH** | `` | `(ram, 0x35c21c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 340 | `0x35c23c` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xa3, 4), (register, 0x5000, 16), (register, 0x5020, 16), (co...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 341 | `0x35c240` | **CALLOTHER** | `(unique, 0x1000060e, 4)` | `(const, 0xa5, 4), (register, 0x5000, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 342 | `0x35c240` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| 343 | `0x35c248` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 344 | `0x35c248` | **CBRANCH** | `` | `(ram, 0x35c284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 345 | `0x35c24c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100005aa, 8), (unique, 0x100005aa, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x35c24c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x35c24c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x35c24c` | **COPY** | `(unique, 0x100005ba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 349 | `0x35c250` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 350 | `0x35c250` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005ba, 8), (unique, 0x100005c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x35c250` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x35c250` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x35c254` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 354 | `0x35c25c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 355 | `0x35c25c` | **CBRANCH** | `` | `(ram, 0x35c250, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 356 | `0x35c25c` | **COPY** | `(unique, 0x100005c2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 357 | `0x35c264` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 358 | `0x35c268` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 359 | `0x35c26c` | **BRANCH** | `` | `(ram, 0x35c2ec, 1)` | Unconditional jump to target address |
| 360 | `0x35c270` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 361 | `0x35c274` | **BRANCH** | `` | `(ram, 0x35c2ec, 1)` | Unconditional jump to target address |
| 362 | `0x35c278` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 363 | `0x35c27c` | **BRANCH** | `` | `(ram, 0x35c294, 1)` | Unconditional jump to target address |
| 364 | `0x35c280` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 365 | `0x35c284` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x35c28c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d8f5c29, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 367 | `0x35c290` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0x35c294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 369 | `0x35c294` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x35c294` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x35c294` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x35c294` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x35c294` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x35c294` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x35c294` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x35c294` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x35c294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x35c298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 379 | `0x35c29c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 380 | `0x35c2a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 381 | `0x35c2a0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 382 | `0x35c2a0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x35c2a8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Left bit shift |
| 384 | `0x35c2a8` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28200, 4), (const, 0x1401, 4)` | Bitwise OR |
| 385 | `0x35c2b8` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x4, 4), (unique, 0x34700, 4), (unique, 0...` | Direct function call |
| 386 | `0x35c2b8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x35c2b8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x35c2b8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x35c2b8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x35c2b8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x35c2b8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x35c2b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x35c2bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 394 | `0x35c2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x35c2cc` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x40d8, 4), (const, 0x4, 4)` | Integer multiplication |
| 396 | `0x35c2cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 397 | `0x35c2d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 398 | `0x35c2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 399 | `0x35c2d8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x35c2d8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x35c2d8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x35c2d8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x35c2d8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x35c2d8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x35c2d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x35c2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x35c2dc` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x5, 4), (unique, 0x34700, 4), (const, 0x...` | Direct function call |
| 408 | `0x35c2dc` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x35c2dc` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x35c2dc` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x35c2dc` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x35c2dc` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x35c2dc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x35c2dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x35c2e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 416 | `0x35c2e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x35c2e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 418 | `0x35c2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 419 | `0x35c2e8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x35c2e8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x35c2e8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x35c2e8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x35c2e8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x35c2e8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x35c2e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x35c2e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x35c2ec` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 428 | `0x35c2ec` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 429 | `0x35c2ec` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x35c2ec` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x48f00, 4), (register, 0x40e0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x35c2ec` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x35c2ec` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x35c2ec` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x35c2ec` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x35c2ec` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x35c2ec` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x35c2ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x35c2ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x35c2ec` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x35c2f0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 441 | `0x35c2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 442 | `0x35c2f4` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x35c2f4` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x35c2f4` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x35c2f4` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x35c2f4` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x35c2f4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x35c2f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x35c2f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x35c304` | **INT_ADD** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000612, 8), (const, 0x248, 8)` | Integer addition |
| 451 | `0x35c304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 452 | `0x35c304` | **CAST** | `(unique, 0x10000612, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 453 | `0x35c304` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000061a, 8)` | Type cast without changing bit representation |
| 454 | `0x35c308` | **CALLIND** | `(unique, 0x10000622, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 455 | `0x35c308` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x35c308` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x35c308` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x35c308` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x35c308` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x35c308` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x35c308` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x35c308` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000622, 8)` | Type cast without changing bit representation |
| 463 | `0x35c310` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x35c310` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x35c310` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x78c00, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x35c310` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x35c310` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x35c310` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x35c310` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x35c310` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x35c310` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x35c310` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x35c338` | **CALL** | `` | `(ram, 0x325910, 8), (register, 0x4008, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 474 | `0x35c338` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x35c338` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x35c338` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x35c338` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x35c338` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x35c338` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x35c338` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x35c340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 482 | `0x35c340` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x35c340` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x35c340` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x35c340` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x35c340` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x35c340` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x35c340` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x35c344` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 490 | `0x35c344` | **CBRANCH** | `` | `(ram, 0x35c514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 491 | `0x35c34c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8)` | Load value from memory address |
| 492 | `0x35c34c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x35c34c` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x35c35c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000062e, 4), (ram, 0x996140, 4)` | Signed integer less-than-or-equal (<=) |
| 495 | `0x35c35c` | **CBRANCH** | `` | `(ram, 0x35c514, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 496 | `0x35c35c` | **CAST** | `(unique, 0x1000062e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 497 | `0x35c36c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9521e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 498 | `0x35c36c` | **CBRANCH** | `` | `(ram, 0x35c514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 499 | `0x35c374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x35c374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x35c37c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 502 | `0x35c37c` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x35c37c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x35c37c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x35c37c` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x35c37c` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x35c37c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x35c37c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x35c384` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 510 | `0x35c384` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x35c384` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x35c384` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x35c384` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x35c384` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x35c384` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x35c384` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x35c388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 518 | `0x35c388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x35c388` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 520 | `0x35c388` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 521 | `0x35c398` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40e0, 4)` | Zero-extend integer to a larger bit-width |
| 522 | `0x35c39c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x35c3a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d110, 8), (register, 0x4000, 8)` | Direct function call |
| 524 | `0x35c3a0` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x35c3a0` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x35c3a0` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x35c3a0` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x35c3a0` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x35c3a0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x35c3a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x35c3a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 532 | `0x35c3a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 533 | `0x35c3a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x35c3ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x35c3b0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40c8, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x35c3b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 537 | `0x35c3b4` | **CBRANCH** | `` | `(ram, 0x35c448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 538 | `0x35c3bc` | **INT_NOTEQUAL** | `(unique, 0x10000544, 1)` | `(unique, 0x10000528, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 539 | `0x35c3bc` | **CBRANCH** | `` | `(ram, 0x35c514, 1), (unique, 0x10000544, 1)` | Conditional branch based on boolean condition |
| 540 | `0x35c3bc` | **MULTIEQUAL** | `(unique, 0x10000528, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x35c3bc` | **MULTIEQUAL** | `(unique, 0x1000052c, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x35c3bc` | **MULTIEQUAL** | `(unique, 0x10000534, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x35c3bc` | **MULTIEQUAL** | `(unique, 0x1000053c, 8)` | `(unique, 0x24100, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x35c3bc` | **MULTIEQUAL** | `(unique, 0x10000545, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x35c3bc` | **MULTIEQUAL** | `(unique, 0x10000549, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x35c3bc` | **MULTIEQUAL** | `(unique, 0x1000054a, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x35c3bc` | **MULTIEQUAL** | `(unique, 0x10000552, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x35c3bc` | **MULTIEQUAL** | `(unique, 0x1000055a, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x35c3bc` | **MULTIEQUAL** | `(unique, 0x1000055e, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x35c3bc` | **MULTIEQUAL** | `(unique, 0x10000562, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x35c3c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000418, 8)` | Load value from memory address |
| 552 | `0x35c3c8` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x1000052c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x35c3cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000528, 4), (const, 0x1, 4)` | Integer subtraction |
| 554 | `0x35c3d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| 555 | `0x35c3d4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 556 | `0x35c3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 557 | `0x35c3d8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 558 | `0x35c3d8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(unique, 0x10000545, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x35c3d8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(unique, 0x10000549, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x35c3d8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(unique, 0x1000054a, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x35c3d8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(unique, 0x10000552, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x35c3d8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(unique, 0x1000055a, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x35c3d8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(unique, 0x1000055e, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x35c3d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000562, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x35c3d8` | **CAST** | `(unique, 0x1000065a, 8)` | `(unique, 0x1000053c, 8)` | Type cast without changing bit representation |
| 566 | `0x35c3dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 567 | `0x35c3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x35c3e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| 569 | `0x35c3e4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 570 | `0x35c3e8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000053c, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x35c3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000662, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 572 | `0x35c3e8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 573 | `0x35c3e8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x35c3e8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x35c3e8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x35c3e8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x35c3e8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x35c3e8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x35c3e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x35c3e8` | **CAST** | `(unique, 0x10000662, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 581 | `0x35c3ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 582 | `0x35c3ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x35c3f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| 584 | `0x35c3f4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 585 | `0x35c3f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000053c, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x35c3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 587 | `0x35c3f8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 588 | `0x35c3f8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x35c3f8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x35c3f8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x35c3f8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x35c3f8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x35c3f8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x35c3f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x35c3f8` | **CAST** | `(unique, 0x1000066a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 596 | `0x35c3fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 597 | `0x35c3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x35c400` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000052c, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x35c404` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| 600 | `0x35c408` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 601 | `0x35c40c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000053c, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x35c40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000672, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 603 | `0x35c40c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 604 | `0x35c40c` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x35c40c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x35c40c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x35c40c` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x35c40c` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x35c40c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x35c40c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x35c40c` | **CAST** | `(unique, 0x10000672, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 612 | `0x35c410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000534, 8)` | Load value from memory address |
| 613 | `0x35c414` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053c, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x35c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 615 | `0x35c414` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 616 | `0x35c414` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x35c414` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x35c414` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x35c414` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x35c414` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x35c414` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x35c414` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x35c418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000534, 8)` | Load value from memory address |
| 624 | `0x35c420` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053c, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x35c420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 626 | `0x35c420` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000592, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 627 | `0x35c420` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x35c420` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x35c420` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x35c420` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x35c420` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x35c420` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x35c420` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x35c420` | **INT_RIGHT** | `(unique, 0x10000592, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 635 | `0x35c424` | **INT_ADD** | `(unique, 0x10000682, 8)` | `(unique, 0x1000067a, 8), (const, 0x2, 8)` | Integer addition |
| 636 | `0x35c424` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 637 | `0x35c424` | **CAST** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000534, 8)` | Type cast without changing bit representation |
| 638 | `0x35c424` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000682, 8)` | Type cast without changing bit representation |
| 639 | `0x35c428` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053c, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x35c428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 641 | `0x35c428` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 642 | `0x35c428` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x35c428` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x35c428` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x35c428` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x35c428` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x35c428` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x35c428` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x35c42c` | **INT_ADD** | `(unique, 0x10000692, 8)` | `(unique, 0x1000068a, 8), (const, 0x3, 8)` | Integer addition |
| 650 | `0x35c42c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 651 | `0x35c42c` | **CAST** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000534, 8)` | Type cast without changing bit representation |
| 652 | `0x35c42c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000692, 8)` | Type cast without changing bit representation |
| 653 | `0x35c430` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000534, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x35c434` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053c, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x35c434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 656 | `0x35c434` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x35c434` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x35c434` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x35c434` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x35c434` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x35c434` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x35c434` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x35c438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 664 | `0x35c438` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 665 | `0x35c438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x35c43c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000053c, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x35c44c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 668 | `0x35c44c` | **CBRANCH** | `` | `(ram, 0x35c514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 669 | `0x35c454` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 670 | `0x35c45c` | **PTRADD** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x35c45c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000458, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x35c460` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 673 | `0x35c460` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x35c460` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x22800, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x35c460` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x35c460` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x35c460` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x35c460` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x35c460` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x35c460` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x35c460` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x35c460` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x35c460` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x35c460` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x35c460` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x35c464` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000478, 8)` | Load value from memory address |
| 687 | `0x35c464` | **PTRADD** | `(unique, 0x10000632, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x35c464` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x35c464` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000632, 8)` | Type cast without changing bit representation |
| 690 | `0x35c468` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer subtraction |
| 691 | `0x35c46c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 692 | `0x35c470` | **CBRANCH** | `` | `(ram, 0x35c4a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 693 | `0x35c474` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 694 | `0x35c474` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 695 | `0x35c474` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x35c478` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 697 | `0x35c47c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 698 | `0x35c480` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x437f0000, 4), (register, 0x5020, 4)` | Floating-point division |
| 699 | `0x35c484` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 700 | `0x35c488` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 701 | `0x35c48c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 702 | `0x35c48c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 703 | `0x35c48c` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x35c48c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x35c48c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x35c48c` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x35c48c` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x35c48c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x35c48c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x35c490` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 711 | `0x35c490` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x35c498` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 713 | `0x35c49c` | **BRANCH** | `` | `(ram, 0x35c4bc, 1)` | Unconditional jump to target address |
| 714 | `0x35c49c` | **COPY** | `(unique, 0x100005da, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 715 | `0x35c49c` | **COPY** | `(unique, 0x100005e2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 716 | `0x35c4a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 717 | `0x35c4a4` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 718 | `0x35c4a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 719 | `0x35c4a8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 720 | `0x35c4a8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x35c4a8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x35c4a8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x35c4a8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x35c4a8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x35c4a8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x35c4a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x35c4ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 728 | `0x35c4ac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x35c4b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x35c4b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 731 | `0x35c4b8` | **COPY** | `(unique, 0x100005e6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 732 | `0x35c4bc` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 733 | `0x35c4bc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100005da, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x35c4bc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x35c4bc` | **MULTIEQUAL** | `(unique, 0x1000027e, 4)` | `(unique, 0x100005e2, 4), (unique, 0x100005e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x35c4bc` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x35c4bc` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x35c4bc` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x35c4bc` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x35c4bc` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x35c4bc` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x35c4bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x35c4c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x35c4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 745 | `0x35c4c0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 746 | `0x35c4c0` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x35c4c0` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x35c4c0` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x35c4c0` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x35c4c0` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x35c4c0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x35c4c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x35c4c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 754 | `0x35c4c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x35c4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 756 | `0x35c4c8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x35c4c8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x35c4c8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x35c4c8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x35c4c8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x35c4c8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x35c4c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x35c4cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x35c4d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x35c4d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000027e, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 766 | `0x35c4d8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 767 | `0x35c4dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 768 | `0x35c4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 769 | `0x35c4dc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 770 | `0x35c4dc` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x35c4dc` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x35c4dc` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x35c4dc` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x35c4dc` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x35c4dc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x35c4dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x35c4e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 778 | `0x35c4e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x35c4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 780 | `0x35c4e4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 781 | `0x35c4e4` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x35c4e4` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x35c4e4` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x35c4e4` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x35c4e4` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x35c4e4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x35c4e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x35c4e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 789 | `0x35c4f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 790 | `0x35c4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 791 | `0x35c4f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000596, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 792 | `0x35c4f0` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x35c4f0` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x35c4f0` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x35c4f0` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x35c4f0` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x35c4f0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x35c4f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x35c4f0` | **INT_RIGHT** | `(unique, 0x10000596, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 800 | `0x35c4f4` | **INT_ADD** | `(unique, 0x10000642, 8)` | `(unique, 0x1000063a, 8), (const, 0x2, 8)` | Integer addition |
| 801 | `0x35c4f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 802 | `0x35c4f4` | **CAST** | `(unique, 0x1000063a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 803 | `0x35c4f4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000642, 8)` | Type cast without changing bit representation |
| 804 | `0x35c4f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x35c4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 806 | `0x35c4f8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 807 | `0x35c4f8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x35c4f8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x35c4f8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x35c4f8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x35c4f8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x35c4f8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x35c4f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x35c4fc` | **INT_ADD** | `(unique, 0x10000652, 8)` | `(unique, 0x1000064a, 8), (const, 0x3, 8)` | Integer addition |
| 815 | `0x35c4fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 816 | `0x35c4fc` | **CAST** | `(unique, 0x1000064a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 817 | `0x35c4fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000652, 8)` | Type cast without changing bit representation |
| 818 | `0x35c500` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 819 | `0x35c504` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x35c504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 821 | `0x35c504` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x35c504` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x35c504` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x35c504` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x35c504` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x35c504` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x35c504` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x35c508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 829 | `0x35c508` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 830 | `0x35c508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x35c50c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 832 | `0x35c510` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 833 | `0x35c510` | **CBRANCH** | `` | `(ram, 0x35c460, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 834 | `0x35c514` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 835 | `0x35c514` | **CBRANCH** | `` | `(ram, 0x35c524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 836 | `0x35c514` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x35c514` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x35c514` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x35c514` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x35c514` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x35c514` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x35c514` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x35c518` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 844 | `0x35c518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x35c51c` | **CALL** | `` | `(ram, 0x329560, 8), (register, 0x4000, 8)` | Direct function call |
| 846 | `0x35c51c` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x35c51c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x35c51c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x35c51c` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x35c51c` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x35c51c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x35c51c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x35c520` | **BRANCH** | `` | `(ram, 0x35c594, 1)` | Unconditional jump to target address |
| 854 | `0x35c524` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 855 | `0x35c524` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 856 | `0x35c524` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x35c524` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x35c528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 859 | `0x35c528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x35c530` | **CALL** | `` | `(ram, 0x331920, 8), (register, 0x40c8, 8), (unique, 0x48000, 4), (uni...` | Direct function call |
| 861 | `0x35c530` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x35c530` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x35c530` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x35c530` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x35c530` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x35c530` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x35c530` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x35c534` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 869 | `0x35c534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x35c538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 871 | `0x35c538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x35c540` | **CALL** | `` | `(ram, 0x32b040, 8), (register, 0x4000, 8), (const, 0x1403, 4), (uniqu...` | Direct function call |
| 873 | `0x35c540` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x35c540` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x35c540` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x35c540` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x35c540` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x35c540` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x35c540` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x35c548` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 881 | `0x35c548` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x35c548` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x35c548` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x35c548` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x35c548` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x35c548` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x35c548` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x35c54c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 889 | `0x35c54c` | **CBRANCH** | `` | `(ram, 0x35c584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 890 | `0x35c554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000582, 8)` | Load value from memory address |
| 891 | `0x35c554` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x35c554` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x35c570` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(ram, 0x996140, 4), (unique, 0x1000069a, 4)` | Signed integer less-than (<) |
| 894 | `0x35c570` | **CAST** | `(unique, 0x1000069a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 895 | `0x35c574` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9521e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 896 | `0x35c57c` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a00, 1), (register, 0x108, 1)` | Boolean OR |
| 897 | `0x35c580` | **BRANCH** | `` | `(ram, 0x35c588, 1)` | Unconditional jump to target address |
| 898 | `0x35c584` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 899 | `0x35c588` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x35c58c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a2a0, 8), (register, 0x4000, 1), (const, 0x1, 1)` | Direct function call |
| 901 | `0x35c58c` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x35c58c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x35c58c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x35c58c` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x35c58c` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x35c58c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x35c58c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x35c590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 909 | `0x35c590` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x35c590` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x35c590` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x35c590` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x35c590` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x35c590` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x35c590` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x35c590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x35c594` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x35c594` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x35c594` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x35c594` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x35c594` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x35c594` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x35c594` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x35c598` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 925 | `0x35c598` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x35c598` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x35c598` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x35c598` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x35c598` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x35c598` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x35c598` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x35c59c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 933 | `0x35c59c` | **CBRANCH** | `` | `(ram, 0x35c66c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 934 | `0x35c5a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8)` | Load value from memory address |
| 935 | `0x35c5a4` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x35c5a4` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x35c5b4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000069e, 4), (ram, 0x996140, 4)` | Signed integer less-than-or-equal (<=) |
| 938 | `0x35c5b4` | **CBRANCH** | `` | `(ram, 0x35c66c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 939 | `0x35c5b4` | **CAST** | `(unique, 0x1000069e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 940 | `0x35c5c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9521e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 941 | `0x35c5c4` | **CBRANCH** | `` | `(ram, 0x35c66c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 942 | `0x35c5cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3310f0, 8), (register, 0x4000, 8)` | Direct function call |
| 943 | `0x35c5cc` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x35c5cc` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x35c5cc` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x35c5cc` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x35c5cc` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x35c5cc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x35c5cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x35c5d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 951 | `0x35c5d8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x35c5d8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x35c5d8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x35c5d8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x35c5d8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x35c5d8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x35c5d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x35c5ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9947f0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 959 | `0x35c5f0` | **CBRANCH** | `` | `(ram, 0x35c610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 960 | `0x35c604` | **INT_ADD** | `(unique, 0x100006aa, 8)` | `(unique, 0x100006a2, 8), (const, 0x10, 8)` | Integer addition |
| 961 | `0x35c604` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 962 | `0x35c604` | **CAST** | `(unique, 0x100006a2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 963 | `0x35c604` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006aa, 8)` | Type cast without changing bit representation |
| 964 | `0x35c608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9947f8, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 965 | `0x35c608` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 966 | `0x35c60c` | **CBRANCH** | `` | `(ram, 0x35c660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 967 | `0x35c60c` | **COPY** | `(unique, 0x100005ea, 8)` | `(ram, 0x9947f0, 8)` | Direct copy/assignment of a value |
| 968 | `0x35c618` | **CALL** | `` | `(ram, 0x3238e0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 969 | `0x35c618` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x35c618` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x35c618` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x35c618` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x35c618` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x35c618` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x35c618` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x35c61c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 977 | `0x35c61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x35c624` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 979 | `0x35c624` | **CBRANCH** | `` | `(ram, 0x35c648, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 980 | `0x35c62c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 981 | `0x35c630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9947a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x35c630` | **COPY** | `(unique, 0x100005ca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 983 | `0x35c634` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4)` | Store value to memory address |
| 984 | `0x35c634` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005ca, 8), (unique, 0x100005d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x35c634` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x35c634` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x35c634` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x35c634` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x35c634` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x35c634` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x35c634` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x35c634` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x35c634` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x35c634` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x35c634` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x35c634` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 997 | `0x35c638` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 998 | `0x35c638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x35c63c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1000 | `0x35c644` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1001 | `0x35c644` | **CBRANCH** | `` | `(ram, 0x35c634, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1002 | `0x35c644` | **COPY** | `(unique, 0x100005d2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1003 | `0x35c648` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x35c648` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x35c648` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x35c648` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x35c648` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x35c658` | **INT_ADD** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (const, 0x10, 8)` | Integer addition |
| 1009 | `0x35c658` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1010 | `0x35c658` | **CAST** | `(unique, 0x100006b2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1011 | `0x35c658` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006ba, 8)` | Type cast without changing bit representation |
| 1012 | `0x35c65c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1013 | `0x35c65c` | **COPY** | `(unique, 0x100005f2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1014 | `0x35c660` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x35c660` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x35c660` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x35c660` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(unique, 0x100005ea, 8), (unique, 0x100005f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x35c660` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x35c660` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x35c660` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x35c668` | **CALL** | `` | `(ram, 0x35c978, 8), (register, 0x4000, 8), (ram, 0x9947a8, 8)` | Direct function call |
| 1022 | `0x35c668` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x35c668` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x35c668` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x35c668` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x35c668` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x35c668` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x35c668` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x35c66c` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x35c66c` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x35c66c` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x35c66c` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x35c66c` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x35c66c` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x35c66c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x35c68c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1037 | `0x35c68c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1038 | `0x35c68c` | **COPY** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4)` | Direct copy/assignment of a value |
| 1039 | `0x35c68c` | **COPY** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1)` | Direct copy/assignment of a value |
| 1040 | `0x35c68c` | **COPY** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8)` | Direct copy/assignment of a value |
| 1041 | `0x35c68c` | **COPY** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8)` | Direct copy/assignment of a value |
| 1042 | `0x35c68c` | **COPY** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4)` | Direct copy/assignment of a value |
| 1043 | `0x35c68c` | **COPY** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4)` | Direct copy/assignment of a value |
| 1044 | `0x35c68c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 6780 | 6811 | 31 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 3299 | 6793 | 3494 |
| pRVar14 | (unique, 0x24100, 8) | ? | — | 3299 | 6811 | 3512 |
| pRVar14 | (unique, 0x1000052c, 8) | ? | — | 6776 | 6811 | 35 |
| pRVar14 | (register, 0x4000, 8) | ? | — | 1037 | 6841 | 5804 |
| pRVar14 | (register, 0x40e0, 8) | ? | — | 3299 | 6793 | 3494 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 979 | 6745 | 5766 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 1017 | 6746 | 5729 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 1035 | 1037 | 2 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 80 | 6733 | 6653 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 140 | 6770 | 6630 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 180 | 200 | 20 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 591 | 6803 | 6212 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 369 | 6805 | 6436 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 408 | 450 | 42 |
| pRVar16 | (unique, 0x23700, 8) | ? | — | 6781 | 6812 | 31 |
| pRVar16 | (unique, 0x23700, 8) | ? | — | 2914 | 6795 | 3881 |
| pRVar16 | (unique, 0x24100, 8) | ? | — | 2914 | 6812 | 3898 |
| pRVar16 | (unique, 0x10000534, 8) | ? | — | 315 | 6872 | 6557 |
| pRVar16 | (unique, 0x100005ca, 8) | ? | — | 2993 | 6845 | 3852 |
| pRVar16 | (unique, 0x100005d2, 8) | ? | — | 2993 | 6846 | 3853 |
| pRVar16 | (register, 0x4000, 8) | ? | — | 200 | 6775 | 6575 |
| pRVar16 | (register, 0x4040, 8) | ? | — | 787 | 6864 | 6077 |
| pRVar16 | (register, 0x4048, 8) | ? | — | 481 | 6808 | 6327 |
| pRVar15 | (unique, 0x24100, 8) | ? | — | 2478 | 6749 | 4271 |
| pRVar15 | (unique, 0x100005aa, 8) | ? | — | 2478 | 6841 | 4363 |
| pRVar15 | (register, 0x4000, 8) | ? | — | 2478 | 6760 | 4282 |
| pRVar15 | (register, 0x4000, 8) | ? | — | 183 | 6784 | 6601 |
| hierarchy | (register, 0x4000, 8) | ? | — | 404 | 6851 | 6447 |
| uVar17 | (register, 0x4000, 8) | ? | — | 638 | 640 | 2 |
| iVar18 | (unique, 0x22f00, 4) | ? | — | 488 | 5560 | 5072 |
| iVar18 | (unique, 0x48f00, 4) | ? | — | 53 | 966 | 913 |
| iVar18 | (register, 0x4040, 4) | ? | — | 488 | 5560 | 5072 |
| iVar18 | (register, 0x4040, 4) | ? | — | 5559 | 5560 | 1 |
| numComponents | (unique, 0x34700, 4) | ? | — | 1294 | 1799 | 505 |
| numComponents | (unique, 0x34700, 4) | ? | — | 1270 | 1799 | 529 |
| numComponents | (register, 0x4040, 4) | ? | — | 1799 | 5454 | 3655 |
| pRVar20 | (unique, 0x22800, 8) | ? | — | 220 | 6813 | 6593 |
| pRVar20 | (unique, 0x24100, 8) | ? | — | 353 | 6813 | 6460 |
| pRVar20 | (unique, 0x24100, 8) | ? | — | 825 | 2990 | 2165 |
| pRVar20 | (unique, 0x1000053c, 8) | ? | — | 272 | 6866 | 6594 |
| pRVar20 | (register, 0x4048, 8) | ? | — | 733 | 2990 | 2257 |
| pRVar19 | (unique, 0xc000, 8) | ? | — | 292 | 6779 | 6487 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 3182 | 6751 | 3569 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 3182 | 6759 | 3577 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 3071 | 6785 | 3714 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 3071 | 6794 | 3723 |
| pRVar19 | (unique, 0x100005ba, 8) | ? | — | 2985 | 6843 | 3858 |
| pRVar19 | (unique, 0x100005c2, 8) | ? | — | 2985 | 6844 | 3859 |
| pRVar19 | (register, 0x4048, 8) | ? | — | 1207 | 6761 | 5554 |
| pRVar19 | (register, 0x4050, 8) | ? | — | 704 | 6847 | 6143 |
| pRVar19 | (register, 0x4060, 8) | ? | — | 1116 | 6759 | 5643 |
| pRVar22 | (unique, 0x23700, 8) | ? | — | 3139 | 6792 | 3653 |
| pRVar22 | (unique, 0x100005da, 8) | ? | — | 3139 | 6847 | 3708 |
| pRVar22 | (register, 0x4058, 8) | ? | — | 753 | 3139 | 2386 |
| lVar21 | (register, 0x4050, 8) | ? | — | 1181 | 3065 | 1884 |
| lVar21 | (register, 0x4050, 8) | ? | — | 1084 | 6749 | 5665 |
| lVar21 | (register, 0x4050, 8) | ? | — | 1181 | 3065 | 1884 |
| geometry | (register, 0x40a0, 8) | ? | — | 46 | 6736 | 6690 |
| puVar23 | (register, 0x4068, 8) | ? | — | 1149 | 6752 | 5603 |
| uVar25 | (unique, 0x48f00, 4) | ? | — | 1039 | 5431 | 4392 |
| uVar25 | (unique, 0x78c00, 4) | ? | — | 1212 | 5432 | 4220 |
| uVar25 | (unique, 0x79a00, 4) | ? | — | 1087 | 5431 | 4344 |
| uVar25 | (register, 0x4040, 4) | ? | — | 1212 | 5432 | 4220 |
| uVar25 | (register, 0x4040, 4) | ? | — | 5431 | 5432 | 1 |
| uVar25 | (register, 0x40c8, 4) | ? | — | 965 | 5418 | 4453 |
| uVar25 | (register, 0x40c8, 4) | ? | — | 5417 | 5418 | 1 |
| uVar25 | (register, 0x40c8, 4) | ? | — | 5418 | 5419 | 1 |
| uVar25 | (register, 0x40d8, 4) | ? | — | 226 | 5379 | 5153 |
| uVar25 | (register, 0x40d8, 4) | ? | — | 5379 | 5386 | 7 |
| uVar25 | (register, 0x40d8, 4) | ? | — | 5378 | 5379 | 1 |
| uVar25 | (register, 0x40d8, 4) | ? | — | 5379 | 5385 | 6 |
| uVar25 | (register, 0x40d8, 4) | ? | — | 5379 | 5380 | 1 |
| uVar25 | (register, 0x40d8, 4) | ? | — | 5380 | 5384 | 4 |
| uVar25 | (register, 0x40d8, 4) | ? | — | 1258 | 5382 | 4124 |
| uVar25 | (register, 0x40d8, 4) | ? | — | 5380 | 5381 | 1 |
| uVar25 | (register, 0x40d8, 4) | ? | — | 1249 | 5382 | 4133 |
| uVar25 | (register, 0x40d8, 4) | ? | — | 5382 | 5383 | 1 |
| RVar24 | (unique, 0x22f00, 4) | ? | — | 1312 | 1321 | 9 |
| RVar24 | (unique, 0x48f00, 4) | ? | — | 176 | 6810 | 6634 |
| RVar24 | (unique, 0x78c00, 4) | ? | — | 247 | 6810 | 6563 |
| RVar24 | (unique, 0x78c00, 4) | ? | — | 681 | 5472 | 4791 |
| RVar24 | (unique, 0x10000528, 4) | ? | — | 232 | 6810 | 6578 |
| RVar24 | (register, 0x40d0, 4) | ? | — | 681 | 5472 | 4791 |
| auVar27 | (register, 0x5000, 16) | ? | — | 1190 | 3415 | 2225 |
| auVar27 | (register, 0x5000, 16) | ? | — | 3372 | 3415 | 43 |
| auVar27 | (register, 0x5000, 16) | ? | — | 1190 | 3415 | 2225 |
| auVar27 | (register, 0x5000, 16) | ? | — | 1193 | 1194 | 1 |
| RVar26 | (unique, 0x22f00, 4) | ? | — | 911 | 5406 | 4495 |
| RVar26 | (unique, 0x22f00, 4) | ? | — | 936 | 5407 | 4471 |
| RVar26 | (unique, 0x48f00, 4) | ? | — | 1296 | 5394 | 4098 |
| RVar26 | (unique, 0x78c00, 4) | ? | — | 120 | 5393 | 5273 |
| RVar26 | (register, 0x4020, 4) | ? | — | 956 | 5407 | 4451 |
| RVar26 | (register, 0x4020, 4) | ? | — | 929 | 5407 | 4478 |
| RVar26 | (register, 0x4020, 4) | ? | — | 5405 | 5406 | 1 |
| RVar26 | (register, 0x40e0, 4) | ? | — | 190 | 5393 | 5203 |
| RVar26 | (register, 0x40e0, 4) | ? | — | 5393 | 5400 | 7 |
| RVar26 | (register, 0x40e0, 4) | ? | — | 5393 | 5399 | 6 |
| RVar26 | (register, 0x40e0, 4) | ? | — | 5393 | 5394 | 1 |
| RVar26 | (register, 0x40e0, 4) | ? | — | 5394 | 5398 | 4 |
| RVar26 | (register, 0x40e0, 4) | ? | — | 5394 | 5396 | 2 |
| RVar26 | (register, 0x40e0, 4) | ? | — | 5394 | 5395 | 1 |
| auVar29 | (register, 0x5020, 16) | ? | — | 1189 | 3725 | 2536 |
| auVar29 | (register, 0x5020, 16) | ? | — | 3656 | 3725 | 69 |
| auVar29 | (register, 0x5020, 16) | ? | — | 1189 | 3725 | 2536 |
| fVar28 | (unique, 0x1000027e, 4) | ? | — | 776 | 5576 | 4800 |
| fVar28 | (unique, 0x100005e2, 4) | ? | — | 5576 | 6848 | 1272 |
| fVar28 | (unique, 0x100005e6, 4) | ? | — | 5576 | 6849 | 1273 |
| fVar28 | (register, 0x5020, 4) | ? | — | 719 | 6848 | 6129 |
| object | (register, 0x4000, 8) | ? | — | 137 | 6852 | 6715 |
| fVar31 | (register, 0x5000, 4) | ? | — | 5449 | 6185 | 736 |
| fVar31 | (register, 0x5000, 4) | ? | — | 6185 | 6855 | 670 |
| fVar31 | (register, 0x5000, 4) | ? | — | 6185 | 6186 | 1 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1207 | 6185 | 4978 |
| fVar31 | (register, 0x5040, 4) | ? | — | 676 | 831 | 155 |
| fVar31 | (register, 0x5040, 4) | ? | — | 747 | 3886 | 3139 |
| fVar31 | (register, 0x5040, 4) | ? | — | 741 | 3886 | 3145 |
| fVar31 | (register, 0x5040, 4) | ? | — | 854 | 3886 | 3032 |
| fVar31 | (register, 0x5040, 4) | ? | — | 753 | 776 | 23 |
| instanceData | (register, 0x4008, 8) | ? | — | 137 | 6804 | 6667 |
| RVar30 | (register, 0x5040, 4) | ? | — | 1116 | 6830 | 5714 |
| instanceDLandVA | (register, 0x4010, 4) | ? | — | — | — | — |
| reinstance | (register, 0x4018, 4) | ? | — | 62 | 360 | 298 |
| pRVar1 | (unique, 0xbc00, 8) | ? | — | 807 | 6865 | 6058 |
| pRVar1 | (unique, 0xbc00, 8) | ? | — | 335 | 6873 | 6538 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 1084 | 1839 | 755 |
| uVar3 | (unique, 0x1000059a, 8) | ? | — | 1839 | 6839 | 5000 |
| uVar3 | (unique, 0x100005a2, 8) | ? | — | 1839 | 6840 | 5001 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 1048 | 1084 | 36 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 185 | 6836 | 6651 |
| geomFlags | (unique, 0x48f00, 4) | ? | — | 50 | 917 | 867 |
| auVar6 | (unique, 0x10000169, 16) | ? | — | 1190 | 4682 | 3492 |
| auVar5 | (unique, 0x10000115, 16) | ? | — | 1189 | 3836 | 2647 |
| puVar8 | (register, 0x3104, 8) | ? | — | 1132 | 6754 | 5622 |
| puVar7 | (register, 0x3104, 8) | ? | — | 1124 | 6753 | 5629 |
| puVar10 | (register, 0x3104, 8) | ? | — | 1157 | 6756 | 5599 |
| puVar9 | (register, 0x3104, 8) | ? | — | 1140 | 6755 | 5615 |
| puVar12 | (register, 0x3104, 8) | ? | — | 1173 | 6758 | 5585 |
| puVar11 | (register, 0x3104, 8) | ? | — | 1165 | 6757 | 5592 |
| baseVertexMem | (register, 0x4000, 8) | ? | — | 76 | 3261 | 3185 |
| baseVertexMem | (register, 0x4000, 8) | ? | — | 3261 | 6858 | 3597 |
| baseVertexMem | (register, 0x40c8, 8) | ? | — | 137 | 3261 | 3124 |
| cpuSide | (unique, 0x5a100, 1) | ? | — | 5543 | 5545 | 2 |
| cpuSide | (register, 0x4000, 1) | ? | — | 638 | 5545 | 4907 |
| cpuSide | (register, 0x4000, 1) | ? | — | 5545 | 5546 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| instanceData | RxOpenGLMeshInstanceData * | 1 |
| instanceDLandVA | typedef RwBool RwInt32 | 1 |
| reinstance | typedef RwBool RwInt32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar14 | (unique, 0x1000052c, 8) | 0x35c3bc | PTRSUB@0x35c3c8, PTRSUB@0x35c3dc, PTRSUB@0x35c3ec, PTRSUB@0x35c3fc, PTRADD@0x35c400 |
| pRVar14 | (register, 0x40e0, 8) | 0x35c460 | PTRSUB@0x35c4b0, PTRADD@0x35c4cc |
| pRVar16 | (unique, 0x10000534, 8) | 0x35c3bc | LOAD@0x35c410, LOAD@0x35c418, CAST@0x35c424, CAST@0x35c42c, PTRADD@0x35c430 |
| pRVar16 | (register, 0x4040, 8) | 0x35c460 | LOAD@0x35c4e0, LOAD@0x35c4e8, CAST@0x35c4f4, CAST@0x35c4fc, PTRADD@0x35c500 |
| pRVar16 | (register, 0x4048, 8) | 0x35c634 | PTRADD@0x35c634, STORE@0x35c634 |
| pRVar15 | (register, 0x4000, 8) | 0x35c24c | PTRSUB@0x35c24c |
| iVar18 | (register, 0x4040, 4) | 0x35c634 | INT_ADD@0x35c63c |
| numComponents | (unique, 0x34700, 4) | 0x35c2a0 | CALL@0x35c2b8, CALL@0x35c2dc |
| pRVar20 | (unique, 0x1000053c, 8) | 0x35c3bc | CAST@0x35c3d8, PTRADD@0x35c3e8, PTRADD@0x35c3f8, PTRADD@0x35c40c, PTRADD@0x35c414, PTRA... |
| pRVar20 | (register, 0x4048, 8) | 0x35c460 | STORE@0x35c4a8, STORE@0x35c48c, PTRADD@0x35c4c0, PTRADD@0x35c4c8, PTRADD@0x35c4dc, PTRA... |
| pRVar19 | (register, 0x4048, 8) | 0x35c250 | PTRADD@0x35c250, LOAD@0x35c250 |
| pRVar19 | (register, 0x4050, 8) | 0x35c460 | PTRADD@0x35c460, PTRADD@0x35c464, PTRADD@0x35c4ac, PTRADD@0x35c474, LOAD@0x35c474, PTRA... |
| pRVar19 | (register, 0x4060, 8) | 0x35c21c | PTRADD@0x35c21c, LOAD@0x35c220, PTRADD@0x35c220, PTRADD@0x35c220, PTRADD@0x35c220, PTRA... |
| pRVar22 | (register, 0x4058, 8) | 0x35c4bc | LOAD@0x35c4c4 |
| lVar21 | (register, 0x4050, 8) | 0x35c21c | INT_ADD@0x35c228 |
| uVar25 | (register, 0x4040, 4) | 0x35c250 | INT_SUB@0x35c254 |
| uVar25 | (register, 0x4040, 4) | 0x35c24c | MULTIEQUAL@0x35c250 |
| uVar25 | (register, 0x40c8, 4) | 0x35c168 | INT_ZEXT@0x35c16c |
| uVar25 | (register, 0x40d8, 4) | 0x35c310 | INT_EQUAL@0x35c3b4 |
| uVar25 | (register, 0x40d8, 4) | 0x35c2ec | MULTIEQUAL@0x35c310 |
| uVar25 | (register, 0x40d8, 4) | 0x35c294 | INT_NOTEQUAL@0x35c298, INT_LEFT@0x35c2a8, INT_MULT@0x35c2cc, MULTIEQUAL@0x35c2ec |
| RVar24 | (unique, 0x10000528, 4) | 0x35c3bc | INT_NOTEQUAL@0x35c3bc, INT_SUB@0x35c3cc |
| RVar24 | (register, 0x40d0, 4) | 0x35c460 | INT_SUB@0x35c468 |
| auVar27 | (register, 0x5000, 16) | 0x35c21c | CALLOTHER@0x35c234 |
| RVar26 | (register, 0x4020, 4) | 0x35c110 | CALL@0x35c164, CALL@0x35c130 |
| RVar26 | (register, 0x4020, 4) | 0x35c0ec | CALL@0x35c100, MULTIEQUAL@0x35c110 |
| RVar26 | (register, 0x40e0, 4) | 0x35c310 | INT_ZEXT@0x35c398 |
| RVar26 | (register, 0x40e0, 4) | 0x35c2ec | MULTIEQUAL@0x35c310 |
| auVar29 | (register, 0x5020, 16) | 0x35c21c | CALLOTHER@0x35c230 |
| fVar28 | (unique, 0x1000027e, 4) | 0x35c4bc | FLOAT_MULT@0x35c4d4 |
| fVar31 | (register, 0x5000, 4) | 0x35c284 | FLOAT_LESSEQUAL@0x35c28c |
| fVar31 | (register, 0x5040, 4) | 0x35c4bc | TRUNC@0x35c4bc |
| uVar3 | (unique, 0x3b500, 8) | 0x35c1fc | INT_SUB@0x35c200, INT_EQUAL@0x35c248 |
| baseVertexMem | (register, 0x40c8, 8) | 0x35c310 | CALL@0x35c338, PTRADD@0x35c3b0, CALL@0x35c530 |
| cpuSide | (register, 0x4000, 1) | 0x35c588 | CALL@0x35c58c |

### SSA Def-Use Graph

Nodes: 145 | Edges: 447

## Decompiler AST

Nodes: 2161 | Edges: 2160

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35bfe8 | — |
| block_1 | BlockNode | B1 | 0x35c090 | — |
| block_2 | BlockNode | B2 | 0x35c028 | — |
| block_3 | BlockNode | B3 | 0x35c02c | — |
| block_4 | BlockNode | B4 | 0x35c038 | — |
| block_5 | BlockNode | B5 | 0x35c0a0 | — |
| block_6 | BlockNode | B6 | 0x35c0c8 | — |
| block_7 | BlockNode | B7 | 0x35c0ec | — |
| block_8 | BlockNode | B8 | 0x35c0f0 | — |
| block_9 | BlockNode | B9 | 0x35c110 | — |
| block_10 | BlockNode | B10 | 0x35c150 | — |
| block_11 | BlockNode | B11 | 0x35c120 | — |
| block_12 | BlockNode | B12 | 0x35c168 | — |
| block_13 | BlockNode | B13 | 0x35c264 | — |
| block_14 | BlockNode | B14 | 0x35c184 | — |
| block_15 | BlockNode | B15 | 0x35c270 | — |
| block_16 | BlockNode | B16 | 0x35c1a0 | — |
| block_17 | BlockNode | B17 | 0x35c1b4 | — |
| block_18 | BlockNode | B18 | 0x35c278 | — |
| block_19 | BlockNode | B19 | 0x35c1c8 | — |
| block_20 | BlockNode | B20 | 0x35c280 | — |
| block_21 | BlockNode | B21 | 0x35c1dc | — |
| block_22 | BlockNode | B22 | 0x35c1f0 | — |
| block_23 | BlockNode | B23 | 0x35c1fc | — |
| block_24 | BlockNode | B24 | 0x35c1fc | — |
| block_25 | BlockNode | B25 | 0x35c208 | — |
| block_26 | BlockNode | B26 | 0x35c21c | — |
| block_27 | BlockNode | B27 | 0x35c23c | — |
| block_28 | BlockNode | B28 | 0x35c24c | — |
| block_29 | BlockNode | B29 | 0x35c250 | — |
| block_30 | BlockNode | B30 | 0x35c284 | — |
| block_31 | BlockNode | B31 | 0x35c294 | — |
| block_32 | BlockNode | B32 | 0x35c2a0 | — |
| block_33 | BlockNode | B33 | 0x35c2a0 | — |
| block_34 | BlockNode | B34 | 0x35c2ec | — |
| block_35 | BlockNode | B35 | 0x35c03c | — |
| block_36 | BlockNode | B36 | 0x35c13c | — |
| block_37 | BlockNode | B37 | 0x35c054 | — |
| block_38 | BlockNode | B38 | 0x35c070 | — |
| block_39 | BlockNode | B39 | 0x35c148 | — |
| block_40 | BlockNode | B40 | 0x35c080 | — |
| block_41 | BlockNode | B41 | 0x35c310 | — |
| block_42 | BlockNode | B42 | 0x35c348 | — |
| block_43 | BlockNode | B43 | 0x35c360 | — |
| block_44 | BlockNode | B44 | 0x35c370 | — |
| block_45 | BlockNode | B45 | 0x35c448 | — |
| block_46 | BlockNode | B46 | 0x35c450 | — |
| block_47 | BlockNode | B47 | 0x35c460 | — |
| block_48 | BlockNode | B48 | 0x35c4a0 | — |
| block_49 | BlockNode | B49 | 0x35c474 | — |
| block_50 | BlockNode | B50 | 0x35c4bc | — |
| block_51 | BlockNode | B51 | 0x35c3bc | — |
| block_52 | BlockNode | B52 | 0x35c3c8 | — |
| block_53 | BlockNode | B53 | 0x35c514 | — |
| block_54 | BlockNode | B54 | 0x35c524 | — |
| block_55 | BlockNode | B55 | 0x35c584 | — |
| block_56 | BlockNode | B56 | 0x35c550 | — |
| block_57 | BlockNode | B57 | 0x35c588 | — |
| block_58 | BlockNode | B58 | 0x35c518 | — |
| block_59 | BlockNode | B59 | 0x35c594 | — |
| block_60 | BlockNode | B60 | 0x35c5a0 | — |
| block_61 | BlockNode | B61 | 0x35c5b8 | — |
| block_62 | BlockNode | B62 | 0x35c5c8 | — |
| block_63 | BlockNode | B63 | 0x35c5f4 | — |
| block_64 | BlockNode | B64 | 0x35c610 | — |
| block_65 | BlockNode | B65 | 0x35c628 | — |
| block_66 | BlockNode | B66 | 0x35c634 | — |
| block_67 | BlockNode | B67 | 0x35c648 | — |
| block_68 | BlockNode | B68 | 0x35c660 | — |
| block_69 | BlockNode | B69 | 0x35c66c | — |
| stmt_0 | StmtNode | assignment | 0x35c00c | 0 |
| expr_1 | ExprNode | (unique, 0x10000602, 8) (unique, 0x100005fa, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35c00c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35c00c | 2 |
| expr_5 | ExprNode | (unique, 0x100005fa, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35c00c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000602, 8) | — | — |
| stmt_8 | StmtNode | load | 0x35c018 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35c018 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x35c01c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35c01c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | store | 0x35c020 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35c020 | 9 |
| expr_19 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35c020 | 10 |
| expr_21 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35c020 | 11 |
| expr_23 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35c020 | 12 |
| expr_25 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35c020 | 13 |
| expr_27 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35c020 | 14 |
| expr_29 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35c020 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35c020 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35c024 | 17 |
| expr_35 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35c024 | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35c024 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x35c024 | 20 |
| expr_41 | ExprNode | None (ram, 0x35c090, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x35c028 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x35c028 | 22 |
| expr_45 | ExprNode | None (ram, 0x35c038, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x35c02c | 23 |
| expr_47 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35c02c | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35c030 | 25 |
| expr_51 | ExprNode | (unique, 0x10000274, 2) (unique, 0x4a500, 2), (const, 0xfff, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x35c034 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000274, 2), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x35c034 | 27 |
| expr_55 | ExprNode | None (ram, 0x35c594, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x35c038 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x35c038 | 29 |
| expr_59 | ExprNode | None (ram, 0x35c0a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x35c03c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35c03c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | call | 0x35c040 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x31b490, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35c040 | 33 |
| expr_67 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x4c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35c040 | 34 |
| expr_69 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x4c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35c040 | 35 |
| expr_71 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35c040 | 36 |
| expr_73 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x4c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35c040 | 37 |
| expr_75 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x4c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x35c040 | 38 |
| expr_77 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x4c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35c040 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_80 | StmtNode | call | 0x35c04c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35c04c | 41 |
| expr_83 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x50, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35c04c | 42 |
| expr_85 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x50, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35c04c | 43 |
| expr_87 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35c04c | 44 |
| expr_89 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x50, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35c04c | 45 |
| expr_91 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x50, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35c04c | 46 |
| expr_93 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x50, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35c04c | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35c050 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x35c050 | 49 |
| expr_99 | ExprNode | None (ram, 0x35c13c, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x35c058 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000056a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35c058 | 51 |
| expr_103 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35c058 | 52 |
| expr_105 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35c060 | 53 |
| expr_107 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35c06c | 54 |
| expr_109 | ExprNode | (unique, 0x2800, 1) (ram, 0x996140, 4), (unique, 0x1000062a, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x35c06c | 55 |
| expr_111 | ExprNode | None (ram, 0x35c148, 1), (unique, 0x2800, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x35c06c | 56 |
| expr_113 | ExprNode | (unique, 0x1000062a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35c07c | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (ram, 0x9521e4, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x35c07c | 58 |
| expr_117 | ExprNode | None (ram, 0x35c148, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | load | 0x35c080 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35c080 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35c084 | 61 |
| expr_123 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35c088 | 62 |
| expr_125 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x35c08c | 63 |
| expr_127 | ExprNode | None (ram, 0x35c310, 1) | — | — |
| stmt_128 | StmtNode | store | 0x35c090 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35c090 | 65 |
| expr_131 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x567, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35c090 | 66 |
| expr_133 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x567, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35c090 | 67 |
| expr_135 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x567, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35c090 | 68 |
| expr_137 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x567, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35c090 | 69 |
| expr_139 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x567, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x35c090 | 70 |
| expr_141 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x567, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x35c090 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x567, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x35c090 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | load | 0x35c094 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35c094 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x88, 8) | — | — |
| stmt_150 | StmtNode | store | 0x35c098 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35c098 | 76 |
| expr_153 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x56b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x35c098 | 77 |
| expr_155 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x56b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x35c098 | 78 |
| expr_157 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x56b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x35c098 | 79 |
| expr_159 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x56b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35c098 | 80 |
| expr_161 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x56b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35c098 | 81 |
| expr_163 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x56b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35c098 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35c098 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x35c09c | 84 |
| expr_169 | ExprNode | None (ram, 0x35c594, 1) | — | — |
| stmt_170 | StmtNode | call | 0x35c0a0 | 85 |
| expr_171 | ExprNode | None (ram, 0x320e20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35c0a0 | 86 |
| expr_173 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x366, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x35c0a0 | 87 |
| expr_175 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x366, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x35c0a0 | 88 |
| expr_177 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x366, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x35c0a0 | 89 |
| expr_179 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x366, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35c0a0 | 90 |
| expr_181 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x366, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x35c0a0 | 91 |
| expr_183 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x366, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x35c0a0 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x366, 4) | — | — |
| stmt_186 | StmtNode | call | 0x35c0b8 | 93 |
| expr_187 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1406, 4)... | — | — |
| stmt_188 | StmtNode | assignment | 0x35c0b8 | 94 |
| expr_189 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x372, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x35c0b8 | 95 |
| expr_191 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x372, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x35c0b8 | 96 |
| expr_193 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x372, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35c0b8 | 97 |
| expr_195 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x372, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x35c0b8 | 98 |
| expr_197 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x372, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35c0b8 | 99 |
| expr_199 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x372, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x35c0b8 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x372, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x35c0bc | 101 |
| expr_203 | ExprNode | (register, 0x4020, 4) (const, 0xc, 4) | — | — |
| stmt_204 | StmtNode | store | 0x35c0c0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x35c0c0 | 103 |
| expr_207 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x377, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x35c0c0 | 104 |
| expr_209 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x377, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x35c0c0 | 105 |
| expr_211 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x377, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x35c0c0 | 106 |
| expr_213 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x377, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x35c0c0 | 107 |
| expr_215 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x377, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x35c0c0 | 108 |
| expr_217 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x377, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35c0c0 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x377, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x35c0c0 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x35c0c4 | 111 |
| expr_223 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x35c0c4 | 112 |
| expr_225 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x35c0c4 | 113 |
| expr_227 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x35c0c4 | 114 |
| expr_229 | ExprNode | None (ram, 0x35c0ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_230 | StmtNode | call | 0x35c0dc | 115 |
| expr_231 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0x1406, 4)... | — | — |
| stmt_232 | StmtNode | assignment | 0x35c0dc | 116 |
| expr_233 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x388, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x35c0dc | 117 |
| expr_235 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x388, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x35c0dc | 118 |
| expr_237 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x388, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x35c0dc | 119 |
| expr_239 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x388, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x35c0dc | 120 |
| expr_241 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x388, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x35c0dc | 121 |
| expr_243 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x388, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x35c0dc | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x388, 4) | — | — |
| stmt_246 | StmtNode | load | 0x35c0e0 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x35c0e0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x35c0e4 | 125 |
| expr_251 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_252 | StmtNode | store | 0x35c0e8 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x35c0e8 | 127 |
| expr_255 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x394, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x35c0e8 | 128 |
| expr_257 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x394, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x35c0e8 | 129 |
| expr_259 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x394, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x35c0e8 | 130 |
| expr_261 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x394, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x35c0e8 | 131 |
| expr_263 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x394, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x35c0e8 | 132 |
| expr_265 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x394, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x35c0e8 | 133 |
| expr_267 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x394, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x35c0e8 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x35c0ec | 135 |
| expr_271 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x35c0ec | 136 |
| expr_273 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x35c0ec | 137 |
| expr_275 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x35c0ec | 138 |
| expr_277 | ExprNode | None (ram, 0x35c110, 1), (unique, 0x30c00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x35c0ec | 139 |
| expr_279 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (unique, 0x22f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x35c0ec | 140 |
| expr_281 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x35c0ec | 141 |
| expr_283 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x35c0ec | 142 |
| expr_285 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x35c0ec | 143 |
| expr_287 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (ram, 0x9947f0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x35c0ec | 144 |
| expr_289 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (ram, 0x9947f8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x35c0ec | 145 |
| expr_291 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (ram, 0x996140, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x35c0ec | 146 |
| expr_293 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_294 | StmtNode | call | 0x35c100 | 147 |
| expr_295 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x1401, 4)... | — | — |
| stmt_296 | StmtNode | assignment | 0x35c100 | 148 |
| expr_297 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x3a1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x35c100 | 149 |
| expr_299 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x3a1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x35c100 | 150 |
| expr_301 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x3a1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x35c100 | 151 |
| expr_303 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x3a1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x35c100 | 152 |
| expr_305 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x3a1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x35c100 | 153 |
| expr_307 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x3a1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x35c100 | 154 |
| expr_309 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a1, 4) | — | — |
| stmt_310 | StmtNode | load | 0x35c104 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x35c104 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x35c108 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_316 | StmtNode | store | 0x35c10c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x35c10c | 159 |
| expr_319 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x3ad, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x35c10c | 160 |
| expr_321 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x3ad, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x35c10c | 161 |
| expr_323 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x3ad, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x35c10c | 162 |
| expr_325 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x3ad, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x35c10c | 163 |
| expr_327 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x3ad, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x35c10c | 164 |
| expr_329 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x3ad, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x35c10c | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3ad, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x35c10c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x35c110 | 167 |
| expr_335 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (unique, 0x22f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x35c110 | 168 |
| expr_337 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x35c110 | 169 |
| expr_339 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x35c110 | 170 |
| expr_341 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x35c110 | 171 |
| expr_343 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (ram, 0x9947f0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x35c110 | 172 |
| expr_345 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (ram, 0x9947f8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x35c110 | 173 |
| expr_347 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (ram, 0x996140, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x35c110 | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x35c11c | 175 |
| expr_351 | ExprNode | (unique, 0x31500, 1) (ram, 0x95c058, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x35c11c | 176 |
| expr_353 | ExprNode | None (ram, 0x35c150, 1), (unique, 0x31500, 1) | — | — |
| stmt_354 | StmtNode | call | 0x35c130 | 177 |
| expr_355 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x1406, 4)... | — | — |
| stmt_356 | StmtNode | assignment | 0x35c130 | 178 |
| expr_357 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x3bc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x35c130 | 179 |
| expr_359 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x3bc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x35c130 | 180 |
| expr_361 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x3bc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x35c130 | 181 |
| expr_363 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x3bc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x35c130 | 182 |
| expr_365 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x3bc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x35c130 | 183 |
| expr_367 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x3bc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x35c130 | 184 |
| expr_369 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3bc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x35c134 | 185 |
| expr_371 | ExprNode | (register, 0x40c8, 4) (const, 0x3, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x35c138 | 186 |
| expr_373 | ExprNode | None (ram, 0x35c168, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x35c13c | 187 |
| expr_375 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x35c140 | 188 |
| expr_377 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x35c144 | 189 |
| expr_379 | ExprNode | None (ram, 0x35c310, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x35c148 | 190 |
| expr_381 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x35c14c | 191 |
| expr_383 | ExprNode | None (ram, 0x35c310, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x35c160 | 192 |
| expr_385 | ExprNode | (register, 0x40c8, 4) (const, 0x2, 4) | — | — |
| stmt_386 | StmtNode | call | 0x35c164 | 193 |
| expr_387 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x1403, 4)... | — | — |
| stmt_388 | StmtNode | assignment | 0x35c164 | 194 |
| expr_389 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x564, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x35c164 | 195 |
| expr_391 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x564, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x35c164 | 196 |
| expr_393 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x564, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x35c164 | 197 |
| expr_395 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x564, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x35c164 | 198 |
| expr_397 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x564, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x35c164 | 199 |
| expr_399 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x564, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x35c164 | 200 |
| expr_401 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x564, 4) | — | — |
| stmt_402 | StmtNode | load | 0x35c168 | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x35c168 | 202 |
| expr_405 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x35c168 | 203 |
| expr_407 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x35c168 | 204 |
| expr_409 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x35c168 | 205 |
| expr_411 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x35c168 | 206 |
| expr_413 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (ram, 0x9947f0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x35c168 | 207 |
| expr_415 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (ram, 0x9947f8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x35c168 | 208 |
| expr_417 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (ram, 0x996140, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x35c168 | 209 |
| expr_419 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x35c168 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x35c16c | 211 |
| expr_423 | ExprNode | (unique, 0x4f000, 8) (register, 0x40c8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x35c16c | 212 |
| expr_425 | ExprNode | (unique, 0x4f200, 4) (unique, 0x48f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x35c174 | 213 |
| expr_427 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4f200, 4), (unique, 0x48f00, 4) | — | — |
| stmt_428 | StmtNode | store | 0x35c178 | 214 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35c00c | (unique, 0x10000602, 8) = (unique, 0x100005fa, 8) + (const, 0x30, 8) | (unique, 0x10000602, 8) | (unique, 0x100005fa, 8), (const, 0x30, 8) | exact |
| 1 | 0x35c00c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x35c00c | (unique, 0x100005fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005fa, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x35c00c | (unique, 0xc200, 8) = cast((unique, 0x10000602, 8)) | (unique, 0xc200, 8) | (unique, 0x10000602, 8) | inferred |
| 4 | 0x35c018 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x35c018 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 6 | 0x35c01c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x35c01c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x24, 8) | inferred |
| 8 | 0x35c020 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x35c020 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x38, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x38, 4) | inferred |
| 10 | 0x35c020 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x38, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x38, 4) | inferred |
| 11 | 0x35c020 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x38, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x38, 4) | inferred |
| 12 | 0x35c020 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x38, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x38, 4) | inferred |
| 13 | 0x35c020 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x38, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x38, 4) | inferred |
| 14 | 0x35c020 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x38, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x38, 4) | inferred |
| 15 | 0x35c020 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 16 | 0x35c020 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 17 | 0x35c024 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 18 | 0x35c024 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 19 | 0x35c024 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x35c024 | if ((unique, 0x30c00, 1)) goto (ram, 0x35c090, 1) |  | (ram, 0x35c090, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x35c028 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 22 | 0x35c028 | if ((unique, 0x31500, 1)) goto (ram, 0x35c038, 1) |  | (ram, 0x35c038, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x35c02c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x35c02c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 25 | 0x35c030 | (unique, 0x10000274, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff, 2)) | (unique, 0x10000274, 2) | (unique, 0x4a500, 2), (const, 0xfff, 2) | inferred |
| 26 | 0x35c034 | (unique, 0x31500, 1) = int_equal((unique, 0x10000274, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000274, 2), (const, 0x0, 2) | inferred |
| 27 | 0x35c034 | if ((unique, 0x31500, 1)) goto (ram, 0x35c594, 1) |  | (ram, 0x35c594, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x35c038 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 29 | 0x35c038 | if ((unique, 0x31500, 1)) goto (ram, 0x35c0a0, 1) |  | (ram, 0x35c0a0, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x35c03c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x35c03c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 32 | 0x35c040 | (register, 0x4000, 8) = (ram, 0x31b490, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b490, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x35c040 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x4c, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x4c, 4) | inferred |
| 34 | 0x35c040 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x4c, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x4c, 4) | inferred |
| 35 | 0x35c040 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x4c, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x4c, 4) | inferred |
| 36 | 0x35c040 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x4c, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x4c, 4) | inferred |
| 37 | 0x35c040 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x4c, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x4c, 4) | inferred |
| 38 | 0x35c040 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x4c, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x4c, 4) | inferred |
| 39 | 0x35c040 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 40 | 0x35c04c | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x40a0, 8) | inferred |
| 41 | 0x35c04c | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x50, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x50, 4) | inferred |
| 42 | 0x35c04c | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x50, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x50, 4) | inferred |
| 43 | 0x35c04c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x50, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x50, 4) | inferred |
| 44 | 0x35c04c | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x50, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x50, 4) | inferred |
| 45 | 0x35c04c | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x50, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x50, 4) | inferred |
| 46 | 0x35c04c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x50, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x50, 4) | inferred |
| 47 | 0x35c04c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 48 | 0x35c050 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x35c050 | if ((unique, 0x31600, 1)) goto (ram, 0x35c13c, 1) |  | (ram, 0x35c13c, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x35c058 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000056a, 8) | exact |
| 51 | 0x35c058 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x35c058 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x35c060 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x35c06c | (unique, 0x2800, 1) = int_sless((ram, 0x996140, 4), (unique, 0x1000062a, 4)) | (unique, 0x2800, 1) | (ram, 0x996140, 4), (unique, 0x1000062a, 4) | inferred |
| 55 | 0x35c06c | if ((unique, 0x2800, 1)) goto (ram, 0x35c148, 1) |  | (ram, 0x35c148, 1), (unique, 0x2800, 1) | inferred |
| 56 | 0x35c06c | (unique, 0x1000062a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000062a, 4) | (unique, 0x48f00, 4) | inferred |
| 57 | 0x35c07c | (unique, 0x31500, 1) = int_equal((ram, 0x9521e4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9521e4, 4), (const, 0x0, 4) | inferred |
| 58 | 0x35c07c | if ((unique, 0x31500, 1)) goto (ram, 0x35c148, 1) |  | (ram, 0x35c148, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x35c080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x35c080 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 61 | 0x35c084 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x35c088 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 63 | 0x35c08c | branch((ram, 0x35c310, 1)) |  | (ram, 0x35c310, 1) | inferred |
| 64 | 0x35c090 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 65 | 0x35c090 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x567, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x567, 4) | inferred |
| 66 | 0x35c090 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x567, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x567, 4) | inferred |
| 67 | 0x35c090 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x567, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x567, 4) | inferred |
| 68 | 0x35c090 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x567, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x567, 4) | inferred |
| 69 | 0x35c090 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x567, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x567, 4) | inferred |
| 70 | 0x35c090 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x567, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x567, 4) | inferred |
| 71 | 0x35c090 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x567, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x567, 4) | inferred |
| 72 | 0x35c090 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 73 | 0x35c094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x35c094 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x88, 8) | inferred |
| 75 | 0x35c098 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 76 | 0x35c098 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x56b, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x56b, 4) | inferred |
| 77 | 0x35c098 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x56b, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x56b, 4) | inferred |
| 78 | 0x35c098 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x56b, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x56b, 4) | inferred |
| 79 | 0x35c098 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x56b, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x56b, 4) | inferred |
| 80 | 0x35c098 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x56b, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x56b, 4) | inferred |
| 81 | 0x35c098 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x56b, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x56b, 4) | inferred |
| 82 | 0x35c098 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56b, 4) | inferred |
| 83 | 0x35c098 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 84 | 0x35c09c | branch((ram, 0x35c594, 1)) |  | (ram, 0x35c594, 1) | inferred |
| 85 | 0x35c0a0 | (ram, 0x320e20, 8)() |  | (ram, 0x320e20, 8) | inferred |
| 86 | 0x35c0a0 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x366, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x366, 4) | inferred |
| 87 | 0x35c0a0 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x366, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x366, 4) | inferred |
| 88 | 0x35c0a0 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x366, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x366, 4) | inferred |
| 89 | 0x35c0a0 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x366, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x366, 4) | inferred |
| 90 | 0x35c0a0 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x366, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x366, 4) | inferred |
| 91 | 0x35c0a0 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x366, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x366, 4) | inferred |
| 92 | 0x35c0a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x366, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x366, 4) | inferred |
| 93 | 0x35c0b8 | (ram, 0x31bb60, 8)((const, 0x0, 4), (const, 0x3, 4), (const, 0x1406, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x140... | inferred |
| 94 | 0x35c0b8 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x372, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x372, 4) | inferred |
| 95 | 0x35c0b8 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x372, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x372, 4) | inferred |
| 96 | 0x35c0b8 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x372, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x372, 4) | inferred |
| 97 | 0x35c0b8 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x372, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x372, 4) | inferred |
| 98 | 0x35c0b8 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x372, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x372, 4) | inferred |
| 99 | 0x35c0b8 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x372, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x372, 4) | inferred |
| 100 | 0x35c0b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x372, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x372, 4) | inferred |
| 101 | 0x35c0bc | (register, 0x4020, 4) = copy((const, 0xc, 4)) | (register, 0x4020, 4) | (const, 0xc, 4) | inferred |
| 102 | 0x35c0c0 | *((unique, 0xc000, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | exact |
| 103 | 0x35c0c0 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x377, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x377, 4) | inferred |
| 104 | 0x35c0c0 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x377, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x377, 4) | inferred |
| 105 | 0x35c0c0 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x377, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x377, 4) | inferred |
| 106 | 0x35c0c0 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x377, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x377, 4) | inferred |
| 107 | 0x35c0c0 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x377, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x377, 4) | inferred |
| 108 | 0x35c0c0 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x377, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x377, 4) | inferred |
| 109 | 0x35c0c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x377, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x377, 4) | inferred |
| 110 | 0x35c0c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 111 | 0x35c0c4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 112 | 0x35c0c4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 113 | 0x35c0c4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 114 | 0x35c0c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x35c0ec, 1) |  | (ram, 0x35c0ec, 1), (unique, 0x30c00, 1) | inferred |
| 115 | 0x35c0dc | (ram, 0x31bb60, 8)((const, 0x2, 4), (const, 0x3, 4), (const, 0x1406, 4), (const, 0x0, 1), (const, 0xc, 4)) |  | (ram, 0x31bb60, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0x140... | inferred |
| 116 | 0x35c0dc | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x388, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x388, 4) | inferred |
| 117 | 0x35c0dc | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x388, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x388, 4) | inferred |
| 118 | 0x35c0dc | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x388, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x388, 4) | inferred |
| 119 | 0x35c0dc | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x388, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x388, 4) | inferred |
| 120 | 0x35c0dc | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x388, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x388, 4) | inferred |
| 121 | 0x35c0dc | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x388, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x388, 4) | inferred |
| 122 | 0x35c0dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x388, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x388, 4) | inferred |
| 123 | 0x35c0e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x35c0e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 125 | 0x35c0e4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | exact |
| 126 | 0x35c0e8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 127 | 0x35c0e8 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x394, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x394, 4) | inferred |
| 128 | 0x35c0e8 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x394, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x394, 4) | inferred |
| 129 | 0x35c0e8 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x394, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x394, 4) | inferred |
| 130 | 0x35c0e8 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x394, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x394, 4) | inferred |
| 131 | 0x35c0e8 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x394, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x394, 4) | inferred |
| 132 | 0x35c0e8 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x394, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x394, 4) | inferred |
| 133 | 0x35c0e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x394, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x394, 4) | inferred |
| 134 | 0x35c0e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 135 | 0x35c0ec | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 136 | 0x35c0ec | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 137 | 0x35c0ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 138 | 0x35c0ec | if ((unique, 0x30c00, 1)) goto (ram, 0x35c110, 1) |  | (ram, 0x35c110, 1), (unique, 0x30c00, 1) | inferred |
| 139 | 0x35c0ec | (register, 0x4020, 4) = phi((register, 0x4020, 4), (unique, 0x22f00, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (unique, 0x22f00, 4) | inferred |
| 140 | 0x35c0ec | (ram, 0x9521e4, 4) = phi((ram, 0x9521e4, 4), (ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | inferred |
| 141 | 0x35c0ec | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 142 | 0x35c0ec | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 143 | 0x35c0ec | (ram, 0x9947f0, 8) = phi((ram, 0x9947f0, 8), (ram, 0x9947f0, 8)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (ram, 0x9947f0, 8) | inferred |
| 144 | 0x35c0ec | (ram, 0x9947f8, 4) = phi((ram, 0x9947f8, 4), (ram, 0x9947f8, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (ram, 0x9947f8, 4) | inferred |
| 145 | 0x35c0ec | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 146 | 0x35c0ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 147 | 0x35c100 | (ram, 0x31bb60, 8)((const, 0x3, 4), (const, 0x4, 4), (const, 0x1401, 4), (const, 0x1, 1), (register, 0x4020, 4)) |  | (ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x140... | inferred |
| 148 | 0x35c100 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x3a1, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x3a1, 4) | inferred |
| 149 | 0x35c100 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x3a1, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x3a1, 4) | inferred |
| 150 | 0x35c100 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x3a1, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x3a1, 4) | inferred |
| 151 | 0x35c100 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x3a1, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x3a1, 4) | inferred |
| 152 | 0x35c100 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x3a1, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x3a1, 4) | inferred |
| 153 | 0x35c100 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x3a1, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x3a1, 4) | inferred |
| 154 | 0x35c100 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a1, 4) | inferred |
| 155 | 0x35c104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x35c104 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 157 | 0x35c108 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 158 | 0x35c10c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 159 | 0x35c10c | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x3ad, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x3ad, 4) | inferred |
| 160 | 0x35c10c | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x3ad, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x3ad, 4) | inferred |
| 161 | 0x35c10c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x3ad, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x3ad, 4) | inferred |
| 162 | 0x35c10c | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x3ad, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x3ad, 4) | inferred |
| 163 | 0x35c10c | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x3ad, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x3ad, 4) | inferred |
| 164 | 0x35c10c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x3ad, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x3ad, 4) | inferred |
| 165 | 0x35c10c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3ad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3ad, 4) | inferred |
| 166 | 0x35c10c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 167 | 0x35c110 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (unique, 0x22f00, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (unique, 0x22f00, 4) | inferred |
| 168 | 0x35c110 | (ram, 0x9521e4, 4) = phi((ram, 0x9521e4, 4), (ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | inferred |
| 169 | 0x35c110 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 170 | 0x35c110 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 171 | 0x35c110 | (ram, 0x9947f0, 8) = phi((ram, 0x9947f0, 8), (ram, 0x9947f0, 8)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (ram, 0x9947f0, 8) | inferred |
| 172 | 0x35c110 | (ram, 0x9947f8, 4) = phi((ram, 0x9947f8, 4), (ram, 0x9947f8, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (ram, 0x9947f8, 4) | inferred |
| 173 | 0x35c110 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 174 | 0x35c110 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 175 | 0x35c11c | (unique, 0x31500, 1) = int_equal((ram, 0x95c058, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x95c058, 1), (const, 0x0, 1) | inferred |
| 176 | 0x35c11c | if ((unique, 0x31500, 1)) goto (ram, 0x35c150, 1) |  | (ram, 0x35c150, 1), (unique, 0x31500, 1) | inferred |
| 177 | 0x35c130 | (ram, 0x31bb60, 8)((const, 0x1, 4), (const, 0x2, 4), (const, 0x1406, 4), (const, 0x0, 1), (register, 0x4020, 4)) |  | (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x140... | inferred |
| 178 | 0x35c130 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x3bc, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x3bc, 4) | inferred |
| 179 | 0x35c130 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x3bc, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x3bc, 4) | inferred |
| 180 | 0x35c130 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x3bc, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x3bc, 4) | inferred |
| 181 | 0x35c130 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x3bc, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x3bc, 4) | inferred |
| 182 | 0x35c130 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x3bc, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x3bc, 4) | inferred |
| 183 | 0x35c130 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x3bc, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x3bc, 4) | inferred |
| 184 | 0x35c130 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3bc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3bc, 4) | inferred |
| 185 | 0x35c134 | (register, 0x40c8, 4) = copy((const, 0x3, 4)) | (register, 0x40c8, 4) | (const, 0x3, 4) | inferred |
| 186 | 0x35c138 | branch((ram, 0x35c168, 1)) |  | (ram, 0x35c168, 1) | inferred |
| 187 | 0x35c13c | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 188 | 0x35c140 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x35c144 | branch((ram, 0x35c310, 1)) |  | (ram, 0x35c310, 1) | inferred |
| 190 | 0x35c148 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 191 | 0x35c14c | branch((ram, 0x35c310, 1)) |  | (ram, 0x35c310, 1) | inferred |
| 192 | 0x35c160 | (register, 0x40c8, 4) = copy((const, 0x2, 4)) | (register, 0x40c8, 4) | (const, 0x2, 4) | inferred |
| 193 | 0x35c164 | (ram, 0x31bb60, 8)((const, 0x1, 4), (const, 0x2, 4), (const, 0x1403, 4), (const, 0x0, 1), (register, 0x4020, 4)) |  | (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x140... | inferred |
| 194 | 0x35c164 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x564, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x564, 4) | inferred |
| 195 | 0x35c164 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x564, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x564, 4) | inferred |
| 196 | 0x35c164 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x564, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x564, 4) | inferred |
| 197 | 0x35c164 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x564, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x564, 4) | inferred |
| 198 | 0x35c164 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x564, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x564, 4) | inferred |
| 199 | 0x35c164 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x564, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x564, 4) | inferred |
| 200 | 0x35c164 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x564, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x564, 4) | inferred |
| 201 | 0x35c168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x35c168 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 203 | 0x35c168 | (ram, 0x9521e4, 4) = phi((ram, 0x9521e4, 4), (ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | inferred |
| 204 | 0x35c168 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 205 | 0x35c168 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 206 | 0x35c168 | (ram, 0x9947f0, 8) = phi((ram, 0x9947f0, 8), (ram, 0x9947f0, 8)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (ram, 0x9947f0, 8) | inferred |
| 207 | 0x35c168 | (ram, 0x9947f8, 4) = phi((ram, 0x9947f8, 4), (ram, 0x9947f8, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (ram, 0x9947f8, 4) | inferred |
| 208 | 0x35c168 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 209 | 0x35c168 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 210 | 0x35c168 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 211 | 0x35c16c | (unique, 0x4f000, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0x4f000, 8) | (register, 0x40c8, 4) | inferred |
| 212 | 0x35c16c | (unique, 0x4f200, 4) = int_left((unique, 0x48f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x48f00, 4), (unique, 0x4f000, 8) | inferred |
| 213 | 0x35c174 | (unique, 0x23d00, 4) = (unique, 0x4f200, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x4f200, 4), (unique, 0x48f00, 4) | exact |
| 214 | 0x35c178 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 215 | 0x35c178 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x3d1, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x3d1, 4) | inferred |
| 216 | 0x35c178 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x3d1, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x3d1, 4) | inferred |
| 217 | 0x35c178 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x3d1, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x3d1, 4) | inferred |
| 218 | 0x35c178 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x3d1, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x3d1, 4) | inferred |
| 219 | 0x35c178 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x3d1, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x3d1, 4) | inferred |
| 220 | 0x35c178 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x3d1, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x3d1, 4) | inferred |
| 221 | 0x35c178 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d1, 4) | inferred |
| 222 | 0x35c178 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 223 | 0x35c17c | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x40a0, 8) | inferred |
| 224 | 0x35c17c | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x3d3, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x3d3, 4) | inferred |
| 225 | 0x35c17c | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x3d3, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x3d3, 4) | inferred |
| 226 | 0x35c17c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x3d3, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x3d3, 4) | inferred |
| 227 | 0x35c17c | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x3d3, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x3d3, 4) | inferred |
| 228 | 0x35c17c | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x3d3, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x3d3, 4) | inferred |
| 229 | 0x35c17c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x3d3, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x3d3, 4) | inferred |
| 230 | 0x35c17c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d3, 4) | inferred |
| 231 | 0x35c180 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x35c180 | if ((unique, 0x31600, 1)) goto (ram, 0x35c264, 1) |  | (ram, 0x35c264, 1), (unique, 0x31600, 1) | inferred |
| 233 | 0x35c188 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000572, 8) | exact |
| 234 | 0x35c188 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x35c188 | (unique, 0x10000572, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 236 | 0x35c190 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 237 | 0x35c19c | (unique, 0x2800, 1) = int_sless((ram, 0x996140, 4), (unique, 0x1000060a, 4)) | (unique, 0x2800, 1) | (ram, 0x996140, 4), (unique, 0x1000060a, 4) | inferred |
| 238 | 0x35c19c | if ((unique, 0x2800, 1)) goto (ram, 0x35c270, 1) |  | (ram, 0x35c270, 1), (unique, 0x2800, 1) | inferred |
| 239 | 0x35c19c | (unique, 0x1000060a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000060a, 4) | (unique, 0x48f00, 4) | inferred |
| 240 | 0x35c1a8 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 241 | 0x35c1b0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9521e4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9521e4, 4), (const, 0x0, 4) | inferred |
| 242 | 0x35c1b0 | if ((unique, 0x31500, 1)) goto (ram, 0x35c2ec, 1) |  | (ram, 0x35c2ec, 1), (unique, 0x31500, 1) | inferred |
| 243 | 0x35c1b8 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x40a0, 8) | inferred |
| 244 | 0x35c1b8 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x3f9, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x3f9, 4) | inferred |
| 245 | 0x35c1b8 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x3f9, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x3f9, 4) | inferred |
| 246 | 0x35c1b8 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x3f9, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x3f9, 4) | inferred |
| 247 | 0x35c1b8 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x3f9, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x3f9, 4) | inferred |
| 248 | 0x35c1b8 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x3f9, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x3f9, 4) | inferred |
| 249 | 0x35c1b8 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x3f9, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x3f9, 4) | inferred |
| 250 | 0x35c1b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f9, 4) | inferred |
| 251 | 0x35c1bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000330, 8) | exact |
| 252 | 0x35c1bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 253 | 0x35c1bc | (unique, 0x10000330, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x35c1c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 255 | 0x35c1c4 | if ((register, 0x108, 1)) goto (ram, 0x35c278, 1) |  | (ram, 0x35c278, 1), (register, 0x108, 1) | inferred |
| 256 | 0x35c1cc | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x40a0, 8) | inferred |
| 257 | 0x35c1cc | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x40b, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x40b, 4) | inferred |
| 258 | 0x35c1cc | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x40b, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x40b, 4) | inferred |
| 259 | 0x35c1cc | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x40b, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x40b, 4) | inferred |
| 260 | 0x35c1cc | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x40b, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x40b, 4) | inferred |
| 261 | 0x35c1cc | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x40b, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x40b, 4) | inferred |
| 262 | 0x35c1cc | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x40b, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x40b, 4) | inferred |
| 263 | 0x35c1cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40b, 4) | inferred |
| 264 | 0x35c1d0 | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 265 | 0x35c1d0 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x40d, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x40d, 4) | inferred |
| 266 | 0x35c1d0 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x40d, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x40d, 4) | inferred |
| 267 | 0x35c1d0 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x40d, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x40d, 4) | inferred |
| 268 | 0x35c1d0 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x40d, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x40d, 4) | inferred |
| 269 | 0x35c1d0 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x40d, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x40d, 4) | inferred |
| 270 | 0x35c1d0 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x40d, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x40d, 4) | inferred |
| 271 | 0x35c1d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40d, 4) | inferred |
| 272 | 0x35c1d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x35c1d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 274 | 0x35c1d8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 275 | 0x35c1d8 | if ((unique, 0x31500, 1)) goto (ram, 0x35c280, 1) |  | (ram, 0x35c280, 1), (unique, 0x31500, 1) | inferred |
| 276 | 0x35c1dc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 277 | 0x35c1dc | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 278 | 0x35c1e0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 279 | 0x35c1e4 | (register, 0x105, 1) = int_less((const, 0x7, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x7, 8), (unique, 0x23700, 8) | inferred |
| 280 | 0x35c1ec | if ((register, 0x105, 1)) goto (ram, 0x35c24c, 1) |  | (ram, 0x35c24c, 1), (register, 0x105, 1) | inferred |
| 281 | 0x35c1ec | (unique, 0x100005aa, 8) = copy((register, 0x4000, 8)) | (unique, 0x100005aa, 8) | (register, 0x4000, 8) | inferred |
| 282 | 0x35c1f0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 283 | 0x35c1f0 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 284 | 0x35c1f4 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 285 | 0x35c1f4 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 286 | 0x35c1fc | (unique, 0x3b500, 8) = copy((const, 0x8, 8)) | (unique, 0x3b500, 8) | (const, 0x8, 8) | inferred |
| 287 | 0x35c1fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 288 | 0x35c1fc | (unique, 0x3b500, 8) = phi((unique, 0x1000059a, 8), (unique, 0x100005a2, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000059a, 8), (unique, 0x100005a2, 8) | inferred |
| 289 | 0x35c1fc | (unique, 0x1000059a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000059a, 8) | (unique, 0x3b500, 8) | inferred |
| 290 | 0x35c1fc | (unique, 0x100005a2, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005a2, 8) | (register, 0x4048, 8) | inferred |
| 291 | 0x35c200 | (register, 0x4050, 8) = (unique, 0x23700, 8) - (unique, 0x3b500, 8) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | exact |
| 292 | 0x35c204 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 293 | 0x35c204 | if ((unique, 0x31600, 1)) goto (ram, 0x35c24c, 1) |  | (ram, 0x35c24c, 1), (unique, 0x31600, 1) | inferred |
| 294 | 0x35c208 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | exact |
| 295 | 0x35c208 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 296 | 0x35c20c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 297 | 0x35c210 | (unique, 0x10000348, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 298 | 0x35c210 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000348, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000348, 8), (const, 0xc, 8) | inferred |
| 299 | 0x35c214 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 300 | 0x35c218 | (register, 0x5020, 16) = int_zext((const, 0x0, 8)) | (register, 0x5020, 16) | (const, 0x0, 8) | inferred |
| 301 | 0x35c21c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 302 | 0x35c21c | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 303 | 0x35c21c | (register, 0x5000, 16) = phi((register, 0x5000, 16), (register, 0x5000, 16)) | (register, 0x5000, 16) | (register, 0x5000, 16), (register, 0x5000, 16) | inferred |
| 304 | 0x35c21c | (register, 0x5020, 16) = phi((register, 0x5020, 16), (register, 0x5020, 16)) | (register, 0x5020, 16) | (register, 0x5020, 16), (register, 0x5020, 16) | inferred |
| 305 | 0x35c21c | (register, 0x4068, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8) | inferred |
| 306 | 0x35c220 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 307 | 0x35c220 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 308 | 0x35c220 | (register, 0x5048, 4) = *((const, 0x1b1, 4)) | (register, 0x5048, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 309 | 0x35c220 | (register, 0x504c, 4) = *((const, 0x1b1, 4)) | (register, 0x504c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 310 | 0x35c220 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 311 | 0x35c220 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 312 | 0x35c220 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xc, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 313 | 0x35c224 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 314 | 0x35c224 | (register, 0x5204, 4) = *((const, 0x1b1, 4)) | (register, 0x5204, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 315 | 0x35c224 | (register, 0x5208, 4) = *((const, 0x1b1, 4)) | (register, 0x5208, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 316 | 0x35c224 | (register, 0x520c, 4) = *((const, 0x1b1, 4)) | (register, 0x520c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 317 | 0x35c224 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8) | inferred |
| 318 | 0x35c224 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8) | inferred |
| 319 | 0x35c224 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 320 | 0x35c228 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 321 | 0x35c22c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 322 | 0x35c230 | (register, 0x5020, 16) = (const, 0xa3, 4)((unique, 0x10000115, 16), (register, 0x5020, 16), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xa3, 4), (unique, 0x10000115, 16), (register, 0x5020, 16),... | inferred |
| 323 | 0x35c230 | (unique, 0x10000115, 8) = piece((unique, 0x10000119, 4), (unique, 0x10000115, 4)) | (unique, 0x10000115, 8) | (unique, 0x10000119, 4), (unique, 0x10000115, 4) | inferred |
| 324 | 0x35c230 | (unique, 0x10000115, 12) = piece((unique, 0x1000011d, 4), (unique, 0x10000115, 8)) | (unique, 0x10000115, 12) | (unique, 0x1000011d, 4), (unique, 0x10000115, 8) | inferred |
| 325 | 0x35c230 | (unique, 0x10000115, 16) = piece((unique, 0x10000121, 4), (unique, 0x10000115, 12)) | (unique, 0x10000115, 16) | (unique, 0x10000121, 4), (unique, 0x10000115, 12) | inferred |
| 326 | 0x35c230 | (unique, 0x10000121, 4) = copy((register, 0x504c, 4)) | (unique, 0x10000121, 4) | (register, 0x504c, 4) | inferred |
| 327 | 0x35c230 | (unique, 0x1000011d, 4) = copy((register, 0x5048, 4)) | (unique, 0x1000011d, 4) | (register, 0x5048, 4) | inferred |
| 328 | 0x35c230 | (unique, 0x10000119, 4) = copy((register, 0x5044, 4)) | (unique, 0x10000119, 4) | (register, 0x5044, 4) | inferred |
| 329 | 0x35c230 | (unique, 0x10000115, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000115, 4) | (register, 0x5040, 4) | inferred |
| 330 | 0x35c234 | (register, 0x5000, 16) = (const, 0xa3, 4)((unique, 0x10000169, 16), (register, 0x5000, 16), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xa3, 4), (unique, 0x10000169, 16), (register, 0x5000, 16),... | inferred |
| 331 | 0x35c234 | (unique, 0x10000169, 8) = piece((unique, 0x1000016d, 4), (unique, 0x10000169, 4)) | (unique, 0x10000169, 8) | (unique, 0x1000016d, 4), (unique, 0x10000169, 4) | inferred |
| 332 | 0x35c234 | (unique, 0x10000169, 12) = piece((unique, 0x10000171, 4), (unique, 0x10000169, 8)) | (unique, 0x10000169, 12) | (unique, 0x10000171, 4), (unique, 0x10000169, 8) | inferred |
| 333 | 0x35c234 | (unique, 0x10000169, 16) = piece((unique, 0x10000175, 4), (unique, 0x10000169, 12)) | (unique, 0x10000169, 16) | (unique, 0x10000175, 4), (unique, 0x10000169, 12) | inferred |
| 334 | 0x35c234 | (unique, 0x10000175, 4) = copy((register, 0x520c, 4)) | (unique, 0x10000175, 4) | (register, 0x520c, 4) | inferred |
| 335 | 0x35c234 | (unique, 0x10000171, 4) = copy((register, 0x5208, 4)) | (unique, 0x10000171, 4) | (register, 0x5208, 4) | inferred |
| 336 | 0x35c234 | (unique, 0x1000016d, 4) = copy((register, 0x5204, 4)) | (unique, 0x1000016d, 4) | (register, 0x5204, 4) | inferred |
| 337 | 0x35c234 | (unique, 0x10000169, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000169, 4) | (register, 0x5200, 4) | inferred |
| 338 | 0x35c238 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 339 | 0x35c238 | if ((unique, 0x31400, 1)) goto (ram, 0x35c21c, 1) |  | (ram, 0x35c21c, 1), (unique, 0x31400, 1) | inferred |
| 340 | 0x35c23c | (register, 0x5000, 16) = (const, 0xa3, 4)((register, 0x5000, 16), (register, 0x5020, 16), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xa3, 4), (register, 0x5000, 16), (register, 0x5020, 16), (... | inferred |
| 341 | 0x35c240 | (unique, 0x1000060e, 4) = (const, 0xa5, 4)((register, 0x5000, 16), (const, 0x4, 1)) | (unique, 0x1000060e, 4) | (const, 0xa5, 4), (register, 0x5000, 16), (const, 0x4, 1) | inferred |
| 342 | 0x35c240 | (register, 0x5000, 4) = cast((unique, 0x1000060e, 4)) | (register, 0x5000, 4) | (unique, 0x1000060e, 4) | inferred |
| 343 | 0x35c248 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 344 | 0x35c248 | if ((unique, 0x31600, 1)) goto (ram, 0x35c284, 1) |  | (ram, 0x35c284, 1), (unique, 0x31600, 1) | inferred |
| 345 | 0x35c24c | (register, 0x4000, 8) = phi((unique, 0x100005aa, 8), (unique, 0x100005aa, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x100005aa, 8), (unique, 0x100005aa, 8), (unique, 0x24100, 8) | inferred |
| 346 | 0x35c24c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 347 | 0x35c24c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 348 | 0x35c24c | (unique, 0x100005ba, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005ba, 8) | (unique, 0x23700, 8) | inferred |
| 349 | 0x35c250 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 350 | 0x35c250 | (register, 0x4048, 8) = phi((unique, 0x100005ba, 8), (unique, 0x100005c2, 8)) | (register, 0x4048, 8) | (unique, 0x100005ba, 8), (unique, 0x100005c2, 8) | inferred |
| 351 | 0x35c250 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x78c00, 4) | inferred |
| 352 | 0x35c250 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 353 | 0x35c254 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 354 | 0x35c25c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 355 | 0x35c25c | if ((unique, 0x31300, 1)) goto (ram, 0x35c250, 1) |  | (ram, 0x35c250, 1), (unique, 0x31300, 1) | inferred |
| 356 | 0x35c25c | (unique, 0x100005c2, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005c2, 8) | (register, 0x4048, 8) | inferred |
| 357 | 0x35c264 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 358 | 0x35c268 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 359 | 0x35c26c | branch((ram, 0x35c2ec, 1)) |  | (ram, 0x35c2ec, 1) | inferred |
| 360 | 0x35c270 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 361 | 0x35c274 | branch((ram, 0x35c2ec, 1)) |  | (ram, 0x35c2ec, 1) | inferred |
| 362 | 0x35c278 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 363 | 0x35c27c | branch((ram, 0x35c294, 1)) |  | (ram, 0x35c294, 1) | inferred |
| 364 | 0x35c280 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 365 | 0x35c284 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 366 | 0x35c28c | (register, 0x100, 1) = float_lessequal((const, 0x3d8f5c29, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3d8f5c29, 4), (register, 0x5000, 4) | inferred |
| 367 | 0x35c290 | (register, 0x40d8, 4) = int_zext((register, 0x100, 1)) | (register, 0x40d8, 4) | (register, 0x100, 1) | inferred |
| 368 | 0x35c294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 369 | 0x35c294 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 370 | 0x35c294 | (ram, 0x9521e4, 4) = phi((ram, 0x9521e4, 4), (ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | inferred |
| 371 | 0x35c294 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 372 | 0x35c294 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 373 | 0x35c294 | (ram, 0x9947f0, 8) = phi((ram, 0x9947f0, 8), (ram, 0x9947f0, 8)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (ram, 0x9947f0, 8) | inferred |
| 374 | 0x35c294 | (ram, 0x9947f8, 4) = phi((ram, 0x9947f8, 4), (ram, 0x9947f8, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (ram, 0x9947f8, 4) | inferred |
| 375 | 0x35c294 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 376 | 0x35c294 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 377 | 0x35c294 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 378 | 0x35c298 | (register, 0x108, 1) = int_notequal((register, 0x40d8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 379 | 0x35c29c | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 380 | 0x35c2a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 381 | 0x35c2a0 | (unique, 0x34700, 4) = copy((const, 0x4, 4)) | (unique, 0x34700, 4) | (const, 0x4, 4) | inferred |
| 382 | 0x35c2a0 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 383 | 0x35c2a8 | (unique, 0x28200, 4) = int_left((register, 0x40d8, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | inferred |
| 384 | 0x35c2a8 | (unique, 0x28800, 4) = int_or((unique, 0x28200, 4), (const, 0x1401, 4)) | (unique, 0x28800, 4) | (unique, 0x28200, 4), (const, 0x1401, 4) | inferred |
| 385 | 0x35c2b8 | (ram, 0x31bb60, 8)((const, 0x4, 4), (unique, 0x34700, 4), (unique, 0x28800, 4), (const, 0x1, 1), (unique, 0x48f00, 4)) |  | (ram, 0x31bb60, 8), (const, 0x4, 4), (unique, 0x34700, 4), (unique,... | inferred |
| 386 | 0x35c2b8 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x50e, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x50e, 4) | inferred |
| 387 | 0x35c2b8 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x50e, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x50e, 4) | inferred |
| 388 | 0x35c2b8 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x50e, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x50e, 4) | inferred |
| 389 | 0x35c2b8 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x50e, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x50e, 4) | inferred |
| 390 | 0x35c2b8 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x50e, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x50e, 4) | inferred |
| 391 | 0x35c2b8 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x50e, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x50e, 4) | inferred |
| 392 | 0x35c2b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50e, 4) | inferred |
| 393 | 0x35c2bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 394 | 0x35c2bc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 395 | 0x35c2cc | (unique, 0x7d00, 4) = int_mult((register, 0x40d8, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (register, 0x40d8, 4), (const, 0x4, 4) | inferred |
| 396 | 0x35c2cc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x7d00, 4) | exact |
| 397 | 0x35c2d0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | exact |
| 398 | 0x35c2d8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 399 | 0x35c2d8 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x527, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x527, 4) | inferred |
| 400 | 0x35c2d8 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x527, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x527, 4) | inferred |
| 401 | 0x35c2d8 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x527, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x527, 4) | inferred |
| 402 | 0x35c2d8 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x527, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x527, 4) | inferred |
| 403 | 0x35c2d8 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x527, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x527, 4) | inferred |
| 404 | 0x35c2d8 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x527, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x527, 4) | inferred |
| 405 | 0x35c2d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x527, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x527, 4) | inferred |
| 406 | 0x35c2d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 407 | 0x35c2dc | (ram, 0x31bb60, 8)((const, 0x5, 4), (unique, 0x34700, 4), (const, 0x1401, 4), (const, 0x0, 1), (unique, 0x22f00, 4)) |  | (ram, 0x31bb60, 8), (const, 0x5, 4), (unique, 0x34700, 4), (const, ... | inferred |
| 408 | 0x35c2dc | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x529, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x529, 4) | inferred |
| 409 | 0x35c2dc | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x529, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x529, 4) | inferred |
| 410 | 0x35c2dc | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x529, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x529, 4) | inferred |
| 411 | 0x35c2dc | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x529, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x529, 4) | inferred |
| 412 | 0x35c2dc | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x529, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x529, 4) | inferred |
| 413 | 0x35c2dc | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x529, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x529, 4) | inferred |
| 414 | 0x35c2dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x529, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x529, 4) | inferred |
| 415 | 0x35c2e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 416 | 0x35c2e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 417 | 0x35c2e4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 418 | 0x35c2e8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 419 | 0x35c2e8 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x535, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x535, 4) | inferred |
| 420 | 0x35c2e8 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x535, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x535, 4) | inferred |
| 421 | 0x35c2e8 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x535, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x535, 4) | inferred |
| 422 | 0x35c2e8 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x535, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x535, 4) | inferred |
| 423 | 0x35c2e8 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x535, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x535, 4) | inferred |
| 424 | 0x35c2e8 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x535, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x535, 4) | inferred |
| 425 | 0x35c2e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x535, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x535, 4) | inferred |
| 426 | 0x35c2e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 427 | 0x35c2ec | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 428 | 0x35c2ec | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 429 | 0x35c2ec | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)... | inferred |
| 430 | 0x35c2ec | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x48f00, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x48f00, 4), (register, 0x40e0, 4),... | inferred |
| 431 | 0x35c2ec | (ram, 0x9521e4, 4) = phi((ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0... | inferred |
| 432 | 0x35c2ec | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0... | inferred |
| 433 | 0x35c2ec | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0... | inferred |
| 434 | 0x35c2ec | (ram, 0x9947f0, 8) = phi((ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0... | inferred |
| 435 | 0x35c2ec | (ram, 0x9947f8, 4) = phi((ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0... | inferred |
| 436 | 0x35c2ec | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0... | inferred |
| 437 | 0x35c2ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 438 | 0x35c2ec | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 439 | 0x35c2ec | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 440 | 0x35c2f0 | (unique, 0x55e00, 4) = int_mult((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 441 | 0x35c2f4 | *((unique, 0xc000, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4) | exact |
| 442 | 0x35c2f4 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x541, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x541, 4) | inferred |
| 443 | 0x35c2f4 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x541, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x541, 4) | inferred |
| 444 | 0x35c2f4 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x541, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x541, 4) | inferred |
| 445 | 0x35c2f4 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x541, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x541, 4) | inferred |
| 446 | 0x35c2f4 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x541, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x541, 4) | inferred |
| 447 | 0x35c2f4 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x541, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x541, 4) | inferred |
| 448 | 0x35c2f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x541, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x541, 4) | inferred |
| 449 | 0x35c2f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 450 | 0x35c304 | (unique, 0x1000061a, 8) = (unique, 0x10000612, 8) + (const, 0x248, 8) | (unique, 0x1000061a, 8) | (unique, 0x10000612, 8), (const, 0x248, 8) | exact |
| 451 | 0x35c304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 452 | 0x35c304 | (unique, 0x10000612, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000612, 8) | (ram, 0x99a358, 8) | inferred |
| 453 | 0x35c304 | (unique, 0xc200, 8) = cast((unique, 0x1000061a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061a, 8) | inferred |
| 454 | 0x35c308 | (unique, 0x10000622, 8) = (register, 0x4040, 8)() | (unique, 0x10000622, 8) | (register, 0x4040, 8) | inferred |
| 455 | 0x35c308 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x54b, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x54b, 4) | inferred |
| 456 | 0x35c308 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x54b, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x54b, 4) | inferred |
| 457 | 0x35c308 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x54b, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x54b, 4) | inferred |
| 458 | 0x35c308 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x54b, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x54b, 4) | inferred |
| 459 | 0x35c308 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x54b, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x54b, 4) | inferred |
| 460 | 0x35c308 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x54b, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x54b, 4) | inferred |
| 461 | 0x35c308 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54b, 4) | inferred |
| 462 | 0x35c308 | (register, 0x4000, 8) = cast((unique, 0x10000622, 8)) | (register, 0x4000, 8) | (unique, 0x10000622, 8) | inferred |
| 463 | 0x35c310 | (register, 0x40c8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 464 | 0x35c310 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)... | inferred |
| 465 | 0x35c310 | (register, 0x40e0, 4) = phi((unique, 0x78c00, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (unique, 0x78c00, 4), (register, 0x40e0, 4), (register, 0x40e0, 4),... | inferred |
| 466 | 0x35c310 | (ram, 0x9521e4, 4) = phi((ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0... | inferred |
| 467 | 0x35c310 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0... | inferred |
| 468 | 0x35c310 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0... | inferred |
| 469 | 0x35c310 | (ram, 0x9947f0, 8) = phi((ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0... | inferred |
| 470 | 0x35c310 | (ram, 0x9947f8, 4) = phi((ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0... | inferred |
| 471 | 0x35c310 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0... | inferred |
| 472 | 0x35c310 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 473 | 0x35c338 | (ram, 0x325910, 8)((register, 0x4008, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4018, 4), (register, 0x40c8, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x325910, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 474 | 0x35c338 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x89, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x89, 4) | inferred |
| 475 | 0x35c338 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x89, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x89, 4) | inferred |
| 476 | 0x35c338 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x89, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x89, 4) | inferred |
| 477 | 0x35c338 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x89, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x89, 4) | inferred |
| 478 | 0x35c338 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x89, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x89, 4) | inferred |
| 479 | 0x35c338 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x89, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x89, 4) | inferred |
| 480 | 0x35c338 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x89, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x89, 4) | inferred |
| 481 | 0x35c340 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x40a0, 8) | inferred |
| 482 | 0x35c340 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x8c, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x8c, 4) | inferred |
| 483 | 0x35c340 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x8c, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x8c, 4) | inferred |
| 484 | 0x35c340 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x8c, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x8c, 4) | inferred |
| 485 | 0x35c340 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x8c, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x8c, 4) | inferred |
| 486 | 0x35c340 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x8c, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x8c, 4) | inferred |
| 487 | 0x35c340 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x8c, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x8c, 4) | inferred |
| 488 | 0x35c340 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8c, 4) | inferred |
| 489 | 0x35c344 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x35c344 | if ((unique, 0x31600, 1)) goto (ram, 0x35c514, 1) |  | (ram, 0x35c514, 1), (unique, 0x31600, 1) | inferred |
| 491 | 0x35c34c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000057a, 8) | exact |
| 492 | 0x35c34c | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x35c34c | (unique, 0x1000057a, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 494 | 0x35c35c | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000062e, 4), (ram, 0x996140, 4)) | (unique, 0x2800, 1) | (unique, 0x1000062e, 4), (ram, 0x996140, 4) | inferred |
| 495 | 0x35c35c | if ((unique, 0x2800, 1)) goto (ram, 0x35c514, 1) |  | (ram, 0x35c514, 1), (unique, 0x2800, 1) | inferred |
| 496 | 0x35c35c | (unique, 0x1000062e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000062e, 4) | (unique, 0x48f00, 4) | inferred |
| 497 | 0x35c36c | (unique, 0x31500, 1) = int_notequal((ram, 0x9521e4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9521e4, 4), (const, 0x0, 4) | inferred |
| 498 | 0x35c36c | if ((unique, 0x31500, 1)) goto (ram, 0x35c514, 1) |  | (ram, 0x35c514, 1), (unique, 0x31500, 1) | inferred |
| 499 | 0x35c374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x35bfe8\n0x35c024"]
    BB1["Block 1\n0x35c090\n0x35c09c"]
    BB2["Block 2\n0x35c028\n0x35c028"]
    BB3["Block 3\n0x35c02c\n0x35c034"]
    BB4["Block 4\n0x35c038\n0x35c038"]
    BB5["Block 5\n0x35c0a0\n0x35c0c4"]
    BB6["Block 6\n0x35c0c8\n0x35c0e8"]
    BB7["Block 7\n0x35c0ec\n0x35c0ec"]
    BB8["Block 8\n0x35c0f0\n0x35c10c"]
    BB9["Block 9\n0x35c110\n0x35c11c"]
    BB10["Block 10\n0x35c150\n0x35c164"]
    BB11["Block 11\n0x35c120\n0x35c138"]
    BB12["Block 12\n0x35c168\n0x35c180"]
    BB13["Block 13\n0x35c264\n0x35c26c"]
    BB14["Block 14\n0x35c184\n0x35c19c"]
    BB15["Block 15\n0x35c270\n0x35c274"]
    BB16["Block 16\n0x35c1a0\n0x35c1b0"]
    BB17["Block 17\n0x35c1b4\n0x35c1c4"]
    BB18["Block 18\n0x35c278\n0x35c27c"]
    BB19["Block 19\n0x35c1c8\n0x35c1d8"]
    BB20["Block 20\n0x35c280\n0x35c280"]
    BB21["Block 21\n0x35c1dc\n0x35c1ec"]
    BB22["Block 22\n0x35c1f0\n0x35c1fc"]
    BB23["Block 23\n0x35c1fc\n0x35c1fc"]
    BB24["Block 24\n0x35c1fc\n0x35c204"]
    BB25["Block 25\n0x35c208\n0x35c218"]
    BB26["Block 26\n0x35c21c\n0x35c238"]
    BB27["Block 27\n0x35c23c\n0x35c248"]
    BB28["Block 28\n0x35c24c\n0x35c24c"]
    BB29["Block 29\n0x35c250\n0x35c25c"]
    BB30["Block 30\n0x35c284\n0x35c290"]
    BB31["Block 31\n0x35c294\n0x35c2a0"]
    BB32["Block 32\n0x35c2a0\n0x35c2a0"]
    BB33["Block 33\n0x35c2a0\n0x35c2e8"]
    BB34["Block 34\n0x35c2ec\n0x35c30c"]
    BB35["Block 35\n0x35c03c\n0x35c050"]
    BB36["Block 36\n0x35c13c\n0x35c144"]
    BB37["Block 37\n0x35c054\n0x35c06c"]
    BB38["Block 38\n0x35c070\n0x35c07c"]
    BB39["Block 39\n0x35c148\n0x35c14c"]
    BB40["Block 40\n0x35c080\n0x35c08c"]
    BB41["Block 41\n0x35c310\n0x35c344"]
    BB42["Block 42\n0x35c348\n0x35c35c"]
    BB43["Block 43\n0x35c360\n0x35c36c"]
    BB44["Block 44\n0x35c370\n0x35c3b4"]
    BB45["Block 45\n0x35c448\n0x35c44c"]
    BB46["Block 46\n0x35c450\n0x35c45c"]
    BB47["Block 47\n0x35c460\n0x35c470"]
    BB48["Block 48\n0x35c4a0\n0x35c4b8"]
    BB49["Block 49\n0x35c474\n0x35c49c"]
    BB50["Block 50\n0x35c4bc\n0x35c510"]
    BB51["Block 51\n0x35c3bc\n0x35c3bc"]
    BB52["Block 52\n0x35c3c8\n0x35c440"]
    BB53["Block 53\n0x35c514\n0x35c514"]
    BB54["Block 54\n0x35c524\n0x35c54c"]
    BB55["Block 55\n0x35c584\n0x35c584"]
    BB56["Block 56\n0x35c550\n0x35c580"]
    BB57["Block 57\n0x35c588\n0x35c590"]
    BB58["Block 58\n0x35c518\n0x35c520"]
    BB59["Block 59\n0x35c594\n0x35c59c"]
    BB60["Block 60\n0x35c5a0\n0x35c5b4"]
    BB61["Block 61\n0x35c5b8\n0x35c5c4"]
    BB62["Block 62\n0x35c5c8\n0x35c5f0"]
    BB63["Block 63\n0x35c5f4\n0x35c60c"]
    BB64["Block 64\n0x35c610\n0x35c624"]
    BB65["Block 65\n0x35c628\n0x35c630"]
    BB66["Block 66\n0x35c634\n0x35c644"]
    BB67["Block 67\n0x35c648\n0x35c65c"]
    BB68["Block 68\n0x35c660\n0x35c668"]
    BB69["Block 69\n0x35c66c\n0x35c68c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB59
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB59
    BB4 -->|"branch false"| BB35
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB34
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB34
    BB16 -->|"branch false"| BB34
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB31
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB30
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB41
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB53
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB53
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB53
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB51
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB53
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB47
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB51
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB69
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB69
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB69
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB64
    BB63 -->|"branch false"| BB68
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB66
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35bfe8 | 0x35c024 | 0 | 2 |
| 1 | 0x35c090 | 0x35c09c | 1 | 1 |
| 2 | 0x35c028 | 0x35c028 | 1 | 2 |
| 3 | 0x35c02c | 0x35c034 | 1 | 2 |
| 4 | 0x35c038 | 0x35c038 | 2 | 2 |
| 5 | 0x35c0a0 | 0x35c0c4 | 1 | 2 |
| 6 | 0x35c0c8 | 0x35c0e8 | 1 | 1 |
| 7 | 0x35c0ec | 0x35c0ec | 2 | 2 |
| 8 | 0x35c0f0 | 0x35c10c | 1 | 1 |
| 9 | 0x35c110 | 0x35c11c | 2 | 2 |
| 10 | 0x35c150 | 0x35c164 | 1 | 1 |
| 11 | 0x35c120 | 0x35c138 | 1 | 1 |
| 12 | 0x35c168 | 0x35c180 | 2 | 2 |
| 13 | 0x35c264 | 0x35c26c | 1 | 1 |
| 14 | 0x35c184 | 0x35c19c | 1 | 2 |
| 15 | 0x35c270 | 0x35c274 | 1 | 1 |
| 16 | 0x35c1a0 | 0x35c1b0 | 1 | 2 |
| 17 | 0x35c1b4 | 0x35c1c4 | 1 | 2 |
| 18 | 0x35c278 | 0x35c27c | 1 | 1 |
| 19 | 0x35c1c8 | 0x35c1d8 | 1 | 2 |
| 20 | 0x35c280 | 0x35c280 | 1 | 1 |
| 21 | 0x35c1dc | 0x35c1ec | 1 | 2 |
| 22 | 0x35c1f0 | 0x35c1fc | 1 | 2 |
| 23 | 0x35c1fc | 0x35c1fc | 1 | 1 |
| 24 | 0x35c1fc | 0x35c204 | 2 | 2 |
| 25 | 0x35c208 | 0x35c218 | 1 | 1 |
| 26 | 0x35c21c | 0x35c238 | 2 | 2 |
| 27 | 0x35c23c | 0x35c248 | 1 | 2 |
| 28 | 0x35c24c | 0x35c24c | 3 | 1 |
| 29 | 0x35c250 | 0x35c25c | 2 | 2 |
| 30 | 0x35c284 | 0x35c290 | 3 | 1 |
| 31 | 0x35c294 | 0x35c2a0 | 2 | 2 |
| 32 | 0x35c2a0 | 0x35c2a0 | 1 | 1 |
| 33 | 0x35c2a0 | 0x35c2e8 | 2 | 1 |
| 34 | 0x35c2ec | 0x35c30c | 4 | 1 |
| 35 | 0x35c03c | 0x35c050 | 1 | 2 |
| 36 | 0x35c13c | 0x35c144 | 1 | 1 |
| 37 | 0x35c054 | 0x35c06c | 1 | 2 |
| 38 | 0x35c070 | 0x35c07c | 1 | 2 |
| 39 | 0x35c148 | 0x35c14c | 2 | 1 |
| 40 | 0x35c080 | 0x35c08c | 1 | 1 |
| 41 | 0x35c310 | 0x35c344 | 4 | 2 |
| 42 | 0x35c348 | 0x35c35c | 1 | 2 |
| 43 | 0x35c360 | 0x35c36c | 1 | 2 |
| 44 | 0x35c370 | 0x35c3b4 | 1 | 2 |
| 45 | 0x35c448 | 0x35c44c | 1 | 2 |
| 46 | 0x35c450 | 0x35c45c | 1 | 1 |
| 47 | 0x35c460 | 0x35c470 | 2 | 2 |
| 48 | 0x35c4a0 | 0x35c4b8 | 1 | 1 |
| 49 | 0x35c474 | 0x35c49c | 1 | 1 |
| 50 | 0x35c4bc | 0x35c510 | 2 | 2 |
| 51 | 0x35c3bc | 0x35c3bc | 2 | 2 |
| 52 | 0x35c3c8 | 0x35c440 | 1 | 1 |
| 53 | 0x35c514 | 0x35c514 | 6 | 2 |
| 54 | 0x35c524 | 0x35c54c | 1 | 2 |
| 55 | 0x35c584 | 0x35c584 | 1 | 1 |
| 56 | 0x35c550 | 0x35c580 | 1 | 1 |
| 57 | 0x35c588 | 0x35c590 | 2 | 1 |
| 58 | 0x35c518 | 0x35c520 | 1 | 1 |
| 59 | 0x35c594 | 0x35c59c | 4 | 2 |
| 60 | 0x35c5a0 | 0x35c5b4 | 1 | 2 |
| 61 | 0x35c5b8 | 0x35c5c4 | 1 | 2 |
| 62 | 0x35c5c8 | 0x35c5f0 | 1 | 2 |
| 63 | 0x35c5f4 | 0x35c60c | 1 | 2 |
| 64 | 0x35c610 | 0x35c624 | 2 | 2 |
| 65 | 0x35c628 | 0x35c630 | 1 | 1 |
| 66 | 0x35c634 | 0x35c644 | 2 | 2 |
| 67 | 0x35c648 | 0x35c65c | 2 | 1 |
| 68 | 0x35c660 | 0x35c668 | 2 | 1 |
| 69 | 0x35c66c | 0x35c68c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 69 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x35bfe8\n0x35c027"]
    BB1["Block 1\n0x35c028\n0x35c02b"]
    BB2["Block 2\n0x35c02c\n0x35c037"]
    BB3["Block 3\n0x35c038\n0x35c03b"]
    BB4["Block 4\n0x35c03c\n0x35c053"]
    BB5["Block 5\n0x35c054\n0x35c06f"]
    BB6["Block 6\n0x35c070\n0x35c07f"]
    BB7["Block 7\n0x35c080\n0x35c08f"]
    BB8["Block 8\n0x35c090\n0x35c09f"]
    BB9["Block 9\n0x35c0a0\n0x35c0c7"]
    BB10["Block 10\n0x35c0c8\n0x35c0eb"]
    BB11["Block 11\n0x35c0ec\n0x35c0ef"]
    BB12["Block 12\n0x35c0f0\n0x35c10f"]
    BB13["Block 13\n0x35c110\n0x35c11f"]
    BB14["Block 14\n0x35c120\n0x35c13b"]
    BB15["Block 15\n0x35c13c\n0x35c147"]
    BB16["Block 16\n0x35c148\n0x35c14f"]
    BB17["Block 17\n0x35c150\n0x35c167"]
    BB18["Block 18\n0x35c168\n0x35c183"]
    BB19["Block 19\n0x35c184\n0x35c19f"]
    BB20["Block 20\n0x35c1a0\n0x35c1b3"]
    BB21["Block 21\n0x35c1b4\n0x35c1c7"]
    BB22["Block 22\n0x35c1c8\n0x35c1db"]
    BB23["Block 23\n0x35c1dc\n0x35c1ef"]
    BB24["Block 24\n0x35c1f0\n0x35c207"]
    BB25["Block 25\n0x35c208\n0x35c21b"]
    BB26["Block 26\n0x35c21c\n0x35c23b"]
    BB27["Block 27\n0x35c23c\n0x35c24b"]
    BB28["Block 28\n0x35c24c\n0x35c24f"]
    BB29["Block 29\n0x35c250\n0x35c25f"]
    BB30["Block 30\n0x35c260\n0x35c263"]
    BB31["Block 31\n0x35c264\n0x35c26f"]
    BB32["Block 32\n0x35c270\n0x35c277"]
    BB33["Block 33\n0x35c278\n0x35c27f"]
    BB34["Block 34\n0x35c280\n0x35c283"]
    BB35["Block 35\n0x35c284\n0x35c293"]
    BB36["Block 36\n0x35c294\n0x35c2eb"]
    BB37["Block 37\n0x35c2ec\n0x35c30f"]
    BB38["Block 38\n0x35c310\n0x35c347"]
    BB39["Block 39\n0x35c348\n0x35c35f"]
    BB40["Block 40\n0x35c360\n0x35c36f"]
    BB41["Block 41\n0x35c370\n0x35c3b7"]
    BB42["Block 42\n0x35c3b8\n0x35c3bf"]
    BB43["Block 43\n0x35c3c0\n0x35c3c7"]
    BB44["Block 44\n0x35c3c8\n0x35c443"]
    BB45["Block 45\n0x35c444\n0x35c447"]
    BB46["Block 46\n0x35c448\n0x35c44f"]
    BB47["Block 47\n0x35c450\n0x35c45f"]
    BB48["Block 48\n0x35c460\n0x35c473"]
    BB49["Block 49\n0x35c474\n0x35c49f"]
    BB50["Block 50\n0x35c4a0\n0x35c4bb"]
    BB51["Block 51\n0x35c4bc\n0x35c513"]
    BB52["Block 52\n0x35c514\n0x35c517"]
    BB53["Block 53\n0x35c518\n0x35c523"]
    BB54["Block 54\n0x35c524\n0x35c54f"]
    BB55["Block 55\n0x35c550\n0x35c583"]
    BB56["Block 56\n0x35c584\n0x35c587"]
    BB57["Block 57\n0x35c588\n0x35c593"]
    BB58["Block 58\n0x35c594\n0x35c59f"]
    BB59["Block 59\n0x35c5a0\n0x35c5b7"]
    BB60["Block 60\n0x35c5b8\n0x35c5c7"]
    BB61["Block 61\n0x35c5c8\n0x35c5f3"]
    BB62["Block 62\n0x35c5f4\n0x35c60f"]
    BB63["Block 63\n0x35c610\n0x35c627"]
    BB64["Block 64\n0x35c628\n0x35c633"]
    BB65["Block 65\n0x35c634\n0x35c647"]
    BB66["Block 66\n0x35c648\n0x35c65f"]
    BB67["Block 67\n0x35c660\n0x35c66b"]
    BB68["Block 68\n0x35c66c\n0x35c68f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB58
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB38
    BB8 -->|"UNCONDITIONAL JUMP"| BB58
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB38
    BB16 -->|"UNCONDITIONAL JUMP"| BB38
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB37
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB34
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB35
    BB31 -->|"UNCONDITIONAL JUMP"| BB37
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB52
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB52
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB52
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB52
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB52
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB48
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB58
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB68
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB68
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB68
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB67
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35bfe8 | 0x35c027 | 16 |
| 1 | 0x35c028 | 0x35c02b | 1 |
| 2 | 0x35c02c | 0x35c037 | 3 |
| 3 | 0x35c038 | 0x35c03b | 1 |
| 4 | 0x35c03c | 0x35c053 | 6 |
| 5 | 0x35c054 | 0x35c06f | 7 |
| 6 | 0x35c070 | 0x35c07f | 4 |
| 7 | 0x35c080 | 0x35c08f | 4 |
| 8 | 0x35c090 | 0x35c09f | 4 |
| 9 | 0x35c0a0 | 0x35c0c7 | 10 |
| 10 | 0x35c0c8 | 0x35c0eb | 9 |
| 11 | 0x35c0ec | 0x35c0ef | 1 |
| 12 | 0x35c0f0 | 0x35c10f | 8 |
| 13 | 0x35c110 | 0x35c11f | 4 |
| 14 | 0x35c120 | 0x35c13b | 7 |
| 15 | 0x35c13c | 0x35c147 | 3 |
| 16 | 0x35c148 | 0x35c14f | 2 |
| 17 | 0x35c150 | 0x35c167 | 6 |
| 18 | 0x35c168 | 0x35c183 | 7 |
| 19 | 0x35c184 | 0x35c19f | 7 |
| 20 | 0x35c1a0 | 0x35c1b3 | 5 |
| 21 | 0x35c1b4 | 0x35c1c7 | 5 |
| 22 | 0x35c1c8 | 0x35c1db | 5 |
| 23 | 0x35c1dc | 0x35c1ef | 5 |
| 24 | 0x35c1f0 | 0x35c207 | 6 |
| 25 | 0x35c208 | 0x35c21b | 5 |
| 26 | 0x35c21c | 0x35c23b | 8 |
| 27 | 0x35c23c | 0x35c24b | 4 |
| 28 | 0x35c24c | 0x35c24f | 1 |
| 29 | 0x35c250 | 0x35c25f | 4 |
| 30 | 0x35c260 | 0x35c263 | 1 |
| 31 | 0x35c264 | 0x35c26f | 3 |
| 32 | 0x35c270 | 0x35c277 | 2 |
| 33 | 0x35c278 | 0x35c27f | 2 |
| 34 | 0x35c280 | 0x35c283 | 1 |
| 35 | 0x35c284 | 0x35c293 | 4 |
| 36 | 0x35c294 | 0x35c2eb | 22 |
| 37 | 0x35c2ec | 0x35c30f | 9 |
| 38 | 0x35c310 | 0x35c347 | 14 |
| 39 | 0x35c348 | 0x35c35f | 6 |
| 40 | 0x35c360 | 0x35c36f | 4 |
| 41 | 0x35c370 | 0x35c3b7 | 18 |
| 42 | 0x35c3b8 | 0x35c3bf | 2 |
| 43 | 0x35c3c0 | 0x35c3c7 | 2 |
| 44 | 0x35c3c8 | 0x35c443 | 31 |
| 45 | 0x35c444 | 0x35c447 | 1 |
| 46 | 0x35c448 | 0x35c44f | 2 |
| 47 | 0x35c450 | 0x35c45f | 4 |
| 48 | 0x35c460 | 0x35c473 | 5 |
| 49 | 0x35c474 | 0x35c49f | 11 |
| 50 | 0x35c4a0 | 0x35c4bb | 7 |
| 51 | 0x35c4bc | 0x35c513 | 22 |
| 52 | 0x35c514 | 0x35c517 | 1 |
| 53 | 0x35c518 | 0x35c523 | 3 |
| 54 | 0x35c524 | 0x35c54f | 11 |
| 55 | 0x35c550 | 0x35c583 | 13 |
| 56 | 0x35c584 | 0x35c587 | 1 |
| 57 | 0x35c588 | 0x35c593 | 3 |
| 58 | 0x35c594 | 0x35c59f | 3 |
| 59 | 0x35c5a0 | 0x35c5b7 | 6 |
| 60 | 0x35c5b8 | 0x35c5c7 | 4 |
| 61 | 0x35c5c8 | 0x35c5f3 | 11 |
| 62 | 0x35c5f4 | 0x35c60f | 7 |
| 63 | 0x35c610 | 0x35c627 | 6 |
| 64 | 0x35c628 | 0x35c633 | 3 |
| 65 | 0x35c634 | 0x35c647 | 5 |
| 66 | 0x35c648 | 0x35c65f | 6 |
| 67 | 0x35c660 | 0x35c66b | 3 |
| 68 | 0x35c66c | 0x35c68f | 9 |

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
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 28 | 29 |
| 4 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 38 | 40 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 47 | 50 |
| 44 | 51 |
| 51 | 52 |
| 41 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 54 | 57 |
| 53 | 58 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 62 | 68 |
| 59 | 69 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | instanceData | RxOpenGLMeshInstanceData * |
| parameter | instanceDLandVA | typedef RwBool RwInt32 |
| parameter | reinstance | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b490, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x320e20, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x3191c0, 8) |
| call_arg | callee: (const, 0xa3, 4) |
| call_arg | callee: (const, 0xa3, 4) |
| call_arg | callee: (const, 0xa3, 4) |
| call_arg | callee: (const, 0xa5, 4) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325910, 8) |

## Call Graph

```mermaid
flowchart LR
    openglSkinAllInOneAtomicInstanceCB["openglSkinAllInOneAtomicInstanceCB"]
    emu_ArraysLock_callee["emu_ArraysLock"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| emu_ArraysLock_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| RpSkinGeometryGetSkin_callee
    emu_ArraysReset_callee["emu_ArraysReset"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| emu_ArraysReset_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| RpSkinGetVertexBoneWeights_callee
    None_callee[""]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| None_callee
    None_callee[""]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| None_callee
    None_callee[""]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| None_callee
    None_callee[""]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| None_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    None_callee[""]
    openglSkinAllInOneAtomicInstanceCB --->|"indirect"| None_callee
    _rxOpenGLAllInOneAtomicInstanceVertexArray_callee["_rxOpenGLAllInOneAtomicInstanceVertexArray"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| _rxOpenGLAllInOneAtomicInstanceVertexArray_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| RpSkinGetVertexBoneWeights_callee
    RpSkinGetVertexBoneIndices_callee["RpSkinGetVertexBoneIndices"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| RpSkinGetVertexBoneIndices_callee
    emu_ArraysUnlock_callee["emu_ArraysUnlock"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| emu_ArraysUnlock_callee
    emu_ArraysVertex_callee["emu_ArraysVertex"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| emu_ArraysVertex_callee
    emu_ArraysIndices_callee["emu_ArraysIndices"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| emu_ArraysIndices_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| RpSkinGeometryGetSkin_callee
    emu_ArraysStore_callee["emu_ArraysStore"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| emu_ArraysStore_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinAtomicGetHAnimHierarchy_callee["RpSkinAtomicGetHAnimHierarchy"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| RpSkinAtomicGetHAnimHierarchy_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| RpSkinGeometryGetSkin_callee
    _rpSkinPrepareAtomicMatrix_callee["_rpSkinPrepareAtomicMatrix"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| _rpSkinPrepareAtomicMatrix_callee
    SetBones_callee["SetBones"]
    openglSkinAllInOneAtomicInstanceCB -->|"call"| SetBones_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysLock` | `—` | `0x31b490` | `0x35c040` | No | Yes | emu_ArraysLock |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x35c04c` | No | Yes | RpSkinGeometryGetSkin |
| `emu_ArraysReset` | `—` | `0x320e20` | `0x35c0a0` | No | Yes | emu_ArraysReset |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x35c0b8` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x35c0dc` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x35c100` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x35c130` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x35c164` | No | Yes | emu_ArraysVertexAttrib |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x35c17c` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x35c1b8` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x35c1cc` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x35c1d0` | No | Yes | RpSkinGetVertexBoneWeights |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x35c230` | No | No |  |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x35c234` | No | No |  |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x35c23c` | No | No |  |
| `(const, 0xa5, 4)` | `—` | `(const, 0xa5, 4)` | `0x35c240` | No | No |  |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x35c2b8` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x35c2dc` | No | Yes | emu_ArraysVertexAttrib |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35c308` | Yes | No |  |
| `_rxOpenGLAllInOneAtomicInstanceVertexArray` | `—` | `0x325910` | `0x35c338` | No | Yes | _rxOpenGLAllInOneAtomicInstanceVertexArray |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x35c340` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x35c37c` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x35c384` | No | Yes | RpSkinGetVertexBoneWeights |
| `RpSkinGetVertexBoneIndices` | `—` | `0x31d110` | `0x35c3a0` | No | Yes | RpSkinGetVertexBoneIndices |
| `emu_ArraysUnlock` | `—` | `0x329560` | `0x35c51c` | No | Yes | emu_ArraysUnlock |
| `emu_ArraysVertex` | `—` | `0x331920` | `0x35c530` | No | Yes | emu_ArraysVertex |
| `emu_ArraysIndices` | `—` | `0x32b040` | `0x35c540` | No | Yes | emu_ArraysIndices |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x35c548` | No | Yes | RpSkinGeometryGetSkin |
| `emu_ArraysStore` | `—` | `0x32a2a0` | `0x35c58c` | No | Yes | emu_ArraysStore |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x35c598` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinAtomicGetHAnimHierarchy` | `—` | `0x3310f0` | `0x35c5cc` | No | Yes | RpSkinAtomicGetHAnimHierarchy |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x35c5d8` | No | Yes | RpSkinGeometryGetSkin |
| `_rpSkinPrepareAtomicMatrix` | `—` | `0x3238e0` | `0x35c618` | No | Yes | _rpSkinPrepareAtomicMatrix |
| `SetBones` | `—` | `0x35c978` | `0x35c668` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867f58` | — | — | INDIRECTION | No | Yes |
| `0x88c890` | — | — | DATA | No | Yes |
| `0x35bf88` | _rpSkinOpenGLPipelineCreate | — | PARAM | No | Yes |
