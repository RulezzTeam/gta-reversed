# Function: `openglDefaultWorldSectorInstanceCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cc194` |
| **Signature** | `RwBool openglDefaultWorldSectorInstanceCB(void * object, RxOpenGLMeshInstanceData * instanceData, RwBool instanceDLandVA, RwBool reinstance)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 215 |
| **Body Range** | `0x3cc194` .. `0x3cc4ef` |

## Function Metadata

**Comment:**

nodeOpenGLWorldSectorAllInOne.cpp:302
DWARF DIE: 1e1e96
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cc194
 * Signature: RwBool openglDefaultWorldSectorInstanceCB(void * object, RxOpenGLMeshInstanceData * instanceData, RwBool instanceDLandVA, RwBool reinstance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysReset @ 0x320e20 | (global)
 * CALLEE: emu_ArraysVertexAttrib @ 0x31bb60 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: emu_ArraysIndices @ 0x32b040 | (global)
 * CALLEE: emu_ArraysVertex @ 0x331920 | (global)
 * CALLEE: emu_ArraysStore @ 0x32a2a0 | (global)
 * TYPE: void * | void
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: float * | float
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 */

/* WARNING: Type propagation algorithm not settling */
/* nodeOpenGLWorldSectorAllInOne.cpp:302
   DWARF DIE: 1e1e96
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool openglDefaultWorldSectorInstanceCB
                 (void *object,RxOpenGLMeshInstanceData *instanceData,RwBool instanceDLandVA,
                 RwBool reinstance)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *vertexData;
  u_native uVar5;
  RwUInt32 RVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  uint *puVar10;
  float *pfVar11;
  ulong uVar12;
  byte bVar13;
  undefined8 uVar14;
  char *pcVar15;
  RpMaterial *pRVar16;
  uint *puVar17;
  int iVar18;
  byte *pbVar19;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar20;
  RwUInt32 RVar21;
  
                    /* Unresolved local var: RwUInt32 worldFlags@[???]
                       Unresolved local var: RwInt32 numTexCoords@[???]
                       Unresolved local var: RwUInt8 * baseVertexMem@[???]
                       Unresolved local var: RpWorldSector * sector@[???] */
  uVar3 = *(uint *)(*(long *)((long)RwEngineInstance + 8) + 0x10);
  instanceData->vertexDesc = uVar3;
  uVar2 = 2;
  if ((uVar3 & 0x80) == 0) {
    uVar2 = uVar3 >> 2 & 1;
  }
  emu_ArraysReset();
  emu_ArraysVertexAttrib(0,3,0x1406,'\0',0);
  RVar6 = 0xc;
  instanceData->vertexStride = 0xc;
  if ((uVar3 >> 4 & 1) != 0) {
    emu_ArraysVertexAttrib(2,3,0x1406,'\0',0xc);
    RVar6 = instanceData->vertexStride + 0xc;
    instanceData->vertexStride = RVar6;
  }
  if ((uVar3 >> 3 & 1) != 0) {
    emu_ArraysVertexAttrib(3,4,0x1406,'\x01',RVar6);
    RVar6 = instanceData->vertexStride + 4;
    instanceData->vertexStride = RVar6;
  }
  if (uVar2 != 0) {
    emu_ArraysVertexAttrib(1,2,0x1406,'\0',RVar6);
    RVar6 = instanceData->vertexStride;
  }
  RVar21 = instanceData->numVertices;
  RVar6 = RVar6 + uVar2 * 8;
  instanceData->vertexStride = RVar6;
  uVar4 = RVar21 * RVar6;
  instanceData->vertexDataSize = uVar4;
  vertexData = malloc((ulong)uVar4);
                    /* Begin: inline void
                       openglAllInOneWorldSectorInstanceVertexArray(RxOpenGLMeshInstanceData *
                       instanceData, RpWorldSector * sector, RpWorldFlag worldFlags, RwInt32
                       numTexCoords, RwUInt8 * baseVertexMem)
                       Unresolved local var: RwUInt32 offset@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: RwUInt32 numVertices@[???]
                       Unresolved local var: RwUInt8 * vertexData@[???]
                       Unresolved local var: RwV3d * position@[???] */
  if (RVar21 != 0) {
    puVar7 = (undefined8 *)
             (*(long *)((long)object + 0x10) + (ulong)instanceData->minVertexIdx * 0xc);
    puVar9 = vertexData;
    do {
      RVar21 = RVar21 - 1;
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar7 + 1);
      uVar14 = *puVar7;
      puVar7 = (undefined8 *)((long)puVar7 + 0xc);
      *puVar9 = uVar14;
      puVar9 = (undefined8 *)((long)puVar9 + (ulong)instanceData->vertexStride);
    } while (RVar21 != 0);
  }
  if ((uVar3 >> 4 & 1) == 0) {
    uVar8 = 0xc;
  }
  else {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: RwUInt32 numVertices@[???]
                       Unresolved local var: RpVertexNormal * normal@[???]
                       Unresolved local var: RwUInt8 * vertexData@[???] */
    RVar6 = instanceData->numVertices;
    if (RVar6 != 0) {
      pfVar11 = (float *)((long)vertexData + 0xc);
      pcVar15 = (char *)(*(long *)((long)object + 0x18) + (ulong)instanceData->minVertexIdx * 4);
      do {
        RVar6 = RVar6 - 1;
        *pfVar11 = (float)(int)*pcVar15 * 0.0078125;
        pfVar11[1] = (float)(int)pcVar15[1] * 0.0078125;
        pcVar1 = pcVar15 + 2;
        pcVar15 = pcVar15 + 4;
        pfVar11[2] = (float)(int)*pcVar1 * 0.0078125;
        pfVar11 = (float *)((long)pfVar11 + (ulong)instanceData->vertexStride);
      } while (RVar6 != 0);
    }
    uVar8 = 0x18;
  }
  if ((uVar3 >> 3 & 1) == 0) {
    instanceData->vertexAlpha = 0;
    goto joined_r0x003cc400;
  }
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: RwUInt8 alpha@[???]
                       Unresolved local var: RwUInt32 numVertices@[???]
                       Unresolved local var: RwUInt8 * vertexData@[???]
                       Unresolved local var: RwRGBA * color@[???] */
  RVar6 = instanceData->numVertices;
  puVar10 = (uint *)((long)vertexData + uVar8);
  if ((uVar3 >> 6 & 1) == 0) {
LAB_003cc408:
    if (RVar6 == 0) {
LAB_003cc43c:
      bVar13 = 0xff;
    }
    else {
      puVar17 = (uint *)(*(long *)((long)object + 0x60) + (ulong)instanceData->minVertexIdx * 4);
      bVar13 = 0xff;
      do {
        RVar6 = RVar6 - 1;
        *puVar10 = *puVar17;
        pbVar19 = (byte *)((long)puVar17 + 3);
        puVar17 = puVar17 + 1;
        bVar13 = *pbVar19 & bVar13;
        puVar10 = (uint *)((long)puVar10 + (ulong)instanceData->vertexStride);
      } while (RVar6 != 0);
    }
  }
  else {
    pRVar16 = instanceData->material;
    aVar20 = (pRVar16->color).super_RwRGBA_Base.field_0;
    if (aVar20 == (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff) goto LAB_003cc408;
    if (RVar6 == 0) goto LAB_003cc43c;
    iVar18 = -RVar6;
    pbVar19 = (byte *)(*(long *)((long)object + 0x60) + (ulong)instanceData->minVertexIdx * 4 + 3);
    bVar13 = 0xff;
    while( true ) {
      iVar18 = iVar18 + 1;
      *puVar10 = (uint)*pbVar19 * ((pRVar16->color).super_RwRGBA_Base.field_0.field_0.alpha + 1) *
                 0x10000 & 0xff000000 |
                 (uint)pbVar19[-1] * ((pRVar16->color).super_RwRGBA_Base.field_0.field_0.blue + 1) *
                 0x100 & 0xff0000 |
                 ((pRVar16->color).super_RwRGBA_Base.field_0.field_0.green + 1) * (uint)pbVar19[-2]
                 & 0xff00 | (((uint)aVar20 & 0xff) + 1) * (uint)pbVar19[-3] >> 8 & 0xff;
      bVar13 = *pbVar19 & bVar13;
      if (iVar18 == 0) break;
      aVar20._1_3_ = 0;
      aVar20.field_0.red = (pRVar16->color).super_RwRGBA_Base.field_0.field_0.red;
      pbVar19 = pbVar19 + 4;
      puVar10 = (uint *)((long)puVar10 + (ulong)instanceData->vertexStride);
    }
  }
  instanceData->vertexAlpha = (uint)(bVar13 != 0xff);
  uVar8 = (ulong)((int)uVar8 + 4);
joined_r0x003cc400:
  if (uVar2 != 0) {
    uVar12 = 0;
    do {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: RwInt32 idx@[???]
                       Begin: lexical_block_0_3_0 - Disjoint
                       Unresolved local var: RwUInt32 numVertices@[???]
                       Unresolved local var: RwTexCoords * texCoord@[???]
                       Unresolved local var: RwUInt8 * vertexData@[???] */
      RVar6 = instanceData->numVertices;
      if (RVar6 != 0) {
        puVar7 = (undefined8 *)((long)vertexData + uVar8);
        puVar9 = (undefined8 *)
                 (*(long *)((long)object + uVar12 * 8 + 0x20) +
                 (ulong)instanceData->minVertexIdx * 8);
        do {
          RVar6 = RVar6 - 1;
          *puVar7 = *puVar9;
          puVar7 = (undefined8 *)((long)puVar7 + (ulong)instanceData->vertexStride);
          puVar9 = puVar9 + 1;
        } while (RVar6 != 0);
      }
      uVar12 = uVar12 + 1;
      uVar8 = (ulong)((int)uVar8 + 8);
    } while (uVar12 != uVar2);
  }
  if (instanceData->indexData != (RwUInt16 *)0x0) {
    emu_ArraysIndices(instanceData->indexData,0x1403,instanceData->numIndices);
  }
  emu_ArraysVertex(vertexData,instanceData->vertexDataSize,instanceData->numVertices,
                   instanceData->vertexStride);
  uVar5 = emu_ArraysStore('\0','\x01');
  instanceData->emuArrayRef = uVar5;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cc1c0` | **INT_ADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x3cc1c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3cc1c0` | **CAST** | `(unique, 0x10000314, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3cc1c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000031c, 8)` | Type cast without changing bit representation |
| 4 | `0x3cc1c4` | **INT_ADD** | `(unique, 0x10000324, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 5 | `0x3cc1c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x3cc1c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000324, 8)` | Type cast without changing bit representation |
| 7 | `0x3cc1c8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x3cc1c8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x3cc1cc` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x80, 4)` | Bitwise AND |
| 10 | `0x3cc1cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x3cc1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x3cc1d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3cc1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3cc1d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3cc1d4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x3cc1d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002f4, 4), (unique, 0x100002f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3cc1d4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 18 | `0x3cc1d4` | **COPY** | `(unique, 0x100002f4, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 19 | `0x3cc1d4` | **COPY** | `(unique, 0x100002f8, 4)` | `(unique, 0x81f00, 4)` | Direct copy/assignment of a value |
| 20 | `0x3cc1d8` | **CALL** | `` | `(ram, 0x320e20, 8)` | Direct function call |
| 21 | `0x3cc1d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3cc1f0` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1406,...` | Direct function call |
| 23 | `0x3cc1f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3cc1f4` | **COPY** | `(register, 0x4020, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 25 | `0x3cc1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4)` | Store value to memory address |
| 26 | `0x3cc1f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3cc1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3cc1fc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x3cc1fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 30 | `0x3cc1fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x3cc1fc` | **CBRANCH** | `` | `(ram, 0x3cc340, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3cc204` | **INT_NOTEQUAL** | `(unique, 0x10000215, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x3cc204` | **CBRANCH** | `` | `(ram, 0x3cc220, 1), (unique, 0x10000215, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3cc204` | **MULTIEQUAL** | `(unique, 0x10000216, 4)` | `(unique, 0x22f00, 4), (unique, 0x100002e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3cc204` | **MULTIEQUAL** | `(unique, 0x1000021a, 8)` | `(ram, 0x99a358, 8), (unique, 0x100002ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3cc218` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x1406,...` | Direct function call |
| 37 | `0x3cc218` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000021a, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3cc21c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x3cc21c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3cc220` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x3cc220` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x10000216, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3cc220` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000021a, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3cc220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3cc224` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Integer multiplication |
| 45 | `0x3cc224` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (unique, 0x7d00, 4)` | Integer addition |
| 46 | `0x3cc228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 47 | `0x3cc228` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3cc228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3cc22c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Integer multiplication |
| 50 | `0x3cc22c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3cc230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 52 | `0x3cc230` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3cc230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3cc234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x3cc234` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3cc23c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x3cc23c` | **CBRANCH** | `` | `(ram, 0x3cc278, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3cc240` | **INT_ADD** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x10, 8)` | Integer addition |
| 59 | `0x3cc240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3cc240` | **CAST** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x3cc240` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000334, 8)` | Type cast without changing bit representation |
| 62 | `0x3cc244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x3cc244` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x3cc244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3cc24c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer multiplication |
| 66 | `0x3cc24c` | **INT_ADD** | `(unique, 0x1000033c, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 67 | `0x3cc24c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 68 | `0x3cc250` | **COPY** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 69 | `0x3cc254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000344, 8)` | Load value from memory address |
| 70 | `0x3cc254` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3cc254` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100002fc, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3cc254` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3cc254` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3cc254` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3cc254` | **CAST** | `(unique, 0x10000344, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 76 | `0x3cc258` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 77 | `0x3cc25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 78 | `0x3cc25c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3cc25c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3cc25c` | **CAST** | `(unique, 0x1000034c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 81 | `0x3cc260` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 82 | `0x3cc264` | **INT_ADD** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000354, 8), (const, 0xc, 8)` | Integer addition |
| 83 | `0x3cc264` | **CAST** | `(unique, 0x10000354, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 84 | `0x3cc264` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000035c, 8)` | Type cast without changing bit representation |
| 85 | `0x3cc268` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8)` | Store value to memory address |
| 86 | `0x3cc268` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3cc26c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x3cc26c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x3cc26c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3cc270` | **INT_ADD** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000364, 8), (register, 0x4050, 8)` | Integer addition |
| 91 | `0x3cc270` | **CAST** | `(unique, 0x10000364, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 92 | `0x3cc270` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000036c, 8)` | Type cast without changing bit representation |
| 93 | `0x3cc274` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x3cc274` | **CBRANCH** | `` | `(ram, 0x3cc254, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3cc278` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x3cc278` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 97 | `0x3cc278` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x3cc278` | **CBRANCH** | `` | `(ram, 0x3cc390, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3cc278` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3cc27c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 101 | `0x3cc284` | **INT_ADD** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x60, 8)` | Integer addition |
| 102 | `0x3cc284` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x3cc284` | **CAST** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 104 | `0x3cc284` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b4, 8)` | Type cast without changing bit representation |
| 105 | `0x3cc288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x3cc288` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3cc288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3cc28c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x3cc28c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3cc290` | **INT_ADD** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003bc, 8), (unique, 0x100002bb, 8)` | Integer addition |
| 111 | `0x3cc290` | **CAST** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 112 | `0x3cc290` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003c4, 8)` | Type cast without changing bit representation |
| 113 | `0x3cc294` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x3cc294` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 115 | `0x3cc294` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x3cc294` | **CBRANCH** | `` | `(ram, 0x3cc408, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3cc298` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x3cc298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3cc29c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 120 | `0x3cc29c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3cc29c` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3cc29c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3cc2a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 124 | `0x3cc2a4` | **CBRANCH** | `` | `(ram, 0x3cc408, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3cc2a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x3cc2a8` | **CBRANCH** | `` | `(ram, 0x3cc43c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3cc2b0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer multiplication |
| 128 | `0x3cc2b0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8)` | Integer addition |
| 129 | `0x3cc2b4` | **INT_ADD** | `(register, 0x4060, 4)` | `(unique, 0x1000007d, 4), (const, 0x1, 4)` | Integer addition |
| 130 | `0x3cc2b4` | **INT_2COMP** | `(unique, 0x10000059, 4)` | `(unique, 0x48f00, 4)` | Two's complement negation (unary minus) |
| 131 | `0x3cc2b8` | **INT_ADD** | `(unique, 0x100003f4, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8)` | Integer addition |
| 132 | `0x3cc2b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003f4, 8)` | Type cast without changing bit representation |
| 133 | `0x3cc2bc` | **COPY** | `(register, 0x4050, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 134 | `0x3cc2c0` | **BRANCH** | `` | `(ram, 0x3cc2d8, 1)` | Unconditional jump to target address |
| 135 | `0x3cc2c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x3cc2c4` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x3cc2c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3cc2c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000283, 8)` | Load value from memory address |
| 139 | `0x3cc2c8` | **PIECE** | `(register, 0x4070, 4)` | `(register, 0x4071, 3), (register, 0x4070, 1)` | Concatenate two values into a larger one |
| 140 | `0x3cc2c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3cc2c8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3cc2c8` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3cc2c8` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3cc2c8` | **COPY** | `(register, 0x4071, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 145 | `0x3cc2c8` | **COPY** | `(register, 0x4070, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 146 | `0x3cc2c8` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x3cc2d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3cc2d4` | **INT_ADD** | `(unique, 0x10000460, 8)` | `(unique, 0x10000458, 8), (register, 0x4078, 8)` | Integer addition |
| 149 | `0x3cc2d4` | **CAST** | `(unique, 0x10000458, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 150 | `0x3cc2d4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000460, 8)` | Type cast without changing bit representation |
| 151 | `0x3cc2d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x3cc2d8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3cc2d8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3cc2d8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x48f00, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3cc2d8` | **MULTIEQUAL** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000059, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3cc2d8` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3cc2d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100002c4, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3cc2d8` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3cc2d8` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3cc2d8` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3cc2d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003fc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3cc2d8` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x3cc2dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x3cc2dc` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3cc2dc` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3cc2dc` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3cc2dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000404, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3cc2dc` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x3cc2e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 170 | `0x3cc2e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3cc2e4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 172 | `0x3cc2e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer addition |
| 173 | `0x3cc2e8` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x3cc2ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x1, 4)` | Integer addition |
| 175 | `0x3cc2ec` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0x3cc2f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x3cc2f0` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3cc2f0` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3cc2f0` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3cc2f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3cc2f0` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x3cc2f4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4078, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 183 | `0x3cc2f4` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x3cc2f8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4088, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 185 | `0x3cc2f8` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x3cc2fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x3cc2fc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 188 | `0x3cc300` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 189 | `0x3cc304` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x100, 4)` | Integer multiplication |
| 190 | `0x3cc308` | **INT_AND** | `(unique, 0x2a600, 4)` | `(unique, 0x4fd00, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 191 | `0x3cc30c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3cc30c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 193 | `0x3cc310` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x3cc310` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x3cc314` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000414, 4), (const, 0xff, 4)` | Bitwise AND |
| 196 | `0x3cc314` | **CAST** | `(unique, 0x10000414, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 197 | `0x3cc318` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (register, 0x4080, 4)` | Integer multiplication |
| 198 | `0x3cc318` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x3cc31c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 200 | `0x3cc320` | **INT_OR** | `(unique, 0x2a600, 4)` | `(unique, 0x2a600, 4), (unique, 0x10000085, 4)` | Bitwise OR |
| 201 | `0x3cc320` | **INT_AND** | `(unique, 0x10000085, 4)` | `(unique, 0x4fd00, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 202 | `0x3cc324` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (register, 0x4088, 4)` | Integer multiplication |
| 203 | `0x3cc324` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x3cc328` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 205 | `0x3cc328` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0xff, 4)` | Bitwise AND |
| 206 | `0x3cc328` | **INT_OR** | `(unique, 0x2a600, 4)` | `(unique, 0x2a600, 4), (unique, 0x1000008d, 4)` | Bitwise OR |
| 207 | `0x3cc328` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 208 | `0x3cc328` | **INT_AND** | `(unique, 0x1000008d, 4)` | `(unique, 0x55e00, 4), (const, 0xff00, 4)` | Bitwise AND |
| 209 | `0x3cc32c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x2a700, 4)` | Store value to memory address |
| 210 | `0x3cc32c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3cc330` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 212 | `0x3cc334` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (register, 0x4050, 1)` | Bitwise AND |
| 213 | `0x3cc338` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x3cc338` | **CBRANCH** | `` | `(ram, 0x3cc2c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3cc354` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0x1406,...` | Direct function call |
| 216 | `0x3cc354` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3cc358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x3cc358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3cc35c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer addition |
| 220 | `0x3cc360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 221 | `0x3cc360` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3cc360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3cc364` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 224 | `0x3cc364` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 225 | `0x3cc364` | **INT_NOTEQUAL** | `(unique, 0x100002eb, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x3cc364` | **CBRANCH** | `` | `(ram, 0x3cc204, 1), (unique, 0x100002eb, 1)` | Conditional branch based on boolean condition |
| 227 | `0x3cc364` | **MULTIEQUAL** | `(unique, 0x100002e7, 4)` | `(unique, 0x22f00, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3cc364` | **MULTIEQUAL** | `(unique, 0x100002ec, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3cc378` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x1406,...` | Direct function call |
| 230 | `0x3cc378` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100002ec, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3cc37c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x3cc37c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3cc380` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 234 | `0x3cc384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 235 | `0x3cc384` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3cc384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3cc390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x3cc390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3cc394` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 240 | `0x3cc394` | **CBRANCH** | `` | `(ram, 0x3cc3f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3cc398` | **INT_ADD** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000374, 8), (const, 0x18, 8)` | Integer addition |
| 242 | `0x3cc398` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x3cc398` | **CAST** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 244 | `0x3cc398` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000037c, 8)` | Type cast without changing bit representation |
| 245 | `0x3cc39c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x3cc39c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 247 | `0x3cc39c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3cc3a8` | **INT_ADD** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (const, 0xc, 8)` | Integer addition |
| 249 | `0x3cc3a8` | **CAST** | `(unique, 0x10000384, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 250 | `0x3cc3a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 251 | `0x3cc3ac` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 252 | `0x3cc3ac` | **INT_ADD** | `(unique, 0x10000394, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8)` | Integer addition |
| 253 | `0x3cc3ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000394, 8)` | Type cast without changing bit representation |
| 254 | `0x3cc3b0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 255 | `0x3cc3b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3cc3b0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3cc3b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3cc3b0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3cc3b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 260 | `0x3cc3b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 261 | `0x3cc3b8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 262 | `0x3cc3bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 263 | `0x3cc3c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4)` | Store value to memory address |
| 264 | `0x3cc3c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3cc3c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3cc3c4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 267 | `0x3cc3c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 268 | `0x3cc3c8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 269 | `0x3cc3cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 270 | `0x3cc3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 271 | `0x3cc3d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3cc3d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3cc3d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x3cc3d4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 275 | `0x3cc3d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3cc3dc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 277 | `0x3cc3dc` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 278 | `0x3cc3e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 279 | `0x3cc3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 280 | `0x3cc3e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3cc3e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x3cc3e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 283 | `0x3cc3e8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 284 | `0x3cc3e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3cc3ec` | **INT_ADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000039c, 8), (register, 0x4058, 8)` | Integer addition |
| 286 | `0x3cc3ec` | **CAST** | `(unique, 0x1000039c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 287 | `0x3cc3ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 288 | `0x3cc3f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 289 | `0x3cc3f0` | **CBRANCH** | `` | `(ram, 0x3cc3b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 290 | `0x3cc3f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 291 | `0x3cc3f4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3cc3f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x3cc3f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 294 | `0x3cc3f8` | **INT_EQUAL** | `(unique, 0x100002c3, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 295 | `0x3cc3f8` | **CBRANCH** | `` | `(ram, 0x3cc284, 1), (unique, 0x100002c3, 1)` | Conditional branch based on boolean condition |
| 296 | `0x3cc3f8` | **MULTIEQUAL** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3cc3f8` | **MULTIEQUAL** | `(unique, 0x100002c4, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3cc3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 299 | `0x3cc3fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100002c4, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3cc3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3cc400` | **INT_NOTEQUAL** | `(unique, 0x10000222, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 302 | `0x3cc400` | **CBRANCH** | `` | `(ram, 0x3cc458, 1), (unique, 0x10000222, 1)` | Conditional branch based on boolean condition |
| 303 | `0x3cc400` | **MULTIEQUAL** | `(unique, 0x10000223, 8)` | `(unique, 0x100002bb, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3cc400` | **MULTIEQUAL** | `(unique, 0x1000022b, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3cc408` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 306 | `0x3cc408` | **CBRANCH** | `` | `(ram, 0x3cc43c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 307 | `0x3cc40c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer multiplication |
| 308 | `0x3cc40c` | **INT_ADD** | `(unique, 0x100003cc, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8)` | Integer addition |
| 309 | `0x3cc40c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003cc, 8)` | Type cast without changing bit representation |
| 310 | `0x3cc410` | **COPY** | `(register, 0x4050, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 311 | `0x3cc414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 312 | `0x3cc414` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3cc414` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3cc414` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3cc414` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3cc414` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100002c4, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3cc418` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer subtraction |
| 318 | `0x3cc41c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 319 | `0x3cc41c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3cc420` | **INT_ADD** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003d4, 8), (const, 0x3, 8)` | Integer addition |
| 321 | `0x3cc420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 322 | `0x3cc420` | **CAST** | `(unique, 0x100003d4, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 323 | `0x3cc420` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003dc, 8)` | Type cast without changing bit representation |
| 324 | `0x3cc424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x3cc424` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x3cc424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x3cc428` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x3cc42c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (register, 0x4050, 1)` | Bitwise AND |
| 329 | `0x3cc430` | **INT_ADD** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003e4, 8), (register, 0x4070, 8)` | Integer addition |
| 330 | `0x3cc430` | **CAST** | `(unique, 0x100003e4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 331 | `0x3cc430` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003ec, 8)` | Type cast without changing bit representation |
| 332 | `0x3cc434` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 333 | `0x3cc434` | **CBRANCH** | `` | `(ram, 0x3cc414, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 334 | `0x3cc43c` | **COPY** | `(register, 0x4050, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 335 | `0x3cc440` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (unique, 0x24900, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3cc440` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100002c4, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3cc444` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 338 | `0x3cc44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 339 | `0x3cc44c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 340 | `0x3cc44c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3cc44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x3cc450` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer addition |
| 343 | `0x3cc450` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 344 | `0x3cc450` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x100002bb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x3cc458` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 346 | `0x3cc45c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x3cc45c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000223, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3cc45c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x3cc45c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000022b, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3cc45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3cc460` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 352 | `0x3cc460` | **CBRANCH** | `` | `(ram, 0x3cc490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 353 | `0x3cc464` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 354 | `0x3cc468` | **INT_ADD** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (unique, 0x100001c5, 8)` | Integer addition |
| 355 | `0x3cc468` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 356 | `0x3cc468` | **INT_ADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x8800, 8), (const, 0x20, 8)` | Integer addition |
| 357 | `0x3cc468` | **CAST** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 358 | `0x3cc468` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000420, 8)` | Type cast without changing bit representation |
| 359 | `0x3cc46c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x3cc46c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 361 | `0x3cc46c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x3cc470` | **INT_ADD** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (register, 0x4040, 8)` | Integer addition |
| 363 | `0x3cc470` | **CAST** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 364 | `0x3cc470` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000430, 8)` | Type cast without changing bit representation |
| 365 | `0x3cc474` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer multiplication |
| 366 | `0x3cc474` | **INT_ADD** | `(unique, 0x10000438, 8)` | `(register, 0x4060, 8), (unique, 0x8800, 8)` | Integer addition |
| 367 | `0x3cc474` | **COPY** | `(unique, 0x10000304, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 368 | `0x3cc474` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000438, 8)` | Type cast without changing bit representation |
| 369 | `0x3cc478` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 370 | `0x3cc478` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x22800, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3cc478` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000304, 8), (unique, 0x1000030c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3cc478` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3cc478` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3cc478` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x3cc47c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 376 | `0x3cc480` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4068, 8)` | Store value to memory address |
| 377 | `0x3cc480` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3cc484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x3cc484` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 380 | `0x3cc484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x3cc488` | **INT_ADD** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (register, 0x4068, 8)` | Integer addition |
| 382 | `0x3cc488` | **CAST** | `(unique, 0x10000440, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 383 | `0x3cc488` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000448, 8)` | Type cast without changing bit representation |
| 384 | `0x3cc48c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 385 | `0x3cc48c` | **CBRANCH** | `` | `(ram, 0x3cc478, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 386 | `0x3cc48c` | **COPY** | `(unique, 0x1000030c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 387 | `0x3cc490` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 388 | `0x3cc490` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x3cc494` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 390 | `0x3cc498` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer addition |
| 391 | `0x3cc498` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 392 | `0x3cc498` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 393 | `0x3cc49c` | **CBRANCH** | `` | `(ram, 0x3cc45c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x3cc4a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x3cc4a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000022b, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3cc4a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x3cc4a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 398 | `0x3cc4a4` | **CBRANCH** | `` | `(ram, 0x3cc4b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 399 | `0x3cc4a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 400 | `0x3cc4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3cc4b0` | **CALL** | `` | `(ram, 0x32b040, 8), (register, 0x4000, 8), (const, 0x1403, 4), (uniqu...` | Direct function call |
| 402 | `0x3cc4b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3cc4b4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 404 | `0x3cc4b4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 405 | `0x3cc4b4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3cc4b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3cc4b4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x3cc4b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 409 | `0x3cc4b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3cc4c0` | **CALL** | `` | `(ram, 0x331920, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (uni...` | Direct function call |
| 411 | `0x3cc4c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3cc4cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a2a0, 8), (const, 0x0, 1), (const, 0x1, 1)` | Direct function call |
| 413 | `0x3cc4cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3cc4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 415 | `0x3cc4d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3cc4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x3cc4ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 418 | `0x3cc4ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 419 | `0x3cc4ec` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 2370 | 2400 | 30 |
| instanceData | (register, 0x4008, 8) | ? | — | 2267 | 2313 | 46 |
| instanceDLandVA | (register, 0x4010, 4) | ? | — | — | — | — |
| reinstance | (register, 0x4018, 4) | ? | — | — | — | — |
| uVar4 | (unique, 0x55e00, 4) | ? | — | 120 | 123 | 3 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 42 | 743 | 701 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 65 | 1054 | 989 |
| uVar2 | (unique, 0x100002f4, 4) | ? | — | 1054 | 2362 | 1308 |
| uVar2 | (unique, 0x100002f8, 4) | ? | — | 1054 | 2363 | 1309 |
| pcVar1 | (unique, 0xbc00, 8) | ? | — | 654 | 655 | 1 |
| puVar7 | (unique, 0x22800, 8) | ? | — | 1579 | 2403 | 824 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 1497 | 2376 | 879 |
| puVar7 | (unique, 0x24100, 8) | ? | — | 1579 | 2406 | 827 |
| puVar7 | (register, 0x4040, 8) | ? | — | 148 | 2375 | 2227 |
| puVar7 | (register, 0x4040, 8) | ? | — | 1497 | 2372 | 875 |
| puVar7 | (register, 0x4058, 8) | ? | — | 411 | 2405 | 1994 |
| RVar6 | (unique, 0x22f00, 4) | ? | — | 710 | 2315 | 1605 |
| RVar6 | (unique, 0x22f00, 4) | ? | — | 737 | 2355 | 1618 |
| RVar6 | (unique, 0x23d00, 4) | ? | — | 114 | 120 | 6 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 105 | 2009 | 1904 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 591 | 2062 | 1471 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 189 | 2026 | 1837 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 370 | 2069 | 1699 |
| RVar6 | (unique, 0x78c00, 4) | ? | — | 625 | 2062 | 1437 |
| RVar6 | (unique, 0x78c00, 4) | ? | — | 555 | 2021 | 1466 |
| RVar6 | (unique, 0x78c00, 4) | ? | — | 408 | 2069 | 1661 |
| RVar6 | (unique, 0x10000216, 4) | ? | — | 103 | 2315 | 2212 |
| RVar6 | (unique, 0x100002e7, 4) | ? | — | 703 | 2355 | 1652 |
| RVar6 | (register, 0x4020, 4) | ? | — | 114 | 2009 | 1895 |
| RVar6 | (register, 0x4020, 4) | ? | — | 2004 | 2355 | 351 |
| RVar6 | (register, 0x4040, 4) | ? | — | 625 | 2062 | 1437 |
| RVar6 | (register, 0x4050, 4) | ? | — | 408 | 2069 | 1661 |
| RVar6 | (register, 0x4060, 4) | ? | — | 555 | 2021 | 1466 |
| uVar5 | (register, 0x4000, 8) | ? | — | 477 | 480 | 3 |
| vertexData | (register, 0x4000, 8) | ? | — | 125 | 2402 | 2277 |
| pfVar11 | (unique, 0x23700, 8) | ? | — | 1520 | 2382 | 862 |
| pfVar11 | (unique, 0x24100, 8) | ? | — | 1520 | 2385 | 865 |
| pfVar11 | (register, 0x4048, 8) | ? | — | 638 | 2384 | 1746 |
| puVar10 | (unique, 0x24100, 8) | ? | — | 1514 | 2389 | 875 |
| puVar10 | (unique, 0x24100, 8) | ? | — | 1514 | 2409 | 895 |
| puVar10 | (unique, 0x24100, 8) | ? | — | 1516 | 2394 | 878 |
| puVar10 | (register, 0x4048, 8) | ? | — | 558 | 2393 | 1835 |
| puVar10 | (register, 0x4048, 8) | ? | — | 331 | 2408 | 2077 |
| puVar9 | (unique, 0x24100, 8) | ? | — | 1526 | 2378 | 852 |
| puVar9 | (unique, 0x100002fc, 8) | ? | — | 1526 | 2364 | 838 |
| puVar9 | (unique, 0x10000304, 8) | ? | — | 1617 | 2365 | 748 |
| puVar9 | (unique, 0x1000030c, 8) | ? | — | 1617 | 2366 | 749 |
| puVar9 | (register, 0x4048, 8) | ? | — | 157 | 2377 | 2220 |
| puVar9 | (register, 0x4060, 8) | ? | — | 407 | 2306 | 1899 |
| uVar8 | (unique, 0x10000223, 8) | ? | — | 1489 | 2318 | 829 |
| uVar8 | (unique, 0x100002bb, 8) | ? | — | 194 | 2344 | 2150 |
| uVar8 | (register, 0x4040, 8) | ? | — | 393 | 1489 | 1096 |
| uVar8 | (register, 0x4040, 8) | ? | — | 446 | 1489 | 1043 |
| uVar8 | (register, 0x4040, 8) | ? | — | 365 | 2318 | 1953 |
| uVar8 | (register, 0x4040, 8) | ? | — | 690 | 2344 | 1654 |
| uVar8 | (register, 0x4040, 8) | ? | — | 177 | 2344 | 2167 |
| pcVar15 | (unique, 0x23700, 8) | ? | — | 660 | 1555 | 895 |
| pcVar15 | (unique, 0x24100, 8) | ? | — | 1555 | 2383 | 828 |
| pcVar15 | (register, 0x4050, 8) | ? | — | 623 | 1555 | 932 |
| uVar14 | (register, 0x4050, 8) | ? | — | 148 | 157 | 9 |
| bVar13 | (unique, 0x24900, 1) | ? | — | 2204 | 2208 | 4 |
| bVar13 | (unique, 0x24900, 1) | ? | — | 2203 | 2212 | 9 |
| bVar13 | (register, 0x4050, 1) | ? | — | 2203 | 2212 | 9 |
| bVar13 | (register, 0x4050, 1) | ? | — | 2212 | 2213 | 1 |
| bVar13 | (register, 0x4050, 1) | ? | — | 2207 | 2208 | 1 |
| bVar13 | (register, 0x4050, 1) | ? | — | 2208 | 2209 | 1 |
| bVar13 | (register, 0x4050, 1) | ? | — | 349 | 2204 | 1855 |
| bVar13 | (register, 0x4050, 1) | ? | — | 2204 | 2211 | 7 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 427 | 1518 | 1091 |
| uVar12 | (register, 0x4048, 8) | ? | — | 374 | 1518 | 1144 |
| uVar12 | (register, 0x4048, 8) | ? | — | 368 | 1518 | 1150 |
| pbVar19 | (unique, 0xbc00, 8) | ? | — | 560 | 2392 | 1832 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 1638 | 2395 | 757 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 525 | 1638 | 1113 |
| pbVar19 | (register, 0x4068, 8) | ? | — | 250 | 1638 | 1388 |
| iVar18 | (unique, 0x10000059, 4) | ? | — | 2026 | 2080 | 54 |
| iVar18 | (unique, 0x1000007d, 4) | ? | — | 230 | 2080 | 1850 |
| iVar18 | (register, 0x4060, 4) | ? | — | 230 | 2080 | 1850 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 1580 | 2301 | 721 |
| puVar17 | (unique, 0x24100, 8) | ? | — | 1580 | 2390 | 810 |
| puVar17 | (register, 0x4058, 8) | ? | — | 553 | 2391 | 1838 |
| pRVar16 | (register, 0x4058, 8) | ? | — | 204 | 2288 | 2084 |
| RVar21 | (unique, 0x48f00, 4) | ? | — | 108 | 2015 | 1907 |
| RVar21 | (unique, 0x78c00, 4) | ? | — | 143 | 2015 | 1872 |
| RVar21 | (register, 0x40c0, 4) | ? | — | 143 | 2015 | 1872 |
| aVar20 | (unique, 0x48f00, 4) | ? | — | 206 | 2025 | 1819 |
| aVar20 | (register, 0x4070, 4) | ? | — | 2025 | 2399 | 374 |
| aVar20 | (register, 0x4070, 4) | ? | — | 514 | 2025 | 1511 |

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
| uVar2 | (unique, 0x3b200, 4) | 0x3cc1d4 | INT_ZEXT@0x3cc1d4, INT_NOTEQUAL@0x3cc204, INT_MULT@0x3cc224, INT_NOTEQUAL@0x3cc400 |
| puVar7 | (register, 0x4040, 8) | 0x3cc254 | PTRADD@0x3cc254, LOAD@0x3cc260, CAST@0x3cc264 |
| puVar7 | (register, 0x4058, 8) | 0x3cc478 | STORE@0x3cc480, CAST@0x3cc488 |
| RVar6 | (unique, 0x10000216, 4) | 0x3cc204 | CALL@0x3cc218, MULTIEQUAL@0x3cc220 |
| RVar6 | (unique, 0x100002e7, 4) | 0x3cc364 | CALL@0x3cc378, MULTIEQUAL@0x3cc204 |
| RVar6 | (register, 0x4020, 4) | 0x3cc220 | INT_ADD@0x3cc224 |
| RVar6 | (register, 0x4040, 4) | 0x3cc3b0 | INT_SUB@0x3cc3b4 |
| RVar6 | (register, 0x4050, 4) | 0x3cc478 | INT_SUB@0x3cc47c |
| RVar6 | (register, 0x4060, 4) | 0x3cc414 | INT_SUB@0x3cc418 |
| pfVar11 | (register, 0x4048, 8) | 0x3cc3b0 | STORE@0x3cc3c0, PTRADD@0x3cc3d0, PTRADD@0x3cc3e4, CAST@0x3cc3ec |
| puVar10 | (register, 0x4048, 8) | 0x3cc414 | STORE@0x3cc41c, CAST@0x3cc430 |
| puVar10 | (register, 0x4048, 8) | 0x3cc2d8 | STORE@0x3cc32c, CAST@0x3cc2d4 |
| puVar9 | (register, 0x4048, 8) | 0x3cc254 | PTRADD@0x3cc25c, STORE@0x3cc268, CAST@0x3cc270 |
| puVar9 | (register, 0x4060, 8) | 0x3cc478 | PTRADD@0x3cc478, LOAD@0x3cc478 |
| uVar8 | (unique, 0x10000223, 8) | 0x3cc400 | MULTIEQUAL@0x3cc45c |
| uVar8 | (unique, 0x100002bb, 8) | 0x3cc3f8 | INT_ADD@0x3cc290, SUBPIECE@0x3cc450, MULTIEQUAL@0x3cc400 |
| uVar8 | (register, 0x4040, 8) | 0x3cc45c | INT_ADD@0x3cc470, SUBPIECE@0x3cc498 |
| pcVar15 | (register, 0x4050, 8) | 0x3cc3b0 | LOAD@0x3cc3b0, PTRADD@0x3cc3c4, PTRADD@0x3cc3d4, PTRADD@0x3cc3d8 |
| bVar13 | (register, 0x4050, 1) | 0x3cc2d8 | INT_AND@0x3cc334 |
| bVar13 | (register, 0x4050, 1) | 0x3cc414 | INT_AND@0x3cc42c |
| bVar13 | (register, 0x4050, 1) | 0x3cc440 | INT_NOTEQUAL@0x3cc444 |
| uVar12 | (register, 0x4048, 8) | 0x3cc45c | INT_MULT@0x3cc464, INT_ADD@0x3cc490 |
| pbVar19 | (register, 0x4068, 8) | 0x3cc2d8 | LOAD@0x3cc2e0, PTRADD@0x3cc2e4, PTRADD@0x3cc2fc, PTRADD@0x3cc30c, LOAD@0x3cc330, PTRADD... |
| iVar18 | (unique, 0x1000007d, 4) | 0x3cc2d8 | INT_ADD@0x3cc2b4 |
| puVar17 | (register, 0x4058, 8) | 0x3cc414 | LOAD@0x3cc414, CAST@0x3cc420, PTRADD@0x3cc428 |
| RVar21 | (register, 0x40c0, 4) | 0x3cc254 | INT_SUB@0x3cc258 |
| aVar20 | (register, 0x4070, 4) | 0x3cc2d8 | CAST@0x3cc314 |

### SSA Def-Use Graph

Nodes: 88 | Edges: 269

## Decompiler AST

Nodes: 880 | Edges: 879

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cc194 | — |
| block_1 | BlockNode | B1 | 0x3cc1d4 | — |
| block_2 | BlockNode | B2 | 0x3cc1d4 | — |
| block_3 | BlockNode | B3 | 0x3cc340 | — |
| block_4 | BlockNode | B4 | 0x3cc364 | — |
| block_5 | BlockNode | B5 | 0x3cc368 | — |
| block_6 | BlockNode | B6 | 0x3cc204 | — |
| block_7 | BlockNode | B7 | 0x3cc208 | — |
| block_8 | BlockNode | B8 | 0x3cc220 | — |
| block_9 | BlockNode | B9 | 0x3cc240 | — |
| block_10 | BlockNode | B10 | 0x3cc254 | — |
| block_11 | BlockNode | B11 | 0x3cc278 | — |
| block_12 | BlockNode | B12 | 0x3cc390 | — |
| block_13 | BlockNode | B13 | 0x3cc398 | — |
| block_14 | BlockNode | B14 | 0x3cc3b0 | — |
| block_15 | BlockNode | B15 | 0x3cc3f4 | — |
| block_16 | BlockNode | B16 | 0x3cc27c | — |
| block_17 | BlockNode | B17 | 0x3cc3f8 | — |
| block_18 | BlockNode | B18 | 0x3cc3fc | — |
| block_19 | BlockNode | B19 | 0x3cc284 | — |
| block_20 | BlockNode | B20 | 0x3cc298 | — |
| block_21 | BlockNode | B21 | 0x3cc408 | — |
| block_22 | BlockNode | B22 | 0x3cc40c | — |
| block_23 | BlockNode | B23 | 0x3cc414 | — |
| block_24 | BlockNode | B24 | 0x3cc2a8 | — |
| block_25 | BlockNode | B25 | 0x3cc43c | — |
| block_26 | BlockNode | B26 | 0x3cc2ac | — |
| block_27 | BlockNode | B27 | 0x3cc2d8 | — |
| block_28 | BlockNode | B28 | 0x3cc440 | — |
| block_29 | BlockNode | B29 | 0x3cc400 | — |
| block_30 | BlockNode | B30 | 0x3cc458 | — |
| block_31 | BlockNode | B31 | 0x3cc45c | — |
| block_32 | BlockNode | B32 | 0x3cc464 | — |
| block_33 | BlockNode | B33 | 0x3cc478 | — |
| block_34 | BlockNode | B34 | 0x3cc490 | — |
| block_35 | BlockNode | B35 | 0x3cc4a0 | — |
| block_36 | BlockNode | B36 | 0x3cc4a8 | — |
| block_37 | BlockNode | B37 | 0x3cc4b4 | — |
| block_38 | BlockNode | B38 | 0x3cc2c4 | — |
| stmt_0 | StmtNode | assignment | 0x3cc1c0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3cc1c0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cc1c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000314, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cc1c0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cc1c4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000324, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3cc1c4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cc1c4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000324, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cc1c8 | 7 |
| expr_15 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cc1c8 | 8 |
| expr_17 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cc1cc | 9 |
| expr_19 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x80, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cc1cc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x3cc1d0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cc1d0 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cc1d0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3cc1d4 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cc1d4 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cc1d4 | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002f4, 4), (unique, 0x100002f8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cc1d4 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cc1d4 | 18 |
| expr_37 | ExprNode | (unique, 0x100002f4, 4) (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cc1d4 | 19 |
| expr_39 | ExprNode | (unique, 0x100002f8, 4) (unique, 0x81f00, 4) | — | — |
| stmt_40 | StmtNode | call | 0x3cc1d8 | 20 |
| expr_41 | ExprNode | None (ram, 0x320e20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cc1d8 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_44 | StmtNode | call | 0x3cc1f0 | 22 |
| expr_45 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1406, 4)... | — | — |
| stmt_46 | StmtNode | assignment | 0x3cc1f0 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cc1f4 | 24 |
| expr_49 | ExprNode | (register, 0x4020, 4) (const, 0xc, 4) | — | — |
| stmt_50 | StmtNode | store | 0x3cc1f8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cc1f8 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cc1f8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cc1fc | 28 |
| expr_57 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cc1fc | 29 |
| expr_59 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cc1fc | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3cc1fc | 31 |
| expr_63 | ExprNode | None (ram, 0x3cc340, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cc204 | 32 |
| expr_65 | ExprNode | (unique, 0x10000215, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3cc204 | 33 |
| expr_67 | ExprNode | None (ram, 0x3cc220, 1), (unique, 0x10000215, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cc204 | 34 |
| expr_69 | ExprNode | (unique, 0x10000216, 4) (unique, 0x22f00, 4), (unique, 0x100002e7, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cc204 | 35 |
| expr_71 | ExprNode | (unique, 0x1000021a, 8) (ram, 0x99a358, 8), (unique, 0x100002ec, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3cc218 | 36 |
| expr_73 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x1406, 4)... | — | — |
| stmt_74 | StmtNode | assignment | 0x3cc218 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000021a, 8), (const, 0x67, 4) | — | — |
| stmt_76 | StmtNode | load | 0x3cc21c | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cc21c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3cc220 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cc220 | 41 |
| expr_83 | ExprNode | (register, 0x4020, 4) (unique, 0x10000216, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cc220 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000021a, 8), (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cc220 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cc224 | 44 |
| expr_89 | ExprNode | (unique, 0x7d00, 4) (unique, 0x3b200, 4), (const, 0x8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cc224 | 45 |
| expr_91 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (unique, 0x7d00, 4) | — | — |
| stmt_92 | StmtNode | store | 0x3cc228 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cc228 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cc228 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cc22c | 49 |
| expr_99 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cc22c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (unique, 0x55e00, 4) | — | — |
| stmt_102 | StmtNode | store | 0x3cc230 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cc230 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cc230 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | call | 0x3cc234 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cc234 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cc23c | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3cc23c | 57 |
| expr_115 | ExprNode | None (ram, 0x3cc278, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cc240 | 58 |
| expr_117 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000032c, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3cc240 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cc240 | 60 |
| expr_121 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cc240 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000334, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3cc244 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cc244 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cc244 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cc24c | 65 |
| expr_131 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cc24c | 66 |
| expr_133 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3cc24c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cc250 | 68 |
| expr_137 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3cc254 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000344, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cc254 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3cc254 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (unique, 0x100002fc, 8), (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cc254 | 72 |
| expr_145 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cc254 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3cc254 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3cc254 | 75 |
| expr_151 | ExprNode | (unique, 0x10000344, 8) (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3cc258 | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | store | 0x3cc25c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3cc25c | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x92, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3cc25c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3cc25c | 80 |
| expr_161 | ExprNode | (unique, 0x1000034c, 8) (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3cc260 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cc264 | 82 |
| expr_165 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000354, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3cc264 | 83 |
| expr_167 | ExprNode | (unique, 0x10000354, 8) (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3cc264 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000035c, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3cc268 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3cc268 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9d, 4) | — | — |
| stmt_174 | StmtNode | load | 0x3cc26c | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cc26c | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3cc26c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3cc270 | 90 |
| expr_181 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000364, 8), (register, 0x4050, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3cc270 | 91 |
| expr_183 | ExprNode | (unique, 0x10000364, 8) (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3cc270 | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000036c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3cc274 | 93 |
| expr_187 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x3cc274 | 94 |
| expr_189 | ExprNode | None (ram, 0x3cc254, 1), (unique, 0x31300, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cc278 | 95 |
| expr_191 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3cc278 | 96 |
| expr_193 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cc278 | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x3cc278 | 98 |
| expr_197 | ExprNode | None (ram, 0x3cc390, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3cc278 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cc27c | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0xc, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cc284 | 101 |
| expr_203 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100003ac, 8), (const, 0x60, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3cc284 | 102 |
| expr_205 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cc284 | 103 |
| expr_207 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cc284 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x3cc288 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3cc288 | 106 |
| expr_213 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3cc288 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | load | 0x3cc28c | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cc28c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cc290 | 110 |
| expr_221 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100003bc, 8), (unique, 0x100002bb, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3cc290 | 111 |
| expr_223 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cc290 | 112 |
| expr_225 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003c4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cc294 | 113 |
| expr_227 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3cc294 | 114 |
| expr_229 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3cc294 | 115 |
| expr_231 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3cc294 | 116 |
| expr_233 | ExprNode | None (ram, 0x3cc408, 1), (unique, 0x30c00, 1) | — | — |
| stmt_234 | StmtNode | load | 0x3cc298 | 117 |
| expr_235 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cc298 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_238 | StmtNode | load | 0x3cc29c | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cc29c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3cc29c | 121 |
| expr_243 | ExprNode | (unique, 0x10000237, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3cc29c | 122 |
| expr_245 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cc2a0 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x3cc2a4 | 124 |
| expr_249 | ExprNode | None (ram, 0x3cc408, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cc2a8 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x3cc2a8 | 126 |
| expr_253 | ExprNode | None (ram, 0x3cc43c, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3cc2b0 | 127 |
| expr_255 | ExprNode | (unique, 0x8800, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3cc2b0 | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (unique, 0x8800, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cc2b4 | 129 |
| expr_259 | ExprNode | (register, 0x4060, 4) (unique, 0x1000007d, 4), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3cc2b4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000059, 4) (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cc2b8 | 131 |
| expr_263 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x24100, 8), (const, 0x3, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3cc2b8 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cc2bc | 133 |
| expr_267 | ExprNode | (register, 0x4050, 1) (const, 0xff, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x3cc2c0 | 134 |
| expr_269 | ExprNode | None (ram, 0x3cc2d8, 1) | — | — |
| stmt_270 | StmtNode | load | 0x3cc2c4 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cc2c4 | 136 |
| expr_273 | ExprNode | (register, 0x4078, 8) (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3cc2c4 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | load | 0x3cc2c8 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000283, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3cc2c8 | 139 |
| expr_279 | ExprNode | (register, 0x4070, 4) (register, 0x4071, 3), (register, 0x4070, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cc2c8 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3cc2c8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000011d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3cc2c8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3cc2c8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000450, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cc2c8 | 144 |
| expr_289 | ExprNode | (register, 0x4071, 3) (const, 0x0, 3) | — | — |
| stmt_290 | StmtNode | assignment | 0x3cc2c8 | 145 |
| expr_291 | ExprNode | (register, 0x4070, 1) (unique, 0x4a100, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cc2c8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000450, 8) (unique, 0x1000023f, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3cc2d0 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3cc2d4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000458, 8), (register, 0x4078, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3cc2d4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000458, 8) (register, 0x4048, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3cc2d4 | 150 |
| expr_301 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000460, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3cc2d8 | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3cc2d8 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cc2d8 | 153 |
| expr_307 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3cc2d8 | 154 |
| expr_309 | ExprNode | (register, 0x4070, 4) (unique, 0x48f00, 4), (register, 0x4070, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3cc2d8 | 155 |
| expr_311 | ExprNode | (unique, 0x1000007d, 4) (unique, 0x10000059, 4), (register, 0x4060, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3cc2d8 | 156 |
| expr_313 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 1), (unique, 0x24900, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3cc2d8 | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100002c4, 8), (ram, 0x99a358, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3cc2d8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000125, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3cc2d8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000247, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3cc2d8 | 160 |
| expr_321 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3cc2d8 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003fc, 8), (const, 0x3, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cc2d8 | 162 |
| expr_325 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x1000028b, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | load | 0x3cc2dc | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3cc2dc | 164 |
| expr_329 | ExprNode | (unique, 0x10000135, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3cc2dc | 165 |
| expr_331 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3cc2dc | 166 |
| expr_333 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3cc2dc | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000404, 8), (const, 0x2, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3cc2dc | 168 |
| expr_337 | ExprNode | (unique, 0x10000404, 8) (unique, 0x1000029b, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | load | 0x3cc2e0 | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3cc2e4 | 170 |
| expr_341 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_342 | StmtNode | load | 0x3cc2e4 | 171 |
| expr_343 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3cc2e8 | 172 |
| expr_345 | ExprNode | (unique, 0x22f00, 4) (register, 0x4080, 4), (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3cc2e8 | 173 |
| expr_347 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3cc2ec | 174 |
| expr_349 | ExprNode | (unique, 0x22f00, 4) (register, 0x4090, 4), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3cc2ec | 175 |
| expr_351 | ExprNode | (register, 0x4090, 4) (unique, 0x4a100, 1) | — | — |
| stmt_352 | StmtNode | load | 0x3cc2f0 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3cc2f0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000145, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3cc2f0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3cc2f0 | 179 |
| expr_359 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3cc2f0 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040c, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3cc2f0 | 181 |
| expr_363 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x100002ab, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3cc2f4 | 182 |
| expr_365 | ExprNode | (unique, 0x55e00, 4) (register, 0x4078, 4), (unique, 0x22f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3cc2f4 | 183 |
| expr_367 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3cc2f8 | 184 |
| expr_369 | ExprNode | (unique, 0x55e00, 4) (register, 0x4088, 4), (unique, 0x22f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3cc2f8 | 185 |
| expr_371 | ExprNode | (register, 0x4088, 4) (unique, 0x4d400, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3cc2fc | 186 |
| expr_373 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_374 | StmtNode | load | 0x3cc2fc | 187 |
| expr_375 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3cc300 | 188 |
| expr_377 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x10000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3cc304 | 189 |
| expr_379 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x100, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3cc308 | 190 |
| expr_381 | ExprNode | (unique, 0x2a600, 4) (unique, 0x4fd00, 4), (const, 0xff000000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3cc30c | 191 |
| expr_383 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_384 | StmtNode | load | 0x3cc30c | 192 |
| expr_385 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3cc310 | 193 |
| expr_387 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3cc310 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3cc314 | 195 |
| expr_391 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000414, 4), (const, 0xff, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3cc314 | 196 |
| expr_393 | ExprNode | (unique, 0x10000414, 4) (register, 0x4070, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3cc318 | 197 |
| expr_395 | ExprNode | (unique, 0x55e00, 4) (unique, 0x22f00, 4), (register, 0x4080, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3cc318 | 198 |
| expr_397 | ExprNode | (register, 0x4080, 4) (unique, 0x4d400, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3cc31c | 199 |
| expr_399 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3cc320 | 200 |
| expr_401 | ExprNode | (unique, 0x2a600, 4) (unique, 0x2a600, 4), (unique, 0x10000085, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3cc320 | 201 |
| expr_403 | ExprNode | (unique, 0x10000085, 4) (unique, 0x4fd00, 4), (const, 0xff0000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3cc324 | 202 |
| expr_405 | ExprNode | (unique, 0x55e00, 4) (unique, 0x22f00, 4), (register, 0x4088, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3cc324 | 203 |
| expr_407 | ExprNode | (register, 0x4088, 4) (unique, 0x4d400, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3cc328 | 204 |
| expr_409 | ExprNode | (unique, 0x2a200, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3cc328 | 205 |
| expr_411 | ExprNode | (unique, 0x2a400, 4) (unique, 0x2a200, 4), (const, 0xff, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3cc328 | 206 |
| expr_413 | ExprNode | (unique, 0x2a600, 4) (unique, 0x2a600, 4), (unique, 0x1000008d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3cc328 | 207 |
| expr_415 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a600, 4), (unique, 0x2a400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3cc328 | 208 |
| expr_417 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x55e00, 4), (const, 0xff00, 4) | — | — |
| stmt_418 | StmtNode | store | 0x3cc32c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x2a700, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3cc32c | 210 |
| expr_421 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14b, 4) | — | — |
| stmt_422 | StmtNode | load | 0x3cc330 | 211 |
| expr_423 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3cc334 | 212 |
| expr_425 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (register, 0x4050, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3cc338 | 213 |
| expr_427 | ExprNode | (unique, 0x31300, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x3cc338 | 214 |
| expr_429 | ExprNode | None (ram, 0x3cc2c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_430 | StmtNode | call | 0x3cc354 | 215 |
| expr_431 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0x1406, 4)... | — | — |
| stmt_432 | StmtNode | assignment | 0x3cc354 | 216 |
| expr_433 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2da, 4) | — | — |
| stmt_434 | StmtNode | load | 0x3cc358 | 217 |
| expr_435 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3cc358 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3cc35c | 219 |
| expr_439 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_440 | StmtNode | store | 0x3cc360 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3cc360 | 221 |
| expr_443 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3cc360 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3cc364 | 223 |
| expr_447 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3cc364 | 224 |
| expr_449 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3cc364 | 225 |
| expr_451 | ExprNode | (unique, 0x100002eb, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x3cc364 | 226 |
| expr_453 | ExprNode | None (ram, 0x3cc204, 1), (unique, 0x100002eb, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x3cc364 | 227 |
| expr_455 | ExprNode | (unique, 0x100002e7, 4) (unique, 0x22f00, 4), (register, 0x4020, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3cc364 | 228 |
| expr_457 | ExprNode | (unique, 0x100002ec, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_458 | StmtNode | call | 0x3cc378 | 229 |
| expr_459 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x1406, 4)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cc1c0 | (unique, 0x1000031c, 8) = (unique, 0x10000314, 8) + (const, 0x8, 8) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (const, 0x8, 8) | exact |
| 1 | 0x3cc1c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3cc1c0 | (unique, 0x10000314, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000314, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3cc1c0 | (unique, 0xc200, 8) = cast((unique, 0x1000031c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031c, 8) | inferred |
| 4 | 0x3cc1c4 | (unique, 0x10000324, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000324, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 5 | 0x3cc1c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x3cc1c4 | (unique, 0xc000, 8) = cast((unique, 0x10000324, 8)) | (unique, 0xc000, 8) | (unique, 0x10000324, 8) | inferred |
| 7 | 0x3cc1c8 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 8 | 0x3cc1c8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x3cc1cc | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x80, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x80, 4) | inferred |
| 10 | 0x3cc1cc | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3cc1d0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x3cc1d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 13 | 0x3cc1d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3cc1d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3cc1d4 | (register, 0x40b0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40b0, 8) | (unique, 0x3b200, 4) | inferred |
| 16 | 0x3cc1d4 | (unique, 0x3b200, 4) = phi((unique, 0x100002f4, 4), (unique, 0x100002f8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002f4, 4), (unique, 0x100002f8, 4) | inferred |
| 17 | 0x3cc1d4 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 18 | 0x3cc1d4 | (unique, 0x100002f4, 4) = copy((register, 0x4048, 4)) | (unique, 0x100002f4, 4) | (register, 0x4048, 4) | inferred |
| 19 | 0x3cc1d4 | (unique, 0x100002f8, 4) = copy((unique, 0x81f00, 4)) | (unique, 0x100002f8, 4) | (unique, 0x81f00, 4) | inferred |
| 20 | 0x3cc1d8 | (ram, 0x320e20, 8)() |  | (ram, 0x320e20, 8) | inferred |
| 21 | 0x3cc1d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 22 | 0x3cc1f0 | (ram, 0x31bb60, 8)((const, 0x0, 4), (const, 0x3, 4), (const, 0x1406, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x140... | inferred |
| 23 | 0x3cc1f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 24 | 0x3cc1f4 | (register, 0x4020, 4) = copy((const, 0xc, 4)) | (register, 0x4020, 4) | (const, 0xc, 4) | inferred |
| 25 | 0x3cc1f8 | *((unique, 0xc000, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | exact |
| 26 | 0x3cc1f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 27 | 0x3cc1f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3cc1fc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 29 | 0x3cc1fc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 30 | 0x3cc1fc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3cc1fc | if ((unique, 0x30c00, 1)) goto (ram, 0x3cc340, 1) |  | (ram, 0x3cc340, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x3cc204 | (unique, 0x10000215, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x10000215, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3cc204 | if ((unique, 0x10000215, 1)) goto (ram, 0x3cc220, 1) |  | (ram, 0x3cc220, 1), (unique, 0x10000215, 1) | inferred |
| 34 | 0x3cc204 | (unique, 0x10000216, 4) = phi((unique, 0x22f00, 4), (unique, 0x100002e7, 4)) | (unique, 0x10000216, 4) | (unique, 0x22f00, 4), (unique, 0x100002e7, 4) | inferred |
| 35 | 0x3cc204 | (unique, 0x1000021a, 8) = phi((ram, 0x99a358, 8), (unique, 0x100002ec, 8)) | (unique, 0x1000021a, 8) | (ram, 0x99a358, 8), (unique, 0x100002ec, 8) | inferred |
| 36 | 0x3cc218 | (ram, 0x31bb60, 8)((const, 0x1, 4), (const, 0x2, 4), (const, 0x1406, 4), (const, 0x0, 1), (unique, 0x10000216, 4)) |  | (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x140... | inferred |
| 37 | 0x3cc218 | (ram, 0x99a358, 8) = indirect((unique, 0x1000021a, 8), (const, 0x67, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000021a, 8), (const, 0x67, 4) | inferred |
| 38 | 0x3cc21c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x3cc21c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3cc220 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x3cc220 | (register, 0x4020, 4) = phi((unique, 0x10000216, 4), (unique, 0x48f00, 4)) | (register, 0x4020, 4) | (unique, 0x10000216, 4), (unique, 0x48f00, 4) | inferred |
| 42 | 0x3cc220 | (ram, 0x99a358, 8) = phi((unique, 0x1000021a, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x1000021a, 8), (ram, 0x99a358, 8) | inferred |
| 43 | 0x3cc220 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 44 | 0x3cc224 | (unique, 0x7d00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (unique, 0x3b200, 4), (const, 0x8, 4) | inferred |
| 45 | 0x3cc224 | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (unique, 0x7d00, 4) | exact |
| 46 | 0x3cc228 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 47 | 0x3cc228 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 48 | 0x3cc228 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 49 | 0x3cc22c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 50 | 0x3cc22c | (register, 0x4000, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4000, 8) | (unique, 0x55e00, 4) | inferred |
| 51 | 0x3cc230 | *((unique, 0xc000, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4) | exact |
| 52 | 0x3cc230 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 53 | 0x3cc230 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 54 | 0x3cc234 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x3cc234 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7d, 4) | inferred |
| 56 | 0x3cc23c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x3cc23c | if ((unique, 0x31500, 1)) goto (ram, 0x3cc278, 1) |  | (ram, 0x3cc278, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x3cc240 | (unique, 0x10000334, 8) = (unique, 0x1000032c, 8) + (const, 0x10, 8) | (unique, 0x10000334, 8) | (unique, 0x1000032c, 8), (const, 0x10, 8) | exact |
| 59 | 0x3cc240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3cc240 | (unique, 0x1000032c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000032c, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x3cc240 | (unique, 0xc200, 8) = cast((unique, 0x10000334, 8)) | (unique, 0xc200, 8) | (unique, 0x10000334, 8) | inferred |
| 62 | 0x3cc244 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x3cc244 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 64 | 0x3cc244 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 65 | 0x3cc24c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 66 | 0x3cc24c | (unique, 0x1000033c, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (unique, 0x1000033c, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 67 | 0x3cc24c | (register, 0x4040, 8) = cast((unique, 0x1000033c, 8)) | (register, 0x4040, 8) | (unique, 0x1000033c, 8) | inferred |
| 68 | 0x3cc250 | (unique, 0x100002fc, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x3cc254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000344, 8) | exact |
| 70 | 0x3cc254 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x3cc254 | (register, 0x4048, 8) = phi((unique, 0x100002fc, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x100002fc, 8), (unique, 0x24100, 8) | inferred |
| 72 | 0x3cc254 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 73 | 0x3cc254 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 74 | 0x3cc254 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 75 | 0x3cc254 | (unique, 0x10000344, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000344, 8) | (unique, 0xc000, 8) | inferred |
| 76 | 0x3cc258 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 77 | 0x3cc25c | *((unique, 0x1000034c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034c, 8), (unique, 0x48f00, 4) | exact |
| 78 | 0x3cc25c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x92, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x92, 4) | inferred |
| 79 | 0x3cc25c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3cc25c | (unique, 0x1000034c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000034c, 8) | (unique, 0xc000, 8) | inferred |
| 81 | 0x3cc260 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 82 | 0x3cc264 | (unique, 0x1000035c, 8) = (unique, 0x10000354, 8) + (const, 0xc, 8) | (unique, 0x1000035c, 8) | (unique, 0x10000354, 8), (const, 0xc, 8) | exact |
| 83 | 0x3cc264 | (unique, 0x10000354, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000354, 8) | (register, 0x4040, 8) | inferred |
| 84 | 0x3cc264 | (unique, 0x23700, 8) = cast((unique, 0x1000035c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035c, 8) | inferred |
| 85 | 0x3cc268 | *((register, 0x4048, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 86 | 0x3cc268 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9d, 4) | inferred |
| 87 | 0x3cc26c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x3cc26c | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 89 | 0x3cc26c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 90 | 0x3cc270 | (unique, 0x1000036c, 8) = (unique, 0x10000364, 8) + (register, 0x4050, 8) | (unique, 0x1000036c, 8) | (unique, 0x10000364, 8), (register, 0x4050, 8) | exact |
| 91 | 0x3cc270 | (unique, 0x10000364, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000364, 8) | (register, 0x4048, 8) | inferred |
| 92 | 0x3cc270 | (unique, 0x24100, 8) = cast((unique, 0x1000036c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000036c, 8) | inferred |
| 93 | 0x3cc274 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 94 | 0x3cc274 | if ((unique, 0x31300, 1)) goto (ram, 0x3cc254, 1) |  | (ram, 0x3cc254, 1), (unique, 0x31300, 1) | inferred |
| 95 | 0x3cc278 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 96 | 0x3cc278 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 97 | 0x3cc278 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x3cc278 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cc390, 1) |  | (ram, 0x3cc390, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x3cc278 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 100 | 0x3cc27c | (register, 0x4040, 8) = copy((const, 0xc, 8)) | (register, 0x4040, 8) | (const, 0xc, 8) | inferred |
| 101 | 0x3cc284 | (unique, 0x100003b4, 8) = (unique, 0x100003ac, 8) + (const, 0x60, 8) | (unique, 0x100003b4, 8) | (unique, 0x100003ac, 8), (const, 0x60, 8) | exact |
| 102 | 0x3cc284 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x3cc284 | (unique, 0x100003ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8) | inferred |
| 104 | 0x3cc284 | (unique, 0xc200, 8) = cast((unique, 0x100003b4, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b4, 8) | inferred |
| 105 | 0x3cc288 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x3cc288 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 107 | 0x3cc288 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 108 | 0x3cc28c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x3cc28c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 110 | 0x3cc290 | (unique, 0x100003c4, 8) = (unique, 0x100003bc, 8) + (unique, 0x100002bb, 8) | (unique, 0x100003c4, 8) | (unique, 0x100003bc, 8), (unique, 0x100002bb, 8) | exact |
| 111 | 0x3cc290 | (unique, 0x100003bc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x3cc290 | (unique, 0x24100, 8) = cast((unique, 0x100003c4, 8)) | (unique, 0x24100, 8) | (unique, 0x100003c4, 8) | inferred |
| 113 | 0x3cc294 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 114 | 0x3cc294 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 115 | 0x3cc294 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 116 | 0x3cc294 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cc408, 1) |  | (ram, 0x3cc408, 1), (unique, 0x30c00, 1) | inferred |
| 117 | 0x3cc298 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x3cc298 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 119 | 0x3cc29c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 120 | 0x3cc29c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 121 | 0x3cc29c | (unique, 0x10000237, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3cc29c | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 123 | 0x3cc2a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 124 | 0x3cc2a4 | if ((register, 0x108, 1)) goto (ram, 0x3cc408, 1) |  | (ram, 0x3cc408, 1), (register, 0x108, 1) | inferred |
| 125 | 0x3cc2a8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 126 | 0x3cc2a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc43c, 1) |  | (ram, 0x3cc43c, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x3cc2b0 | (unique, 0x8800, 8) = int_mult((register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 128 | 0x3cc2b0 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x8800, 8) | exact |
| 129 | 0x3cc2b4 | (register, 0x4060, 4) = (unique, 0x1000007d, 4) + (const, 0x1, 4) | (register, 0x4060, 4) | (unique, 0x1000007d, 4), (const, 0x1, 4) | exact |
| 130 | 0x3cc2b4 | (unique, 0x10000059, 4) = int_2comp((unique, 0x48f00, 4)) | (unique, 0x10000059, 4) | (unique, 0x48f00, 4) | inferred |
| 131 | 0x3cc2b8 | (unique, 0x100003f4, 8) = (unique, 0x24100, 8) + (const, 0x3, 8) | (unique, 0x100003f4, 8) | (unique, 0x24100, 8), (const, 0x3, 8) | exact |
| 132 | 0x3cc2b8 | (unique, 0x23700, 8) = cast((unique, 0x100003f4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f4, 8) | inferred |
| 133 | 0x3cc2bc | (register, 0x4050, 1) = copy((const, 0xff, 1)) | (register, 0x4050, 1) | (const, 0xff, 1) | inferred |
| 134 | 0x3cc2c0 | branch((ram, 0x3cc2d8, 1)) |  | (ram, 0x3cc2d8, 1) | inferred |
| 135 | 0x3cc2c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x3cc2c4 | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 137 | 0x3cc2c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3cc2c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000283, 8) | exact |
| 139 | 0x3cc2c8 | (register, 0x4070, 4) = piece((register, 0x4071, 3), (register, 0x4070, 1)) | (register, 0x4070, 4) | (register, 0x4071, 3), (register, 0x4070, 1) | inferred |
| 140 | 0x3cc2c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 141 | 0x3cc2c8 | (unique, 0x1000011d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 142 | 0x3cc2c8 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 143 | 0x3cc2c8 | (unique, 0x10000283, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | inferred |
| 144 | 0x3cc2c8 | (register, 0x4071, 3) = copy((const, 0x0, 3)) | (register, 0x4071, 3) | (const, 0x0, 3) | inferred |
| 145 | 0x3cc2c8 | (register, 0x4070, 1) = copy((unique, 0x4a100, 1)) | (register, 0x4070, 1) | (unique, 0x4a100, 1) | inferred |
| 146 | 0x3cc2c8 | (unique, 0x10000450, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 4)) | (unique, 0x10000450, 8) | (unique, 0x1000023f, 8), (const, 0x0, 4) | inferred |
| 147 | 0x3cc2d0 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 148 | 0x3cc2d4 | (unique, 0x10000460, 8) = (unique, 0x10000458, 8) + (register, 0x4078, 8) | (unique, 0x10000460, 8) | (unique, 0x10000458, 8), (register, 0x4078, 8) | exact |
| 149 | 0x3cc2d4 | (unique, 0x10000458, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000458, 8) | (register, 0x4048, 8) | inferred |
| 150 | 0x3cc2d4 | (unique, 0x24100, 8) = cast((unique, 0x10000460, 8)) | (unique, 0x24100, 8) | (unique, 0x10000460, 8) | inferred |
| 151 | 0x3cc2d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x3cc2d8 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 153 | 0x3cc2d8 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 154 | 0x3cc2d8 | (register, 0x4070, 4) = phi((unique, 0x48f00, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (unique, 0x48f00, 4), (register, 0x4070, 4) | inferred |
| 155 | 0x3cc2d8 | (unique, 0x1000007d, 4) = phi((unique, 0x10000059, 4), (register, 0x4060, 4)) | (unique, 0x1000007d, 4) | (unique, 0x10000059, 4), (register, 0x4060, 4) | inferred |
| 156 | 0x3cc2d8 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (unique, 0x24900, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (unique, 0x24900, 1) | inferred |
| 157 | 0x3cc2d8 | (ram, 0x99a358, 8) = phi((unique, 0x100002c4, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100002c4, 8), (ram, 0x99a358, 8) | inferred |
| 158 | 0x3cc2d8 | (unique, 0x10000125, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x10000125, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 159 | 0x3cc2d8 | (unique, 0x10000247, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 160 | 0x3cc2d8 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 161 | 0x3cc2d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003fc, 8), (const, 0x3, 8) | inferred |
| 162 | 0x3cc2d8 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 4)) | (unique, 0x100003fc, 8) | (unique, 0x1000028b, 8), (const, 0x0, 4) | inferred |
| 163 | 0x3cc2dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x3cc2dc | (unique, 0x10000135, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x10000135, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 165 | 0x3cc2dc | (unique, 0x10000257, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 166 | 0x3cc2dc | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 167 | 0x3cc2dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000404, 8), (const, 0x2, 8) | inferred |
| 168 | 0x3cc2dc | (unique, 0x10000404, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 4)) | (unique, 0x10000404, 8) | (unique, 0x1000029b, 8), (const, 0x0, 4) | inferred |
| 169 | 0x3cc2e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 170 | 0x3cc2e4 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 171 | 0x3cc2e4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 172 | 0x3cc2e8 | (unique, 0x22f00, 4) = (register, 0x4080, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4080, 4), (const, 0x1, 4) | exact |
| 173 | 0x3cc2e8 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 174 | 0x3cc2ec | (unique, 0x22f00, 4) = (register, 0x4090, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4090, 4), (const, 0x1, 4) | exact |
| 175 | 0x3cc2ec | (register, 0x4090, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 4) | (unique, 0x4a100, 1) | inferred |
| 176 | 0x3cc2f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x3cc2f0 | (unique, 0x10000145, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x10000145, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 178 | 0x3cc2f0 | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 179 | 0x3cc2f0 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 180 | 0x3cc2f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040c, 8), (const, 0x1, 8) | inferred |
| 181 | 0x3cc2f0 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 4)) | (unique, 0x1000040c, 8) | (unique, 0x100002ab, 8), (const, 0x0, 4) | inferred |
| 182 | 0x3cc2f4 | (unique, 0x55e00, 4) = int_mult((register, 0x4078, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (register, 0x4078, 4), (unique, 0x22f00, 4) | inferred |
| 183 | 0x3cc2f4 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 184 | 0x3cc2f8 | (unique, 0x55e00, 4) = int_mult((register, 0x4088, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (register, 0x4088, 4), (unique, 0x22f00, 4) | inferred |
| 185 | 0x3cc2f8 | (register, 0x4088, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4088, 4) | (unique, 0x4d400, 1) | inferred |
| 186 | 0x3cc2fc | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 187 | 0x3cc2fc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 188 | 0x3cc300 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x10000, 4) | inferred |
| 189 | 0x3cc304 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x100, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x100, 4) | inferred |
| 190 | 0x3cc308 | (unique, 0x2a600, 4) = int_and((unique, 0x4fd00, 4), (const, 0xff000000, 4)) | (unique, 0x2a600, 4) | (unique, 0x4fd00, 4), (const, 0xff000000, 4) | inferred |
| 191 | 0x3cc30c | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 192 | 0x3cc30c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 193 | 0x3cc310 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 194 | 0x3cc310 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 195 | 0x3cc314 | (unique, 0x24300, 4) = int_and((unique, 0x10000414, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000414, 4), (const, 0xff, 4) | inferred |
| 196 | 0x3cc314 | (unique, 0x10000414, 4) = cast((register, 0x4070, 4)) | (unique, 0x10000414, 4) | (register, 0x4070, 4) | inferred |
| 197 | 0x3cc318 | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (register, 0x4080, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (register, 0x4080, 4) | inferred |
| 198 | 0x3cc318 | (register, 0x4080, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4080, 4) | (unique, 0x4d400, 1) | inferred |
| 199 | 0x3cc31c | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 200 | 0x3cc320 | (unique, 0x2a600, 4) = int_or((unique, 0x2a600, 4), (unique, 0x10000085, 4)) | (unique, 0x2a600, 4) | (unique, 0x2a600, 4), (unique, 0x10000085, 4) | inferred |
| 201 | 0x3cc320 | (unique, 0x10000085, 4) = int_and((unique, 0x4fd00, 4), (const, 0xff0000, 4)) | (unique, 0x10000085, 4) | (unique, 0x4fd00, 4), (const, 0xff0000, 4) | inferred |
| 202 | 0x3cc324 | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (register, 0x4088, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (register, 0x4088, 4) | inferred |
| 203 | 0x3cc324 | (register, 0x4088, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4088, 4) | (unique, 0x4d400, 1) | inferred |
| 204 | 0x3cc328 | (unique, 0x2a200, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x2a200, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 205 | 0x3cc328 | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0xff, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0xff, 4) | inferred |
| 206 | 0x3cc328 | (unique, 0x2a600, 4) = int_or((unique, 0x2a600, 4), (unique, 0x1000008d, 4)) | (unique, 0x2a600, 4) | (unique, 0x2a600, 4), (unique, 0x1000008d, 4) | inferred |
| 207 | 0x3cc328 | (unique, 0x2a700, 4) = int_or((unique, 0x2a600, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a600, 4), (unique, 0x2a400, 4) | inferred |
| 208 | 0x3cc328 | (unique, 0x1000008d, 4) = int_and((unique, 0x55e00, 4), (const, 0xff00, 4)) | (unique, 0x1000008d, 4) | (unique, 0x55e00, 4), (const, 0xff00, 4) | inferred |
| 209 | 0x3cc32c | *((register, 0x4048, 8)) = (unique, 0x2a700, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x2a700, 4) | exact |
| 210 | 0x3cc32c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14b, 4) | inferred |
| 211 | 0x3cc330 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 212 | 0x3cc334 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (register, 0x4050, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (register, 0x4050, 1) | inferred |
| 213 | 0x3cc338 | (unique, 0x31300, 1) = int_equal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 214 | 0x3cc338 | if ((unique, 0x31300, 1)) goto (ram, 0x3cc2c4, 1) |  | (ram, 0x3cc2c4, 1), (unique, 0x31300, 1) | inferred |
| 215 | 0x3cc354 | (ram, 0x31bb60, 8)((const, 0x2, 4), (const, 0x3, 4), (const, 0x1406, 4), (const, 0x0, 1), (const, 0xc, 4)) |  | (ram, 0x31bb60, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0x140... | inferred |
| 216 | 0x3cc354 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2da, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2da, 4) | inferred |
| 217 | 0x3cc358 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x3cc358 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 219 | 0x3cc35c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | exact |
| 220 | 0x3cc360 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 221 | 0x3cc360 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e6, 4) | inferred |
| 222 | 0x3cc360 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 223 | 0x3cc364 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 224 | 0x3cc364 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 225 | 0x3cc364 | (unique, 0x100002eb, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100002eb, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 226 | 0x3cc364 | if ((unique, 0x100002eb, 1)) goto (ram, 0x3cc204, 1) |  | (ram, 0x3cc204, 1), (unique, 0x100002eb, 1) | inferred |
| 227 | 0x3cc364 | (unique, 0x100002e7, 4) = phi((unique, 0x22f00, 4), (register, 0x4020, 4)) | (unique, 0x100002e7, 4) | (unique, 0x22f00, 4), (register, 0x4020, 4) | inferred |
| 228 | 0x3cc364 | (unique, 0x100002ec, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100002ec, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 229 | 0x3cc378 | (ram, 0x31bb60, 8)((const, 0x3, 4), (const, 0x4, 4), (const, 0x1406, 4), (const, 0x1, 1), (unique, 0x100002e7, 4)) |  | (ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x140... | inferred |
| 230 | 0x3cc378 | (ram, 0x99a358, 8) = indirect((unique, 0x100002ec, 8), (const, 0x2bf, 4)) | (ram, 0x99a358, 8) | (unique, 0x100002ec, 8), (const, 0x2bf, 4) | inferred |
| 231 | 0x3cc37c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x3cc37c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 233 | 0x3cc380 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 234 | 0x3cc384 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 235 | 0x3cc384 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2cb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2cb, 4) | inferred |
| 236 | 0x3cc384 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 237 | 0x3cc390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x3cc390 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 239 | 0x3cc394 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 240 | 0x3cc394 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc3f4, 1) |  | (ram, 0x3cc3f4, 1), (unique, 0x31500, 1) | inferred |
| 241 | 0x3cc398 | (unique, 0x1000037c, 8) = (unique, 0x10000374, 8) + (const, 0x18, 8) | (unique, 0x1000037c, 8) | (unique, 0x10000374, 8), (const, 0x18, 8) | exact |
| 242 | 0x3cc398 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x3cc398 | (unique, 0x10000374, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000374, 8) | (register, 0x4000, 8) | inferred |
| 244 | 0x3cc398 | (unique, 0xc200, 8) = cast((unique, 0x1000037c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037c, 8) | inferred |
| 245 | 0x3cc39c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x3cc39c | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 247 | 0x3cc39c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 248 | 0x3cc3a8 | (unique, 0x1000038c, 8) = (unique, 0x10000384, 8) + (const, 0xc, 8) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (const, 0xc, 8) | exact |
| 249 | 0x3cc3a8 | (unique, 0x10000384, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000384, 8) | (register, 0x4000, 8) | inferred |
| 250 | 0x3cc3a8 | (unique, 0x23700, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038c, 8) | inferred |
| 251 | 0x3cc3ac | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 252 | 0x3cc3ac | (unique, 0x10000394, 8) = (register, 0x4050, 8) + (unique, 0x8800, 8) | (unique, 0x10000394, 8) | (register, 0x4050, 8), (unique, 0x8800, 8) | exact |
| 253 | 0x3cc3ac | (unique, 0x24100, 8) = cast((unique, 0x10000394, 8)) | (unique, 0x24100, 8) | (unique, 0x10000394, 8) | inferred |
| 254 | 0x3cc3b0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 255 | 0x3cc3b0 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 256 | 0x3cc3b0 | (register, 0x4050, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 257 | 0x3cc3b0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 258 | 0x3cc3b0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 259 | 0x3cc3b4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 260 | 0x3cc3b8 | (register, 0x5020, 4) = int2float((register, 0x4058, 4)) | (register, 0x5020, 4) | (register, 0x4058, 4) | inferred |
| 261 | 0x3cc3b8 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 262 | 0x3cc3bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 263 | 0x3cc3c0 | *((register, 0x4048, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4) | exact |
| 264 | 0x3cc3c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27e, 4) | inferred |
| 265 | 0x3cc3c4 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 266 | 0x3cc3c4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 267 | 0x3cc3c8 | (register, 0x5020, 4) = int2float((register, 0x4058, 4)) | (register, 0x5020, 4) | (register, 0x4058, 4) | inferred |
| 268 | 0x3cc3c8 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 269 | 0x3cc3cc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 270 | 0x3cc3d0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 271 | 0x3cc3d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28d, 4) | inferred |
| 272 | 0x3cc3d0 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 273 | 0x3cc3d4 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 274 | 0x3cc3d4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 275 | 0x3cc3d8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 276 | 0x3cc3dc | (register, 0x5020, 4) = int2float((register, 0x4058, 4)) | (register, 0x5020, 4) | (register, 0x4058, 4) | inferred |
| 277 | 0x3cc3dc | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 278 | 0x3cc3e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 279 | 0x3cc3e4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 280 | 0x3cc3e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a3, 4) | inferred |
| 281 | 0x3cc3e4 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 282 | 0x3cc3e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 283 | 0x3cc3e8 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 284 | 0x3cc3e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 285 | 0x3cc3ec | (unique, 0x100003a4, 8) = (unique, 0x1000039c, 8) + (register, 0x4058, 8) | (unique, 0x100003a4, 8) | (unique, 0x1000039c, 8), (register, 0x4058, 8) | exact |
| 286 | 0x3cc3ec | (unique, 0x1000039c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000039c, 8) | (register, 0x4048, 8) | inferred |
| 287 | 0x3cc3ec | (unique, 0x24100, 8) = cast((unique, 0x100003a4, 8)) | (unique, 0x24100, 8) | (unique, 0x100003a4, 8) | inferred |
| 288 | 0x3cc3f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 289 | 0x3cc3f0 | if ((unique, 0x31300, 1)) goto (ram, 0x3cc3b0, 1) |  | (ram, 0x3cc3b0, 1), (unique, 0x31300, 1) | inferred |
| 290 | 0x3cc3f4 | (register, 0x4040, 8) = copy((const, 0x18, 8)) | (register, 0x4040, 8) | (const, 0x18, 8) | inferred |
| 291 | 0x3cc3f4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 292 | 0x3cc3f8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 293 | 0x3cc3f8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 294 | 0x3cc3f8 | (unique, 0x100002c3, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100002c3, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 295 | 0x3cc3f8 | if ((unique, 0x100002c3, 1)) goto (ram, 0x3cc284, 1) |  | (ram, 0x3cc284, 1), (unique, 0x100002c3, 1) | inferred |
| 296 | 0x3cc3f8 | (unique, 0x100002bb, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100002bb, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 297 | 0x3cc3f8 | (unique, 0x100002c4, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100002c4, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 298 | 0x3cc3fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 299 | 0x3cc3fc | (ram, 0x99a358, 8) = indirect((unique, 0x100002c4, 8), (const, 0x24a, 4)) | (ram, 0x99a358, 8) | (unique, 0x100002c4, 8), (const, 0x24a, 4) | inferred |
| 300 | 0x3cc3fc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 301 | 0x3cc400 | (unique, 0x10000222, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x10000222, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 302 | 0x3cc400 | if ((unique, 0x10000222, 1)) goto (ram, 0x3cc458, 1) |  | (ram, 0x3cc458, 1), (unique, 0x10000222, 1) | inferred |
| 303 | 0x3cc400 | (unique, 0x10000223, 8) = phi((unique, 0x100002bb, 8), (register, 0x4040, 8)) | (unique, 0x10000223, 8) | (unique, 0x100002bb, 8), (register, 0x4040, 8) | inferred |
| 304 | 0x3cc400 | (unique, 0x1000022b, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x1000022b, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 305 | 0x3cc408 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 306 | 0x3cc408 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc43c, 1) |  | (ram, 0x3cc43c, 1), (unique, 0x31500, 1) | inferred |
| 307 | 0x3cc40c | (unique, 0x8800, 8) = int_mult((register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 308 | 0x3cc40c | (unique, 0x100003cc, 8) = (register, 0x4050, 8) + (unique, 0x8800, 8) | (unique, 0x100003cc, 8) | (register, 0x4050, 8), (unique, 0x8800, 8) | exact |
| 309 | 0x3cc40c | (unique, 0x24100, 8) = cast((unique, 0x100003cc, 8)) | (unique, 0x24100, 8) | (unique, 0x100003cc, 8) | inferred |
| 310 | 0x3cc410 | (register, 0x4050, 1) = copy((const, 0xff, 1)) | (register, 0x4050, 1) | (const, 0xff, 1) | inferred |
| 311 | 0x3cc414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 312 | 0x3cc414 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 313 | 0x3cc414 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 314 | 0x3cc414 | (register, 0x4060, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4060, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 315 | 0x3cc414 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (unique, 0x24900, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (unique, 0x24900, 1) | inferred |
| 316 | 0x3cc414 | (ram, 0x99a358, 8) = phi((unique, 0x100002c4, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100002c4, 8), (ram, 0x99a358, 8) | inferred |
| 317 | 0x3cc418 | (unique, 0x78c00, 4) = (register, 0x4060, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 318 | 0x3cc41c | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 319 | 0x3cc41c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22e, 4) | inferred |
| 320 | 0x3cc420 | (unique, 0x100003dc, 8) = (unique, 0x100003d4, 8) + (const, 0x3, 8) | (unique, 0x100003dc, 8) | (unique, 0x100003d4, 8), (const, 0x3, 8) | exact |
| 321 | 0x3cc420 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 322 | 0x3cc420 | (unique, 0x100003d4, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003d4, 8) | (register, 0x4058, 8) | inferred |
| 323 | 0x3cc420 | (unique, 0xbc00, 8) = cast((unique, 0x100003dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003dc, 8) | inferred |
| 324 | 0x3cc424 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x3cc424 | (register, 0x4070, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4070, 8) | (unique, 0x48f00, 4) | inferred |
| 326 | 0x3cc424 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 327 | 0x3cc428 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 328 | 0x3cc42c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (register, 0x4050, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (register, 0x4050, 1) | inferred |
| 329 | 0x3cc430 | (unique, 0x100003ec, 8) = (unique, 0x100003e4, 8) + (register, 0x4070, 8) | (unique, 0x100003ec, 8) | (unique, 0x100003e4, 8), (register, 0x4070, 8) | exact |
| 330 | 0x3cc430 | (unique, 0x100003e4, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003e4, 8) | (register, 0x4048, 8) | inferred |
| 331 | 0x3cc430 | (unique, 0x24100, 8) = cast((unique, 0x100003ec, 8)) | (unique, 0x24100, 8) | (unique, 0x100003ec, 8) | inferred |
| 332 | 0x3cc434 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 333 | 0x3cc434 | if ((unique, 0x31300, 1)) goto (ram, 0x3cc414, 1) |  | (ram, 0x3cc414, 1), (unique, 0x31300, 1) | inferred |
| 334 | 0x3cc43c | (register, 0x4050, 1) = copy((const, 0xff, 1)) | (register, 0x4050, 1) | (const, 0xff, 1) | inferred |
| 335 | 0x3cc440 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (unique, 0x24900, 1), (unique, 0x24900, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (unique, 0x24900, 1), (unique, 0x24900, 1) | inferred |
| 336 | 0x3cc440 | (ram, 0x99a358, 8) = phi((unique, 0x100002c4, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100002c4, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 337 | 0x3cc444 | (register, 0x108, 1) = int_notequal((register, 0x4050, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (register, 0x4050, 1), (const, 0xff, 1) | inferred |
| 338 | 0x3cc44c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 339 | 0x3cc44c | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 340 | 0x3cc44c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x166, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x166, 4) | inferred |
| 341 | 0x3cc44c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 342 | 0x3cc450 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | exact |
| 343 | 0x3cc450 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 344 | 0x3cc450 | (register, 0x4040, 4) = subpiece((unique, 0x100002bb, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x100002bb, 8), (const, 0x0, 4) | inferred |
| 345 | 0x3cc458 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 346 | 0x3cc45c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x3cc45c | (register, 0x4040, 8) = phi((unique, 0x10000223, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000223, 8), (register, 0x4040, 8) | inferred |
| 348 | 0x3cc45c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 349 | 0x3cc45c | (ram, 0x99a358, 8) = phi((unique, 0x1000022b, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x1000022b, 8), (ram, 0x99a358, 8) | inferred |
| 350 | 0x3cc45c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 351 | 0x3cc460 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 352 | 0x3cc460 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc490, 1) |  | (ram, 0x3cc490, 1), (unique, 0x31500, 1) | inferred |
| 353 | 0x3cc464 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 354 | 0x3cc468 | (unique, 0x10000420, 8) = (unique, 0x10000418, 8) + (unique, 0x100001c5, 8) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (unique, 0x100001c5, 8) | exact |
| 355 | 0x3cc468 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 356 | 0x3cc468 | (unique, 0x100001c5, 8) = (unique, 0x8800, 8) + (const, 0x20, 8) | (unique, 0x100001c5, 8) | (unique, 0x8800, 8), (const, 0x20, 8) | exact |
| 357 | 0x3cc468 | (unique, 0x10000418, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8) | inferred |
| 358 | 0x3cc468 | (unique, 0xc200, 8) = cast((unique, 0x10000420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000420, 8) | inferred |
| 359 | 0x3cc46c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x3cc46c | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 361 | 0x3cc46c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 362 | 0x3cc470 | (unique, 0x10000430, 8) = (unique, 0x10000428, 8) + (register, 0x4040, 8) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (register, 0x4040, 8) | exact |
| 363 | 0x3cc470 | (unique, 0x10000428, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8) | inferred |
| 364 | 0x3cc470 | (unique, 0x22800, 8) = cast((unique, 0x10000430, 8)) | (unique, 0x22800, 8) | (unique, 0x10000430, 8) | inferred |
| 365 | 0x3cc474 | (unique, 0x8800, 8) = int_mult((register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 366 | 0x3cc474 | (unique, 0x10000438, 8) = (register, 0x4060, 8) + (unique, 0x8800, 8) | (unique, 0x10000438, 8) | (register, 0x4060, 8), (unique, 0x8800, 8) | exact |
| 367 | 0x3cc474 | (unique, 0x10000304, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000304, 8) | (unique, 0x24100, 8) | inferred |
| 368 | 0x3cc474 | (unique, 0x24100, 8) = cast((unique, 0x10000438, 8)) | (unique, 0x24100, 8) | (unique, 0x10000438, 8) | inferred |
| 369 | 0x3cc478 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 370 | 0x3cc478 | (register, 0x4058, 8) = phi((unique, 0x22800, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (unique, 0x22800, 8), (unique, 0x24100, 8) | inferred |
| 371 | 0x3cc478 | (register, 0x4060, 8) = phi((unique, 0x10000304, 8), (unique, 0x1000030c, 8)) | (register, 0x4060, 8) | (unique, 0x10000304, 8), (unique, 0x1000030c, 8) | inferred |
| 372 | 0x3cc478 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 373 | 0x3cc478 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 374 | 0x3cc478 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 375 | 0x3cc47c | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 376 | 0x3cc480 | *((register, 0x4058, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4068, 8) | exact |
| 377 | 0x3cc480 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19b, 4) | inferred |
| 378 | 0x3cc484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x3cc484 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 380 | 0x3cc484 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 381 | 0x3cc488 | (unique, 0x10000448, 8) = (unique, 0x10000440, 8) + (register, 0x4068, 8) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (register, 0x4068, 8) | exact |
| 382 | 0x3cc488 | (unique, 0x10000440, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000440, 8) | (register, 0x4058, 8) | inferred |
| 383 | 0x3cc488 | (unique, 0x24100, 8) = cast((unique, 0x10000448, 8)) | (unique, 0x24100, 8) | (unique, 0x10000448, 8) | inferred |
| 384 | 0x3cc48c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 385 | 0x3cc48c | if ((unique, 0x31300, 1)) goto (ram, 0x3cc478, 1) |  | (ram, 0x3cc478, 1), (unique, 0x31300, 1) | inferred |
| 386 | 0x3cc48c | (unique, 0x1000030c, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000030c, 8) | (register, 0x4060, 8) | inferred |
| 387 | 0x3cc490 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 388 | 0x3cc490 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 389 | 0x3cc494 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 390 | 0x3cc498 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | exact |
| 391 | 0x3cc498 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 392 | 0x3cc498 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 393 | 0x3cc49c | if ((register, 0x108, 1)) goto (ram, 0x3cc45c, 1) |  | (ram, 0x3cc45c, 1), (register, 0x108, 1) | inferred |
| 394 | 0x3cc4a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x3cc4a0 | (ram, 0x99a358, 8) = phi((unique, 0x1000022b, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x1000022b, 8), (ram, 0x99a358, 8) | inferred |
| 396 | 0x3cc4a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 397 | 0x3cc4a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 398 | 0x3cc4a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3cc4b4, 1) |  | (ram, 0x3cc4b4, 1), (unique, 0x31600, 1) | inferred |
| 399 | 0x3cc4a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 400 | 0x3cc4a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 401 | 0x3cc4b0 | (ram, 0x32b040, 8)((register, 0x4000, 8), (const, 0x1403, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32b040, 8), (register, 0x4000, 8), (const, 0x1403, 4), (uni... | inferred |
| 402 | 0x3cc4b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ca, 4) | inferred |
| 403 | 0x3cc4b4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 404 | 0x3cc4b4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 405 | 0x3cc4b4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 406 | 0x3cc4b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 407 | 0x3cc4b4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 408 | 0x3cc4b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 409 | 0x3cc4b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 410 | 0x3cc4c0 | (ram, 0x331920, 8)((register, 0x4000, 8), (unique, 0x48000, 4), (unique, 0x47c00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x331920, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (u... | inferred |
| 411 | 0x3cc4c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d8, 4) | inferred |
| 412 | 0x3cc4cc | (register, 0x4000, 8) = (ram, 0x32a2a0, 8)((const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32a2a0, 8), (const, 0x0, 1), (const, 0x1, 1) | inferred |
| 413 | 0x3cc4cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1dd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1dd, 4) | inferred |
| 414 | 0x3cc4d4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 415 | 0x3cc4d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e0, 4) | inferred |
| 416 | 0x3cc4d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 417 | 0x3cc4ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 418 | 0x3cc4ec | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 419 | 0x3cc4ec | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc194\n0x3cc1d4"]
    BB1["Block 1\n0x3cc1d4\n0x3cc1d4"]
    BB2["Block 2\n0x3cc1d4\n0x3cc1fc"]
    BB3["Block 3\n0x3cc340\n0x3cc364"]
    BB4["Block 4\n0x3cc364\n0x3cc364"]
    BB5["Block 5\n0x3cc368\n0x3cc388"]
    BB6["Block 6\n0x3cc204\n0x3cc204"]
    BB7["Block 7\n0x3cc208\n0x3cc21c"]
    BB8["Block 8\n0x3cc220\n0x3cc23c"]
    BB9["Block 9\n0x3cc240\n0x3cc250"]
    BB10["Block 10\n0x3cc254\n0x3cc274"]
    BB11["Block 11\n0x3cc278\n0x3cc278"]
    BB12["Block 12\n0x3cc390\n0x3cc394"]
    BB13["Block 13\n0x3cc398\n0x3cc3ac"]
    BB14["Block 14\n0x3cc3b0\n0x3cc3f0"]
    BB15["Block 15\n0x3cc3f4\n0x3cc3f8"]
    BB16["Block 16\n0x3cc27c\n0x3cc280"]
    BB17["Block 17\n0x3cc3f8\n0x3cc3f8"]
    BB18["Block 18\n0x3cc3fc\n0x3cc400"]
    BB19["Block 19\n0x3cc284\n0x3cc294"]
    BB20["Block 20\n0x3cc298\n0x3cc2a4"]
    BB21["Block 21\n0x3cc408\n0x3cc408"]
    BB22["Block 22\n0x3cc40c\n0x3cc410"]
    BB23["Block 23\n0x3cc414\n0x3cc434"]
    BB24["Block 24\n0x3cc2a8\n0x3cc2a8"]
    BB25["Block 25\n0x3cc43c\n0x3cc43c"]
    BB26["Block 26\n0x3cc2ac\n0x3cc2c0"]
    BB27["Block 27\n0x3cc2d8\n0x3cc338"]
    BB28["Block 28\n0x3cc440\n0x3cc454"]
    BB29["Block 29\n0x3cc400\n0x3cc400"]
    BB30["Block 30\n0x3cc458\n0x3cc458"]
    BB31["Block 31\n0x3cc45c\n0x3cc460"]
    BB32["Block 32\n0x3cc464\n0x3cc474"]
    BB33["Block 33\n0x3cc478\n0x3cc48c"]
    BB34["Block 34\n0x3cc490\n0x3cc49c"]
    BB35["Block 35\n0x3cc4a0\n0x3cc4a4"]
    BB36["Block 36\n0x3cc4a8\n0x3cc4b0"]
    BB37["Block 37\n0x3cc4b4\n0x3cc4ec"]
    BB38["Block 38\n0x3cc2c4\n0x3cc2d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB29
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB38
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB31
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB38 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cc194 | 0x3cc1d4 | 0 | 2 |
| 1 | 0x3cc1d4 | 0x3cc1d4 | 1 | 1 |
| 2 | 0x3cc1d4 | 0x3cc1fc | 2 | 2 |
| 3 | 0x3cc340 | 0x3cc364 | 1 | 1 |
| 4 | 0x3cc364 | 0x3cc364 | 2 | 2 |
| 5 | 0x3cc368 | 0x3cc388 | 1 | 1 |
| 6 | 0x3cc204 | 0x3cc204 | 2 | 2 |
| 7 | 0x3cc208 | 0x3cc21c | 1 | 1 |
| 8 | 0x3cc220 | 0x3cc23c | 2 | 2 |
| 9 | 0x3cc240 | 0x3cc250 | 1 | 1 |
| 10 | 0x3cc254 | 0x3cc274 | 2 | 2 |
| 11 | 0x3cc278 | 0x3cc278 | 2 | 2 |
| 12 | 0x3cc390 | 0x3cc394 | 1 | 2 |
| 13 | 0x3cc398 | 0x3cc3ac | 1 | 1 |
| 14 | 0x3cc3b0 | 0x3cc3f0 | 2 | 2 |
| 15 | 0x3cc3f4 | 0x3cc3f8 | 2 | 1 |
| 16 | 0x3cc27c | 0x3cc280 | 1 | 1 |
| 17 | 0x3cc3f8 | 0x3cc3f8 | 2 | 2 |
| 18 | 0x3cc3fc | 0x3cc400 | 1 | 1 |
| 19 | 0x3cc284 | 0x3cc294 | 1 | 2 |
| 20 | 0x3cc298 | 0x3cc2a4 | 1 | 2 |
| 21 | 0x3cc408 | 0x3cc408 | 2 | 2 |
| 22 | 0x3cc40c | 0x3cc410 | 1 | 1 |
| 23 | 0x3cc414 | 0x3cc434 | 2 | 2 |
| 24 | 0x3cc2a8 | 0x3cc2a8 | 1 | 2 |
| 25 | 0x3cc43c | 0x3cc43c | 2 | 1 |
| 26 | 0x3cc2ac | 0x3cc2c0 | 1 | 1 |
| 27 | 0x3cc2d8 | 0x3cc338 | 2 | 2 |
| 28 | 0x3cc440 | 0x3cc454 | 3 | 1 |
| 29 | 0x3cc400 | 0x3cc400 | 2 | 2 |
| 30 | 0x3cc458 | 0x3cc458 | 1 | 1 |
| 31 | 0x3cc45c | 0x3cc460 | 2 | 2 |
| 32 | 0x3cc464 | 0x3cc474 | 1 | 1 |
| 33 | 0x3cc478 | 0x3cc48c | 2 | 2 |
| 34 | 0x3cc490 | 0x3cc49c | 2 | 2 |
| 35 | 0x3cc4a0 | 0x3cc4a4 | 2 | 2 |
| 36 | 0x3cc4a8 | 0x3cc4b0 | 1 | 1 |
| 37 | 0x3cc4b4 | 0x3cc4ec | 2 | 0 |
| 38 | 0x3cc2c4 | 0x3cc2d4 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc194\n0x3cc1ff"]
    BB1["Block 1\n0x3cc200\n0x3cc203"]
    BB2["Block 2\n0x3cc204\n0x3cc207"]
    BB3["Block 3\n0x3cc208\n0x3cc21f"]
    BB4["Block 4\n0x3cc220\n0x3cc23f"]
    BB5["Block 5\n0x3cc240\n0x3cc253"]
    BB6["Block 6\n0x3cc254\n0x3cc277"]
    BB7["Block 7\n0x3cc278\n0x3cc27b"]
    BB8["Block 8\n0x3cc27c\n0x3cc283"]
    BB9["Block 9\n0x3cc284\n0x3cc297"]
    BB10["Block 10\n0x3cc298\n0x3cc2a7"]
    BB11["Block 11\n0x3cc2a8\n0x3cc2ab"]
    BB12["Block 12\n0x3cc2ac\n0x3cc2c3"]
    BB13["Block 13\n0x3cc2c4\n0x3cc2d7"]
    BB14["Block 14\n0x3cc2d8\n0x3cc33b"]
    BB15["Block 15\n0x3cc33c\n0x3cc33f"]
    BB16["Block 16\n0x3cc340\n0x3cc367"]
    BB17["Block 17\n0x3cc368\n0x3cc38b"]
    BB18["Block 18\n0x3cc38c\n0x3cc38f"]
    BB19["Block 19\n0x3cc390\n0x3cc397"]
    BB20["Block 20\n0x3cc398\n0x3cc3af"]
    BB21["Block 21\n0x3cc3b0\n0x3cc3f3"]
    BB22["Block 22\n0x3cc3f4\n0x3cc3fb"]
    BB23["Block 23\n0x3cc3fc\n0x3cc403"]
    BB24["Block 24\n0x3cc404\n0x3cc407"]
    BB25["Block 25\n0x3cc408\n0x3cc40b"]
    BB26["Block 26\n0x3cc40c\n0x3cc413"]
    BB27["Block 27\n0x3cc414\n0x3cc437"]
    BB28["Block 28\n0x3cc438\n0x3cc43b"]
    BB29["Block 29\n0x3cc43c\n0x3cc43f"]
    BB30["Block 30\n0x3cc440\n0x3cc457"]
    BB31["Block 31\n0x3cc458\n0x3cc45b"]
    BB32["Block 32\n0x3cc45c\n0x3cc463"]
    BB33["Block 33\n0x3cc464\n0x3cc477"]
    BB34["Block 34\n0x3cc478\n0x3cc48f"]
    BB35["Block 35\n0x3cc490\n0x3cc49f"]
    BB36["Block 36\n0x3cc4a0\n0x3cc4a7"]
    BB37["Block 37\n0x3cc4a8\n0x3cc4b3"]
    BB38["Block 38\n0x3cc4b4\n0x3cc4ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB29
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB30
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB3
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB4
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB9
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB36
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB32
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cc194 | 0x3cc1ff | 27 |
| 1 | 0x3cc200 | 0x3cc203 | 1 |
| 2 | 0x3cc204 | 0x3cc207 | 1 |
| 3 | 0x3cc208 | 0x3cc21f | 6 |
| 4 | 0x3cc220 | 0x3cc23f | 8 |
| 5 | 0x3cc240 | 0x3cc253 | 5 |
| 6 | 0x3cc254 | 0x3cc277 | 9 |
| 7 | 0x3cc278 | 0x3cc27b | 1 |
| 8 | 0x3cc27c | 0x3cc283 | 2 |
| 9 | 0x3cc284 | 0x3cc297 | 5 |
| 10 | 0x3cc298 | 0x3cc2a7 | 4 |
| 11 | 0x3cc2a8 | 0x3cc2ab | 1 |
| 12 | 0x3cc2ac | 0x3cc2c3 | 6 |
| 13 | 0x3cc2c4 | 0x3cc2d7 | 5 |
| 14 | 0x3cc2d8 | 0x3cc33b | 25 |
| 15 | 0x3cc33c | 0x3cc33f | 1 |
| 16 | 0x3cc340 | 0x3cc367 | 10 |
| 17 | 0x3cc368 | 0x3cc38b | 9 |
| 18 | 0x3cc38c | 0x3cc38f | 1 |
| 19 | 0x3cc390 | 0x3cc397 | 2 |
| 20 | 0x3cc398 | 0x3cc3af | 6 |
| 21 | 0x3cc3b0 | 0x3cc3f3 | 17 |
| 22 | 0x3cc3f4 | 0x3cc3fb | 2 |
| 23 | 0x3cc3fc | 0x3cc403 | 2 |
| 24 | 0x3cc404 | 0x3cc407 | 1 |
| 25 | 0x3cc408 | 0x3cc40b | 1 |
| 26 | 0x3cc40c | 0x3cc413 | 2 |
| 27 | 0x3cc414 | 0x3cc437 | 9 |
| 28 | 0x3cc438 | 0x3cc43b | 1 |
| 29 | 0x3cc43c | 0x3cc43f | 1 |
| 30 | 0x3cc440 | 0x3cc457 | 6 |
| 31 | 0x3cc458 | 0x3cc45b | 1 |
| 32 | 0x3cc45c | 0x3cc463 | 2 |
| 33 | 0x3cc464 | 0x3cc477 | 5 |
| 34 | 0x3cc478 | 0x3cc48f | 6 |
| 35 | 0x3cc490 | 0x3cc49f | 4 |
| 36 | 0x3cc4a0 | 0x3cc4a7 | 2 |
| 37 | 0x3cc4a8 | 0x3cc4b3 | 3 |
| 38 | 0x3cc4b4 | 0x3cc4ef | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 11 | 16 |
| 11 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 19 | 25 |
| 24 | 26 |
| 26 | 27 |
| 19 | 28 |
| 17 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 29 | 35 |
| 35 | 36 |
| 35 | 37 |
| 27 | 38 |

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
| call_arg | callee: (ram, 0x320e20, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000034c, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4058, 8) |
| call_arg | callee: (ram, 0x32b040, 8) |
| call_arg | callee: (ram, 0x331920, 8) |
| call_arg | callee: (ram, 0x32a2a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    openglDefaultWorldSectorInstanceCB["openglDefaultWorldSectorInstanceCB"]
    emu_ArraysReset_callee["emu_ArraysReset"]
    openglDefaultWorldSectorInstanceCB -->|"call"| emu_ArraysReset_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    openglDefaultWorldSectorInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    openglDefaultWorldSectorInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    malloc_callee["malloc"]
    openglDefaultWorldSectorInstanceCB -->|"call"| malloc_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    openglDefaultWorldSectorInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    openglDefaultWorldSectorInstanceCB -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysIndices_callee["emu_ArraysIndices"]
    openglDefaultWorldSectorInstanceCB -->|"call"| emu_ArraysIndices_callee
    emu_ArraysVertex_callee["emu_ArraysVertex"]
    openglDefaultWorldSectorInstanceCB -->|"call"| emu_ArraysVertex_callee
    emu_ArraysStore_callee["emu_ArraysStore"]
    openglDefaultWorldSectorInstanceCB -->|"call"| emu_ArraysStore_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysReset` | `—` | `0x320e20` | `0x3cc1d8` | No | Yes | emu_ArraysReset |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x3cc1f0` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x3cc218` | No | Yes | emu_ArraysVertexAttrib |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3cc234` | No | Yes | malloc |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x3cc354` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x3cc378` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysIndices` | `—` | `0x32b040` | `0x3cc4b0` | No | Yes | emu_ArraysIndices |
| `emu_ArraysVertex` | `—` | `0x331920` | `0x3cc4c0` | No | Yes | emu_ArraysVertex |
| `emu_ArraysStore` | `—` | `0x32a2a0` | `0x3cc4cc` | No | Yes | emu_ArraysStore |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b700` | — | — | INDIRECTION | No | Yes |
| `0x89a698` | — | — | DATA | No | Yes |
| `0x3cc180` | openglWorldSectorAllInOnePipelineInit | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | openglDefaultWorldSectorInstanceCB | — | WRITE | Yes | Yes |
