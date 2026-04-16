# Function: `openglSkinAllInOneAtomicReinstanceCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35c690` |
| **Signature** | `RwBool openglSkinAllInOneAtomicReinstanceCB(void * object, RwResEntry * resEntry, RpMeshHeader * meshHeader, RwBool instanceDLandVA, RxOpenGLAllInOneInstanceCallBack instanceCB)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 145 |
| **Body Range** | `0x35c690` .. `0x35c8d3` |

## Function Metadata

**Comment:**

skinmbr.cpp:1066
DWARF DIE: 89a5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35c690
 * Signature: RwBool openglSkinAllInOneAtomicReinstanceCB(void * object, RwResEntry * resEntry, RpMeshHeader * meshHeader, RwBool instanceDLandVA, RxOpenGLAllInOneInstanceCallBack instanceCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: ? @ (ram, 0x994808, 8) | (global)
 * CALLEE: RpSkinAtomicGetHAnimHierarchy @ 0x3310f0 | (global)
 * CALLEE: _rpSkinPrepareAtomicMatrix @ 0x3238e0 | (global)
 * CALLEE: SetBones @ 0x35c978 | (global)
 * CALLEE: RpSkinGetVertexBoneWeights @ 0x3191c0 | (global)
 * CALLEE: RpSkinGetVertexBoneIndices @ 0x31d110 | (global)
 * CALLEE: emu_ArraysLock @ 0x31b490 | (global)
 * CALLEE: _rpSkinGenericMatrixBlend @ 0x325d60 | (global)
 * CALLEE: emu_ArraysUnlock @ 0x329560 | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: RpSkin * | RpSkin
 * TYPE: RwResEntry * | RwResEntry
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_R | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: RpGeometry * | RpGeometry
 */

/* skinmbr.cpp:1066
   DWARF DIE: 89a5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool openglSkinAllInOneAtomicReinstanceCB
                 (void *object,RwResEntry *resEntry,RpMeshHeader *meshHeader,RwBool instanceDLandVA,
                 RxOpenGLAllInOneInstanceCallBack instanceCB)

{
  RwV3d *originalNormals;
  RwUInt8 *normals;
  RwV3d *pRVar1;
  RwV3d *pRVar2;
  uint uVar3;
  RwMatrix *matrixArray;
  RpSkin *pRVar4;
  RpHAnimHierarchy *hierarchy;
  RpSkin *pRVar5;
  RwMatrixWeights *pRVar6;
  RwUInt32 *pRVar7;
  RwUInt8 *vertices;
  int iVar8;
  RpGeometry *geometry;
  undefined1 *puVar9;
  uint *puVar10;
  
                    /* Unresolved local var: RpGeometry * geometry@[???]
                       Unresolved local var: RxOpenGLMeshInstanceData * instanceData@[???]
                       Unresolved local var: RpSkin * skin@[???]
                       Unresolved local var: RpHAnimHierarchy * hierarchy@[???]
                       Unresolved local var: RwMatrix * matrixArray@[???]
                       Unresolved local var: RwMatrixWeights * boneWeights@[???]
                       Unresolved local var: RwUInt32 * boneIndices@[???]
                       Unresolved local var: RwUInt32 numMeshes@[???]
                       Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: RwInt32 geomNumVerts@[???]
                       Unresolved local var: RxOpenGLResEntryHeader * resEntryHdr@[???] */
  geometry = *(RpGeometry **)((long)object + 0x30);
                    /* Begin: inline bool UseSkinning(RpGeometry * geometry)
                       Unresolved local var: RpSkin * skin@[???] */
  pRVar4 = RpSkinGeometryGetSkin(geometry);
  if ((pRVar4 == (RpSkin *)0x0) || (RQMaxBones < (int)(pRVar4->boneData).numBones)) {
    puVar9 = (undefined1 *)((long)&resEntry[1].link.next + 4);
  }
  else {
    puVar9 = (undefined1 *)0x0;
    if (UseGpuSkinning == 0) {
      puVar9 = (undefined1 *)((long)&resEntry[1].link.next + 4);
    }
  }
  (*openglDefaultReinstanceCB)(object,resEntry,meshHeader,instanceDLandVA,instanceCB);
  pRVar4 = RpSkinGeometryGetSkin(geometry);
  if ((pRVar4 != (RpSkin *)0x0) &&
     (hierarchy = RpSkinAtomicGetHAnimHierarchy(object), hierarchy != (RpHAnimHierarchy *)0x0)) {
                    /* Begin: inline RwMatrix * _rpSkinOpenGLPrepareAtomicMatrix(RpAtomic * atomic,
                       RpSkin * skin, RpHAnimHierarchy * hierarchy) */
    if ((_rpSkinGlobals.platform.lastHierarchyUsed != hierarchy) ||
       (_rpSkinGlobals.platform.lastRenderFrame != *(ushort *)((long)RwEngineInstance + 0x10))) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwInt32 i@[???] */
      _rpSkinPrepareAtomicMatrix(object,pRVar4,hierarchy);
      if (0 < hierarchy->numNodes) {
        iVar8 = 0;
        pRVar7 = &(_rpSkinGlobals.matrixCache.aligned)->flags;
        do {
          *pRVar7 = 0;
          iVar8 = iVar8 + 1;
          pRVar7 = pRVar7 + 0x10;
        } while (iVar8 < hierarchy->numNodes);
      }
      _rpSkinGlobals.platform.lastRenderFrame = (RwUInt32)*(ushort *)((long)RwEngineInstance + 0x10)
      ;
      _rpSkinGlobals.platform.lastHierarchyUsed = hierarchy;
    }
    matrixArray = _rpSkinGlobals.matrixCache.aligned;
                    /* Begin: inline bool UseSkinning(RpGeometry * geometry)
                       Unresolved local var: RpSkin * skin@[???] */
    pRVar5 = RpSkinGeometryGetSkin(geometry);
    if (((pRVar5 == (RpSkin *)0x0) || (RQMaxBones < (int)(pRVar5->boneData).numBones)) ||
       (UseGpuSkinning == 0)) {
      pRVar6 = RpSkinGetVertexBoneWeights(pRVar4);
      pRVar7 = RpSkinGetVertexBoneIndices(pRVar4);
      if (meshHeader->numMeshes != 0) {
        puVar10 = (uint *)(puVar9 + 0x20);
        iVar8 = -(uint)meshHeader->numMeshes;
        do {
                    /* Begin: lexical_block_3
                       Unresolved local var: RwV3d * originalNormals@[???]
                       Unresolved local var: RwV3d * originalVertices@[???]
                       Unresolved local var: RwUInt8 * vertices@[???]
                       Unresolved local var: RwUInt8 * baseVertexMem@[???]
                       Unresolved local var: RwUInt8 * normals@[???]
                       Unresolved local var: RwMatrixWeights * meshBoneWeights@[???]
                       Unresolved local var: RwUInt32 * meshBoneIndices@[???] */
          uVar3 = *puVar10;
          pRVar1 = geometry->morphTarget->verts;
          pRVar2 = geometry->morphTarget->normals;
          originalNormals = (RwV3d *)0x0;
          if (pRVar2 != (RwV3d *)0x0) {
            originalNormals = pRVar2 + uVar3;
          }
          vertices = emu_ArraysLock(*(u_native *)(puVar10 + -2));
          normals = (RwUInt8 *)0x0;
          if (originalNormals != (RwV3d *)0x0) {
            normals = vertices + 0xc;
          }
          _rpSkinGenericMatrixBlend
                    (puVar10[-5],pRVar6 + *puVar10,pRVar7 + *puVar10,matrixArray,vertices,
                     pRVar1 + uVar3,normals,originalNormals,puVar10[-6]);
          emu_ArraysUnlock(*(u_native *)(puVar10 + -2));
          iVar8 = iVar8 + 1;
          puVar10 = puVar10 + 0x16;
        } while (iVar8 != 0);
      }
    }
    else {
      SetBones(hierarchy,matrixArray);
    }
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35c6b0` | **INT_ADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x30, 8)` | Integer addition |
| 1 | `0x35c6b0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x35c6b0` | **CAST** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x35c6b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 4 | `0x35c6c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4098, 8)` | Direct function call |
| 5 | `0x35c6c8` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35c6c8` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35c6c8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x35c6c8` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x35c6c8` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35c6c8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35c6c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x35c6cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x35c6cc` | **CBRANCH** | `` | `(ram, 0x35c6e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x35c6d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 15 | `0x35c6d4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35c6d4` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x35c6e4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0x996140, 4), (unique, 0x10000220, 4)` | Signed integer less-than (<) |
| 18 | `0x35c6e4` | **CBRANCH** | `` | `(ram, 0x35c6f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x35c6e4` | **CAST** | `(unique, 0x10000220, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 20 | `0x35c6e8` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x35c6e8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x35c6e8` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x35c6e8` | **INT_ADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Integer addition |
| 24 | `0x35c6e8` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 25 | `0x35c6e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 26 | `0x35c6ec` | **BRANCH** | `` | `(ram, 0x35c708, 1)` | Unconditional jump to target address |
| 27 | `0x35c6ec` | **COPY** | `(unique, 0x100001e8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x35c6f8` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x35c6f8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x35c6f8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x35c6f8` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x35c6f8` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 33 | `0x35c6f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 34 | `0x35c700` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9521e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x35c704` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x35c704` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x35c704` | **COPY** | `(unique, 0x100001f0, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 38 | `0x35c704` | **COPY** | `(unique, 0x100001f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x35c708` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100001e8, 8), (unique, 0x100001f0, 8), (unique, 0x100001f8...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x35c724` | **CALLIND** | `` | `(ram, 0x994808, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Indirect (virtual/computed) function call |
| 41 | `0x35c724` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x35c724` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x35c724` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x35c724` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x35c724` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x35c724` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x35c724` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x35c72c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4098, 8)` | Direct function call |
| 49 | `0x35c72c` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x35c72c` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x35c72c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x35c72c` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35c72c` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x35c72c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x35c72c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x35c734` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x35c734` | **CBRANCH** | `` | `(ram, 0x35c8b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x35c73c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3310f0, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x35c73c` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x35c73c` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x35c73c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x35c73c` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x35c73c` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35c73c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x35c73c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35c744` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x35c744` | **CBRANCH** | `` | `(ram, 0x35c8b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x35c754` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9947f0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 69 | `0x35c758` | **CBRANCH** | `` | `(ram, 0x35c778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x35c76c` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x10, 8)` | Integer addition |
| 71 | `0x35c76c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 72 | `0x35c76c` | **CAST** | `(unique, 0x10000244, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 73 | `0x35c76c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 74 | `0x35c770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9947f8, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 75 | `0x35c770` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 76 | `0x35c774` | **CBRANCH** | `` | `(ram, 0x35c7cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x35c774` | **COPY** | `(unique, 0x10000200, 8)` | `(ram, 0x9947f0, 8)` | Direct copy/assignment of a value |
| 78 | `0x35c784` | **CALL** | `` | `(ram, 0x3238e0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 79 | `0x35c784` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x35c784` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x35c784` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x35c784` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x35c784` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x35c784` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x35c784` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x35c788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x35c788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x35c790` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 89 | `0x35c790` | **CBRANCH** | `` | `(ram, 0x35c7b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x35c798` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x35c79c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9947a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x35c79c` | **COPY** | `(unique, 0x100001d8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 93 | `0x35c7a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x35c7a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100001d8, 8), (unique, 0x100001e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x35c7a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x35c7a0` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x35c7a0` | **MULTIEQUAL** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (ram, 0x994808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x35c7a0` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x35c7a0` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x35c7a0` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x35c7a0` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x35c7a0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x35c7a0` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x35c7a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x35c7a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x35c7a0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x35c7a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x35c7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x35c7a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 110 | `0x35c7b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 111 | `0x35c7b0` | **CBRANCH** | `` | `(ram, 0x35c7a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x35c7b0` | **COPY** | `(unique, 0x100001e0, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 113 | `0x35c7b4` | **MULTIEQUAL** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (ram, 0x994808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x35c7b4` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x35c7b4` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x35c7b4` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x35c7b4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x35c7c4` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x10, 8)` | Integer addition |
| 119 | `0x35c7c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 120 | `0x35c7c4` | **CAST** | `(unique, 0x10000254, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 121 | `0x35c7c4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 122 | `0x35c7c8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 123 | `0x35c7c8` | **COPY** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 124 | `0x35c7cc` | **MULTIEQUAL** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (ram, 0x994808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x35c7cc` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x35c7cc` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x35c7cc` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(unique, 0x10000200, 8), (unique, 0x10000208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x35c7cc` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x35c7cc` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x35c7cc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x35c7cc` | **COPY** | `(unique, 0x100001b0, 8)` | `(ram, 0x9947a8, 8)` | Direct copy/assignment of a value |
| 132 | `0x35c7d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4098, 8)` | Direct function call |
| 133 | `0x35c7d4` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x35c7d4` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x35c7d4` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x35c7d4` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x35c7d4` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x35c7d4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x35c7d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x35c7d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 141 | `0x35c7d8` | **CBRANCH** | `` | `(ram, 0x35c814, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x35c7e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 143 | `0x35c7e0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x35c7e0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x35c7f0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0x996140, 4), (unique, 0x10000264, 4)` | Signed integer less-than (<) |
| 146 | `0x35c7f0` | **CBRANCH** | `` | `(ram, 0x35c814, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 147 | `0x35c7f0` | **CAST** | `(unique, 0x10000264, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 148 | `0x35c800` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9521e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 149 | `0x35c800` | **CBRANCH** | `` | `(ram, 0x35c814, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x35c80c` | **CALL** | `` | `(ram, 0x35c978, 8), (register, 0x4000, 8), (unique, 0x100001b0, 8)` | Direct function call |
| 151 | `0x35c80c` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x35c80c` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x35c80c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x35c80c` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x35c80c` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x35c80c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x35c80c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x35c810` | **BRANCH** | `` | `(ram, 0x35c8b4, 1)` | Unconditional jump to target address |
| 159 | `0x35c818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 160 | `0x35c818` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x35c818` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x35c818` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x35c818` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x35c818` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x35c818` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x35c818` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x35c824` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d110, 8), (register, 0x4000, 8)` | Direct function call |
| 168 | `0x35c824` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x35c824` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x35c824` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x35c824` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x35c824` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x35c824` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x35c824` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x35c828` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 176 | `0x35c828` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x35c830` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x35c830` | **CBRANCH** | `` | `(ram, 0x35c8b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 179 | `0x35c830` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 180 | `0x35c834` | **PTRADD** | `(unique, 0x10000268, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x35c834` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000268, 8)` | Type cast without changing bit representation |
| 182 | `0x35c838` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 183 | `0x35c83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x35c83c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x35c83c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x56900, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x35c83c` | **MULTIEQUAL** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (ram, 0x994808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x35c83c` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x35c83c` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x35c83c` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x35c83c` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x35c83c` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x35c83c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x35c83c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x35c840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 195 | `0x35c840` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x35c840` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 197 | `0x35c844` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000270, 8)` | Load value from memory address |
| 198 | `0x35c844` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x35c844` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 200 | `0x35c848` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 201 | `0x35c848` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 202 | `0x35c848` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x35c848` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x35c854` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x35c858` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48700, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x35c85c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 207 | `0x35c860` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 208 | `0x35c860` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x35c860` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c8, 8), (unique, 0x100001d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x35c860` | **COPY** | `(unique, 0x100001c8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 211 | `0x35c860` | **COPY** | `(unique, 0x100001d0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 212 | `0x35c864` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b490, 8), (register, 0x4000, 8)` | Direct function call |
| 213 | `0x35c864` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x35c864` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x35c864` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x35c864` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x35c864` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x35c864` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x35c864` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x35c868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 221 | `0x35c868` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 222 | `0x35c868` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x35c870` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 224 | `0x35c870` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 225 | `0x35c870` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x35c870` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x35c874` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x35c878` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x35c87c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 230 | `0x35c87c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x35c87c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b8, 8), (unique, 0x100001c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x35c87c` | **COPY** | `(unique, 0x100001b8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 233 | `0x35c87c` | **COPY** | `(unique, 0x100001c0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 234 | `0x35c880` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x35c884` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x35c89c` | **CALL** | `` | `(ram, 0x325d60, 8), (unique, 0x48000, 4), (unique, 0x24100, 8), (uniq...` | Direct function call |
| 237 | `0x35c89c` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x35c89c` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x35c89c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x35c89c` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x35c89c` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x35c89c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x35c89c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x35c8a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 245 | `0x35c8a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x35c8a0` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 247 | `0x35c8a4` | **CALL** | `` | `(ram, 0x329560, 8), (register, 0x4000, 8)` | Direct function call |
| 248 | `0x35c8a4` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x35c8a4` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x35c8a4` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x35c8a4` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x35c8a4` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x35c8a4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x35c8a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x35c8a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 256 | `0x35c8ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x35c8b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 258 | `0x35c8b0` | **CBRANCH** | `` | `(ram, 0x35c83c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 259 | `0x35c8b4` | **MULTIEQUAL** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (ram, 0x994808, 8), (ram, 0x994808, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x35c8b4` | **MULTIEQUAL** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x35c8b4` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x35c8b4` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x35c8b4` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x35c8b4` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x35c8b4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x35c8d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 267 | `0x35c8d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 268 | `0x35c8d0` | **COPY** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8)` | Direct copy/assignment of a value |
| 269 | `0x35c8d0` | **COPY** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4)` | Direct copy/assignment of a value |
| 270 | `0x35c8d0` | **COPY** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8)` | Direct copy/assignment of a value |
| 271 | `0x35c8d0` | **COPY** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8)` | Direct copy/assignment of a value |
| 272 | `0x35c8d0` | **COPY** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4)` | Direct copy/assignment of a value |
| 273 | `0x35c8d0` | **COPY** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4)` | Direct copy/assignment of a value |
| 274 | `0x35c8d0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| originalNormals | (unique, 0x3b500, 8) | ? | — | 389 | 608 | 219 |
| originalNormals | (unique, 0x100001c8, 8) | ? | — | 608 | 1454 | 846 |
| originalNormals | (unique, 0x100001d0, 8) | ? | — | 608 | 1455 | 847 |
| pRVar1 | (unique, 0x48400, 8) | ? | — | 320 | 1433 | 1113 |
| normals | (unique, 0x3b500, 8) | ? | — | 422 | 605 | 183 |
| normals | (unique, 0x100001b8, 8) | ? | — | 605 | 1452 | 847 |
| normals | (unique, 0x100001c0, 8) | ? | — | 605 | 1453 | 848 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 315 | 1448 | 1133 |
| object | (register, 0x4000, 8) | ? | — | 89 | 1463 | 1374 |
| pRVar2 | (unique, 0x48700, 8) | ? | — | 322 | 1434 | 1112 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 47 | 1416 | 1369 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 92 | 296 | 204 |
| resEntry | (register, 0x4008, 8) | ? | — | 89 | 1420 | 1331 |
| matrixArray | (unique, 0x100001b0, 8) | ? | — | 248 | 1451 | 1203 |
| meshHeader | (register, 0x4010, 8) | ? | — | 89 | 1428 | 1339 |
| instanceDLandVA | (register, 0x4018, 4) | ? | — | 89 | 89 | 0 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 212 | 1427 | 1215 |
| hierarchy | (register, 0x4000, 8) | ? | — | 98 | 1462 | 1364 |
| instanceCB | (register, 0x4020, 8) | ? | — | 89 | 89 | 0 |
| pRVar7 | (unique, 0x100001d8, 8) | ? | — | 1013 | 1456 | 443 |
| pRVar7 | (unique, 0x100001e0, 8) | ? | — | 1013 | 1457 | 444 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 296 | 1438 | 1142 |
| pRVar7 | (register, 0x4048, 8) | ? | — | 174 | 1425 | 1251 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 292 | 1437 | 1145 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 181 | 1088 | 907 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 430 | 1097 | 667 |
| iVar8 | (unique, 0x56900, 4) | ? | — | 310 | 1097 | 787 |
| iVar8 | (register, 0x4040, 4) | ? | — | 181 | 1088 | 907 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1087 | 1088 | 1 |
| iVar8 | (register, 0x40d0, 4) | ? | — | 430 | 1097 | 667 |
| vertices | (register, 0x4000, 8) | ? | — | 364 | 422 | 58 |
| puVar9 | (unique, 0x100001e8, 8) | ? | — | 1065 | 1458 | 393 |
| puVar9 | (unique, 0x100001f0, 8) | ? | — | 1065 | 1459 | 394 |
| puVar9 | (unique, 0x100001f8, 8) | ? | — | 1065 | 1460 | 395 |
| puVar9 | (register, 0x40c8, 8) | ? | — | 306 | 1065 | 759 |
| geometry | (register, 0x4098, 8) | ? | — | 40 | 1429 | 1389 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 1064 | 1475 | 411 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 1064 | 1440 | 376 |
| puVar10 | (register, 0x40c8, 8) | ? | — | 315 | 1440 | 1125 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| resEntry | RwResEntry * | 1 |
| meshHeader | RpMeshHeader * | 1 |
| instanceDLandVA | typedef RwBool RwInt32 | 1 |
| instanceCB | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| originalNormals | (unique, 0x3b500, 8) | 0x35c860 | INT_NOTEQUAL@0x35c878, CALL@0x35c89c |
| normals | (unique, 0x3b500, 8) | 0x35c87c | CALL@0x35c89c |
| pRVar7 | (register, 0x4048, 8) | 0x35c7a0 | PTRADD@0x35c7a0, STORE@0x35c7a0 |
| iVar8 | (register, 0x4040, 4) | 0x35c7a0 | INT_ADD@0x35c7a8 |
| iVar8 | (register, 0x40d0, 4) | 0x35c83c | INT_ADD@0x35c8a8 |
| puVar9 | (register, 0x40c8, 8) | 0x35c708 | PTRADD@0x35c834 |
| puVar10 | (register, 0x40c8, 8) | 0x35c83c | LOAD@0x35c840, PTRADD@0x35c844, LOAD@0x35c868, PTRADD@0x35c870, PTRADD@0x35c870, PTRADD... |

### SSA Def-Use Graph

Nodes: 39 | Edges: 107

## Decompiler AST

Nodes: 576 | Edges: 575

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35c690 | — |
| block_1 | BlockNode | B1 | 0x35c6d0 | — |
| block_2 | BlockNode | B2 | 0x35c6e8 | — |
| block_3 | BlockNode | B3 | 0x35c6f0 | — |
| block_4 | BlockNode | B4 | 0x35c704 | — |
| block_5 | BlockNode | B5 | 0x35c708 | — |
| block_6 | BlockNode | B6 | 0x35c738 | — |
| block_7 | BlockNode | B7 | 0x35c748 | — |
| block_8 | BlockNode | B8 | 0x35c75c | — |
| block_9 | BlockNode | B9 | 0x35c778 | — |
| block_10 | BlockNode | B10 | 0x35c794 | — |
| block_11 | BlockNode | B11 | 0x35c7a0 | — |
| block_12 | BlockNode | B12 | 0x35c7b4 | — |
| block_13 | BlockNode | B13 | 0x35c7cc | — |
| block_14 | BlockNode | B14 | 0x35c7dc | — |
| block_15 | BlockNode | B15 | 0x35c7f4 | — |
| block_16 | BlockNode | B16 | 0x35c814 | — |
| block_17 | BlockNode | B17 | 0x35c834 | — |
| block_18 | BlockNode | B18 | 0x35c83c | — |
| block_19 | BlockNode | B19 | 0x35c860 | — |
| block_20 | BlockNode | B20 | 0x35c860 | — |
| block_21 | BlockNode | B21 | 0x35c87c | — |
| block_22 | BlockNode | B22 | 0x35c87c | — |
| block_23 | BlockNode | B23 | 0x35c804 | — |
| block_24 | BlockNode | B24 | 0x35c8b4 | — |
| stmt_0 | StmtNode | assignment | 0x35c6b0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35c6b0 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35c6b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35c6b0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000218, 8) | — | — |
| stmt_8 | StmtNode | call | 0x35c6c8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35c6c8 | 5 |
| expr_11 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35c6c8 | 6 |
| expr_13 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35c6c8 | 7 |
| expr_15 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35c6c8 | 8 |
| expr_17 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35c6c8 | 9 |
| expr_19 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35c6c8 | 10 |
| expr_21 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35c6c8 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35c6cc | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x35c6cc | 13 |
| expr_27 | ExprNode | None (ram, 0x35c6e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x35c6d4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35c6d4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35c6d4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35c6e4 | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (ram, 0x996140, 4), (unique, 0x10000220, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x35c6e4 | 18 |
| expr_37 | ExprNode | None (ram, 0x35c6f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x35c6e4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000220, 4) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35c6e8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35c6e8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35c6e8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35c6e8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35c6e8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000224, 8) (unique, 0x10000188, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35c6e8 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x35c6ec | 26 |
| expr_53 | ExprNode | None (ram, 0x35c708, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x35c6ec | 27 |
| expr_55 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35c6f8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35c6f8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35c6f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35c6f8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35c6f8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000198, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35c6f8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35c700 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0x9521e4, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35c704 | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x35c704 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x35c704 | 37 |
| expr_75 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x3b500, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35c704 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35c708 | 39 |
| expr_79 | ExprNode | (register, 0x40c8, 8) (unique, 0x100001e8, 8), (unique, 0x100001f0, 8), (uniq... | — | — |
| stmt_80 | StmtNode | call | 0x35c724 | 40 |
| expr_81 | ExprNode | None (ram, 0x994808, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_82 | StmtNode | assignment | 0x35c724 | 41 |
| expr_83 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x59, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35c724 | 42 |
| expr_85 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x59, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35c724 | 43 |
| expr_87 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x59, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35c724 | 44 |
| expr_89 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x59, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35c724 | 45 |
| expr_91 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x59, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35c724 | 46 |
| expr_93 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x59, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35c724 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_96 | StmtNode | call | 0x35c72c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4098, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35c72c | 49 |
| expr_99 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x5c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35c72c | 50 |
| expr_101 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x5c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35c72c | 51 |
| expr_103 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x5c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35c72c | 52 |
| expr_105 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x5c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35c72c | 53 |
| expr_107 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x5c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35c72c | 54 |
| expr_109 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x5c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35c72c | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35c734 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x35c734 | 57 |
| expr_115 | ExprNode | None (ram, 0x35c8b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x35c73c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x3310f0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35c73c | 59 |
| expr_119 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x62, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35c73c | 60 |
| expr_121 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x62, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35c73c | 61 |
| expr_123 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x62, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35c73c | 62 |
| expr_125 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x62, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35c73c | 63 |
| expr_127 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x62, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35c73c | 64 |
| expr_129 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x62, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35c73c | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35c744 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x35c744 | 67 |
| expr_135 | ExprNode | None (ram, 0x35c8b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x35c754 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (ram, 0x9947f0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x35c758 | 69 |
| expr_139 | ExprNode | None (ram, 0x35c778, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x35c76c | 70 |
| expr_141 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | load | 0x35c76c | 71 |
| expr_143 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35c76c | 72 |
| expr_145 | ExprNode | (unique, 0x10000244, 8) (ram, 0x99a358, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35c76c | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35c770 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (ram, 0x9947f8, 4), (register, 0x4040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35c770 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x35c774 | 76 |
| expr_153 | ExprNode | None (ram, 0x35c7cc, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x35c774 | 77 |
| expr_155 | ExprNode | (unique, 0x10000200, 8) (ram, 0x9947f0, 8) | — | — |
| stmt_156 | StmtNode | call | 0x35c784 | 78 |
| expr_157 | ExprNode | None (ram, 0x3238e0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_158 | StmtNode | assignment | 0x35c784 | 79 |
| expr_159 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x8f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35c784 | 80 |
| expr_161 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x8f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35c784 | 81 |
| expr_163 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x8f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35c784 | 82 |
| expr_165 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x8f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35c784 | 83 |
| expr_167 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x8f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35c784 | 84 |
| expr_169 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x8f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35c784 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8f, 4) | — | — |
| stmt_172 | StmtNode | load | 0x35c788 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35c788 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35c790 | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x35c790 | 89 |
| expr_179 | ExprNode | None (ram, 0x35c7b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x35c798 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x35c79c | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (ram, 0x9947a8, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35c79c | 92 |
| expr_185 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | store | 0x35c7a0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x35c7a0 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (unique, 0x100001d8, 8), (unique, 0x100001e0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35c7a0 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x35c7a0 | 96 |
| expr_193 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0xae, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35c7a0 | 97 |
| expr_195 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (ram, 0x994808, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x35c7a0 | 98 |
| expr_197 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0xae, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35c7a0 | 99 |
| expr_199 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x35c7a0 | 100 |
| expr_201 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0xae, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x35c7a0 | 101 |
| expr_203 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x35c7a0 | 102 |
| expr_205 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0xae, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x35c7a0 | 103 |
| expr_207 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (ram, 0x996140, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x35c7a0 | 104 |
| expr_209 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xae, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x35c7a0 | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x35c7a0 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | load | 0x35c7a4 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x35c7a4 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x35c7a8 | 109 |
| expr_219 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x35c7b0 | 110 |
| expr_221 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x35c7b0 | 111 |
| expr_223 | ExprNode | None (ram, 0x35c7a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x35c7b0 | 112 |
| expr_225 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x35c7b4 | 113 |
| expr_227 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (ram, 0x994808, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x35c7b4 | 114 |
| expr_229 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x35c7b4 | 115 |
| expr_231 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35c7b4 | 116 |
| expr_233 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (ram, 0x996140, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x35c7b4 | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x35c7c4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | load | 0x35c7c4 | 119 |
| expr_239 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x35c7c4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000254, 8) (ram, 0x99a358, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x35c7c4 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x35c7c8 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x35c7c8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x35c7cc | 124 |
| expr_249 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (ram, 0x994808, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x35c7cc | 125 |
| expr_251 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x35c7cc | 126 |
| expr_253 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35c7cc | 127 |
| expr_255 | ExprNode | (ram, 0x9947f0, 8) (unique, 0x10000200, 8), (unique, 0x10000208, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x35c7cc | 128 |
| expr_257 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (register, 0x4040, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x35c7cc | 129 |
| expr_259 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (ram, 0x996140, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x35c7cc | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x35c7cc | 131 |
| expr_263 | ExprNode | (unique, 0x100001b0, 8) (ram, 0x9947a8, 8) | — | — |
| stmt_264 | StmtNode | call | 0x35c7d4 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4098, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x35c7d4 | 133 |
| expr_267 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0xd4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x35c7d4 | 134 |
| expr_269 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0xd4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x35c7d4 | 135 |
| expr_271 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0xd4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x35c7d4 | 136 |
| expr_273 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0xd4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x35c7d4 | 137 |
| expr_275 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0xd4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x35c7d4 | 138 |
| expr_277 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0xd4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x35c7d4 | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x35c7d8 | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x35c7d8 | 141 |
| expr_283 | ExprNode | None (ram, 0x35c814, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | load | 0x35c7e0 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x35c7e0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x35c7e0 | 144 |
| expr_289 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x35c7f0 | 145 |
| expr_291 | ExprNode | (unique, 0x2800, 1) (ram, 0x996140, 4), (unique, 0x10000264, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x35c7f0 | 146 |
| expr_293 | ExprNode | None (ram, 0x35c814, 1), (unique, 0x2800, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x35c7f0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000264, 4) (unique, 0x48f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x35c800 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (ram, 0x9521e4, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x35c800 | 149 |
| expr_299 | ExprNode | None (ram, 0x35c814, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | call | 0x35c80c | 150 |
| expr_301 | ExprNode | None (ram, 0x35c978, 8), (register, 0x4000, 8), (unique, 0x100001b0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x35c80c | 151 |
| expr_303 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0xf8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x35c80c | 152 |
| expr_305 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0xf8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x35c80c | 153 |
| expr_307 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0xf8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x35c80c | 154 |
| expr_309 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0xf8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x35c80c | 155 |
| expr_311 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0xf8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x35c80c | 156 |
| expr_313 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0xf8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x35c80c | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf8, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x35c810 | 158 |
| expr_317 | ExprNode | None (ram, 0x35c8b4, 1) | — | — |
| stmt_318 | StmtNode | call | 0x35c818 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x3191c0, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x35c818 | 160 |
| expr_321 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x124, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x35c818 | 161 |
| expr_323 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x124, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x35c818 | 162 |
| expr_325 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x124, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x35c818 | 163 |
| expr_327 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x124, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x35c818 | 164 |
| expr_329 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x124, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x35c818 | 165 |
| expr_331 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x124, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x35c818 | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x124, 4) | — | — |
| stmt_334 | StmtNode | call | 0x35c824 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x31d110, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x35c824 | 168 |
| expr_337 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x128, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x35c824 | 169 |
| expr_339 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x128, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x35c824 | 170 |
| expr_341 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x128, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x35c824 | 171 |
| expr_343 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x128, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x35c824 | 172 |
| expr_345 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x128, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x35c824 | 173 |
| expr_347 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x128, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x35c824 | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x128, 4) | — | — |
| stmt_350 | StmtNode | load | 0x35c828 | 175 |
| expr_351 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x35c828 | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x35c830 | 177 |
| expr_355 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x35c830 | 178 |
| expr_357 | ExprNode | None (ram, 0x35c8b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x35c830 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x35c834 | 180 |
| expr_361 | ExprNode | (unique, 0x10000268, 8) (register, 0x40c8, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x35c834 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000268, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x35c838 | 182 |
| expr_365 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_366 | StmtNode | load | 0x35c83c | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x35c83c | 184 |
| expr_369 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x35c83c | 185 |
| expr_371 | ExprNode | (register, 0x40d0, 4) (unique, 0x56900, 4), (unique, 0x22f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x35c83c | 186 |
| expr_373 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (ram, 0x994808, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x35c83c | 187 |
| expr_375 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x35c83c | 188 |
| expr_377 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x35c83c | 189 |
| expr_379 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (ram, 0x9947f0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x35c83c | 190 |
| expr_381 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (ram, 0x9947f8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x35c83c | 191 |
| expr_383 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (ram, 0x996140, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x35c83c | 192 |
| expr_385 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x35c83c | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0xa0, 8) | — | — |
| stmt_388 | StmtNode | load | 0x35c840 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x35c840 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x35c840 | 196 |
| expr_393 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_394 | StmtNode | load | 0x35c844 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000270, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x35c844 | 198 |
| expr_397 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_398 | StmtNode | assignment | 0x35c844 | 199 |
| expr_399 | ExprNode | (unique, 0x10000270, 8) (unique, 0xcb00, 8) | — | — |
| stmt_400 | StmtNode | load | 0x35c848 | 200 |
| expr_401 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_402 | StmtNode | load | 0x35c848 | 201 |
| expr_403 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x35c848 | 202 |
| expr_405 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x35c848 | 203 |
| expr_407 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x35c854 | 204 |
| expr_409 | ExprNode | (unique, 0x24100, 8) (unique, 0x48400, 8), (register, 0x4048, 8), (const, 0xc... | — | — |
| stmt_410 | StmtNode | assignment | 0x35c858 | 205 |
| expr_411 | ExprNode | (unique, 0x24100, 8) (unique, 0x48700, 8), (register, 0x4048, 8), (const, 0xc... | — | — |
| stmt_412 | StmtNode | assignment | 0x35c85c | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x35c860 | 207 |
| expr_415 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x35c860 | 208 |
| expr_417 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x35c860 | 209 |
| expr_419 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c8, 8), (unique, 0x100001d0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x35c860 | 210 |
| expr_421 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x3b500, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x35c860 | 211 |
| expr_423 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x24100, 8) | — | — |
| stmt_424 | StmtNode | call | 0x35c864 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (ram, 0x31b490, 8), (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x35c864 | 213 |
| expr_427 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x16c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x35c864 | 214 |
| expr_429 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x16c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x35c864 | 215 |
| expr_431 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x16c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x35c864 | 216 |
| expr_433 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x16c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x35c864 | 217 |
| expr_435 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x16c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x35c864 | 218 |
| expr_437 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x16c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x35c864 | 219 |
| expr_439 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x16c, 4) | — | — |
| stmt_440 | StmtNode | load | 0x35c868 | 220 |
| expr_441 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x35c868 | 221 |
| expr_443 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x35c868 | 222 |
| expr_445 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_446 | StmtNode | load | 0x35c870 | 223 |
| expr_447 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_448 | StmtNode | load | 0x35c870 | 224 |
| expr_449 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x35c870 | 225 |
| expr_451 | ExprNode | (unique, 0xef00, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_452 | StmtNode | assignment | 0x35c870 | 226 |
| expr_453 | ExprNode | (unique, 0x47f00, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffffb, 8), (... | — | — |
| stmt_454 | StmtNode | assignment | 0x35c874 | 227 |
| expr_455 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x35c878 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x35c87c | 229 |
| expr_459 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | branch | 0x35c87c | 230 |
| expr_461 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x35c87c | 231 |
| expr_463 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b8, 8), (unique, 0x100001c0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x35c87c | 232 |
| expr_465 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x3b500, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x35c87c | 233 |
| expr_467 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x35c880 | 234 |
| expr_469 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_470 | StmtNode | assignment | 0x35c884 | 235 |
| expr_471 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_472 | StmtNode | call | 0x35c89c | 236 |
| expr_473 | ExprNode | None (ram, 0x325d60, 8), (unique, 0x48000, 4), (unique, 0x24100, 8), (unique,... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35c6b0 | (unique, 0x10000218, 8) = (unique, 0x10000210, 8) + (const, 0x30, 8) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x30, 8) | exact |
| 1 | 0x35c6b0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x35c6b0 | (unique, 0x10000210, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x35c6b0 | (unique, 0xc200, 8) = cast((unique, 0x10000218, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8) | inferred |
| 4 | 0x35c6c8 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4098, 8) | inferred |
| 5 | 0x35c6c8 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x2f, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x2f, 4) | inferred |
| 6 | 0x35c6c8 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x2f, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x2f, 4) | inferred |
| 7 | 0x35c6c8 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x2f, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x2f, 4) | inferred |
| 8 | 0x35c6c8 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x2f, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x2f, 4) | inferred |
| 9 | 0x35c6c8 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x2f, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x2f, 4) | inferred |
| 10 | 0x35c6c8 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x2f, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x2f, 4) | inferred |
| 11 | 0x35c6c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x35c6cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x35c6cc | if ((unique, 0x31600, 1)) goto (ram, 0x35c6e8, 1) |  | (ram, 0x35c6e8, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x35c6d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 15 | 0x35c6d4 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x35c6d4 | (unique, 0x10000180, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x35c6e4 | (unique, 0x2b00, 1) = int_sless((ram, 0x996140, 4), (unique, 0x10000220, 4)) | (unique, 0x2b00, 1) | (ram, 0x996140, 4), (unique, 0x10000220, 4) | inferred |
| 18 | 0x35c6e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x35c6f0, 1) |  | (ram, 0x35c6f0, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x35c6e4 | (unique, 0x10000220, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000220, 4) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x35c6e8 | (unique, 0x100000c0, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 21 | 0x35c6e8 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x35c6e8 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x35c6e8 | (unique, 0x1000022c, 8) = (unique, 0x10000224, 8) + (const, 0x4, 8) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | exact |
| 24 | 0x35c6e8 | (unique, 0x10000224, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x10000224, 8) | (unique, 0x10000188, 8) | inferred |
| 25 | 0x35c6e8 | (unique, 0x23700, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022c, 8) | inferred |
| 26 | 0x35c6ec | branch((ram, 0x35c708, 1)) |  | (ram, 0x35c708, 1) | inferred |
| 27 | 0x35c6ec | (unique, 0x100001e8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001e8, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x35c6f8 | (unique, 0x100000d8, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 29 | 0x35c6f8 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x35c6f8 | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x35c6f8 | (unique, 0x1000023c, 8) = (unique, 0x10000234, 8) + (const, 0x4, 8) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x4, 8) | exact |
| 32 | 0x35c6f8 | (unique, 0x10000234, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000198, 8) | inferred |
| 33 | 0x35c6f8 | (unique, 0x23700, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023c, 8) | inferred |
| 34 | 0x35c700 | (register, 0x108, 1) = int_equal((ram, 0x9521e4, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9521e4, 4), (const, 0x0, 4) | inferred |
| 35 | 0x35c704 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x35c704 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x35c704 | (unique, 0x100001f0, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001f0, 8) | (unique, 0x3b500, 8) | inferred |
| 38 | 0x35c704 | (unique, 0x100001f8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f8, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x35c708 | (register, 0x40c8, 8) = phi((unique, 0x100001e8, 8), (unique, 0x100001f0, 8), (unique, 0x100001f8, 8)) | (register, 0x40c8, 8) | (unique, 0x100001e8, 8), (unique, 0x100001f0, 8), (unique, 0x100001... | inferred |
| 40 | 0x35c724 | (ram, 0x994808, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 8)) |  | (ram, 0x994808, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 41 | 0x35c724 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x59, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x59, 4) | inferred |
| 42 | 0x35c724 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x59, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x59, 4) | inferred |
| 43 | 0x35c724 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x59, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x59, 4) | inferred |
| 44 | 0x35c724 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x59, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x59, 4) | inferred |
| 45 | 0x35c724 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x59, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x59, 4) | inferred |
| 46 | 0x35c724 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x59, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x59, 4) | inferred |
| 47 | 0x35c724 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 48 | 0x35c72c | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4098, 8) | inferred |
| 49 | 0x35c72c | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x5c, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x5c, 4) | inferred |
| 50 | 0x35c72c | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x5c, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x5c, 4) | inferred |
| 51 | 0x35c72c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x5c, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x5c, 4) | inferred |
| 52 | 0x35c72c | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x5c, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x5c, 4) | inferred |
| 53 | 0x35c72c | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x5c, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x5c, 4) | inferred |
| 54 | 0x35c72c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x5c, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x5c, 4) | inferred |
| 55 | 0x35c72c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 56 | 0x35c734 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x35c734 | if ((unique, 0x31600, 1)) goto (ram, 0x35c8b4, 1) |  | (ram, 0x35c8b4, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x35c73c | (register, 0x4000, 8) = (ram, 0x3310f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3310f0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x35c73c | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x62, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x62, 4) | inferred |
| 60 | 0x35c73c | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x62, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x62, 4) | inferred |
| 61 | 0x35c73c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x62, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x62, 4) | inferred |
| 62 | 0x35c73c | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x62, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x62, 4) | inferred |
| 63 | 0x35c73c | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x62, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x62, 4) | inferred |
| 64 | 0x35c73c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x62, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x62, 4) | inferred |
| 65 | 0x35c73c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 66 | 0x35c744 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x35c744 | if ((unique, 0x31600, 1)) goto (ram, 0x35c8b4, 1) |  | (ram, 0x35c8b4, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x35c754 | (register, 0x108, 1) = int_notequal((ram, 0x9947f0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9947f0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x35c758 | if ((register, 0x108, 1)) goto (ram, 0x35c778, 1) |  | (ram, 0x35c778, 1), (register, 0x108, 1) | inferred |
| 70 | 0x35c76c | (unique, 0x1000024c, 8) = (unique, 0x10000244, 8) + (const, 0x10, 8) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x10, 8) | exact |
| 71 | 0x35c76c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 72 | 0x35c76c | (unique, 0x10000244, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000244, 8) | (ram, 0x99a358, 8) | inferred |
| 73 | 0x35c76c | (unique, 0xbe00, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024c, 8) | inferred |
| 74 | 0x35c770 | (register, 0x108, 1) = int_notequal((ram, 0x9947f8, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0x9947f8, 4), (register, 0x4040, 4) | inferred |
| 75 | 0x35c770 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 76 | 0x35c774 | if ((register, 0x108, 1)) goto (ram, 0x35c7cc, 1) |  | (ram, 0x35c7cc, 1), (register, 0x108, 1) | inferred |
| 77 | 0x35c774 | (unique, 0x10000200, 8) = copy((ram, 0x9947f0, 8)) | (unique, 0x10000200, 8) | (ram, 0x9947f0, 8) | inferred |
| 78 | 0x35c784 | (ram, 0x3238e0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x3238e0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 79 | 0x35c784 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x8f, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x8f, 4) | inferred |
| 80 | 0x35c784 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x8f, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x8f, 4) | inferred |
| 81 | 0x35c784 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x8f, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x8f, 4) | inferred |
| 82 | 0x35c784 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x8f, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x8f, 4) | inferred |
| 83 | 0x35c784 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x8f, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x8f, 4) | inferred |
| 84 | 0x35c784 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x8f, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x8f, 4) | inferred |
| 85 | 0x35c784 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8f, 4) | inferred |
| 86 | 0x35c788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x35c788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 88 | 0x35c790 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 89 | 0x35c790 | if ((unique, 0x2400, 1)) goto (ram, 0x35c7b4, 1) |  | (ram, 0x35c7b4, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x35c798 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x35c79c | (unique, 0x23700, 8) = ptrsub((ram, 0x9947a8, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (ram, 0x9947a8, 8), (const, 0xc, 8) | inferred |
| 92 | 0x35c79c | (unique, 0x100001d8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001d8, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x35c7a0 | *((register, 0x4048, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4) | exact |
| 94 | 0x35c7a0 | (register, 0x4048, 8) = phi((unique, 0x100001d8, 8), (unique, 0x100001e0, 8)) | (register, 0x4048, 8) | (unique, 0x100001d8, 8), (unique, 0x100001e0, 8) | inferred |
| 95 | 0x35c7a0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 96 | 0x35c7a0 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0xae, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0xae, 4) | inferred |
| 97 | 0x35c7a0 | (ram, 0x994808, 8) = phi((ram, 0x994808, 8), (ram, 0x994808, 8)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (ram, 0x994808, 8) | inferred |
| 98 | 0x35c7a0 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0xae, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0xae, 4) | inferred |
| 99 | 0x35c7a0 | (ram, 0x9521e4, 4) = phi((ram, 0x9521e4, 4), (ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | inferred |
| 100 | 0x35c7a0 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0xae, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0xae, 4) | inferred |
| 101 | 0x35c7a0 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 102 | 0x35c7a0 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0xae, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0xae, 4) | inferred |
| 103 | 0x35c7a0 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 104 | 0x35c7a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xae, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xae, 4) | inferred |
| 105 | 0x35c7a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 106 | 0x35c7a0 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 107 | 0x35c7a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x35c7a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 109 | 0x35c7a8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 110 | 0x35c7b0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 111 | 0x35c7b0 | if ((unique, 0x2400, 1)) goto (ram, 0x35c7a0, 1) |  | (ram, 0x35c7a0, 1), (unique, 0x2400, 1) | inferred |
| 112 | 0x35c7b0 | (unique, 0x100001e0, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001e0, 8) | (register, 0x4048, 8) | inferred |
| 113 | 0x35c7b4 | (ram, 0x994808, 8) = phi((ram, 0x994808, 8), (ram, 0x994808, 8)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (ram, 0x994808, 8) | inferred |
| 114 | 0x35c7b4 | (ram, 0x9521e4, 4) = phi((ram, 0x9521e4, 4), (ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | inferred |
| 115 | 0x35c7b4 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 116 | 0x35c7b4 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 117 | 0x35c7b4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 118 | 0x35c7c4 | (unique, 0x1000025c, 8) = (unique, 0x10000254, 8) + (const, 0x10, 8) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x10, 8) | exact |
| 119 | 0x35c7c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 120 | 0x35c7c4 | (unique, 0x10000254, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000254, 8) | (ram, 0x99a358, 8) | inferred |
| 121 | 0x35c7c4 | (unique, 0xbe00, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000025c, 8) | inferred |
| 122 | 0x35c7c8 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 123 | 0x35c7c8 | (unique, 0x10000208, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x35c7cc | (ram, 0x994808, 8) = phi((ram, 0x994808, 8), (ram, 0x994808, 8)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (ram, 0x994808, 8) | inferred |
| 125 | 0x35c7cc | (ram, 0x9521e4, 4) = phi((ram, 0x9521e4, 4), (ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | inferred |
| 126 | 0x35c7cc | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 127 | 0x35c7cc | (ram, 0x9947f0, 8) = phi((unique, 0x10000200, 8), (unique, 0x10000208, 8)) | (ram, 0x9947f0, 8) | (unique, 0x10000200, 8), (unique, 0x10000208, 8) | inferred |
| 128 | 0x35c7cc | (ram, 0x9947f8, 4) = phi((ram, 0x9947f8, 4), (register, 0x4040, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (register, 0x4040, 4) | inferred |
| 129 | 0x35c7cc | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 130 | 0x35c7cc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 131 | 0x35c7cc | (unique, 0x100001b0, 8) = copy((ram, 0x9947a8, 8)) | (unique, 0x100001b0, 8) | (ram, 0x9947a8, 8) | inferred |
| 132 | 0x35c7d4 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4098, 8) | inferred |
| 133 | 0x35c7d4 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0xd4, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0xd4, 4) | inferred |
| 134 | 0x35c7d4 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0xd4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0xd4, 4) | inferred |
| 135 | 0x35c7d4 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0xd4, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0xd4, 4) | inferred |
| 136 | 0x35c7d4 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0xd4, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0xd4, 4) | inferred |
| 137 | 0x35c7d4 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0xd4, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0xd4, 4) | inferred |
| 138 | 0x35c7d4 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0xd4, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0xd4, 4) | inferred |
| 139 | 0x35c7d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4, 4) | inferred |
| 140 | 0x35c7d8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x35c7d8 | if ((unique, 0x31600, 1)) goto (ram, 0x35c814, 1) |  | (ram, 0x35c814, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x35c7e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 143 | 0x35c7e0 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x35c7e0 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 145 | 0x35c7f0 | (unique, 0x2800, 1) = int_sless((ram, 0x996140, 4), (unique, 0x10000264, 4)) | (unique, 0x2800, 1) | (ram, 0x996140, 4), (unique, 0x10000264, 4) | inferred |
| 146 | 0x35c7f0 | if ((unique, 0x2800, 1)) goto (ram, 0x35c814, 1) |  | (ram, 0x35c814, 1), (unique, 0x2800, 1) | inferred |
| 147 | 0x35c7f0 | (unique, 0x10000264, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000264, 4) | (unique, 0x48f00, 4) | inferred |
| 148 | 0x35c800 | (unique, 0x31500, 1) = int_equal((ram, 0x9521e4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9521e4, 4), (const, 0x0, 4) | inferred |
| 149 | 0x35c800 | if ((unique, 0x31500, 1)) goto (ram, 0x35c814, 1) |  | (ram, 0x35c814, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x35c80c | (ram, 0x35c978, 8)((register, 0x4000, 8), (unique, 0x100001b0, 8)) |  | (ram, 0x35c978, 8), (register, 0x4000, 8), (unique, 0x100001b0, 8) | inferred |
| 151 | 0x35c80c | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0xf8, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0xf8, 4) | inferred |
| 152 | 0x35c80c | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0xf8, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0xf8, 4) | inferred |
| 153 | 0x35c80c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0xf8, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0xf8, 4) | inferred |
| 154 | 0x35c80c | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0xf8, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0xf8, 4) | inferred |
| 155 | 0x35c80c | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0xf8, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0xf8, 4) | inferred |
| 156 | 0x35c80c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0xf8, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0xf8, 4) | inferred |
| 157 | 0x35c80c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf8, 4) | inferred |
| 158 | 0x35c810 | branch((ram, 0x35c8b4, 1)) |  | (ram, 0x35c8b4, 1) | inferred |
| 159 | 0x35c818 | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x35c818 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x124, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x124, 4) | inferred |
| 161 | 0x35c818 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x124, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x124, 4) | inferred |
| 162 | 0x35c818 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x124, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x124, 4) | inferred |
| 163 | 0x35c818 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x124, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x124, 4) | inferred |
| 164 | 0x35c818 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x124, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x124, 4) | inferred |
| 165 | 0x35c818 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x124, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x124, 4) | inferred |
| 166 | 0x35c818 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x124, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x124, 4) | inferred |
| 167 | 0x35c824 | (register, 0x4000, 8) = (ram, 0x31d110, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31d110, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x35c824 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x128, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x128, 4) | inferred |
| 169 | 0x35c824 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x128, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x128, 4) | inferred |
| 170 | 0x35c824 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x128, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x128, 4) | inferred |
| 171 | 0x35c824 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x128, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x128, 4) | inferred |
| 172 | 0x35c824 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x128, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x128, 4) | inferred |
| 173 | 0x35c824 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x128, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x128, 4) | inferred |
| 174 | 0x35c824 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x128, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x128, 4) | inferred |
| 175 | 0x35c828 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 176 | 0x35c828 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 177 | 0x35c830 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 178 | 0x35c830 | if ((unique, 0x31500, 1)) goto (ram, 0x35c8b4, 1) |  | (ram, 0x35c8b4, 1), (unique, 0x31500, 1) | inferred |
| 179 | 0x35c830 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 180 | 0x35c834 | (unique, 0x10000268, 8) = ptradd((register, 0x40c8, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x10000268, 8) | (register, 0x40c8, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 181 | 0x35c834 | (unique, 0x23700, 8) = cast((unique, 0x10000268, 8)) | (unique, 0x23700, 8) | (unique, 0x10000268, 8) | inferred |
| 182 | 0x35c838 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 183 | 0x35c83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x35c83c | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 185 | 0x35c83c | (register, 0x40d0, 4) = phi((unique, 0x56900, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (unique, 0x56900, 4), (unique, 0x22f00, 4) | inferred |
| 186 | 0x35c83c | (ram, 0x994808, 8) = phi((ram, 0x994808, 8), (ram, 0x994808, 8)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (ram, 0x994808, 8) | inferred |
| 187 | 0x35c83c | (ram, 0x9521e4, 4) = phi((ram, 0x9521e4, 4), (ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (ram, 0x9521e4, 4) | inferred |
| 188 | 0x35c83c | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 189 | 0x35c83c | (ram, 0x9947f0, 8) = phi((ram, 0x9947f0, 8), (ram, 0x9947f0, 8)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (ram, 0x9947f0, 8) | inferred |
| 190 | 0x35c83c | (ram, 0x9947f8, 4) = phi((ram, 0x9947f8, 4), (ram, 0x9947f8, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (ram, 0x9947f8, 4) | inferred |
| 191 | 0x35c83c | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 192 | 0x35c83c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 193 | 0x35c83c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0xa0, 8) | inferred |
| 194 | 0x35c840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 195 | 0x35c840 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 196 | 0x35c840 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 197 | 0x35c844 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000270, 8) | exact |
| 198 | 0x35c844 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 199 | 0x35c844 | (unique, 0x10000270, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000270, 8) | (unique, 0xcb00, 8) | inferred |
| 200 | 0x35c848 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 201 | 0x35c848 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 202 | 0x35c848 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 203 | 0x35c848 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 204 | 0x35c854 | (unique, 0x24100, 8) = ptradd((unique, 0x48400, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (unique, 0x48400, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 205 | 0x35c858 | (unique, 0x24100, 8) = ptradd((unique, 0x48700, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (unique, 0x48700, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 206 | 0x35c85c | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 207 | 0x35c860 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 208 | 0x35c860 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 209 | 0x35c860 | (unique, 0x3b500, 8) = phi((unique, 0x100001c8, 8), (unique, 0x100001d0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c8, 8), (unique, 0x100001d0, 8) | inferred |
| 210 | 0x35c860 | (unique, 0x100001c8, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001c8, 8) | (unique, 0x3b500, 8) | inferred |
| 211 | 0x35c860 | (unique, 0x100001d0, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001d0, 8) | (unique, 0x24100, 8) | inferred |
| 212 | 0x35c864 | (register, 0x4000, 8) = (ram, 0x31b490, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b490, 8), (register, 0x4000, 8) | inferred |
| 213 | 0x35c864 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x16c, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x16c, 4) | inferred |
| 214 | 0x35c864 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x16c, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x16c, 4) | inferred |
| 215 | 0x35c864 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x16c, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x16c, 4) | inferred |
| 216 | 0x35c864 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x16c, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x16c, 4) | inferred |
| 217 | 0x35c864 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x16c, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x16c, 4) | inferred |
| 218 | 0x35c864 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x16c, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x16c, 4) | inferred |
| 219 | 0x35c864 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16c, 4) | inferred |
| 220 | 0x35c868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 221 | 0x35c868 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 222 | 0x35c868 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 223 | 0x35c870 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 224 | 0x35c870 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 225 | 0x35c870 | (unique, 0xef00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 226 | 0x35c870 | (unique, 0x47f00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 227 | 0x35c874 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 228 | 0x35c878 | (register, 0x108, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 229 | 0x35c87c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 230 | 0x35c87c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 231 | 0x35c87c | (unique, 0x3b500, 8) = phi((unique, 0x100001b8, 8), (unique, 0x100001c0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b8, 8), (unique, 0x100001c0, 8) | inferred |
| 232 | 0x35c87c | (unique, 0x100001b8, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001b8, 8) | (unique, 0x3b500, 8) | inferred |
| 233 | 0x35c87c | (unique, 0x100001c0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c0, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x35c880 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 235 | 0x35c884 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 236 | 0x35c89c | (ram, 0x325d60, 8)((unique, 0x48000, 4), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x100001b0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x47c00, 4)) |  | (ram, 0x325d60, 8), (unique, 0x48000, 4), (unique, 0x24100, 8), (un... | inferred |
| 237 | 0x35c89c | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x1a6, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x1a6, 4) | inferred |
| 238 | 0x35c89c | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x1a6, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x1a6, 4) | inferred |
| 239 | 0x35c89c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x1a6, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x1a6, 4) | inferred |
| 240 | 0x35c89c | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x1a6, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x1a6, 4) | inferred |
| 241 | 0x35c89c | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x1a6, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x1a6, 4) | inferred |
| 242 | 0x35c89c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x1a6, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x1a6, 4) | inferred |
| 243 | 0x35c89c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a6, 4) | inferred |
| 244 | 0x35c8a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 245 | 0x35c8a0 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 246 | 0x35c8a0 | (unique, 0x10000278, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000278, 8) | (unique, 0xcb00, 8) | inferred |
| 247 | 0x35c8a4 | (ram, 0x329560, 8)((register, 0x4000, 8)) |  | (ram, 0x329560, 8), (register, 0x4000, 8) | inferred |
| 248 | 0x35c8a4 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x1aa, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x1aa, 4) | inferred |
| 249 | 0x35c8a4 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x1aa, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x1aa, 4) | inferred |
| 250 | 0x35c8a4 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x1aa, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x1aa, 4) | inferred |
| 251 | 0x35c8a4 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x1aa, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x1aa, 4) | inferred |
| 252 | 0x35c8a4 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x1aa, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x1aa, 4) | inferred |
| 253 | 0x35c8a4 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x1aa, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x1aa, 4) | inferred |
| 254 | 0x35c8a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1aa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1aa, 4) | inferred |
| 255 | 0x35c8a8 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 256 | 0x35c8ac | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 257 | 0x35c8b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 258 | 0x35c8b0 | if ((unique, 0x31300, 1)) goto (ram, 0x35c83c, 1) |  | (ram, 0x35c83c, 1), (unique, 0x31300, 1) | inferred |
| 259 | 0x35c8b4 | (ram, 0x994808, 8) = phi((ram, 0x994808, 8), (ram, 0x994808, 8), (ram, 0x994808, 8), (ram, 0x994808, 8), (ram, 0x994808, 8)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (ram, 0x994808, 8), (ram, 0x994808, 8), (ram, 0... | inferred |
| 260 | 0x35c8b4 | (ram, 0x9521e4, 4) = phi((ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0x9521e4, 4), (ram, 0... | inferred |
| 261 | 0x35c8b4 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0... | inferred |
| 262 | 0x35c8b4 | (ram, 0x9947f0, 8) = phi((ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0x9947f0, 8), (ram, 0... | inferred |
| 263 | 0x35c8b4 | (ram, 0x9947f8, 4) = phi((ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0x9947f8, 4), (ram, 0... | inferred |
| 264 | 0x35c8b4 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0... | inferred |
| 265 | 0x35c8b4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 266 | 0x35c8d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 267 | 0x35c8d0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 268 | 0x35c8d0 | (ram, 0x994808, 8) = copy((ram, 0x994808, 8)) | (ram, 0x994808, 8) | (ram, 0x994808, 8) | inferred |
| 269 | 0x35c8d0 | (ram, 0x9521e4, 4) = copy((ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4) | inferred |
| 270 | 0x35c8d0 | (ram, 0x9947a8, 8) = copy((ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8) | inferred |
| 271 | 0x35c8d0 | (ram, 0x9947f0, 8) = copy((ram, 0x9947f0, 8)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8) | inferred |
| 272 | 0x35c8d0 | (ram, 0x9947f8, 4) = copy((ram, 0x9947f8, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4) | inferred |
| 273 | 0x35c8d0 | (ram, 0x996140, 4) = copy((ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4) | inferred |
| 274 | 0x35c8d0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x35c690\n0x35c6cc"]
    BB1["Block 1\n0x35c6d0\n0x35c6e4"]
    BB2["Block 2\n0x35c6e8\n0x35c6ec"]
    BB3["Block 3\n0x35c6f0\n0x35c704"]
    BB4["Block 4\n0x35c704\n0x35c704"]
    BB5["Block 5\n0x35c708\n0x35c734"]
    BB6["Block 6\n0x35c738\n0x35c744"]
    BB7["Block 7\n0x35c748\n0x35c758"]
    BB8["Block 8\n0x35c75c\n0x35c774"]
    BB9["Block 9\n0x35c778\n0x35c790"]
    BB10["Block 10\n0x35c794\n0x35c79c"]
    BB11["Block 11\n0x35c7a0\n0x35c7b0"]
    BB12["Block 12\n0x35c7b4\n0x35c7c8"]
    BB13["Block 13\n0x35c7cc\n0x35c7d8"]
    BB14["Block 14\n0x35c7dc\n0x35c7f0"]
    BB15["Block 15\n0x35c7f4\n0x35c800"]
    BB16["Block 16\n0x35c814\n0x35c830"]
    BB17["Block 17\n0x35c834\n0x35c838"]
    BB18["Block 18\n0x35c83c\n0x35c860"]
    BB19["Block 19\n0x35c860\n0x35c860"]
    BB20["Block 20\n0x35c860\n0x35c87c"]
    BB21["Block 21\n0x35c87c\n0x35c87c"]
    BB22["Block 22\n0x35c87c\n0x35c8b0"]
    BB23["Block 23\n0x35c804\n0x35c810"]
    BB24["Block 24\n0x35c8b4\n0x35c8d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB18
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35c690 | 0x35c6cc | 0 | 2 |
| 1 | 0x35c6d0 | 0x35c6e4 | 1 | 2 |
| 2 | 0x35c6e8 | 0x35c6ec | 2 | 1 |
| 3 | 0x35c6f0 | 0x35c704 | 1 | 2 |
| 4 | 0x35c704 | 0x35c704 | 1 | 1 |
| 5 | 0x35c708 | 0x35c734 | 3 | 2 |
| 6 | 0x35c738 | 0x35c744 | 1 | 2 |
| 7 | 0x35c748 | 0x35c758 | 1 | 2 |
| 8 | 0x35c75c | 0x35c774 | 1 | 2 |
| 9 | 0x35c778 | 0x35c790 | 2 | 2 |
| 10 | 0x35c794 | 0x35c79c | 1 | 1 |
| 11 | 0x35c7a0 | 0x35c7b0 | 2 | 2 |
| 12 | 0x35c7b4 | 0x35c7c8 | 2 | 1 |
| 13 | 0x35c7cc | 0x35c7d8 | 2 | 2 |
| 14 | 0x35c7dc | 0x35c7f0 | 1 | 2 |
| 15 | 0x35c7f4 | 0x35c800 | 1 | 2 |
| 16 | 0x35c814 | 0x35c830 | 3 | 2 |
| 17 | 0x35c834 | 0x35c838 | 1 | 1 |
| 18 | 0x35c83c | 0x35c860 | 2 | 2 |
| 19 | 0x35c860 | 0x35c860 | 1 | 1 |
| 20 | 0x35c860 | 0x35c87c | 2 | 2 |
| 21 | 0x35c87c | 0x35c87c | 1 | 1 |
| 22 | 0x35c87c | 0x35c8b0 | 2 | 2 |
| 23 | 0x35c804 | 0x35c810 | 1 | 1 |
| 24 | 0x35c8b4 | 0x35c8d0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x35c690\n0x35c6cf"]
    BB1["Block 1\n0x35c6d0\n0x35c6e7"]
    BB2["Block 2\n0x35c6e8\n0x35c6ef"]
    BB3["Block 3\n0x35c6f0\n0x35c707"]
    BB4["Block 4\n0x35c708\n0x35c737"]
    BB5["Block 5\n0x35c738\n0x35c747"]
    BB6["Block 6\n0x35c748\n0x35c75b"]
    BB7["Block 7\n0x35c75c\n0x35c777"]
    BB8["Block 8\n0x35c778\n0x35c793"]
    BB9["Block 9\n0x35c794\n0x35c79f"]
    BB10["Block 10\n0x35c7a0\n0x35c7b3"]
    BB11["Block 11\n0x35c7b4\n0x35c7cb"]
    BB12["Block 12\n0x35c7cc\n0x35c7db"]
    BB13["Block 13\n0x35c7dc\n0x35c7f3"]
    BB14["Block 14\n0x35c7f4\n0x35c803"]
    BB15["Block 15\n0x35c804\n0x35c813"]
    BB16["Block 16\n0x35c814\n0x35c833"]
    BB17["Block 17\n0x35c834\n0x35c83b"]
    BB18["Block 18\n0x35c83c\n0x35c8b3"]
    BB19["Block 19\n0x35c8b4\n0x35c8d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35c690 | 0x35c6cf | 16 |
| 1 | 0x35c6d0 | 0x35c6e7 | 6 |
| 2 | 0x35c6e8 | 0x35c6ef | 2 |
| 3 | 0x35c6f0 | 0x35c707 | 6 |
| 4 | 0x35c708 | 0x35c737 | 12 |
| 5 | 0x35c738 | 0x35c747 | 4 |
| 6 | 0x35c748 | 0x35c75b | 5 |
| 7 | 0x35c75c | 0x35c777 | 7 |
| 8 | 0x35c778 | 0x35c793 | 7 |
| 9 | 0x35c794 | 0x35c79f | 3 |
| 10 | 0x35c7a0 | 0x35c7b3 | 5 |
| 11 | 0x35c7b4 | 0x35c7cb | 6 |
| 12 | 0x35c7cc | 0x35c7db | 4 |
| 13 | 0x35c7dc | 0x35c7f3 | 6 |
| 14 | 0x35c7f4 | 0x35c803 | 4 |
| 15 | 0x35c804 | 0x35c813 | 4 |
| 16 | 0x35c814 | 0x35c833 | 8 |
| 17 | 0x35c834 | 0x35c83b | 2 |
| 18 | 0x35c83c | 0x35c8b3 | 30 |
| 19 | 0x35c8b4 | 0x35c8d3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 7 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 15 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | resEntry | RwResEntry * |
| parameter | meshHeader | RpMeshHeader * |
| parameter | instanceDLandVA | typedef RwBool RwInt32 |
| parameter | instanceCB | typedef RxOpenGLAllInOneInstanceCallB... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x994808, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x3310f0, 8) |
| call_arg | callee: (ram, 0x3238e0, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x35c978, 8) |
| call_arg | callee: (ram, 0x3191c0, 8) |
| call_arg | callee: (ram, 0x31d110, 8) |
| call_arg | callee: (ram, 0x31b490, 8) |
| call_arg | callee: (ram, 0x325d60, 8) |
| call_arg | callee: (ram, 0x329560, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    openglSkinAllInOneAtomicReinstanceCB["openglSkinAllInOneAtomicReinstanceCB"]
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    openglSkinAllInOneAtomicReinstanceCB -->|"call"| RpSkinGeometryGetSkin_callee
    None_callee[""]
    openglSkinAllInOneAtomicReinstanceCB --->|"indirect"| None_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    openglSkinAllInOneAtomicReinstanceCB -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinAtomicGetHAnimHierarchy_callee["RpSkinAtomicGetHAnimHierarchy"]
    openglSkinAllInOneAtomicReinstanceCB -->|"call"| RpSkinAtomicGetHAnimHierarchy_callee
    _rpSkinPrepareAtomicMatrix_callee["_rpSkinPrepareAtomicMatrix"]
    openglSkinAllInOneAtomicReinstanceCB -->|"call"| _rpSkinPrepareAtomicMatrix_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    openglSkinAllInOneAtomicReinstanceCB -->|"call"| RpSkinGeometryGetSkin_callee
    SetBones_callee["SetBones"]
    openglSkinAllInOneAtomicReinstanceCB -->|"call"| SetBones_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    openglSkinAllInOneAtomicReinstanceCB -->|"call"| RpSkinGetVertexBoneWeights_callee
    RpSkinGetVertexBoneIndices_callee["RpSkinGetVertexBoneIndices"]
    openglSkinAllInOneAtomicReinstanceCB -->|"call"| RpSkinGetVertexBoneIndices_callee
    emu_ArraysLock_callee["emu_ArraysLock"]
    openglSkinAllInOneAtomicReinstanceCB -->|"call"| emu_ArraysLock_callee
    _rpSkinGenericMatrixBlend_callee["_rpSkinGenericMatrixBlend"]
    openglSkinAllInOneAtomicReinstanceCB -->|"call"| _rpSkinGenericMatrixBlend_callee
    emu_ArraysUnlock_callee["emu_ArraysUnlock"]
    openglSkinAllInOneAtomicReinstanceCB -->|"call"| emu_ArraysUnlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x35c6c8` | No | Yes | RpSkinGeometryGetSkin |
| `(ram, 0x994808, 8)` | `—` | `(ram, 0x994808, 8)` | `0x35c724` | Yes | No |  |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x35c72c` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinAtomicGetHAnimHierarchy` | `—` | `0x3310f0` | `0x35c73c` | No | Yes | RpSkinAtomicGetHAnimHierarchy |
| `_rpSkinPrepareAtomicMatrix` | `—` | `0x3238e0` | `0x35c784` | No | Yes | _rpSkinPrepareAtomicMatrix |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x35c7d4` | No | Yes | RpSkinGeometryGetSkin |
| `SetBones` | `—` | `0x35c978` | `0x35c80c` | No | No |  |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x35c818` | No | Yes | RpSkinGetVertexBoneWeights |
| `RpSkinGetVertexBoneIndices` | `—` | `0x31d110` | `0x35c824` | No | Yes | RpSkinGetVertexBoneIndices |
| `emu_ArraysLock` | `—` | `0x31b490` | `0x35c864` | No | Yes | emu_ArraysLock |
| `_rpSkinGenericMatrixBlend` | `—` | `0x325d60` | `0x35c89c` | No | Yes | _rpSkinGenericMatrixBlend |
| `emu_ArraysUnlock` | `—` | `0x329560` | `0x35c8a4` | No | Yes | emu_ArraysUnlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867f60` | — | — | INDIRECTION | No | Yes |
| `0x88c8c0` | — | — | DATA | No | Yes |
| `0x35bfa8` | _rpSkinOpenGLPipelineCreate | — | PARAM | No | Yes |
