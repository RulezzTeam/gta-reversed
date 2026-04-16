# Function: `CustomPipeInstanceCB`

> **Qualified Name:** `CCustomBuildingDNPipeline::CustomPipeInstanceCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48bacc` |
| **Signature** | `RwBool CustomPipeInstanceCB(void * object, RxOpenGLMeshInstanceData * instanceData, RwBool instanceDLandVA, RwBool reinstance)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x48bacc` .. `0x48bcf7` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:107
DWARF DIE: 45060b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48bacc
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: RwBool CustomPipeInstanceCB(void * object, RxOpenGLMeshInstanceData * instanceData, RwBool instanceDLandVA, RwBool reinstance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysDelete @ 0x320250 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _rxOpenGLAllInOneAtomicInstanceVertexArray @ 0x325910 | (global)
 * CALLEE: emu_ArraysReset @ 0x320e20 | (global)
 * CALLEE: emu_ArraysIndices @ 0x32b040 | (global)
 * CALLEE: emu_ArraysVertex @ 0x331920 | (global)
 * CALLEE: emu_ArraysVertexAttrib @ 0x31bb60 | (global)
 * CALLEE: emu_ArraysStore @ 0x32a2a0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: void * | void
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: undefined8 * | undefined8
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RpGeometryFlag | RpGeometryFlag
 */

/* CustomBuildingDNPipeline.cpp:107
   DWARF DIE: 45060b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CCustomBuildingDNPipeline::CustomPipeInstanceCB
                 (void *object,RxOpenGLMeshInstanceData *instanceData,RwBool instanceDLandVA,
                 RwBool reinstance)

{
  undefined8 *puVar1;
  RwRGBA *secondVertexColor;
  RwRGBA *vertexColor;
  RpGeometryFlag geomFlags;
  int numTexCoords;
  RwUInt8 *baseVertexMem;
  u_native uVar2;
  GLenum type;
  RwUInt32 RVar3;
  int iVar4;
  uint uVar5;
  RpGeometry *geometry;
  
                    /* Unresolved local var: RpGeometry * geometry@[???]
                       Unresolved local var: RpGeometryFlag geomFlags@[???]
                       Unresolved local var: RwInt32 numTexCoords@[???]
                       Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: RwInt32 numMorphTargets@[???] */
  geometry = *(RpGeometry **)((long)object + 0x30);
  geomFlags = geometry->flags;
  numTexCoords = geometry->numTexCoordSets;
  instanceData->vertexDesc = geomFlags;
  if ((reinstance == 0) || ((geometry->lockedSinceLastInst & 0xfff) != 0)) {
    if ((geometry->flags & 0x1000000) == 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA * pNightTable@[???]
                       Unresolved local var: RwRGBA * pDayTable@[???]
                       Unresolved local var: RwUInt8 * baseVertexMem@[???]
                       Unresolved local var: RwUInt32 curOffset@[???] */
      puVar1 = (undefined8 *)
               ((long)geometry->texCoords + (long)ms_extraVertColourPluginOffset + -0x48);
      secondVertexColor = (RwRGBA *)*puVar1;
      vertexColor = (RwRGBA *)puVar1[1];
      if ((reinstance != 0) && (instanceData->emuArrayRef != 0)) {
        emu_ArraysDelete(instanceData->emuArrayRef);
      }
      if (reinstance == 0) {
        iVar4 = 0xc;
        if ((geomFlags & rpGEOMETRYNORMALS) != 0) {
          iVar4 = 0x18;
        }
        if ((geomFlags & rpGEOMETRYPRELIT) != 0) {
          iVar4 = iVar4 + 8;
        }
        uVar5 = 2;
        if (RwHackNoCompressedTexCoords != '\0') {
          uVar5 = 3;
        }
        RVar3 = (numTexCoords << (ulong)uVar5) + iVar4;
        instanceData->vertexStride = RVar3;
        RVar3 = RVar3 * instanceData->numVertices;
        instanceData->vertexDataSize = RVar3;
      }
      else {
        RVar3 = instanceData->vertexDataSize;
      }
      baseVertexMem = malloc((ulong)RVar3);
      _rxOpenGLAllInOneAtomicInstanceVertexArray
                (instanceData,object,geometry,geomFlags,numTexCoords,reinstance,baseVertexMem,
                 vertexColor,secondVertexColor);
      emu_ArraysReset();
      if (instanceData->indexData != (RwUInt16 *)0x0) {
        emu_ArraysIndices(instanceData->indexData,0x1403,instanceData->numIndices);
      }
      emu_ArraysVertex(baseVertexMem,instanceData->vertexDataSize,instanceData->numVertices,
                       instanceData->vertexStride);
      emu_ArraysVertexAttrib(0,3,0x1406,'\0',0);
      if ((geomFlags >> 4 & 1) == 0) {
        iVar4 = 0xc;
      }
      else {
        emu_ArraysVertexAttrib(2,3,0x1406,'\0',0xc);
        iVar4 = 0x18;
      }
      if ((geomFlags >> 3 & 1) != 0) {
        emu_ArraysVertexAttrib(3,4,0x1401,'\x01',iVar4);
        emu_ArraysVertexAttrib(6,4,0x1401,'\x01',iVar4 + 4);
        iVar4 = iVar4 + 8;
      }
      if (0 < numTexCoords) {
        if (RwHackNoCompressedTexCoords == '\0') {
          type = 0x1403;
        }
        else {
          type = 0x1406;
        }
        emu_ArraysVertexAttrib(1,2,type,'\0',iVar4);
      }
      uVar2 = emu_ArraysStore(reinstance != 0,'\x01');
      instanceData->emuArrayRef = uVar2;
    }
    else {
      instanceData->vertexBufferRef = geometry->vertexBuffer;
    }
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48baf0` | **INT_ADD** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x30, 8)` | Integer addition |
| 1 | `0x48baf0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x48baf0` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x48baf0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 4 | `0x48bafc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x48bafc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48bb00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x48bb00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48bb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x48bb04` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48bb04` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48bb04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48bb08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x48bb08` | **CBRANCH** | `` | `(ram, 0x48bb18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x48bb0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x48bb0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x48bb10` | **INT_AND** | `(unique, 0x10000090, 2)` | `(unique, 0x4a500, 2), (const, 0xfff, 2)` | Bitwise AND |
| 17 | `0x48bb14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000090, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 18 | `0x48bb14` | **CBRANCH** | `` | `(ram, 0x48bcd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x48bb18` | **LOAD** | `(unique, 0x1000015f, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 20 | `0x48bb18` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48bb1c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008f, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x48bb1c` | **CBRANCH** | `` | `(ram, 0x48bb50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x48bb1c` | **INT_AND** | `(unique, 0x1000008f, 1)` | `(unique, 0x1000015f, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 24 | `0x48bb28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebb8, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x48bb2c` | **INT_ADD** | `(unique, 0x100000cb, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 26 | `0x48bb2c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x40b8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48bb2c` | **INT_ADD** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (unique, 0x100000cb, 8)` | Integer addition |
| 28 | `0x48bb2c` | **CAST** | `(unique, 0x1000017b, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 29 | `0x48bb2c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 30 | `0x48bb30` | **LOAD** | `(unique, 0x1000018b, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 31 | `0x48bb30` | **LOAD** | `(unique, 0x10000193, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 32 | `0x48bb30` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x48bb30` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 34 | `0x48bb30` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 35 | `0x48bb34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x48bb34` | **CBRANCH** | `` | `(ram, 0x48bb44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x48bb38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x48bb38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x48bb3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x48bb3c` | **CBRANCH** | `` | `(ram, 0x48bb44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x48bb40` | **CALL** | `` | `(ram, 0x320250, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x48bb40` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x48bb40` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x48bb44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x48bb44` | **CBRANCH** | `` | `(ram, 0x48bb5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x48bb44` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x48bb44` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x48bb48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x48bb48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x48bb4c` | **BRANCH** | `` | `(ram, 0x48bba8, 1)` | Unconditional jump to target address |
| 51 | `0x48bb50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x48bb50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x48bb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 54 | `0x48bb54` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x48bb54` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x48bb54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x48bb58` | **BRANCH** | `` | `(ram, 0x48bcd4, 1)` | Unconditional jump to target address |
| 58 | `0x48bb64` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Bitwise AND |
| 59 | `0x48bb64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x48bb6c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 61 | `0x48bb70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x48bb70` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 63 | `0x48bb70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x48bb78` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise AND |
| 65 | `0x48bb78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x48bb7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Integer addition |
| 67 | `0x48bb80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x48bb80` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000167, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x48bb80` | **COPY** | `(unique, 0x10000163, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 70 | `0x48bb80` | **COPY** | `(unique, 0x10000167, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 71 | `0x48bb88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95c058, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x48bb8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x48bb8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x48bb90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x48bb90` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 76 | `0x48bb90` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x48bb90` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 78 | `0x48bb94` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x48bb94` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 80 | `0x48bb98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4f200, 4), (unique, 0x3b200, 4)` | Integer addition |
| 81 | `0x48bb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 82 | `0x48bb9c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x48bb9c` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x48bb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x48bba0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 86 | `0x48bba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 87 | `0x48bba4` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x48bba4` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x48bba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x48bba8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x48bba8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x55e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x48bba8` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x48bba8` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x48bbac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x48bbac` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x48bbac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x48bbd8` | **CALL** | `` | `(ram, 0x325910, 8), (register, 0x4008, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 98 | `0x48bbd8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x48bbd8` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x48bbdc` | **CALL** | `` | `(ram, 0x320e20, 8)` | Direct function call |
| 101 | `0x48bbdc` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x48bbdc` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x48bbe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x48bbe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x48bbe4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x48bbe4` | **CBRANCH** | `` | `(ram, 0x48bbf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x48bbe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x48bbe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x48bbf0` | **CALL** | `` | `(ram, 0x32b040, 8), (register, 0x4000, 8), (const, 0x1403, 4), (uniqu...` | Direct function call |
| 110 | `0x48bbf0` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x48bbf0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x48bbf4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 113 | `0x48bbf4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 114 | `0x48bbf4` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x48bbf4` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x48bbf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x48bbf4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x48bbf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x48bbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x48bc00` | **CALL** | `` | `(ram, 0x331920, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (uni...` | Direct function call |
| 121 | `0x48bc00` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x48bc00` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x48bc18` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1406,...` | Direct function call |
| 124 | `0x48bc18` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x48bc18` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x48bc1c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x48bc1c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 128 | `0x48bc1c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x48bc1c` | **CBRANCH** | `` | `(ram, 0x48bc2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x48bc20` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 131 | `0x48bc40` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0x1406,...` | Direct function call |
| 132 | `0x48bc40` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x48bc40` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x48bc44` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 135 | `0x48bc48` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x48bc48` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 137 | `0x48bc48` | **INT_NOTEQUAL** | `(unique, 0x10000153, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x48bc48` | **CBRANCH** | `` | `(ram, 0x48bc80, 1), (unique, 0x10000153, 1)` | Conditional branch based on boolean condition |
| 139 | `0x48bc48` | **MULTIEQUAL** | `(unique, 0x10000154, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x48bc48` | **MULTIEQUAL** | `(unique, 0x10000158, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x48bc48` | **MULTIEQUAL** | `(unique, 0x10000159, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x48bc60` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x1401,...` | Direct function call |
| 143 | `0x48bc60` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(unique, 0x10000158, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x48bc60` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(unique, 0x10000159, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x48bc64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000154, 4), (const, 0x4, 4)` | Integer addition |
| 146 | `0x48bc78` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x6, 4), (const, 0x4, 4), (const, 0x1401,...` | Direct function call |
| 147 | `0x48bc78` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x48bc78` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x48bc7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000154, 4), (const, 0x8, 4)` | Integer addition |
| 150 | `0x48bc80` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x22f00, 4), (unique, 0x10000154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x48bc80` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (unique, 0x10000158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x48bc80` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (unique, 0x10000159, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x48bc84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 154 | `0x48bc84` | **CBRANCH** | `` | `(ram, 0x48bcc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 155 | `0x48bc94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95c058, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 156 | `0x48bc94` | **CBRANCH** | `` | `(ram, 0x48bca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x48bca0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1406, 4)` | Direct copy/assignment of a value |
| 158 | `0x48bca4` | **BRANCH** | `` | `(ram, 0x48bcb4, 1)` | Unconditional jump to target address |
| 159 | `0x48bcb0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1403, 4)` | Direct copy/assignment of a value |
| 160 | `0x48bcb4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x48bcbc` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (register, 0x40...` | Direct function call |
| 162 | `0x48bcbc` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x48bcbc` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x48bcc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 165 | `0x48bcc0` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x48bcc0` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x48bccc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a2a0, 8), (register, 0x108, 1), (const, 0x1, 1)` | Direct function call |
| 168 | `0x48bccc` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x48bccc` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x48bcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 171 | `0x48bcd0` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x48bcd0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x48bcd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x48bcd4` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x48bcd4` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x48bcf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 177 | `0x48bcf4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 178 | `0x48bcf4` | **COPY** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1)` | Direct copy/assignment of a value |
| 179 | `0x48bcf4` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x23d00, 4) | ? | — | 381 | 387 | 6 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 100 | 1009 | 909 |
| RVar3 | (unique, 0x55e00, 4) | ? | — | 387 | 1009 | 622 |
| RVar3 | (register, 0x4040, 4) | ? | — | 103 | 1009 | 906 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 289 | 1034 | 745 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 381 | 487 | 106 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 346 | 1358 | 1012 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 331 | 489 | 158 |
| iVar4 | (unique, 0x10000154, 4) | ? | — | 270 | 1351 | 1081 |
| iVar4 | (unique, 0x10000163, 4) | ? | — | 487 | 1358 | 871 |
| iVar4 | (unique, 0x10000167, 4) | ? | — | 487 | 1359 | 872 |
| iVar4 | (register, 0x4048, 4) | ? | — | 489 | 1012 | 523 |
| iVar4 | (register, 0x40b8, 4) | ? | — | 199 | 1034 | 835 |
| iVar4 | (register, 0x40b8, 4) | ? | — | 1035 | 1351 | 316 |
| iVar4 | (register, 0x40b8, 4) | ? | — | 1032 | 1351 | 319 |
| uVar5 | (unique, 0x34700, 4) | ? | — | 375 | 478 | 103 |
| uVar5 | (unique, 0x34700, 4) | ? | — | 372 | 478 | 106 |
| uVar5 | (register, 0x4050, 4) | ? | — | 478 | 938 | 460 |
| geometry | (register, 0x40b8, 8) | ? | — | 42 | 1339 | 1297 |
| numTexCoords | (unique, 0x48f00, 4) | ? | — | 49 | 376 | 327 |
| baseVertexMem | (register, 0x4000, 8) | ? | — | 105 | 144 | 39 |
| uVar2 | (register, 0x4000, 8) | ? | — | 214 | 216 | 2 |
| type | (register, 0x4010, 4) | ? | — | 199 | 1047 | 848 |
| type | (register, 0x4010, 4) | ? | — | 1045 | 1047 | 2 |
| type | (register, 0x4010, 4) | ? | — | 1046 | 1047 | 1 |
| instanceData | (register, 0x4008, 8) | ? | — | 118 | 1349 | 1231 |
| object | (register, 0x4000, 8) | ? | — | 118 | 1360 | 1242 |
| reinstance | (register, 0x4018, 4) | ? | — | 53 | 205 | 152 |
| instanceDLandVA | (register, 0x4010, 4) | ? | — | — | — | — |
| puVar1 | (unique, 0x24100, 8) | ? | — | 84 | 1363 | 1279 |
| secondVertexColor | (unique, 0x48400, 8) | ? | — | 118 | 1364 | 1246 |
| vertexColor | (unique, 0x48700, 8) | ? | — | 118 | 1365 | 1247 |
| geomFlags | (unique, 0x48f00, 4) | ? | — | 46 | 336 | 290 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instanceData | RxOpenGLMeshInstanceData * | 1 |
| object | void * | 1 |
| reinstance | typedef RwBool RwInt32 | 1 |
| instanceDLandVA | typedef RwBool RwInt32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (register, 0x4040, 4) | 0x48bba8 | INT_ZEXT@0x48bba8 |
| iVar4 | (unique, 0x3b200, 4) | 0x48bb80 | INT_ADD@0x48bb98 |
| iVar4 | (unique, 0x3b200, 4) | 0x48bb70 | INT_ADD@0x48bb7c, COPY@0x48bb80 |
| iVar4 | (unique, 0x10000154, 4) | 0x48bc48 | CALL@0x48bc60, INT_ADD@0x48bc64, INT_ADD@0x48bc7c, MULTIEQUAL@0x48bc80 |
| iVar4 | (register, 0x40b8, 4) | 0x48bc80 | CALL@0x48bcbc |
| uVar5 | (unique, 0x34700, 4) | 0x48bb90 | INT_ZEXT@0x48bb94 |
| type | (register, 0x4010, 4) | 0x48bcb4 | CALL@0x48bcbc |

### SSA Def-Use Graph

Nodes: 33 | Edges: 100

## Decompiler AST

Nodes: 391 | Edges: 390

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48bacc | — |
| block_1 | BlockNode | B1 | 0x48bb0c | — |
| block_2 | BlockNode | B2 | 0x48bb18 | — |
| block_3 | BlockNode | B3 | 0x48bb50 | — |
| block_4 | BlockNode | B4 | 0x48bb20 | — |
| block_5 | BlockNode | B5 | 0x48bb38 | — |
| block_6 | BlockNode | B6 | 0x48bb40 | — |
| block_7 | BlockNode | B7 | 0x48bb44 | — |
| block_8 | BlockNode | B8 | 0x48bb5c | — |
| block_9 | BlockNode | B9 | 0x48bb70 | — |
| block_10 | BlockNode | B10 | 0x48bb70 | — |
| block_11 | BlockNode | B11 | 0x48bb80 | — |
| block_12 | BlockNode | B12 | 0x48bb80 | — |
| block_13 | BlockNode | B13 | 0x48bb90 | — |
| block_14 | BlockNode | B14 | 0x48bb90 | — |
| block_15 | BlockNode | B15 | 0x48bb48 | — |
| block_16 | BlockNode | B16 | 0x48bba8 | — |
| block_17 | BlockNode | B17 | 0x48bbe8 | — |
| block_18 | BlockNode | B18 | 0x48bbf4 | — |
| block_19 | BlockNode | B19 | 0x48bc2c | — |
| block_20 | BlockNode | B20 | 0x48bc20 | — |
| block_21 | BlockNode | B21 | 0x48bc48 | — |
| block_22 | BlockNode | B22 | 0x48bc4c | — |
| block_23 | BlockNode | B23 | 0x48bc80 | — |
| block_24 | BlockNode | B24 | 0x48bc88 | — |
| block_25 | BlockNode | B25 | 0x48bca8 | — |
| block_26 | BlockNode | B26 | 0x48bc98 | — |
| block_27 | BlockNode | B27 | 0x48bcb4 | — |
| block_28 | BlockNode | B28 | 0x48bcc0 | — |
| block_29 | BlockNode | B29 | 0x48bcd4 | — |
| stmt_0 | StmtNode | assignment | 0x48baf0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x48baf0 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48baf0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48baf0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8) | — | — |
| stmt_8 | StmtNode | load | 0x48bafc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48bafc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x48bb00 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48bb00 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | store | 0x48bb04 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48bb04 | 9 |
| expr_19 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48bb04 | 10 |
| expr_21 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48bb04 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48bb08 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x48bb08 | 13 |
| expr_27 | ExprNode | None (ram, 0x48bb18, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x48bb0c | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48bb0c | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48bb10 | 16 |
| expr_33 | ExprNode | (unique, 0x10000090, 2) (unique, 0x4a500, 2), (const, 0xfff, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x48bb14 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000090, 2), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x48bb14 | 18 |
| expr_37 | ExprNode | None (ram, 0x48bcd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x48bb18 | 19 |
| expr_39 | ExprNode | (unique, 0x1000015f, 4) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48bb18 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bb, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48bb1c | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008f, 1), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x48bb1c | 22 |
| expr_45 | ExprNode | None (ram, 0x48bb50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x48bb1c | 23 |
| expr_47 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x1000015f, 4), (const, 0x1000000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48bb28 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebb8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48bb2c | 25 |
| expr_51 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48bb2c | 26 |
| expr_53 | ExprNode | (unique, 0x100000d3, 8) (register, 0x40b8, 8), (const, 0x48, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48bb2c | 27 |
| expr_55 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48bb2c | 28 |
| expr_57 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48bb2c | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000183, 8) | — | — |
| stmt_60 | StmtNode | load | 0x48bb30 | 30 |
| expr_61 | ExprNode | (unique, 0x1000018b, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | load | 0x48bb30 | 31 |
| expr_63 | ExprNode | (unique, 0x10000193, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48bb30 | 32 |
| expr_65 | ExprNode | (unique, 0x48500, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x48bb30 | 33 |
| expr_67 | ExprNode | (unique, 0x48400, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48bb30 | 34 |
| expr_69 | ExprNode | (unique, 0x48700, 8) (unique, 0x10000193, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48bb34 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x48bb34 | 36 |
| expr_73 | ExprNode | None (ram, 0x48bb44, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | load | 0x48bb38 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48bb38 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48bb3c | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x48bb3c | 40 |
| expr_81 | ExprNode | None (ram, 0x48bb44, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x48bb40 | 41 |
| expr_83 | ExprNode | None (ram, 0x320250, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48bb40 | 42 |
| expr_85 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48bb40 | 43 |
| expr_87 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48bb44 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x48bb44 | 45 |
| expr_91 | ExprNode | None (ram, 0x48bb5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x48bb44 | 46 |
| expr_93 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x48bb44 | 47 |
| expr_95 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_96 | StmtNode | load | 0x48bb48 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x48bb48 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x48bb4c | 50 |
| expr_101 | ExprNode | None (ram, 0x48bba8, 1) | — | — |
| stmt_102 | StmtNode | load | 0x48bb50 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x48bb50 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x88, 8) | — | — |
| stmt_106 | StmtNode | store | 0x48bb54 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x48bb54 | 54 |
| expr_109 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x18a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48bb54 | 55 |
| expr_111 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x18a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48bb54 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x48bb58 | 57 |
| expr_115 | ExprNode | None (ram, 0x48bcd4, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x48bb64 | 58 |
| expr_117 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48bb64 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48bb6c | 60 |
| expr_121 | ExprNode | (register, 0x4048, 4) (const, 0xc, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x48bb70 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x48bb70 | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (const, 0x18, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48bb70 | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48bb78 | 64 |
| expr_129 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48bb78 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48bb7c | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x8, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x48bb80 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x48bb80 | 68 |
| expr_137 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000163, 4), (unique, 0x10000167, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48bb80 | 69 |
| expr_139 | ExprNode | (unique, 0x10000163, 4) (unique, 0x3b200, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48bb80 | 70 |
| expr_141 | ExprNode | (unique, 0x10000167, 4) (unique, 0x22f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48bb88 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (ram, 0x95c058, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | load | 0x48bb8c | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48bb8c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x48bb90 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x48bb90 | 75 |
| expr_151 | ExprNode | (unique, 0x34700, 4) (const, 0x3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48bb90 | 76 |
| expr_153 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48bb90 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48bb94 | 78 |
| expr_157 | ExprNode | (unique, 0x4f000, 8) (unique, 0x34700, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48bb94 | 79 |
| expr_159 | ExprNode | (unique, 0x4f200, 4) (unique, 0x48f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x48bb98 | 80 |
| expr_161 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4f200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_162 | StmtNode | store | 0x48bb9c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48bb9c | 82 |
| expr_165 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x182, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48bb9c | 83 |
| expr_167 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x182, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48bb9c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x48bba0 | 85 |
| expr_171 | ExprNode | (unique, 0x55e00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | store | 0x48bba4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48bba4 | 87 |
| expr_175 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x186, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48bba4 | 88 |
| expr_177 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x186, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48bba4 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x48bba8 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48bba8 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48bba8 | 92 |
| expr_185 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x48bba8 | 93 |
| expr_187 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_188 | StmtNode | call | 0x48bbac | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x48bbac | 95 |
| expr_191 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x69, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48bbac | 96 |
| expr_193 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x69, 4) | — | — |
| stmt_194 | StmtNode | call | 0x48bbd8 | 97 |
| expr_195 | ExprNode | None (ram, 0x325910, 8), (register, 0x4008, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_196 | StmtNode | assignment | 0x48bbd8 | 98 |
| expr_197 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x76, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48bbd8 | 99 |
| expr_199 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x76, 4) | — | — |
| stmt_200 | StmtNode | call | 0x48bbdc | 100 |
| expr_201 | ExprNode | None (ram, 0x320e20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x48bbdc | 101 |
| expr_203 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x78, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x48bbdc | 102 |
| expr_205 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x78, 4) | — | — |
| stmt_206 | StmtNode | load | 0x48bbe0 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x48bbe0 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x48bbe4 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x48bbe4 | 106 |
| expr_213 | ExprNode | None (ram, 0x48bbf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | load | 0x48bbe8 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x48bbe8 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_218 | StmtNode | call | 0x48bbf0 | 109 |
| expr_219 | ExprNode | None (ram, 0x32b040, 8), (register, 0x4000, 8), (const, 0x1403, 4), (unique, ... | — | — |
| stmt_220 | StmtNode | assignment | 0x48bbf0 | 110 |
| expr_221 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x82, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x48bbf0 | 111 |
| expr_223 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x82, 4) | — | — |
| stmt_224 | StmtNode | load | 0x48bbf4 | 112 |
| expr_225 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_226 | StmtNode | load | 0x48bbf4 | 113 |
| expr_227 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x48bbf4 | 114 |
| expr_229 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x48bbf4 | 115 |
| expr_231 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x48bbf4 | 116 |
| expr_233 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x48bbf4 | 117 |
| expr_235 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | load | 0x48bbf8 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x48bbf8 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x48bc00 | 120 |
| expr_241 | ExprNode | None (ram, 0x331920, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (unique... | — | — |
| stmt_242 | StmtNode | assignment | 0x48bc00 | 121 |
| expr_243 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x90, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48bc00 | 122 |
| expr_245 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x90, 4) | — | — |
| stmt_246 | StmtNode | call | 0x48bc18 | 123 |
| expr_247 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1406, 4)... | — | — |
| stmt_248 | StmtNode | assignment | 0x48bc18 | 124 |
| expr_249 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x9c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48bc18 | 125 |
| expr_251 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x9c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48bc1c | 126 |
| expr_253 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x48bc1c | 127 |
| expr_255 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x48bc1c | 128 |
| expr_257 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x48bc1c | 129 |
| expr_259 | ExprNode | None (ram, 0x48bc2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x48bc20 | 130 |
| expr_261 | ExprNode | (register, 0x40b8, 4) (const, 0xc, 4) | — | — |
| stmt_262 | StmtNode | call | 0x48bc40 | 131 |
| expr_263 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0x1406, 4)... | — | — |
| stmt_264 | StmtNode | assignment | 0x48bc40 | 132 |
| expr_265 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x130, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x48bc40 | 133 |
| expr_267 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x130, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48bc44 | 134 |
| expr_269 | ExprNode | (register, 0x40b8, 4) (const, 0x18, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x48bc48 | 135 |
| expr_271 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48bc48 | 136 |
| expr_273 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x48bc48 | 137 |
| expr_275 | ExprNode | (unique, 0x10000153, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x48bc48 | 138 |
| expr_277 | ExprNode | None (ram, 0x48bc80, 1), (unique, 0x10000153, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x48bc48 | 139 |
| expr_279 | ExprNode | (unique, 0x10000154, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x48bc48 | 140 |
| expr_281 | ExprNode | (unique, 0x10000158, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x48bc48 | 141 |
| expr_283 | ExprNode | (unique, 0x10000159, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_284 | StmtNode | call | 0x48bc60 | 142 |
| expr_285 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x1401, 4)... | — | — |
| stmt_286 | StmtNode | assignment | 0x48bc60 | 143 |
| expr_287 | ExprNode | (ram, 0x95c058, 1) (unique, 0x10000158, 1), (const, 0x10e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x48bc60 | 144 |
| expr_289 | ExprNode | (ram, 0x95ebb8, 4) (unique, 0x10000159, 4), (const, 0x10e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x48bc64 | 145 |
| expr_291 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000154, 4), (const, 0x4, 4) | — | — |
| stmt_292 | StmtNode | call | 0x48bc78 | 146 |
| expr_293 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x6, 4), (const, 0x4, 4), (const, 0x1401, 4)... | — | — |
| stmt_294 | StmtNode | assignment | 0x48bc78 | 147 |
| expr_295 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x11d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x48bc78 | 148 |
| expr_297 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x11d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x48bc7c | 149 |
| expr_299 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000154, 4), (const, 0x8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x48bc80 | 150 |
| expr_301 | ExprNode | (register, 0x40b8, 4) (unique, 0x22f00, 4), (unique, 0x10000154, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x48bc80 | 151 |
| expr_303 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (unique, 0x10000158, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x48bc80 | 152 |
| expr_305 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (unique, 0x10000159, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x48bc84 | 153 |
| expr_307 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x48bc84 | 154 |
| expr_309 | ExprNode | None (ram, 0x48bcc0, 1), (unique, 0x2400, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x48bc94 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (ram, 0x95c058, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x48bc94 | 156 |
| expr_313 | ExprNode | None (ram, 0x48bca8, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x48bca0 | 157 |
| expr_315 | ExprNode | (register, 0x4010, 4) (const, 0x1406, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x48bca4 | 158 |
| expr_317 | ExprNode | None (ram, 0x48bcb4, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x48bcb0 | 159 |
| expr_319 | ExprNode | (register, 0x4010, 4) (const, 0x1403, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x48bcb4 | 160 |
| expr_321 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_322 | StmtNode | call | 0x48bcbc | 161 |
| expr_323 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (register, 0x4010,... | — | — |
| stmt_324 | StmtNode | assignment | 0x48bcbc | 162 |
| expr_325 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0xc7, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x48bcbc | 163 |
| expr_327 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0xc7, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x48bcc0 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x48bcc0 | 165 |
| expr_331 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x48bcc0 | 166 |
| expr_333 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_334 | StmtNode | call | 0x48bccc | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x32a2a0, 8), (register, 0x108, 1), (const, 0x1, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x48bccc | 168 |
| expr_337 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0xd6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x48bccc | 169 |
| expr_339 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0xd6, 4) | — | — |
| stmt_340 | StmtNode | store | 0x48bcd0 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x48bcd0 | 171 |
| expr_343 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0xd8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x48bcd0 | 172 |
| expr_345 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0xd8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x48bcd0 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x48bcd4 | 174 |
| expr_349 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x48bcd4 | 175 |
| expr_351 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_352 | StmtNode | return | 0x48bcf4 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x48bcf4 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x48bcf4 | 178 |
| expr_357 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x48bcf4 | 179 |
| expr_359 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48baf0 | (unique, 0x10000173, 8) = (unique, 0x1000016b, 8) + (const, 0x30, 8) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x30, 8) | exact |
| 1 | 0x48baf0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x48baf0 | (unique, 0x1000016b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x48baf0 | (unique, 0xc200, 8) = cast((unique, 0x10000173, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8) | inferred |
| 4 | 0x48bafc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x48bafc | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 6 | 0x48bb00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x48bb00 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x24, 8) | inferred |
| 8 | 0x48bb04 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x48bb04 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x34, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x34, 4) | inferred |
| 10 | 0x48bb04 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x34, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x34, 4) | inferred |
| 11 | 0x48bb04 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 12 | 0x48bb08 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 13 | 0x48bb08 | if ((unique, 0x31500, 1)) goto (ram, 0x48bb18, 1) |  | (ram, 0x48bb18, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x48bb0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x48bb0c | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 16 | 0x48bb10 | (unique, 0x10000090, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff, 2)) | (unique, 0x10000090, 2) | (unique, 0x4a500, 2), (const, 0xfff, 2) | inferred |
| 17 | 0x48bb14 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000090, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000090, 2), (const, 0x0, 2) | inferred |
| 18 | 0x48bb14 | if ((unique, 0x31500, 1)) goto (ram, 0x48bcd4, 1) |  | (ram, 0x48bcd4, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x48bb18 | (unique, 0x1000015f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000015f, 4) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 20 | 0x48bb18 | (unique, 0x100000bb, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x100000bb, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 21 | 0x48bb1c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008f, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000008f, 1), (const, 0x0, 4) | inferred |
| 22 | 0x48bb1c | if ((unique, 0x30c00, 1)) goto (ram, 0x48bb50, 1) |  | (ram, 0x48bb50, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x48bb1c | (unique, 0x1000008f, 1) = int_and((unique, 0x1000015f, 4), (const, 0x1000000, 4)) | (unique, 0x1000008f, 1) | (unique, 0x1000015f, 4), (const, 0x1000000, 4) | inferred |
| 24 | 0x48bb28 | (register, 0x4040, 8) = int_sext((ram, 0x95ebb8, 4)) | (register, 0x4040, 8) | (ram, 0x95ebb8, 4) | inferred |
| 25 | 0x48bb2c | (unique, 0x100000cb, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x100000cb, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 26 | 0x48bb2c | (unique, 0x100000d3, 8) = ptrsub((register, 0x40b8, 8), (const, 0x48, 8)) | (unique, 0x100000d3, 8) | (register, 0x40b8, 8), (const, 0x48, 8) | inferred |
| 27 | 0x48bb2c | (unique, 0x10000183, 8) = (unique, 0x1000017b, 8) + (unique, 0x100000cb, 8) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (unique, 0x100000cb, 8) | exact |
| 28 | 0x48bb2c | (unique, 0x1000017b, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0x1000017b, 8) | (unique, 0x100000d3, 8) | inferred |
| 29 | 0x48bb2c | (unique, 0x24100, 8) = cast((unique, 0x10000183, 8)) | (unique, 0x24100, 8) | (unique, 0x10000183, 8) | inferred |
| 30 | 0x48bb30 | (unique, 0x1000018b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000018b, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 31 | 0x48bb30 | (unique, 0x10000193, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000193, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 32 | 0x48bb30 | (unique, 0x48500, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 33 | 0x48bb30 | (unique, 0x48400, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0x48400, 8) | (unique, 0x1000018b, 8) | inferred |
| 34 | 0x48bb30 | (unique, 0x48700, 8) = cast((unique, 0x10000193, 8)) | (unique, 0x48700, 8) | (unique, 0x10000193, 8) | inferred |
| 35 | 0x48bb34 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 36 | 0x48bb34 | if ((unique, 0x31500, 1)) goto (ram, 0x48bb44, 1) |  | (ram, 0x48bb44, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x48bb38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x48bb38 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 39 | 0x48bb3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x48bb3c | if ((unique, 0x31600, 1)) goto (ram, 0x48bb44, 1) |  | (ram, 0x48bb44, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x48bb40 | (ram, 0x320250, 8)((register, 0x4000, 8)) |  | (ram, 0x320250, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x48bb40 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x60, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x60, 4) | inferred |
| 43 | 0x48bb40 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x60, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x60, 4) | inferred |
| 44 | 0x48bb44 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 45 | 0x48bb44 | if ((unique, 0x31500, 1)) goto (ram, 0x48bb5c, 1) |  | (ram, 0x48bb5c, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x48bb44 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 47 | 0x48bb44 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 48 | 0x48bb48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x48bb48 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 50 | 0x48bb4c | branch((ram, 0x48bba8, 1)) |  | (ram, 0x48bba8, 1) | inferred |
| 51 | 0x48bb50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x48bb50 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x88, 8) | inferred |
| 53 | 0x48bb54 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 54 | 0x48bb54 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x18a, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x18a, 4) | inferred |
| 55 | 0x48bb54 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x18a, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x18a, 4) | inferred |
| 56 | 0x48bb54 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 57 | 0x48bb58 | branch((ram, 0x48bcd4, 1)) |  | (ram, 0x48bcd4, 1) | inferred |
| 58 | 0x48bb64 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 59 | 0x48bb64 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 60 | 0x48bb6c | (register, 0x4048, 4) = copy((const, 0xc, 4)) | (register, 0x4048, 4) | (const, 0xc, 4) | inferred |
| 61 | 0x48bb70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x48bb70 | (unique, 0x3b200, 4) = copy((const, 0x18, 4)) | (unique, 0x3b200, 4) | (const, 0x18, 4) | inferred |
| 63 | 0x48bb70 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 64 | 0x48bb78 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 65 | 0x48bb78 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 66 | 0x48bb7c | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x8, 4) | exact |
| 67 | 0x48bb80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x48bb80 | (unique, 0x3b200, 4) = phi((unique, 0x10000163, 4), (unique, 0x10000167, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000163, 4), (unique, 0x10000167, 4) | inferred |
| 69 | 0x48bb80 | (unique, 0x10000163, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000163, 4) | (unique, 0x3b200, 4) | inferred |
| 70 | 0x48bb80 | (unique, 0x10000167, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000167, 4) | (unique, 0x22f00, 4) | inferred |
| 71 | 0x48bb88 | (register, 0x108, 1) = int_notequal((ram, 0x95c058, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0x95c058, 1), (const, 0x0, 1) | inferred |
| 72 | 0x48bb8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x48bb8c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 74 | 0x48bb90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x48bb90 | (unique, 0x34700, 4) = copy((const, 0x3, 4)) | (unique, 0x34700, 4) | (const, 0x3, 4) | inferred |
| 76 | 0x48bb90 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 77 | 0x48bb90 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 78 | 0x48bb94 | (unique, 0x4f000, 8) = int_zext((unique, 0x34700, 4)) | (unique, 0x4f000, 8) | (unique, 0x34700, 4) | inferred |
| 79 | 0x48bb94 | (unique, 0x4f200, 4) = int_left((unique, 0x48f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x48f00, 4), (unique, 0x4f000, 8) | inferred |
| 80 | 0x48bb98 | (unique, 0x23d00, 4) = (unique, 0x4f200, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x4f200, 4), (unique, 0x3b200, 4) | exact |
| 81 | 0x48bb9c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 82 | 0x48bb9c | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x182, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x182, 4) | inferred |
| 83 | 0x48bb9c | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x182, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x182, 4) | inferred |
| 84 | 0x48bb9c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 85 | 0x48bba0 | (unique, 0x55e00, 4) = int_mult((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 86 | 0x48bba4 | *((unique, 0xc000, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4) | exact |
| 87 | 0x48bba4 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x186, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x186, 4) | inferred |
| 88 | 0x48bba4 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x186, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x186, 4) | inferred |
| 89 | 0x48bba4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 90 | 0x48bba8 | (register, 0x4000, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4000, 8) | (register, 0x4040, 4) | inferred |
| 91 | 0x48bba8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x55e00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x55e00, 4) | inferred |
| 92 | 0x48bba8 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 93 | 0x48bba8 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 94 | 0x48bbac | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x48bbac | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x69, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x69, 4) | inferred |
| 96 | 0x48bbac | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x69, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x69, 4) | inferred |
| 97 | 0x48bbd8 | (ram, 0x325910, 8)((register, 0x4008, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4018, 4), (register, 0x4000, 8), (unique, 0x48700, 8), (unique, 0x48400, 8)) |  | (ram, 0x325910, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 98 | 0x48bbd8 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x76, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x76, 4) | inferred |
| 99 | 0x48bbd8 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x76, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x76, 4) | inferred |
| 100 | 0x48bbdc | (ram, 0x320e20, 8)() |  | (ram, 0x320e20, 8) | inferred |
| 101 | 0x48bbdc | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x78, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x78, 4) | inferred |
| 102 | 0x48bbdc | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x78, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x78, 4) | inferred |
| 103 | 0x48bbe0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x48bbe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 105 | 0x48bbe4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x48bbe4 | if ((unique, 0x31600, 1)) goto (ram, 0x48bbf4, 1) |  | (ram, 0x48bbf4, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x48bbe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x48bbe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 109 | 0x48bbf0 | (ram, 0x32b040, 8)((register, 0x4000, 8), (const, 0x1403, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32b040, 8), (register, 0x4000, 8), (const, 0x1403, 4), (uni... | inferred |
| 110 | 0x48bbf0 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x82, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x82, 4) | inferred |
| 111 | 0x48bbf0 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x82, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x82, 4) | inferred |
| 112 | 0x48bbf4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 113 | 0x48bbf4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 114 | 0x48bbf4 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 115 | 0x48bbf4 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 116 | 0x48bbf4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 117 | 0x48bbf4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 118 | 0x48bbf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x48bbf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 120 | 0x48bc00 | (ram, 0x331920, 8)((register, 0x4000, 8), (unique, 0x48000, 4), (unique, 0x47c00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x331920, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (u... | inferred |
| 121 | 0x48bc00 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x90, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x90, 4) | inferred |
| 122 | 0x48bc00 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x90, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x90, 4) | inferred |
| 123 | 0x48bc18 | (ram, 0x31bb60, 8)((const, 0x0, 4), (const, 0x3, 4), (const, 0x1406, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x140... | inferred |
| 124 | 0x48bc18 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x9c, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x9c, 4) | inferred |
| 125 | 0x48bc18 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x9c, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x9c, 4) | inferred |
| 126 | 0x48bc1c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 127 | 0x48bc1c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 128 | 0x48bc1c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 129 | 0x48bc1c | if ((unique, 0x30c00, 1)) goto (ram, 0x48bc2c, 1) |  | (ram, 0x48bc2c, 1), (unique, 0x30c00, 1) | inferred |
| 130 | 0x48bc20 | (register, 0x40b8, 4) = copy((const, 0xc, 4)) | (register, 0x40b8, 4) | (const, 0xc, 4) | inferred |
| 131 | 0x48bc40 | (ram, 0x31bb60, 8)((const, 0x2, 4), (const, 0x3, 4), (const, 0x1406, 4), (const, 0x0, 1), (const, 0xc, 4)) |  | (ram, 0x31bb60, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0x140... | inferred |
| 132 | 0x48bc40 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x130, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x130, 4) | inferred |
| 133 | 0x48bc40 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x130, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x130, 4) | inferred |
| 134 | 0x48bc44 | (register, 0x40b8, 4) = copy((const, 0x18, 4)) | (register, 0x40b8, 4) | (const, 0x18, 4) | inferred |
| 135 | 0x48bc48 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 136 | 0x48bc48 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 137 | 0x48bc48 | (unique, 0x10000153, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000153, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 138 | 0x48bc48 | if ((unique, 0x10000153, 1)) goto (ram, 0x48bc80, 1) |  | (ram, 0x48bc80, 1), (unique, 0x10000153, 1) | inferred |
| 139 | 0x48bc48 | (unique, 0x10000154, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (unique, 0x10000154, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 140 | 0x48bc48 | (unique, 0x10000158, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (unique, 0x10000158, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 141 | 0x48bc48 | (unique, 0x10000159, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (unique, 0x10000159, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 142 | 0x48bc60 | (ram, 0x31bb60, 8)((const, 0x3, 4), (const, 0x4, 4), (const, 0x1401, 4), (const, 0x1, 1), (unique, 0x10000154, 4)) |  | (ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x140... | inferred |
| 143 | 0x48bc60 | (ram, 0x95c058, 1) = indirect((unique, 0x10000158, 1), (const, 0x10e, 4)) | (ram, 0x95c058, 1) | (unique, 0x10000158, 1), (const, 0x10e, 4) | inferred |
| 144 | 0x48bc60 | (ram, 0x95ebb8, 4) = indirect((unique, 0x10000159, 4), (const, 0x10e, 4)) | (ram, 0x95ebb8, 4) | (unique, 0x10000159, 4), (const, 0x10e, 4) | inferred |
| 145 | 0x48bc64 | (unique, 0x22f00, 4) = (unique, 0x10000154, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x10000154, 4), (const, 0x4, 4) | exact |
| 146 | 0x48bc78 | (ram, 0x31bb60, 8)((const, 0x6, 4), (const, 0x4, 4), (const, 0x1401, 4), (const, 0x1, 1), (unique, 0x22f00, 4)) |  | (ram, 0x31bb60, 8), (const, 0x6, 4), (const, 0x4, 4), (const, 0x140... | inferred |
| 147 | 0x48bc78 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x11d, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x11d, 4) | inferred |
| 148 | 0x48bc78 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x11d, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x11d, 4) | inferred |
| 149 | 0x48bc7c | (unique, 0x22f00, 4) = (unique, 0x10000154, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x10000154, 4), (const, 0x8, 4) | exact |
| 150 | 0x48bc80 | (register, 0x40b8, 4) = phi((unique, 0x22f00, 4), (unique, 0x10000154, 4)) | (register, 0x40b8, 4) | (unique, 0x22f00, 4), (unique, 0x10000154, 4) | inferred |
| 151 | 0x48bc80 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (unique, 0x10000158, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (unique, 0x10000158, 1) | inferred |
| 152 | 0x48bc80 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (unique, 0x10000159, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (unique, 0x10000159, 4) | inferred |
| 153 | 0x48bc84 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 154 | 0x48bc84 | if ((unique, 0x2400, 1)) goto (ram, 0x48bcc0, 1) |  | (ram, 0x48bcc0, 1), (unique, 0x2400, 1) | inferred |
| 155 | 0x48bc94 | (unique, 0x31500, 1) = int_equal((ram, 0x95c058, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x95c058, 1), (const, 0x0, 1) | inferred |
| 156 | 0x48bc94 | if ((unique, 0x31500, 1)) goto (ram, 0x48bca8, 1) |  | (ram, 0x48bca8, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x48bca0 | (register, 0x4010, 4) = copy((const, 0x1406, 4)) | (register, 0x4010, 4) | (const, 0x1406, 4) | inferred |
| 158 | 0x48bca4 | branch((ram, 0x48bcb4, 1)) |  | (ram, 0x48bcb4, 1) | inferred |
| 159 | 0x48bcb0 | (register, 0x4010, 4) = copy((const, 0x1403, 4)) | (register, 0x4010, 4) | (const, 0x1403, 4) | inferred |
| 160 | 0x48bcb4 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 161 | 0x48bcbc | (ram, 0x31bb60, 8)((const, 0x1, 4), (const, 0x2, 4), (register, 0x4010, 4), (const, 0x0, 1), (register, 0x40b8, 4)) |  | (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (register, 0x... | inferred |
| 162 | 0x48bcbc | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0xc7, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0xc7, 4) | inferred |
| 163 | 0x48bcbc | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0xc7, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0xc7, 4) | inferred |
| 164 | 0x48bcc0 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 165 | 0x48bcc0 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 166 | 0x48bcc0 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 167 | 0x48bccc | (register, 0x4000, 8) = (ram, 0x32a2a0, 8)((register, 0x108, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32a2a0, 8), (register, 0x108, 1), (const, 0x1, 1) | inferred |
| 168 | 0x48bccc | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0xd6, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0xd6, 4) | inferred |
| 169 | 0x48bccc | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0xd6, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0xd6, 4) | inferred |
| 170 | 0x48bcd0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 171 | 0x48bcd0 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0xd8, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0xd8, 4) | inferred |
| 172 | 0x48bcd0 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0xd8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0xd8, 4) | inferred |
| 173 | 0x48bcd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 174 | 0x48bcd4 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 175 | 0x48bcd4 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 176 | 0x48bcf4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 177 | 0x48bcf4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 178 | 0x48bcf4 | (ram, 0x95c058, 1) = copy((ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1) | inferred |
| 179 | 0x48bcf4 | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x48bacc\n0x48bb08"]
    BB1["Block 1\n0x48bb0c\n0x48bb14"]
    BB2["Block 2\n0x48bb18\n0x48bb1c"]
    BB3["Block 3\n0x48bb50\n0x48bb58"]
    BB4["Block 4\n0x48bb20\n0x48bb34"]
    BB5["Block 5\n0x48bb38\n0x48bb3c"]
    BB6["Block 6\n0x48bb40\n0x48bb40"]
    BB7["Block 7\n0x48bb44\n0x48bb44"]
    BB8["Block 8\n0x48bb5c\n0x48bb70"]
    BB9["Block 9\n0x48bb70\n0x48bb70"]
    BB10["Block 10\n0x48bb70\n0x48bb80"]
    BB11["Block 11\n0x48bb80\n0x48bb80"]
    BB12["Block 12\n0x48bb80\n0x48bb90"]
    BB13["Block 13\n0x48bb90\n0x48bb90"]
    BB14["Block 14\n0x48bb90\n0x48bba4"]
    BB15["Block 15\n0x48bb48\n0x48bb4c"]
    BB16["Block 16\n0x48bba8\n0x48bbe4"]
    BB17["Block 17\n0x48bbe8\n0x48bbf0"]
    BB18["Block 18\n0x48bbf4\n0x48bc1c"]
    BB19["Block 19\n0x48bc2c\n0x48bc48"]
    BB20["Block 20\n0x48bc20\n0x48bc24"]
    BB21["Block 21\n0x48bc48\n0x48bc48"]
    BB22["Block 22\n0x48bc4c\n0x48bc7c"]
    BB23["Block 23\n0x48bc80\n0x48bc84"]
    BB24["Block 24\n0x48bc88\n0x48bc94"]
    BB25["Block 25\n0x48bca8\n0x48bcb0"]
    BB26["Block 26\n0x48bc98\n0x48bca4"]
    BB27["Block 27\n0x48bcb4\n0x48bcbc"]
    BB28["Block 28\n0x48bcc0\n0x48bcd0"]
    BB29["Block 29\n0x48bcd4\n0x48bcf4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB29
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB29
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48bacc | 0x48bb08 | 0 | 2 |
| 1 | 0x48bb0c | 0x48bb14 | 1 | 2 |
| 2 | 0x48bb18 | 0x48bb1c | 2 | 2 |
| 3 | 0x48bb50 | 0x48bb58 | 1 | 1 |
| 4 | 0x48bb20 | 0x48bb34 | 1 | 2 |
| 5 | 0x48bb38 | 0x48bb3c | 1 | 2 |
| 6 | 0x48bb40 | 0x48bb40 | 1 | 1 |
| 7 | 0x48bb44 | 0x48bb44 | 3 | 2 |
| 8 | 0x48bb5c | 0x48bb70 | 1 | 2 |
| 9 | 0x48bb70 | 0x48bb70 | 1 | 1 |
| 10 | 0x48bb70 | 0x48bb80 | 2 | 2 |
| 11 | 0x48bb80 | 0x48bb80 | 1 | 1 |
| 12 | 0x48bb80 | 0x48bb90 | 2 | 2 |
| 13 | 0x48bb90 | 0x48bb90 | 1 | 1 |
| 14 | 0x48bb90 | 0x48bba4 | 2 | 1 |
| 15 | 0x48bb48 | 0x48bb4c | 1 | 1 |
| 16 | 0x48bba8 | 0x48bbe4 | 2 | 2 |
| 17 | 0x48bbe8 | 0x48bbf0 | 1 | 1 |
| 18 | 0x48bbf4 | 0x48bc1c | 2 | 2 |
| 19 | 0x48bc2c | 0x48bc48 | 1 | 1 |
| 20 | 0x48bc20 | 0x48bc24 | 1 | 1 |
| 21 | 0x48bc48 | 0x48bc48 | 2 | 2 |
| 22 | 0x48bc4c | 0x48bc7c | 1 | 1 |
| 23 | 0x48bc80 | 0x48bc84 | 2 | 2 |
| 24 | 0x48bc88 | 0x48bc94 | 1 | 2 |
| 25 | 0x48bca8 | 0x48bcb0 | 1 | 1 |
| 26 | 0x48bc98 | 0x48bca4 | 1 | 1 |
| 27 | 0x48bcb4 | 0x48bcbc | 2 | 1 |
| 28 | 0x48bcc0 | 0x48bcd0 | 2 | 1 |
| 29 | 0x48bcd4 | 0x48bcf4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x48bacc\n0x48bb0b"]
    BB1["Block 1\n0x48bb0c\n0x48bb17"]
    BB2["Block 2\n0x48bb18\n0x48bb1f"]
    BB3["Block 3\n0x48bb20\n0x48bb37"]
    BB4["Block 4\n0x48bb38\n0x48bb3f"]
    BB5["Block 5\n0x48bb40\n0x48bb43"]
    BB6["Block 6\n0x48bb44\n0x48bb47"]
    BB7["Block 7\n0x48bb48\n0x48bb4f"]
    BB8["Block 8\n0x48bb50\n0x48bb5b"]
    BB9["Block 9\n0x48bb5c\n0x48bba7"]
    BB10["Block 10\n0x48bba8\n0x48bbe7"]
    BB11["Block 11\n0x48bbe8\n0x48bbf3"]
    BB12["Block 12\n0x48bbf4\n0x48bc1f"]
    BB13["Block 13\n0x48bc20\n0x48bc27"]
    BB14["Block 14\n0x48bc28\n0x48bc2b"]
    BB15["Block 15\n0x48bc2c\n0x48bc4b"]
    BB16["Block 16\n0x48bc4c\n0x48bc7f"]
    BB17["Block 17\n0x48bc80\n0x48bc87"]
    BB18["Block 18\n0x48bc88\n0x48bc97"]
    BB19["Block 19\n0x48bc98\n0x48bca7"]
    BB20["Block 20\n0x48bca8\n0x48bcb3"]
    BB21["Block 21\n0x48bcb4\n0x48bcbf"]
    BB22["Block 22\n0x48bcc0\n0x48bcd3"]
    BB23["Block 23\n0x48bcd4\n0x48bcf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48bacc | 0x48bb0b | 16 |
| 1 | 0x48bb0c | 0x48bb17 | 3 |
| 2 | 0x48bb18 | 0x48bb1f | 2 |
| 3 | 0x48bb20 | 0x48bb37 | 6 |
| 4 | 0x48bb38 | 0x48bb3f | 2 |
| 5 | 0x48bb40 | 0x48bb43 | 1 |
| 6 | 0x48bb44 | 0x48bb47 | 1 |
| 7 | 0x48bb48 | 0x48bb4f | 2 |
| 8 | 0x48bb50 | 0x48bb5b | 3 |
| 9 | 0x48bb5c | 0x48bba7 | 19 |
| 10 | 0x48bba8 | 0x48bbe7 | 16 |
| 11 | 0x48bbe8 | 0x48bbf3 | 3 |
| 12 | 0x48bbf4 | 0x48bc1f | 11 |
| 13 | 0x48bc20 | 0x48bc27 | 2 |
| 14 | 0x48bc28 | 0x48bc2b | 1 |
| 15 | 0x48bc2c | 0x48bc4b | 8 |
| 16 | 0x48bc4c | 0x48bc7f | 13 |
| 17 | 0x48bc80 | 0x48bc87 | 2 |
| 18 | 0x48bc88 | 0x48bc97 | 4 |
| 19 | 0x48bc98 | 0x48bca7 | 4 |
| 20 | 0x48bca8 | 0x48bcb3 | 3 |
| 21 | 0x48bcb4 | 0x48bcbf | 3 |
| 22 | 0x48bcc0 | 0x48bcd3 | 5 |
| 23 | 0x48bcd4 | 0x48bcf7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 15 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 23 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instanceData | RxOpenGLMeshInstanceData * |
| parameter | object | void * |
| parameter | reinstance | typedef RwBool RwInt32 |
| parameter | instanceDLandVA | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320250, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x325910, 8) |
| call_arg | callee: (ram, 0x320e20, 8) |
| call_arg | callee: (ram, 0x32b040, 8) |
| call_arg | callee: (ram, 0x331920, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| call_arg | callee: (ram, 0x32a2a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CustomPipeInstanceCB["CustomPipeInstanceCB"]
    emu_ArraysDelete_callee["emu_ArraysDelete"]
    CustomPipeInstanceCB -->|"call"| emu_ArraysDelete_callee
    malloc_callee["malloc"]
    CustomPipeInstanceCB -->|"call"| malloc_callee
    _rxOpenGLAllInOneAtomicInstanceVertexArray_callee["_rxOpenGLAllInOneAtomicInstanceVertexArray"]
    CustomPipeInstanceCB -->|"call"| _rxOpenGLAllInOneAtomicInstanceVertexArray_callee
    emu_ArraysReset_callee["emu_ArraysReset"]
    CustomPipeInstanceCB -->|"call"| emu_ArraysReset_callee
    emu_ArraysIndices_callee["emu_ArraysIndices"]
    CustomPipeInstanceCB -->|"call"| emu_ArraysIndices_callee
    emu_ArraysVertex_callee["emu_ArraysVertex"]
    CustomPipeInstanceCB -->|"call"| emu_ArraysVertex_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    CustomPipeInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    CustomPipeInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    CustomPipeInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    CustomPipeInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    CustomPipeInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysStore_callee["emu_ArraysStore"]
    CustomPipeInstanceCB -->|"call"| emu_ArraysStore_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysDelete` | `—` | `0x320250` | `0x48bb40` | No | Yes | emu_ArraysDelete |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x48bbac` | No | Yes | malloc |
| `_rxOpenGLAllInOneAtomicInstanceVertexArray` | `—` | `0x325910` | `0x48bbd8` | No | Yes | _rxOpenGLAllInOneAtomicInstanceVertexArray |
| `emu_ArraysReset` | `—` | `0x320e20` | `0x48bbdc` | No | Yes | emu_ArraysReset |
| `emu_ArraysIndices` | `—` | `0x32b040` | `0x48bbf0` | No | Yes | emu_ArraysIndices |
| `emu_ArraysVertex` | `—` | `0x331920` | `0x48bc00` | No | Yes | emu_ArraysVertex |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x48bc18` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x48bc40` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x48bc60` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x48bc78` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x48bcbc` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysStore` | `—` | `0x32a2a0` | `0x48bccc` | No | Yes | emu_ArraysStore |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9519d0` | — | — | DATA | No | Yes |
| `0x870470` | — | — | INDIRECTION | No | Yes |
| `0x8ae8d0` | — | — | DATA | No | Yes |
| `0x48b84c` | CCustomBuildingDNPipeline::CreateCustomObjPipe | CCustomBuildingDNPipeline | PARAM | No | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

