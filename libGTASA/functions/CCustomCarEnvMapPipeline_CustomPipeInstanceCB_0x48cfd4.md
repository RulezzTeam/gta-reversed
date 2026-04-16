# Function: `CustomPipeInstanceCB`

> **Qualified Name:** `CCustomCarEnvMapPipeline::CustomPipeInstanceCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48cfd4` |
| **Signature** | `RwBool CustomPipeInstanceCB(void * object, RxOpenGLMeshInstanceData * instanceData, RwBool instanceDLandVA, RwBool reinstance)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x48cfd4` .. `0x48d1cb` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:104
DWARF DIE: 45b2e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48cfd4
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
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
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: RpGeometryFlag | RpGeometryFlag
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: void * | void
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 */

/* CustomCarEnvMapPipeline.cpp:104
   DWARF DIE: 45b2e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CCustomCarEnvMapPipeline::CustomPipeInstanceCB
                 (void *object,RxOpenGLMeshInstanceData *instanceData,RwBool instanceDLandVA,
                 RwBool reinstance)

{
  RpGeometryFlag geomFlags;
  int numTexCoords;
  RwUInt8 *baseVertexMem;
  u_native uVar1;
  GLenum type;
  RwUInt32 RVar2;
  int iVar3;
  uint uVar4;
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
                       Unresolved local var: RwUInt8 * baseVertexMem@[???]
                       Unresolved local var: RwUInt32 curOffset@[???] */
      if ((reinstance != 0) && (instanceData->emuArrayRef != 0)) {
        emu_ArraysDelete(instanceData->emuArrayRef);
      }
      if (reinstance == 0) {
        iVar3 = 0xc;
        if ((geomFlags & rpGEOMETRYNORMALS) != 0) {
          iVar3 = 0x18;
        }
        if ((geomFlags & rpGEOMETRYPRELIT) != 0) {
          iVar3 = iVar3 + 4;
        }
        uVar4 = 2;
        if (RwHackNoCompressedTexCoords != '\0') {
          uVar4 = 3;
        }
        RVar2 = (numTexCoords << (ulong)uVar4) + iVar3;
        instanceData->vertexStride = RVar2;
        RVar2 = RVar2 * instanceData->numVertices;
        instanceData->vertexDataSize = RVar2;
      }
      else {
        RVar2 = instanceData->vertexDataSize;
      }
      baseVertexMem = malloc((ulong)RVar2);
      _rxOpenGLAllInOneAtomicInstanceVertexArray
                (instanceData,object,geometry,geomFlags,numTexCoords,reinstance,baseVertexMem,
                 (RwRGBA *)0x0,(RwRGBA *)0x0);
      emu_ArraysReset();
      if (instanceData->indexData != (RwUInt16 *)0x0) {
        emu_ArraysIndices(instanceData->indexData,0x1403,instanceData->numIndices);
      }
      emu_ArraysVertex(baseVertexMem,instanceData->vertexDataSize,instanceData->numVertices,
                       instanceData->vertexStride);
      emu_ArraysVertexAttrib(0,3,0x1406,'\0',0);
      if ((geomFlags >> 4 & 1) == 0) {
        iVar3 = 0xc;
      }
      else {
        emu_ArraysVertexAttrib(2,3,0x1406,'\0',0xc);
        iVar3 = 0x18;
      }
      if ((geomFlags >> 3 & 1) != 0) {
        emu_ArraysVertexAttrib(3,4,0x1401,'\x01',iVar3);
        iVar3 = iVar3 + 4;
      }
      if (0 < numTexCoords) {
        if (RwHackNoCompressedTexCoords == '\0') {
          type = 0x1403;
        }
        else {
          type = 0x1406;
        }
        emu_ArraysVertexAttrib(1,2,type,'\0',iVar3);
      }
      uVar1 = emu_ArraysStore(reinstance != 0,'\x01');
      instanceData->emuArrayRef = uVar1;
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
| 0 | `0x48cff4` | **INT_ADD** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0x30, 8)` | Integer addition |
| 1 | `0x48cff4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x48cff4` | **CAST** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x48cff4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 4 | `0x48d000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x48d000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48d004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x48d004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48d008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x48d008` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48d008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48d00c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x48d00c` | **CBRANCH** | `` | `(ram, 0x48d01c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x48d010` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x48d010` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x48d014` | **INT_AND** | `(unique, 0x10000087, 2)` | `(unique, 0x4a500, 2), (const, 0xfff, 2)` | Bitwise AND |
| 16 | `0x48d018` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000087, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 17 | `0x48d018` | **CBRANCH** | `` | `(ram, 0x48d1ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x48d01c` | **LOAD** | `(unique, 0x10000132, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 19 | `0x48d01c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x48d020` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000086, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x48d020` | **CBRANCH** | `` | `(ram, 0x48d040, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x48d020` | **INT_AND** | `(unique, 0x10000086, 1)` | `(unique, 0x10000132, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 23 | `0x48d024` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x48d024` | **CBRANCH** | `` | `(ram, 0x48d034, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x48d028` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x48d028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48d02c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x48d02c` | **CBRANCH** | `` | `(ram, 0x48d034, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x48d030` | **CALL** | `` | `(ram, 0x320250, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x48d030` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48d034` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x48d034` | **CBRANCH** | `` | `(ram, 0x48d04c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x48d034` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x48d038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x48d038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x48d03c` | **BRANCH** | `` | `(ram, 0x48d098, 1)` | Unconditional jump to target address |
| 37 | `0x48d040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x48d040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x48d044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 40 | `0x48d044` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48d044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x48d048` | **BRANCH** | `` | `(ram, 0x48d1ac, 1)` | Unconditional jump to target address |
| 43 | `0x48d054` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Bitwise AND |
| 44 | `0x48d054` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x48d05c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 46 | `0x48d060` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x48d060` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 48 | `0x48d060` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x48d068` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise AND |
| 50 | `0x48d068` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x48d06c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x48d070` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x48d070` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000013a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x48d070` | **COPY** | `(unique, 0x10000136, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 55 | `0x48d070` | **COPY** | `(unique, 0x1000013a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 56 | `0x48d078` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95c058, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x48d07c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x48d07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x48d080` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x48d080` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 61 | `0x48d080` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x48d080` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 63 | `0x48d084` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x48d084` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 65 | `0x48d088` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4f200, 4), (unique, 0x3b200, 4)` | Integer addition |
| 66 | `0x48d08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 67 | `0x48d08c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x48d08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x48d090` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 70 | `0x48d094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 71 | `0x48d094` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x48d094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x48d098` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x48d098` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x55e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x48d098` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x48d09c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x48d09c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48d0c8` | **CALL** | `` | `(ram, 0x325910, 8), (register, 0x4008, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 79 | `0x48d0c8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48d0cc` | **CALL** | `` | `(ram, 0x320e20, 8)` | Direct function call |
| 81 | `0x48d0cc` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x48d0d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x48d0d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x48d0d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x48d0d4` | **CBRANCH** | `` | `(ram, 0x48d0e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x48d0d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x48d0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x48d0e0` | **CALL** | `` | `(ram, 0x32b040, 8), (register, 0x4000, 8), (const, 0x1403, 4), (uniqu...` | Direct function call |
| 89 | `0x48d0e0` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48d0e4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 91 | `0x48d0e4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 92 | `0x48d0e4` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x48d0e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x48d0e4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x48d0e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x48d0e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x48d0f0` | **CALL** | `` | `(ram, 0x331920, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (uni...` | Direct function call |
| 98 | `0x48d0f0` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x48d108` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1406,...` | Direct function call |
| 100 | `0x48d108` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x48d10c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x48d10c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 103 | `0x48d10c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x48d10c` | **CBRANCH** | `` | `(ram, 0x48d11c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x48d110` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 106 | `0x48d130` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0x1406,...` | Direct function call |
| 107 | `0x48d130` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x48d134` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 109 | `0x48d138` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x48d138` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 111 | `0x48d138` | **INT_NOTEQUAL** | `(unique, 0x1000012a, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x48d138` | **CBRANCH** | `` | `(ram, 0x48d158, 1), (unique, 0x1000012a, 1)` | Conditional branch based on boolean condition |
| 113 | `0x48d138` | **MULTIEQUAL** | `(unique, 0x1000012b, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x48d138` | **MULTIEQUAL** | `(unique, 0x1000012f, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x48d150` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x1401,...` | Direct function call |
| 116 | `0x48d150` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(unique, 0x1000012f, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x48d154` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000012b, 4), (const, 0x4, 4)` | Integer addition |
| 118 | `0x48d158` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x22f00, 4), (unique, 0x1000012b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x48d158` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (unique, 0x1000012f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x48d15c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 121 | `0x48d15c` | **CBRANCH** | `` | `(ram, 0x48d198, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x48d16c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95c058, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 123 | `0x48d16c` | **CBRANCH** | `` | `(ram, 0x48d180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x48d178` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1406, 4)` | Direct copy/assignment of a value |
| 125 | `0x48d17c` | **BRANCH** | `` | `(ram, 0x48d18c, 1)` | Unconditional jump to target address |
| 126 | `0x48d188` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1403, 4)` | Direct copy/assignment of a value |
| 127 | `0x48d18c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x48d194` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (register, 0x40...` | Direct function call |
| 129 | `0x48d194` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x48d198` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x48d198` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x48d1a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a2a0, 8), (register, 0x108, 1), (const, 0x1, 1)` | Direct function call |
| 133 | `0x48d1a4` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x48d1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 135 | `0x48d1a8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x48d1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x48d1ac` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x48d1c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 139 | `0x48d1c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 140 | `0x48d1c8` | **COPY** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1)` | Direct copy/assignment of a value |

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
| geometry | (register, 0x40b8, 8) | ? | — | 36 | 1177 | 1141 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 330 | 428 | 98 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 327 | 428 | 101 |
| uVar4 | (register, 0x4050, 4) | ? | — | 428 | 860 | 432 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 244 | 950 | 706 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 336 | 437 | 101 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 301 | 1195 | 894 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 286 | 439 | 153 |
| iVar3 | (unique, 0x1000012b, 4) | ? | — | 240 | 1189 | 949 |
| iVar3 | (unique, 0x10000136, 4) | ? | — | 437 | 1195 | 758 |
| iVar3 | (unique, 0x1000013a, 4) | ? | — | 437 | 1196 | 759 |
| iVar3 | (register, 0x4048, 4) | ? | — | 439 | 928 | 489 |
| iVar3 | (register, 0x40b8, 4) | ? | — | 175 | 950 | 775 |
| iVar3 | (register, 0x40b8, 4) | ? | — | 951 | 1189 | 238 |
| iVar3 | (register, 0x40b8, 4) | ? | — | 948 | 1189 | 241 |
| numTexCoords | (unique, 0x48f00, 4) | ? | — | 43 | 331 | 288 |
| geomFlags | (unique, 0x48f00, 4) | ? | — | 40 | 291 | 251 |
| RVar2 | (unique, 0x23d00, 4) | ? | — | 336 | 342 | 6 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 75 | 925 | 850 |
| RVar2 | (unique, 0x55e00, 4) | ? | — | 342 | 925 | 583 |
| RVar2 | (register, 0x4040, 4) | ? | — | 78 | 925 | 847 |
| type | (register, 0x4010, 4) | ? | — | 175 | 961 | 786 |
| type | (register, 0x4010, 4) | ? | — | 959 | 961 | 2 |
| type | (register, 0x4010, 4) | ? | — | 960 | 961 | 1 |
| object | (register, 0x4000, 8) | ? | — | 94 | 1197 | 1103 |
| uVar1 | (register, 0x4000, 8) | ? | — | 190 | 192 | 2 |
| baseVertexMem | (register, 0x4000, 8) | ? | — | 80 | 120 | 40 |
| instanceDLandVA | (register, 0x4010, 4) | ? | — | — | — | — |
| instanceData | (register, 0x4008, 8) | ? | — | 94 | 1187 | 1093 |
| reinstance | (register, 0x4018, 4) | ? | — | 47 | 181 | 134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| instanceDLandVA | typedef RwBool RwInt32 | 1 |
| instanceData | RxOpenGLMeshInstanceData * | 1 |
| reinstance | typedef RwBool RwInt32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x34700, 4) | 0x48d080 | INT_ZEXT@0x48d084 |
| iVar3 | (unique, 0x3b200, 4) | 0x48d070 | INT_ADD@0x48d088 |
| iVar3 | (unique, 0x3b200, 4) | 0x48d060 | INT_ADD@0x48d06c, COPY@0x48d070 |
| iVar3 | (unique, 0x1000012b, 4) | 0x48d138 | CALL@0x48d150, INT_ADD@0x48d154, MULTIEQUAL@0x48d158 |
| iVar3 | (register, 0x40b8, 4) | 0x48d158 | CALL@0x48d194 |
| RVar2 | (register, 0x4040, 4) | 0x48d098 | INT_ZEXT@0x48d098 |
| type | (register, 0x4010, 4) | 0x48d18c | CALL@0x48d194 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 91

## Decompiler AST

Nodes: 313 | Edges: 312

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48cfd4 | — |
| block_1 | BlockNode | B1 | 0x48d010 | — |
| block_2 | BlockNode | B2 | 0x48d01c | — |
| block_3 | BlockNode | B3 | 0x48d040 | — |
| block_4 | BlockNode | B4 | 0x48d024 | — |
| block_5 | BlockNode | B5 | 0x48d028 | — |
| block_6 | BlockNode | B6 | 0x48d030 | — |
| block_7 | BlockNode | B7 | 0x48d034 | — |
| block_8 | BlockNode | B8 | 0x48d04c | — |
| block_9 | BlockNode | B9 | 0x48d060 | — |
| block_10 | BlockNode | B10 | 0x48d060 | — |
| block_11 | BlockNode | B11 | 0x48d070 | — |
| block_12 | BlockNode | B12 | 0x48d070 | — |
| block_13 | BlockNode | B13 | 0x48d080 | — |
| block_14 | BlockNode | B14 | 0x48d080 | — |
| block_15 | BlockNode | B15 | 0x48d038 | — |
| block_16 | BlockNode | B16 | 0x48d098 | — |
| block_17 | BlockNode | B17 | 0x48d0d8 | — |
| block_18 | BlockNode | B18 | 0x48d0e4 | — |
| block_19 | BlockNode | B19 | 0x48d11c | — |
| block_20 | BlockNode | B20 | 0x48d110 | — |
| block_21 | BlockNode | B21 | 0x48d138 | — |
| block_22 | BlockNode | B22 | 0x48d13c | — |
| block_23 | BlockNode | B23 | 0x48d158 | — |
| block_24 | BlockNode | B24 | 0x48d160 | — |
| block_25 | BlockNode | B25 | 0x48d180 | — |
| block_26 | BlockNode | B26 | 0x48d170 | — |
| block_27 | BlockNode | B27 | 0x48d18c | — |
| block_28 | BlockNode | B28 | 0x48d198 | — |
| block_29 | BlockNode | B29 | 0x48d1ac | — |
| stmt_0 | StmtNode | assignment | 0x48cff4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000013e, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x48cff4 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48cff4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48cff4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8) | — | — |
| stmt_8 | StmtNode | load | 0x48d000 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48d000 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x48d004 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48d004 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | store | 0x48d008 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48d008 | 9 |
| expr_19 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48d008 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48d00c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x48d00c | 12 |
| expr_25 | ExprNode | None (ram, 0x48d01c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x48d010 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48d010 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48d014 | 15 |
| expr_31 | ExprNode | (unique, 0x10000087, 2) (unique, 0x4a500, 2), (const, 0xfff, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x48d018 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000087, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x48d018 | 17 |
| expr_35 | ExprNode | None (ram, 0x48d1ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x48d01c | 18 |
| expr_37 | ExprNode | (unique, 0x10000132, 4) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48d01c | 19 |
| expr_39 | ExprNode | (unique, 0x100000b2, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48d020 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000086, 1), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x48d020 | 21 |
| expr_43 | ExprNode | None (ram, 0x48d040, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x48d020 | 22 |
| expr_45 | ExprNode | (unique, 0x10000086, 1) (unique, 0x10000132, 4), (const, 0x1000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48d024 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x48d024 | 24 |
| expr_49 | ExprNode | None (ram, 0x48d034, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | load | 0x48d028 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48d028 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48d02c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x48d02c | 28 |
| expr_57 | ExprNode | None (ram, 0x48d034, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x48d030 | 29 |
| expr_59 | ExprNode | None (ram, 0x320250, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48d030 | 30 |
| expr_61 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48d034 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x48d034 | 32 |
| expr_65 | ExprNode | None (ram, 0x48d04c, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x48d034 | 33 |
| expr_67 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_68 | StmtNode | load | 0x48d038 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48d038 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x48d03c | 36 |
| expr_73 | ExprNode | None (ram, 0x48d098, 1) | — | — |
| stmt_74 | StmtNode | load | 0x48d040 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48d040 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x88, 8) | — | — |
| stmt_78 | StmtNode | store | 0x48d044 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x48d044 | 40 |
| expr_81 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x15d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48d044 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x48d048 | 42 |
| expr_85 | ExprNode | None (ram, 0x48d1ac, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x48d054 | 43 |
| expr_87 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48d054 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48d05c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (const, 0xc, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x48d060 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x48d060 | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (const, 0x18, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48d060 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48d068 | 49 |
| expr_99 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48d068 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48d06c | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x48d070 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x48d070 | 53 |
| expr_107 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000136, 4), (unique, 0x1000013a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48d070 | 54 |
| expr_109 | ExprNode | (unique, 0x10000136, 4) (unique, 0x3b200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48d070 | 55 |
| expr_111 | ExprNode | (unique, 0x1000013a, 4) (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48d078 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (ram, 0x95c058, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | load | 0x48d07c | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48d07c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x48d080 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x48d080 | 60 |
| expr_121 | ExprNode | (unique, 0x34700, 4) (const, 0x3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x48d080 | 61 |
| expr_123 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x48d080 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48d084 | 63 |
| expr_127 | ExprNode | (unique, 0x4f000, 8) (unique, 0x34700, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48d084 | 64 |
| expr_129 | ExprNode | (unique, 0x4f200, 4) (unique, 0x48f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x48d088 | 65 |
| expr_131 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4f200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | store | 0x48d08c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48d08c | 67 |
| expr_135 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x155, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48d08c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x48d090 | 69 |
| expr_139 | ExprNode | (unique, 0x55e00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | store | 0x48d094 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48d094 | 71 |
| expr_143 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x159, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48d094 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48d098 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48d098 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48d098 | 75 |
| expr_151 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_152 | StmtNode | call | 0x48d09c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x48d09c | 77 |
| expr_155 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x50, 4) | — | — |
| stmt_156 | StmtNode | call | 0x48d0c8 | 78 |
| expr_157 | ExprNode | None (ram, 0x325910, 8), (register, 0x4008, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_158 | StmtNode | assignment | 0x48d0c8 | 79 |
| expr_159 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x5e, 4) | — | — |
| stmt_160 | StmtNode | call | 0x48d0cc | 80 |
| expr_161 | ExprNode | None (ram, 0x320e20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x48d0cc | 81 |
| expr_163 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x60, 4) | — | — |
| stmt_164 | StmtNode | load | 0x48d0d0 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x48d0d0 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x48d0d4 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x48d0d4 | 85 |
| expr_171 | ExprNode | None (ram, 0x48d0e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | load | 0x48d0d8 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x48d0d8 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_176 | StmtNode | call | 0x48d0e0 | 88 |
| expr_177 | ExprNode | None (ram, 0x32b040, 8), (register, 0x4000, 8), (const, 0x1403, 4), (unique, ... | — | — |
| stmt_178 | StmtNode | assignment | 0x48d0e0 | 89 |
| expr_179 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x6a, 4) | — | — |
| stmt_180 | StmtNode | load | 0x48d0e4 | 90 |
| expr_181 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_182 | StmtNode | load | 0x48d0e4 | 91 |
| expr_183 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x48d0e4 | 92 |
| expr_185 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x48d0e4 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x48d0e4 | 94 |
| expr_189 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | load | 0x48d0e8 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x48d0e8 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x48d0f0 | 97 |
| expr_195 | ExprNode | None (ram, 0x331920, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (unique... | — | — |
| stmt_196 | StmtNode | assignment | 0x48d0f0 | 98 |
| expr_197 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x78, 4) | — | — |
| stmt_198 | StmtNode | call | 0x48d108 | 99 |
| expr_199 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1406, 4)... | — | — |
| stmt_200 | StmtNode | assignment | 0x48d108 | 100 |
| expr_201 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x84, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48d10c | 101 |
| expr_203 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x48d10c | 102 |
| expr_205 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48d10c | 103 |
| expr_207 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x48d10c | 104 |
| expr_209 | ExprNode | None (ram, 0x48d11c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x48d110 | 105 |
| expr_211 | ExprNode | (register, 0x40b8, 4) (const, 0xc, 4) | — | — |
| stmt_212 | StmtNode | call | 0x48d130 | 106 |
| expr_213 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0x1406, 4)... | — | — |
| stmt_214 | StmtNode | assignment | 0x48d130 | 107 |
| expr_215 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x103, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x48d134 | 108 |
| expr_217 | ExprNode | (register, 0x40b8, 4) (const, 0x18, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x48d138 | 109 |
| expr_219 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x48d138 | 110 |
| expr_221 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x48d138 | 111 |
| expr_223 | ExprNode | (unique, 0x1000012a, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x48d138 | 112 |
| expr_225 | ExprNode | None (ram, 0x48d158, 1), (unique, 0x1000012a, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x48d138 | 113 |
| expr_227 | ExprNode | (unique, 0x1000012b, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x48d138 | 114 |
| expr_229 | ExprNode | (unique, 0x1000012f, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_230 | StmtNode | call | 0x48d150 | 115 |
| expr_231 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x1401, 4)... | — | — |
| stmt_232 | StmtNode | assignment | 0x48d150 | 116 |
| expr_233 | ExprNode | (ram, 0x95c058, 1) (unique, 0x1000012f, 1), (const, 0xf0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x48d154 | 117 |
| expr_235 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000012b, 4), (const, 0x4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x48d158 | 118 |
| expr_237 | ExprNode | (register, 0x40b8, 4) (unique, 0x22f00, 4), (unique, 0x1000012b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x48d158 | 119 |
| expr_239 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (unique, 0x1000012f, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x48d15c | 120 |
| expr_241 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x48d15c | 121 |
| expr_243 | ExprNode | None (ram, 0x48d198, 1), (unique, 0x2400, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x48d16c | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (ram, 0x95c058, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x48d16c | 123 |
| expr_247 | ExprNode | None (ram, 0x48d180, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x48d178 | 124 |
| expr_249 | ExprNode | (register, 0x4010, 4) (const, 0x1406, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x48d17c | 125 |
| expr_251 | ExprNode | None (ram, 0x48d18c, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x48d188 | 126 |
| expr_253 | ExprNode | (register, 0x4010, 4) (const, 0x1403, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x48d18c | 127 |
| expr_255 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_256 | StmtNode | call | 0x48d194 | 128 |
| expr_257 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (register, 0x4010,... | — | — |
| stmt_258 | StmtNode | assignment | 0x48d194 | 129 |
| expr_259 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0xaf, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x48d198 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48d198 | 131 |
| expr_263 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_264 | StmtNode | call | 0x48d1a4 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x32a2a0, 8), (register, 0x108, 1), (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x48d1a4 | 133 |
| expr_267 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0xbe, 4) | — | — |
| stmt_268 | StmtNode | store | 0x48d1a8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x48d1a8 | 135 |
| expr_271 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0xc0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48d1a8 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x48d1ac | 137 |
| expr_275 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_276 | StmtNode | return | 0x48d1c8 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x48d1c8 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x48d1c8 | 140 |
| expr_281 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48cff4 | (unique, 0x10000146, 8) = (unique, 0x1000013e, 8) + (const, 0x30, 8) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (const, 0x30, 8) | exact |
| 1 | 0x48cff4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x48cff4 | (unique, 0x1000013e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x48cff4 | (unique, 0xc200, 8) = cast((unique, 0x10000146, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8) | inferred |
| 4 | 0x48d000 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x48d000 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 6 | 0x48d004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x48d004 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x24, 8) | inferred |
| 8 | 0x48d008 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x48d008 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x2e, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x2e, 4) | inferred |
| 10 | 0x48d008 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 11 | 0x48d00c | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 12 | 0x48d00c | if ((unique, 0x31500, 1)) goto (ram, 0x48d01c, 1) |  | (ram, 0x48d01c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x48d010 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x48d010 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 15 | 0x48d014 | (unique, 0x10000087, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff, 2)) | (unique, 0x10000087, 2) | (unique, 0x4a500, 2), (const, 0xfff, 2) | inferred |
| 16 | 0x48d018 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000087, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000087, 2), (const, 0x0, 2) | inferred |
| 17 | 0x48d018 | if ((unique, 0x31500, 1)) goto (ram, 0x48d1ac, 1) |  | (ram, 0x48d1ac, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x48d01c | (unique, 0x10000132, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000132, 4) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 19 | 0x48d01c | (unique, 0x100000b2, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x100000b2, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 20 | 0x48d020 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000086, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000086, 1), (const, 0x0, 4) | inferred |
| 21 | 0x48d020 | if ((unique, 0x30c00, 1)) goto (ram, 0x48d040, 1) |  | (ram, 0x48d040, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x48d020 | (unique, 0x10000086, 1) = int_and((unique, 0x10000132, 4), (const, 0x1000000, 4)) | (unique, 0x10000086, 1) | (unique, 0x10000132, 4), (const, 0x1000000, 4) | inferred |
| 23 | 0x48d024 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 24 | 0x48d024 | if ((unique, 0x31500, 1)) goto (ram, 0x48d034, 1) |  | (ram, 0x48d034, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x48d028 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x48d028 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 27 | 0x48d02c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x48d02c | if ((unique, 0x31600, 1)) goto (ram, 0x48d034, 1) |  | (ram, 0x48d034, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x48d030 | (ram, 0x320250, 8)((register, 0x4000, 8)) |  | (ram, 0x320250, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x48d030 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x47, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x47, 4) | inferred |
| 31 | 0x48d034 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 32 | 0x48d034 | if ((unique, 0x31500, 1)) goto (ram, 0x48d04c, 1) |  | (ram, 0x48d04c, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x48d034 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 34 | 0x48d038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x48d038 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 36 | 0x48d03c | branch((ram, 0x48d098, 1)) |  | (ram, 0x48d098, 1) | inferred |
| 37 | 0x48d040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x48d040 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x88, 8) | inferred |
| 39 | 0x48d044 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 40 | 0x48d044 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x15d, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x15d, 4) | inferred |
| 41 | 0x48d044 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 42 | 0x48d048 | branch((ram, 0x48d1ac, 1)) |  | (ram, 0x48d1ac, 1) | inferred |
| 43 | 0x48d054 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 44 | 0x48d054 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 45 | 0x48d05c | (register, 0x4048, 4) = copy((const, 0xc, 4)) | (register, 0x4048, 4) | (const, 0xc, 4) | inferred |
| 46 | 0x48d060 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x48d060 | (unique, 0x3b200, 4) = copy((const, 0x18, 4)) | (unique, 0x3b200, 4) | (const, 0x18, 4) | inferred |
| 48 | 0x48d060 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 49 | 0x48d068 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 50 | 0x48d068 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 51 | 0x48d06c | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x4, 4) | exact |
| 52 | 0x48d070 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x48d070 | (unique, 0x3b200, 4) = phi((unique, 0x10000136, 4), (unique, 0x1000013a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000136, 4), (unique, 0x1000013a, 4) | inferred |
| 54 | 0x48d070 | (unique, 0x10000136, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000136, 4) | (unique, 0x3b200, 4) | inferred |
| 55 | 0x48d070 | (unique, 0x1000013a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000013a, 4) | (unique, 0x22f00, 4) | inferred |
| 56 | 0x48d078 | (register, 0x108, 1) = int_notequal((ram, 0x95c058, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0x95c058, 1), (const, 0x0, 1) | inferred |
| 57 | 0x48d07c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x48d07c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 59 | 0x48d080 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x48d080 | (unique, 0x34700, 4) = copy((const, 0x3, 4)) | (unique, 0x34700, 4) | (const, 0x3, 4) | inferred |
| 61 | 0x48d080 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 62 | 0x48d080 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 63 | 0x48d084 | (unique, 0x4f000, 8) = int_zext((unique, 0x34700, 4)) | (unique, 0x4f000, 8) | (unique, 0x34700, 4) | inferred |
| 64 | 0x48d084 | (unique, 0x4f200, 4) = int_left((unique, 0x48f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x48f00, 4), (unique, 0x4f000, 8) | inferred |
| 65 | 0x48d088 | (unique, 0x23d00, 4) = (unique, 0x4f200, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x4f200, 4), (unique, 0x3b200, 4) | exact |
| 66 | 0x48d08c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 67 | 0x48d08c | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x155, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x155, 4) | inferred |
| 68 | 0x48d08c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 69 | 0x48d090 | (unique, 0x55e00, 4) = int_mult((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 70 | 0x48d094 | *((unique, 0xc000, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4) | exact |
| 71 | 0x48d094 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x159, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x159, 4) | inferred |
| 72 | 0x48d094 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 73 | 0x48d098 | (register, 0x4000, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4000, 8) | (register, 0x4040, 4) | inferred |
| 74 | 0x48d098 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x55e00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x55e00, 4) | inferred |
| 75 | 0x48d098 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 76 | 0x48d09c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x48d09c | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x50, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x50, 4) | inferred |
| 78 | 0x48d0c8 | (ram, 0x325910, 8)((register, 0x4008, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4018, 4), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x325910, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 79 | 0x48d0c8 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x5e, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x5e, 4) | inferred |
| 80 | 0x48d0cc | (ram, 0x320e20, 8)() |  | (ram, 0x320e20, 8) | inferred |
| 81 | 0x48d0cc | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x60, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x60, 4) | inferred |
| 82 | 0x48d0d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x48d0d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 84 | 0x48d0d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x48d0d4 | if ((unique, 0x31600, 1)) goto (ram, 0x48d0e4, 1) |  | (ram, 0x48d0e4, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x48d0d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x48d0d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 88 | 0x48d0e0 | (ram, 0x32b040, 8)((register, 0x4000, 8), (const, 0x1403, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32b040, 8), (register, 0x4000, 8), (const, 0x1403, 4), (uni... | inferred |
| 89 | 0x48d0e0 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x6a, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x6a, 4) | inferred |
| 90 | 0x48d0e4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 91 | 0x48d0e4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 92 | 0x48d0e4 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 93 | 0x48d0e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 94 | 0x48d0e4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 95 | 0x48d0e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x48d0e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 97 | 0x48d0f0 | (ram, 0x331920, 8)((register, 0x4000, 8), (unique, 0x48000, 4), (unique, 0x47c00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x331920, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (u... | inferred |
| 98 | 0x48d0f0 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x78, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x78, 4) | inferred |
| 99 | 0x48d108 | (ram, 0x31bb60, 8)((const, 0x0, 4), (const, 0x3, 4), (const, 0x1406, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x140... | inferred |
| 100 | 0x48d108 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x84, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x84, 4) | inferred |
| 101 | 0x48d10c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 102 | 0x48d10c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 103 | 0x48d10c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x48d10c | if ((unique, 0x30c00, 1)) goto (ram, 0x48d11c, 1) |  | (ram, 0x48d11c, 1), (unique, 0x30c00, 1) | inferred |
| 105 | 0x48d110 | (register, 0x40b8, 4) = copy((const, 0xc, 4)) | (register, 0x40b8, 4) | (const, 0xc, 4) | inferred |
| 106 | 0x48d130 | (ram, 0x31bb60, 8)((const, 0x2, 4), (const, 0x3, 4), (const, 0x1406, 4), (const, 0x0, 1), (const, 0xc, 4)) |  | (ram, 0x31bb60, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0x140... | inferred |
| 107 | 0x48d130 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x103, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x103, 4) | inferred |
| 108 | 0x48d134 | (register, 0x40b8, 4) = copy((const, 0x18, 4)) | (register, 0x40b8, 4) | (const, 0x18, 4) | inferred |
| 109 | 0x48d138 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 110 | 0x48d138 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 111 | 0x48d138 | (unique, 0x1000012a, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000012a, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x48d138 | if ((unique, 0x1000012a, 1)) goto (ram, 0x48d158, 1) |  | (ram, 0x48d158, 1), (unique, 0x1000012a, 1) | inferred |
| 113 | 0x48d138 | (unique, 0x1000012b, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (unique, 0x1000012b, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 114 | 0x48d138 | (unique, 0x1000012f, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (unique, 0x1000012f, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 115 | 0x48d150 | (ram, 0x31bb60, 8)((const, 0x3, 4), (const, 0x4, 4), (const, 0x1401, 4), (const, 0x1, 1), (unique, 0x1000012b, 4)) |  | (ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x140... | inferred |
| 116 | 0x48d150 | (ram, 0x95c058, 1) = indirect((unique, 0x1000012f, 1), (const, 0xf0, 4)) | (ram, 0x95c058, 1) | (unique, 0x1000012f, 1), (const, 0xf0, 4) | inferred |
| 117 | 0x48d154 | (unique, 0x22f00, 4) = (unique, 0x1000012b, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x1000012b, 4), (const, 0x4, 4) | exact |
| 118 | 0x48d158 | (register, 0x40b8, 4) = phi((unique, 0x22f00, 4), (unique, 0x1000012b, 4)) | (register, 0x40b8, 4) | (unique, 0x22f00, 4), (unique, 0x1000012b, 4) | inferred |
| 119 | 0x48d158 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (unique, 0x1000012f, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (unique, 0x1000012f, 1) | inferred |
| 120 | 0x48d15c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 121 | 0x48d15c | if ((unique, 0x2400, 1)) goto (ram, 0x48d198, 1) |  | (ram, 0x48d198, 1), (unique, 0x2400, 1) | inferred |
| 122 | 0x48d16c | (unique, 0x31500, 1) = int_equal((ram, 0x95c058, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x95c058, 1), (const, 0x0, 1) | inferred |
| 123 | 0x48d16c | if ((unique, 0x31500, 1)) goto (ram, 0x48d180, 1) |  | (ram, 0x48d180, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x48d178 | (register, 0x4010, 4) = copy((const, 0x1406, 4)) | (register, 0x4010, 4) | (const, 0x1406, 4) | inferred |
| 125 | 0x48d17c | branch((ram, 0x48d18c, 1)) |  | (ram, 0x48d18c, 1) | inferred |
| 126 | 0x48d188 | (register, 0x4010, 4) = copy((const, 0x1403, 4)) | (register, 0x4010, 4) | (const, 0x1403, 4) | inferred |
| 127 | 0x48d18c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 128 | 0x48d194 | (ram, 0x31bb60, 8)((const, 0x1, 4), (const, 0x2, 4), (register, 0x4010, 4), (const, 0x0, 1), (register, 0x40b8, 4)) |  | (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (register, 0x... | inferred |
| 129 | 0x48d194 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0xaf, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0xaf, 4) | inferred |
| 130 | 0x48d198 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 131 | 0x48d198 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 132 | 0x48d1a4 | (register, 0x4000, 8) = (ram, 0x32a2a0, 8)((register, 0x108, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32a2a0, 8), (register, 0x108, 1), (const, 0x1, 1) | inferred |
| 133 | 0x48d1a4 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0xbe, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0xbe, 4) | inferred |
| 134 | 0x48d1a8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 135 | 0x48d1a8 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0xc0, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0xc0, 4) | inferred |
| 136 | 0x48d1a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 137 | 0x48d1ac | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 138 | 0x48d1c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 139 | 0x48d1c8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 140 | 0x48d1c8 | (ram, 0x95c058, 1) = copy((ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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
    BB0["Block 0\n0x48cfd4\n0x48d00c"]
    BB1["Block 1\n0x48d010\n0x48d018"]
    BB2["Block 2\n0x48d01c\n0x48d020"]
    BB3["Block 3\n0x48d040\n0x48d048"]
    BB4["Block 4\n0x48d024\n0x48d024"]
    BB5["Block 5\n0x48d028\n0x48d02c"]
    BB6["Block 6\n0x48d030\n0x48d030"]
    BB7["Block 7\n0x48d034\n0x48d034"]
    BB8["Block 8\n0x48d04c\n0x48d060"]
    BB9["Block 9\n0x48d060\n0x48d060"]
    BB10["Block 10\n0x48d060\n0x48d070"]
    BB11["Block 11\n0x48d070\n0x48d070"]
    BB12["Block 12\n0x48d070\n0x48d080"]
    BB13["Block 13\n0x48d080\n0x48d080"]
    BB14["Block 14\n0x48d080\n0x48d094"]
    BB15["Block 15\n0x48d038\n0x48d03c"]
    BB16["Block 16\n0x48d098\n0x48d0d4"]
    BB17["Block 17\n0x48d0d8\n0x48d0e0"]
    BB18["Block 18\n0x48d0e4\n0x48d10c"]
    BB19["Block 19\n0x48d11c\n0x48d138"]
    BB20["Block 20\n0x48d110\n0x48d114"]
    BB21["Block 21\n0x48d138\n0x48d138"]
    BB22["Block 22\n0x48d13c\n0x48d154"]
    BB23["Block 23\n0x48d158\n0x48d15c"]
    BB24["Block 24\n0x48d160\n0x48d16c"]
    BB25["Block 25\n0x48d180\n0x48d188"]
    BB26["Block 26\n0x48d170\n0x48d17c"]
    BB27["Block 27\n0x48d18c\n0x48d194"]
    BB28["Block 28\n0x48d198\n0x48d1a8"]
    BB29["Block 29\n0x48d1ac\n0x48d1c8"]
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
| 0 | 0x48cfd4 | 0x48d00c | 0 | 2 |
| 1 | 0x48d010 | 0x48d018 | 1 | 2 |
| 2 | 0x48d01c | 0x48d020 | 2 | 2 |
| 3 | 0x48d040 | 0x48d048 | 1 | 1 |
| 4 | 0x48d024 | 0x48d024 | 1 | 2 |
| 5 | 0x48d028 | 0x48d02c | 1 | 2 |
| 6 | 0x48d030 | 0x48d030 | 1 | 1 |
| 7 | 0x48d034 | 0x48d034 | 3 | 2 |
| 8 | 0x48d04c | 0x48d060 | 1 | 2 |
| 9 | 0x48d060 | 0x48d060 | 1 | 1 |
| 10 | 0x48d060 | 0x48d070 | 2 | 2 |
| 11 | 0x48d070 | 0x48d070 | 1 | 1 |
| 12 | 0x48d070 | 0x48d080 | 2 | 2 |
| 13 | 0x48d080 | 0x48d080 | 1 | 1 |
| 14 | 0x48d080 | 0x48d094 | 2 | 1 |
| 15 | 0x48d038 | 0x48d03c | 1 | 1 |
| 16 | 0x48d098 | 0x48d0d4 | 2 | 2 |
| 17 | 0x48d0d8 | 0x48d0e0 | 1 | 1 |
| 18 | 0x48d0e4 | 0x48d10c | 2 | 2 |
| 19 | 0x48d11c | 0x48d138 | 1 | 1 |
| 20 | 0x48d110 | 0x48d114 | 1 | 1 |
| 21 | 0x48d138 | 0x48d138 | 2 | 2 |
| 22 | 0x48d13c | 0x48d154 | 1 | 1 |
| 23 | 0x48d158 | 0x48d15c | 2 | 2 |
| 24 | 0x48d160 | 0x48d16c | 1 | 2 |
| 25 | 0x48d180 | 0x48d188 | 1 | 1 |
| 26 | 0x48d170 | 0x48d17c | 1 | 1 |
| 27 | 0x48d18c | 0x48d194 | 2 | 1 |
| 28 | 0x48d198 | 0x48d1a8 | 2 | 1 |
| 29 | 0x48d1ac | 0x48d1c8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x48cfd4\n0x48d00f"]
    BB1["Block 1\n0x48d010\n0x48d01b"]
    BB2["Block 2\n0x48d01c\n0x48d023"]
    BB3["Block 3\n0x48d024\n0x48d027"]
    BB4["Block 4\n0x48d028\n0x48d02f"]
    BB5["Block 5\n0x48d030\n0x48d033"]
    BB6["Block 6\n0x48d034\n0x48d037"]
    BB7["Block 7\n0x48d038\n0x48d03f"]
    BB8["Block 8\n0x48d040\n0x48d04b"]
    BB9["Block 9\n0x48d04c\n0x48d097"]
    BB10["Block 10\n0x48d098\n0x48d0d7"]
    BB11["Block 11\n0x48d0d8\n0x48d0e3"]
    BB12["Block 12\n0x48d0e4\n0x48d10f"]
    BB13["Block 13\n0x48d110\n0x48d117"]
    BB14["Block 14\n0x48d118\n0x48d11b"]
    BB15["Block 15\n0x48d11c\n0x48d13b"]
    BB16["Block 16\n0x48d13c\n0x48d157"]
    BB17["Block 17\n0x48d158\n0x48d15f"]
    BB18["Block 18\n0x48d160\n0x48d16f"]
    BB19["Block 19\n0x48d170\n0x48d17f"]
    BB20["Block 20\n0x48d180\n0x48d18b"]
    BB21["Block 21\n0x48d18c\n0x48d197"]
    BB22["Block 22\n0x48d198\n0x48d1ab"]
    BB23["Block 23\n0x48d1ac\n0x48d1cb"]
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
| 0 | 0x48cfd4 | 0x48d00f | 15 |
| 1 | 0x48d010 | 0x48d01b | 3 |
| 2 | 0x48d01c | 0x48d023 | 2 |
| 3 | 0x48d024 | 0x48d027 | 1 |
| 4 | 0x48d028 | 0x48d02f | 2 |
| 5 | 0x48d030 | 0x48d033 | 1 |
| 6 | 0x48d034 | 0x48d037 | 1 |
| 7 | 0x48d038 | 0x48d03f | 2 |
| 8 | 0x48d040 | 0x48d04b | 3 |
| 9 | 0x48d04c | 0x48d097 | 19 |
| 10 | 0x48d098 | 0x48d0d7 | 16 |
| 11 | 0x48d0d8 | 0x48d0e3 | 3 |
| 12 | 0x48d0e4 | 0x48d10f | 11 |
| 13 | 0x48d110 | 0x48d117 | 2 |
| 14 | 0x48d118 | 0x48d11b | 1 |
| 15 | 0x48d11c | 0x48d13b | 8 |
| 16 | 0x48d13c | 0x48d157 | 7 |
| 17 | 0x48d158 | 0x48d15f | 2 |
| 18 | 0x48d160 | 0x48d16f | 4 |
| 19 | 0x48d170 | 0x48d17f | 4 |
| 20 | 0x48d180 | 0x48d18b | 3 |
| 21 | 0x48d18c | 0x48d197 | 3 |
| 22 | 0x48d198 | 0x48d1ab | 5 |
| 23 | 0x48d1ac | 0x48d1cb | 8 |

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
| parameter | object | void * |
| parameter | instanceDLandVA | typedef RwBool RwInt32 |
| parameter | instanceData | RxOpenGLMeshInstanceData * |
| parameter | reinstance | typedef RwBool RwInt32 |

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
    emu_ArraysStore_callee["emu_ArraysStore"]
    CustomPipeInstanceCB -->|"call"| emu_ArraysStore_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysDelete` | `—` | `0x320250` | `0x48d030` | No | Yes | emu_ArraysDelete |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x48d09c` | No | Yes | malloc |
| `_rxOpenGLAllInOneAtomicInstanceVertexArray` | `—` | `0x325910` | `0x48d0c8` | No | Yes | _rxOpenGLAllInOneAtomicInstanceVertexArray |
| `emu_ArraysReset` | `—` | `0x320e20` | `0x48d0cc` | No | Yes | emu_ArraysReset |
| `emu_ArraysIndices` | `—` | `0x32b040` | `0x48d0e0` | No | Yes | emu_ArraysIndices |
| `emu_ArraysVertex` | `—` | `0x331920` | `0x48d0f0` | No | Yes | emu_ArraysVertex |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x48d108` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x48d130` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x48d150` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x48d194` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysStore` | `—` | `0x32a2a0` | `0x48d1a4` | No | Yes | emu_ArraysStore |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cf20` | — | — | DATA | No | Yes |
| `0x8705f8` | — | — | INDIRECTION | No | Yes |
| `0x8aeea8` | — | — | DATA | No | Yes |
| `0x48d838` | CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe | CCustomCarEnvMapPipeline | PARAM | No | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

