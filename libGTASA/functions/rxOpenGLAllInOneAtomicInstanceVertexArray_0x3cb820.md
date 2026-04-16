# Function: `_rxOpenGLAllInOneAtomicInstanceVertexArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cb820` |
| **Signature** | `void _rxOpenGLAllInOneAtomicInstanceVertexArray(RxOpenGLMeshInstanceData * instanceData, RpAtomic * atomic, RpGeometry * geometry, RpGeometryFlag geomFlags, RwInt32 numTexCoords, RwBool reinstance, RwUInt8 * baseVertexMem, RwRGBA * vertexColor, RwRGBA * secondVertexColor)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 259 |
| **Body Range** | `0x3cb820` .. `0x3cbc2b` |

## Function Metadata

**Comment:**

nodeOpenGLAtomicAllInOne.cpp:129
DWARF DIE: 1de2cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cb820
 * Signature: void _rxOpenGLAllInOneAtomicInstanceVertexArray(RxOpenGLMeshInstanceData * instanceData, RpAtomic * atomic, RpGeometry * geometry, RpGeometryFlag geomFlags, RwInt32 numTexCoords, RwBool reinstance, RwUInt8 * baseVertexMem, RwRGBA * vertexColor, RwRGBA * secondVertexColor)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: RwV3d * | RwV3d
 * TYPE: int | int
 * TYPE: RpGeometryFlag | RpGeometryFlag
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: RwTexCoords * | RwTexCoords
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: RwReal * | RwReal
 * TYPE: float | float
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0 * | anon_union_4_2_77b2c258_for_RwRGBA_Base_0
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: byte | byte
 * TYPE: undefined8 | undefined8
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* nodeOpenGLAtomicAllInOne.cpp:129
   DWARF DIE: 1de2cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rxOpenGLAllInOneAtomicInstanceVertexArray
               (RxOpenGLMeshInstanceData *instanceData,RpAtomic *atomic,RpGeometry *geometry,
               RpGeometryFlag geomFlags,RwInt32 numTexCoords,RwBool reinstance,
               RwUInt8 *baseVertexMem,RwRGBA *vertexColor,RwRGBA *secondVertexColor)

{
  RwReal *pRVar1;
  RwReal *pRVar2;
  RwTexCoords *pRVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  RwTexCoords *pRVar7;
  RwUInt8 RVar8;
  RwUInt32 RVar9;
  RpGeometryFlag RVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  RwV3d *pRVar14;
  ulong uVar15;
  uint uVar16;
  RwUInt8 *pRVar17;
  undefined8 uVar18;
  RwV3d *pRVar19;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *paVar20;
  RwV3d *pRVar21;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *paVar22;
  byte bVar23;
  RpMorphTarget *pRVar24;
  RwV3d *pRVar25;
  float *pfVar26;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *paVar27;
  float fVar28;
  
                    /* Unresolved local var: RpInterpolator * interp@[DW_OP_reg1(x1);
                       DW_OP_plus_uconst: 120]
                       Unresolved local var: RwUInt32 offset@[???]
                       Unresolved local var: RwInt32 startMT@[???]
                       Unresolved local var: RwInt32 endMT@[???] */
  sVar4 = (atomic->interpolator).startMorphTarget;
  sVar5 = (atomic->interpolator).endMorphTarget;
  if (sVar4 == sVar5) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt8 * vertexData@[DW_OP_reg6(x6)]
                       Unresolved local var: RwUInt32 numVertices@[???]
                       Unresolved local var: RwV3d * position@[???] */
    if (((reinstance == 0) || ((geometry->lockedSinceLastInst >> 1 & 1) != 0)) &&
       (RVar9 = instanceData->numVertices, RVar9 != 0)) {
      pRVar14 = geometry->morphTarget[sVar4].verts + instanceData->minVertexIdx;
      pRVar17 = baseVertexMem;
      do {
        RVar9 = RVar9 - 1;
        *(RwReal *)(pRVar17 + 8) = pRVar14->z;
        uVar18 = *(undefined8 *)pRVar14;
        pRVar14 = pRVar14 + 1;
        *(undefined8 *)pRVar17 = uVar18;
        pRVar17 = pRVar17 + instanceData->vertexStride;
      } while (RVar9 != 0);
    }
    if ((geomFlags >> 4 & 1) == 0) {
LAB_003cb994:
      RVar10 = 0;
    }
    else {
      RVar10 = geomFlags & rpGEOMETRYNORMALS;
                    /* Begin: lexical_block_1
                       Unresolved local var: RwUInt32 numVertices@[???]
                       Unresolved local var: RwUInt8 * vertexData@[???]
                       Unresolved local var: RwV3d * normal@[???] */
      if (((reinstance == 0) || ((geometry->lockedSinceLastInst >> 2 & 1) != 0)) &&
         (RVar9 = instanceData->numVertices, RVar9 != 0)) {
        pRVar17 = baseVertexMem + 0xc;
        pRVar14 = geometry->morphTarget[sVar4].normals + instanceData->minVertexIdx;
        do {
          RVar9 = RVar9 - 1;
          *(RwReal *)(pRVar17 + 8) = pRVar14->z;
          uVar18 = *(undefined8 *)pRVar14;
          pRVar14 = pRVar14 + 1;
          *(undefined8 *)pRVar17 = uVar18;
          pRVar17 = pRVar17 + instanceData->vertexStride;
        } while (RVar9 != 0);
      }
    }
  }
  else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwUInt32 numVertices@[???]
                       Unresolved local var: RwV3d * vertex1@[???]
                       Unresolved local var: RwV3d * vertex2@[???]
                       Unresolved local var: RwReal morphScale@[???]
                       Unresolved local var: RwUInt8 * vertexData@[???] */
    pRVar24 = geometry->morphTarget;
    uVar12 = instanceData->minVertexIdx;
    RVar9 = instanceData->numVertices;
    pRVar14 = pRVar24[sVar4].verts + uVar12;
    pRVar19 = pRVar24[sVar5].verts + uVar12;
    fVar28 = (atomic->interpolator).recipTime * (atomic->interpolator).position;
    pfVar26 = (float *)baseVertexMem;
    if ((geomFlags >> 4 & 1) == 0) {
      for (; RVar9 != 0; RVar9 = RVar9 - 1) {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: RwV3d * vertex@[???] */
        *pfVar26 = pRVar14->x + (pRVar19->x - pRVar14->x) * fVar28;
        pfVar26[1] = pRVar14->y + (pRVar19->y - pRVar14->y) * fVar28;
        pRVar1 = &pRVar14->z;
        pRVar2 = &pRVar19->z;
        pRVar14 = pRVar14 + 1;
        pRVar19 = pRVar19 + 1;
        pfVar26[2] = *pRVar1 + (*pRVar2 - *pRVar1) * fVar28;
        pfVar26 = (float *)((long)pfVar26 + (ulong)instanceData->vertexStride);
      }
      goto LAB_003cb994;
    }
    RVar10 = geomFlags & rpGEOMETRYNORMALS;
                    /* Begin: lexical_block_2_1
                       Unresolved local var: RwV3d * normal2@[???]
                       Unresolved local var: RwV3d * normal1@[???] */
    if (RVar9 != 0) {
      pRVar21 = pRVar24[sVar5].normals + uVar12;
      pRVar25 = pRVar24[sVar4].normals + uVar12;
      do {
                    /* Begin: lexical_block_2_1_0 - Disjoint
                       Unresolved local var: RwV3d * vertex@[???]
                       Unresolved local var: RwV3d * normal@[???] */
        RVar9 = RVar9 - 1;
        *pfVar26 = pRVar14->x + (pRVar19->x - pRVar14->x) * fVar28;
        pfVar26[1] = pRVar14->y + (pRVar19->y - pRVar14->y) * fVar28;
        pRVar1 = &pRVar14->z;
        pRVar2 = &pRVar19->z;
        pRVar14 = pRVar14 + 1;
        pRVar19 = pRVar19 + 1;
        pfVar26[2] = *pRVar1 + (*pRVar2 - *pRVar1) * fVar28;
        pfVar26[3] = pRVar25->x + (pRVar21->x - pRVar25->x) * fVar28;
        pfVar26[4] = pRVar25->y + (pRVar21->y - pRVar25->y) * fVar28;
        pRVar1 = &pRVar25->z;
        pRVar2 = &pRVar21->z;
        pRVar25 = pRVar25 + 1;
        pRVar21 = pRVar21 + 1;
        pfVar26[5] = *pRVar1 + (*pRVar2 - *pRVar1) * fVar28;
        pfVar26 = (float *)((long)pfVar26 + (ulong)instanceData->vertexStride);
      } while (RVar9 != 0);
    }
  }
  uVar12 = 0xc;
  if (RVar10 != 0) {
    uVar12 = 0x18;
  }
  uVar11 = (ulong)uVar12;
  if ((geomFlags >> 3 & 1) == 0) {
    instanceData->vertexAlpha = 0;
    RVar8 = RwHackNoCompressedTexCoords;
    goto joined_r0x003cbb54;
  }
  if ((reinstance == 0) || ((geometry->lockedSinceLastInst >> 3 & 1) != 0)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: RwUInt8 alpha@[???]
                       Unresolved local var: RwUInt32 numVertices@[???]
                       Unresolved local var: RwUInt8 * vertexData@[???]
                       Unresolved local var: RwRGBA * color@[???]
                       Unresolved local var: RwRGBA * color2@[???] */
    if (vertexColor == (RwRGBA *)0x0) {
      vertexColor = geometry->preLitLum;
    }
    RVar9 = instanceData->numVertices;
    paVar22 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(baseVertexMem + uVar11);
    paVar20 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
              (vertexColor + instanceData->minVertexIdx);
    if ((secondVertexColor == (RwRGBA *)0x0) ||
       ((anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
        (secondVertexColor + instanceData->minVertexIdx) ==
        (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)0x0)) {
      if (RVar9 == 0) goto LAB_003cbb2c;
      bVar23 = 0xff;
      do {
        RVar9 = RVar9 - 1;
        paVar22->field_0 =
             (anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0)*paVar20;
        pRVar17 = &(paVar20->field_0).alpha;
        paVar20 = paVar20 + 1;
        bVar23 = *pRVar17 & bVar23;
        paVar22 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
                  ((long)paVar22 + (ulong)instanceData->vertexStride);
      } while (RVar9 != 0);
    }
    else if (RVar9 == 0) {
LAB_003cbb2c:
      bVar23 = 0xff;
    }
    else {
      bVar23 = 0xff;
      paVar27 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
                (secondVertexColor + instanceData->minVertexIdx);
      do {
        RVar9 = RVar9 - 1;
        paVar22->field_0 =
             *(anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 *)paVar20;
        paVar22[1] = *paVar27;
        pRVar17 = &(paVar20->field_0).alpha;
        paVar20 = paVar20 + 1;
        bVar23 = *pRVar17 & bVar23;
        paVar22 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
                  ((long)paVar22 + (ulong)instanceData->vertexStride);
        paVar27 = paVar27 + 1;
      } while (RVar9 != 0);
    }
    uVar16 = (uint)(bVar23 != 0xff);
  }
  else {
    uVar16 = 0;
  }
  instanceData->vertexAlpha = uVar16;
  iVar13 = 4;
  if (secondVertexColor != (RwRGBA *)0x0) {
    iVar13 = 8;
  }
  uVar11 = (ulong)(iVar13 + uVar12);
  RVar8 = RwHackNoCompressedTexCoords;
joined_r0x003cbb54:
  RwHackNoCompressedTexCoords = RVar8;
  if (((numTexCoords != 0) &&
      (uVar6 = geometry->lockedSinceLastInst, (uVar6 & 0xff0) != 0 || reinstance == 0)) &&
     (0 < numTexCoords)) {
    uVar15 = 0;
    while( true ) {
                    /* Begin: lexical_block_4
                       Unresolved local var: RwInt32 idx@[???] */
      if ((reinstance == 0) || ((0x10 << (ulong)((uint)uVar15 & 0x1f) & (uint)uVar6) != 0)) {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: RwUInt32 numVertices@[???]
                       Unresolved local var: RwTexCoords * texCoord@[???]
                       Unresolved local var: RwUInt8 * vertexData@[???] */
        RVar9 = instanceData->numVertices;
        pRVar7 = geometry->texCoords[uVar15] + instanceData->minVertexIdx;
        pRVar3 = (RwTexCoords *)(baseVertexMem + uVar11);
        if (RVar8 == '\0') {
          for (; RVar9 != 0; RVar9 = RVar9 - 1) {
            *(short *)&pRVar3->u = (short)(int)(pRVar7->u * 512.0);
            pRVar1 = &pRVar7->v;
            pRVar7 = pRVar7 + 1;
            *(short *)((long)&pRVar3->u + 2) = (short)(int)(*pRVar1 * 512.0);
            pRVar3 = (RwTexCoords *)((long)&pRVar3->u + (ulong)instanceData->vertexStride);
          }
        }
        else {
          for (; RVar9 != 0; RVar9 = RVar9 - 1) {
            *pRVar3 = *pRVar7;
            pRVar3 = (RwTexCoords *)((long)&pRVar3->u + (ulong)instanceData->vertexStride);
            pRVar7 = pRVar7 + 1;
          }
        }
      }
      uVar15 = uVar15 + 1;
      if (uVar15 == (uint)numTexCoords) break;
      uVar6 = geometry->lockedSinceLastInst;
      uVar11 = (ulong)((int)uVar11 + 8);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cb820` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3cb820` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4008, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3cb820` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3cb824` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x3cb824` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4008, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3cb824` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000bd, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3cb828` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x3cb828` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x3cb828` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x3cb828` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x3cb82c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 11 | `0x3cb830` | **CBRANCH** | `` | `(ram, 0x3cb8f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3cb834` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x3cb834` | **CBRANCH** | `` | `(ram, 0x3cb840, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3cb838` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x3cb838` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3cb83c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000052, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 17 | `0x3cb83c` | **CBRANCH** | `` | `(ram, 0x3cb890, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3cb83c` | **INT_RIGHT** | `(unique, 0x10000050, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x3cb83c` | **INT_AND** | `(unique, 0x10000052, 2)` | `(unique, 0x10000050, 2), (const, 0x1, 2)` | Bitwise AND |
| 20 | `0x3cb840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x3cb840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3cb844` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x3cb844` | **CBRANCH** | `` | `(ram, 0x3cb890, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3cb848` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x3cb848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3cb858` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x3cb858` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3cb858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3cb85c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3cb85c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3cb85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3cb864` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3cb868` | **COPY** | `(unique, 0x100004ed, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 34 | `0x3cb86c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x3cb86c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3cb86c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100004ed, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3cb86c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3cb86c` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3cb86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3cb870` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 41 | `0x3cb874` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3cb874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000554, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x3cb874` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3cb874` | **CAST** | `(unique, 0x10000554, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 45 | `0x3cb878` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000055c, 8)` | Load value from memory address |
| 46 | `0x3cb878` | **CAST** | `(unique, 0x1000055c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 47 | `0x3cb87c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3cb880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000564, 8), (register, 0x4058, 8)` | Store value to memory address |
| 49 | `0x3cb880` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3cb880` | **CAST** | `(unique, 0x10000564, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 51 | `0x3cb884` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x3cb884` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x3cb884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3cb888` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3cb88c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x3cb88c` | **CBRANCH** | `` | `(ram, 0x3cb86c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3cb890` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x3cb890` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 59 | `0x3cb890` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x3cb890` | **CBRANCH** | `` | `(ram, 0x3cb994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3cb890` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3cb894` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0x10, 4)` | Bitwise AND |
| 63 | `0x3cb898` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x3cb898` | **CBRANCH** | `` | `(ram, 0x3cb8a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3cb89c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 66 | `0x3cb89c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3cb8a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000056, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 68 | `0x3cb8a0` | **CBRANCH** | `` | `(ram, 0x3cba64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3cb8a0` | **INT_RIGHT** | `(unique, 0x10000054, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x3cb8a0` | **INT_AND** | `(unique, 0x10000056, 2)` | `(unique, 0x10000054, 2), (const, 0x1, 2)` | Bitwise AND |
| 71 | `0x3cb8a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x3cb8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3cb8a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x3cb8a8` | **CBRANCH** | `` | `(ram, 0x3cba64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3cb8ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x3cb8ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3cb8bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x3cb8bc` | **PTRADD** | `(unique, 0x10000145, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3cb8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3cb8c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x3cb8c0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x3cb8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3cb8c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3cb8c8` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3cb8cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x3cb8cc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3cb8cc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3cb8cc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3cb8cc` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3cb8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3cb8d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 92 | `0x3cb8d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3cb8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 94 | `0x3cb8d4` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3cb8d4` | **CAST** | `(unique, 0x1000056c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 96 | `0x3cb8d8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000574, 8)` | Load value from memory address |
| 97 | `0x3cb8d8` | **CAST** | `(unique, 0x10000574, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 98 | `0x3cb8dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3cb8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8), (register, 0x4060, 8)` | Store value to memory address |
| 100 | `0x3cb8e0` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3cb8e0` | **CAST** | `(unique, 0x1000057c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 102 | `0x3cb8e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x3cb8e4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x3cb8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3cb8e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3cb8ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x3cb8ec` | **CBRANCH** | `` | `(ram, 0x3cb8cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3cb8f4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x3cb8f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3cb8f8` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x3cb8f8` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x3cb900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x3cb900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3cb900` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x3cb900` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x3cb900` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x3cb900` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x3cb910` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 119 | `0x3cb910` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 120 | `0x3cb910` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4008, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3cb910` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4008, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3cb910` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000019d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3cb910` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3cb914` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x3cb914` | **PTRADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3cb914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3cb918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x3cb918` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3cb918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3cb91c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x3cb91c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3cb928` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4078, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3cb92c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4078, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3cb930` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 135 | `0x3cb934` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x3cb934` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 137 | `0x3cb934` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x3cb934` | **CBRANCH** | `` | `(ram, 0x3cb99c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3cb934` | **COPY** | `(unique, 0x1000051a, 8)` | `(unique, 0x1000052c, 8)` | Direct copy/assignment of a value |
| 140 | `0x3cb934` | **CAST** | `(unique, 0x1000052c, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 141 | `0x3cb938` | **INT_NOTEQUAL** | `(unique, 0x10000439, 1)` | `(unique, 0x10000425, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x3cb938` | **CBRANCH** | `` | `(ram, 0x3cb994, 1), (unique, 0x10000439, 1)` | Conditional branch based on boolean condition |
| 143 | `0x3cb938` | **MULTIEQUAL** | `(unique, 0x10000425, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3cb938` | **MULTIEQUAL** | `(unique, 0x10000429, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3cb938` | **MULTIEQUAL** | `(unique, 0x10000431, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3cb938` | **MULTIEQUAL** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000512, 8), (unique, 0x1000051a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3cb938` | **MULTIEQUAL** | `(unique, 0x10000442, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3cb940` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 149 | `0x3cb940` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3cb944` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 151 | `0x3cb944` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3cb948` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000425, 4), (const, 0x1, 4)` | Integer subtraction |
| 153 | `0x3cb94c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 154 | `0x3cb950` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 155 | `0x3cb950` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x3cb954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5020, 4)` | Store value to memory address |
| 157 | `0x3cb954` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(unique, 0x10000442, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3cb958` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x3cb958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000429, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3cb95c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x3cb95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000431, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3cb960` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 163 | `0x3cb964` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 164 | `0x3cb964` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 165 | `0x3cb968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 166 | `0x3cb968` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3cb968` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000043a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3cb96c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x3cb96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000429, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3cb970` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x3cb970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000431, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3cb974` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000429, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3cb978` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000431, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3cb97c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 175 | `0x3cb980` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 176 | `0x3cb980` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x3cb984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 178 | `0x3cb984` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3cb984` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000043a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3cb988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x3cb988` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x3cb988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3cb98c` | **INT_ADD** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000534, 8), (register, 0x4060, 8)` | Integer addition |
| 184 | `0x3cb98c` | **CAST** | `(unique, 0x10000534, 8)` | `(unique, 0x1000043a, 8)` | Type cast without changing bit representation |
| 185 | `0x3cb98c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000053c, 8)` | Type cast without changing bit representation |
| 186 | `0x3cb990` | **COPY** | `(unique, 0x10000512, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 187 | `0x3cb994` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x3cb994` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (unique, 0x10000442, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3cb998` | **BRANCH** | `` | `(ram, 0x3cba64, 1)` | Unconditional jump to target address |
| 190 | `0x3cb99c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0x10, 4)` | Bitwise AND |
| 191 | `0x3cb9a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 192 | `0x3cb9a0` | **CBRANCH** | `` | `(ram, 0x3cba64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 193 | `0x3cb9b0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x3cb9b0` | **PTRADD** | `(unique, 0x1000025d, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x3cb9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3cb9b4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x3cb9b4` | **PTRADD** | `(unique, 0x1000026d, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3cb9b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3cb9c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4078, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3cb9c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3cb9c8` | **COPY** | `(unique, 0x10000505, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 202 | `0x3cb9cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 203 | `0x3cb9cc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3cb9cc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3cb9cc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3cb9cc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3cb9cc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000505, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3cb9cc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3cb9cc` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3cb9cc` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3cb9d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000295, 8)` | Load value from memory address |
| 212 | `0x3cb9d0` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3cb9d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 214 | `0x3cb9d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 215 | `0x3cb9dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 216 | `0x3cb9dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 217 | `0x3cb9e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5020, 4)` | Store value to memory address |
| 218 | `0x3cb9e0` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3cb9e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x3cb9e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3cb9e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x3cb9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3cb9ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 224 | `0x3cb9f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 225 | `0x3cb9f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x3cb9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 227 | `0x3cb9f4` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3cb9f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x3cb9f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x3cb9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3cb9fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x3cb9fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3cba00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x3cba04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x3cba08` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 236 | `0x3cba0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 237 | `0x3cba0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x3cba10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 239 | `0x3cba10` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3cba10` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3cba14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 242 | `0x3cba14` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3cba18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8)` | Load value from memory address |
| 244 | `0x3cba18` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3cba1c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 246 | `0x3cba20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 247 | `0x3cba20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 248 | `0x3cba24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 249 | `0x3cba24` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3cba24` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3cba28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x3cba28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3cba2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x3cba2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3cba30` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 256 | `0x3cba34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 257 | `0x3cba34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 258 | `0x3cba38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 259 | `0x3cba38` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3cba38` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3cba3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x3cba3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3cba40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x3cba40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3cba44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3cba48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x3cba4c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 268 | `0x3cba50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 269 | `0x3cba50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 270 | `0x3cba54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 271 | `0x3cba54` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3cba54` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3cba58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x3cba58` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 275 | `0x3cba58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3cba5c` | **INT_ADD** | `(unique, 0x1000054c, 8)` | `(unique, 0x10000544, 8), (register, 0x4078, 8)` | Integer addition |
| 277 | `0x3cba5c` | **CAST** | `(unique, 0x10000544, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 278 | `0x3cba5c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000054c, 8)` | Type cast without changing bit representation |
| 279 | `0x3cba60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 280 | `0x3cba60` | **CBRANCH** | `` | `(ram, 0x3cb9cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 281 | `0x3cba64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 282 | `0x3cba64` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (register, 0x4040, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3cba64` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3cba6c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 285 | `0x3cba70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x3cba70` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 287 | `0x3cba70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 288 | `0x3cba70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3cba74` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 290 | `0x3cba74` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 291 | `0x3cba74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 292 | `0x3cba74` | **CBRANCH** | `` | `(ram, 0x3cba84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 293 | `0x3cba78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 294 | `0x3cba78` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3cba78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3cba7c` | **COPY** | `(unique, 0x10000523, 1)` | `(ram, 0x95c058, 1)` | Direct copy/assignment of a value |
| 297 | `0x3cba88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 298 | `0x3cba88` | **CBRANCH** | `` | `(ram, 0x3cba9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 299 | `0x3cba8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 300 | `0x3cba8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3cba90` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 302 | `0x3cba90` | **CBRANCH** | `` | `(ram, 0x3cba9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 303 | `0x3cba90` | **INT_RIGHT** | `(unique, 0x10000068, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 304 | `0x3cba90` | **INT_AND** | `(unique, 0x1000006a, 2)` | `(unique, 0x10000068, 2), (const, 0x1, 2)` | Bitwise AND |
| 305 | `0x3cba94` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 306 | `0x3cba98` | **BRANCH** | `` | `(ram, 0x3cbb3c, 1)` | Unconditional jump to target address |
| 307 | `0x3cba9c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 308 | `0x3cba9c` | **CBRANCH** | `` | `(ram, 0x3cbaa4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 309 | `0x3cbaa0` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x3cbaa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3cbaa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x3cbaa4` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3cbaa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3cbaa4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 315 | `0x3cbaa4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 316 | `0x3cbaa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x3cbaa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3cbaac` | **PTRADD** | `(unique, 0x10000584, 8)` | `(register, 0x4030, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x3cbaac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000584, 8)` | Type cast without changing bit representation |
| 320 | `0x3cbab4` | **PTRADD** | `(unique, 0x1000058c, 8)` | `(register, 0x4038, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x3cbab4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000058c, 8)` | Type cast without changing bit representation |
| 322 | `0x3cbab8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 323 | `0x3cbab8` | **CBRANCH** | `` | `(ram, 0x3cbafc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 324 | `0x3cbabc` | **PTRADD** | `(unique, 0x10000594, 8)` | `(stack, 0x0, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x3cbabc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000594, 8)` | Type cast without changing bit representation |
| 326 | `0x3cbac0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 327 | `0x3cbac0` | **CBRANCH** | `` | `(ram, 0x3cbafc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 328 | `0x3cbac4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 329 | `0x3cbac4` | **CBRANCH** | `` | `(ram, 0x3cbb2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 330 | `0x3cbac8` | **COPY** | `(register, 0x4068, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 331 | `0x3cbac8` | **COPY** | `(unique, 0x100004f5, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 332 | `0x3cbacc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8)` | Load value from memory address |
| 333 | `0x3cbacc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3cbacc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3cbacc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100004f5, 8), (unique, 0x100004fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3cbacc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3cbacc` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x4068, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3cbacc` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3cbacc` | **CAST** | `(unique, 0x100005c0, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 340 | `0x3cbad0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 341 | `0x3cbad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 342 | `0x3cbad4` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3cbad4` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 344 | `0x3cbad8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 345 | `0x3cbad8` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x3cbadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 347 | `0x3cbadc` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3cbadc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x3cbae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 350 | `0x3cbae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3cbae0` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 352 | `0x3cbae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 353 | `0x3cbae4` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 354 | `0x3cbae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x3cbae8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x3cbaec` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (register, 0x4068, 1)` | Bitwise AND |
| 357 | `0x3cbaf0` | **INT_ADD** | `(unique, 0x100005e0, 8)` | `(unique, 0x100005d8, 8), (register, 0x4080, 8)` | Integer addition |
| 358 | `0x3cbaf0` | **CAST** | `(unique, 0x100005d8, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 359 | `0x3cbaf0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005e0, 8)` | Type cast without changing bit representation |
| 360 | `0x3cbaf4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 361 | `0x3cbaf4` | **CBRANCH** | `` | `(ram, 0x3cbacc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 362 | `0x3cbaf4` | **COPY** | `(unique, 0x100004fd, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 363 | `0x3cbafc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 364 | `0x3cbafc` | **CBRANCH** | `` | `(ram, 0x3cbb2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 365 | `0x3cbb00` | **COPY** | `(register, 0x4068, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 366 | `0x3cbb04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 367 | `0x3cbb04` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3cbb04` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x3cbb04` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3cbb04` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x4068, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3cbb04` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3cbb08` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 373 | `0x3cbb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059c, 8), (unique, 0x100005a4, 4)` | Store value to memory address |
| 374 | `0x3cbb0c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3cbb0c` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 376 | `0x3cbb0c` | **CAST** | `(unique, 0x100005a4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 377 | `0x3cbb10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 378 | `0x3cbb10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3cbb10` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 380 | `0x3cbb14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 381 | `0x3cbb14` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 382 | `0x3cbb14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x3cbb18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x3cbb1c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (register, 0x4068, 1)` | Bitwise AND |
| 385 | `0x3cbb20` | **INT_ADD** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005b0, 8), (register, 0x4078, 8)` | Integer addition |
| 386 | `0x3cbb20` | **CAST** | `(unique, 0x100005b0, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 387 | `0x3cbb20` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005b8, 8)` | Type cast without changing bit representation |
| 388 | `0x3cbb24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 389 | `0x3cbb24` | **CBRANCH** | `` | `(ram, 0x3cbb04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 390 | `0x3cbb2c` | **COPY** | `(register, 0x4068, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 391 | `0x3cbb30` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x4068, 1), (unique, 0x24900, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3cbb30` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3cbb34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 394 | `0x3cbb38` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 395 | `0x3cbb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 396 | `0x3cbb3c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x3cbb3c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3cbb3c` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3cbb3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3cbb40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 401 | `0x3cbb4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 402 | `0x3cbb4c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x3cbb4c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 404 | `0x3cbb4c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 405 | `0x3cbb50` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer addition |
| 406 | `0x3cbb50` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 407 | `0x3cbb54` | **INT_NOTEQUAL** | `(unique, 0x1000044b, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 408 | `0x3cbb54` | **CBRANCH** | `` | `(ram, 0x3cbc28, 1), (unique, 0x1000044b, 1)` | Conditional branch based on boolean condition |
| 409 | `0x3cbb54` | **MULTIEQUAL** | `(unique, 0x10000443, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x3cbb54` | **MULTIEQUAL** | `(unique, 0x1000044c, 1)` | `(unique, 0x10000522, 1), (unique, 0x10000523, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x3cbb54` | **COPY** | `(unique, 0x10000510, 1)` | `(unique, 0x1000044c, 1)` | Direct copy/assignment of a value |
| 412 | `0x3cbb54` | **COPY** | `(unique, 0x10000522, 1)` | `(ram, 0x95c058, 1)` | Direct copy/assignment of a value |
| 413 | `0x3cbb58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 414 | `0x3cbb58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3cbb5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000006c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 416 | `0x3cbb5c` | **INT_AND** | `(unique, 0x1000006c, 2)` | `(unique, 0x4a500, 2), (const, 0xff0, 2)` | Bitwise AND |
| 417 | `0x3cbb60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 418 | `0x3cbb64` | **CBRANCH** | `` | `(ram, 0x3cbc28, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 419 | `0x3cbb64` | **BOOL_OR** | `(unique, 0x1000007c, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 420 | `0x3cbb6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 421 | `0x3cbb6c` | **CBRANCH** | `` | `(ram, 0x3cbc28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 422 | `0x3cbb78` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 423 | `0x3cbb7c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100005e8, 4)` | Zero-extend integer to a larger bit-width |
| 424 | `0x3cbb7c` | **CAST** | `(unique, 0x100005e8, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 425 | `0x3cbb88` | **INT_EQUAL** | `(unique, 0x1000008e, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 426 | `0x3cbb88` | **CBRANCH** | `` | `(ram, 0x3cbbb0, 1), (unique, 0x1000008e, 1)` | Conditional branch based on boolean condition |
| 427 | `0x3cbb88` | **MULTIEQUAL** | `(unique, 0x10000084, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3cbb88` | **MULTIEQUAL** | `(unique, 0x10000086, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3cbb88` | **MULTIEQUAL** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000443, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3cbb88` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(unique, 0x10000510, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3cbb88` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x1000008f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 432 | `0x3cbb90` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x10000038, 4), (const, 0x1f, 4)` | Bitwise AND |
| 433 | `0x3cbb90` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 434 | `0x3cbb90` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x10, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 435 | `0x3cbb90` | **SUBPIECE** | `(unique, 0x10000038, 4)` | `(unique, 0x10000086, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 436 | `0x3cbb94` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4068, 4)` | Bitwise AND |
| 437 | `0x3cbb94` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x10000084, 2)` | Zero-extend integer to a larger bit-width |
| 438 | `0x3cbb9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 439 | `0x3cbb9c` | **CBRANCH** | `` | `(ram, 0x3cbc1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 440 | `0x3cbba4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 441 | `0x3cbba4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x3cbba8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer addition |
| 443 | `0x3cbba8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 444 | `0x3cbbb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 445 | `0x3cbbb4` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 446 | `0x3cbbb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x3cbbb8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x3cbbb8` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4010, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x3cbbb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003e5, 8), (unique, 0x10000086, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x3cbbbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 451 | `0x3cbbbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x3cbbc0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x3cbbc4` | **PTRADD** | `(unique, 0x100005ec, 8)` | `(register, 0x4030, 8), (unique, 0x1000008f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x3cbbc4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100005ec, 8)` | Type cast without changing bit representation |
| 455 | `0x3cbbc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000044c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 456 | `0x3cbbc8` | **CBRANCH** | `` | `(ram, 0x3cbbec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 457 | `0x3cbbcc` | **INT_NOTEQUAL** | `(unique, 0x10000461, 1)` | `(unique, 0x1000044d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 458 | `0x3cbbcc` | **CBRANCH** | `` | `(ram, 0x3cbc1c, 1), (unique, 0x10000461, 1)` | Conditional branch based on boolean condition |
| 459 | `0x3cbbcc` | **MULTIEQUAL** | `(unique, 0x1000044d, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x3cbbcc` | **MULTIEQUAL** | `(unique, 0x10000451, 8)` | `(unique, 0x10000524, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x3cbbcc` | **MULTIEQUAL** | `(unique, 0x10000459, 8)` | `(unique, 0x24100, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x3cbbcc` | **MULTIEQUAL** | `(unique, 0x10000462, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x3cbbd0` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 464 | `0x3cbbd0` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10000451, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x3cbbd4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000044d, 4), (const, 0x1, 4)` | Integer subtraction |
| 466 | `0x3cbbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (register, 0x4080, 8)` | Store value to memory address |
| 467 | `0x3cbbd8` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(unique, 0x10000462, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3cbbdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 469 | `0x3cbbdc` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 470 | `0x3cbbdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x3cbbe0` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x3cbbe0` | **INT_ADD** | `(unique, 0x10000624, 8)` | `(unique, 0x1000061c, 8), (register, 0x4080, 8)` | Integer addition |
| 473 | `0x3cbbe0` | **CAST** | `(unique, 0x1000061c, 8)` | `(unique, 0x1000049d, 8)` | Type cast without changing bit representation |
| 474 | `0x3cbbe0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000624, 8)` | Type cast without changing bit representation |
| 475 | `0x3cbbe4` | **COPY** | `(unique, 0x10000524, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 476 | `0x3cbbec` | **INT_NOTEQUAL** | `(unique, 0x100000ab, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 477 | `0x3cbbec` | **CBRANCH** | `` | `(ram, 0x3cbc1c, 1), (unique, 0x100000ab, 1)` | Conditional branch based on boolean condition |
| 478 | `0x3cbbec` | **MULTIEQUAL** | `(unique, 0x10000097, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3cbbec` | **MULTIEQUAL** | `(unique, 0x1000009b, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x3cbbec` | **MULTIEQUAL** | `(unique, 0x100000a3, 8)` | `(unique, 0x24100, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3cbbec` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3cbbf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ad, 8)` | Load value from memory address |
| 483 | `0x3cbbf0` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x3cbbf4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000097, 4), (const, 0x1, 4)` | Integer subtraction |
| 485 | `0x3cbbf8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x44000000, 4)` | Floating-point multiplication |
| 486 | `0x3cbbf8` | **TRUNC** | `(register, 0x4080, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 487 | `0x3cbbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 488 | `0x3cbbfc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 489 | `0x3cbbfc` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3cbbfc` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x3cbbfc` | **CAST** | `(unique, 0x100005f4, 8)` | `(unique, 0x100004b5, 8)` | Type cast without changing bit representation |
| 492 | `0x3cbc00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 493 | `0x3cbc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x3cbc04` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000009b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x3cbc08` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x44000000, 4)` | Floating-point multiplication |
| 496 | `0x3cbc08` | **TRUNC** | `(register, 0x4080, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 497 | `0x3cbc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 498 | `0x3cbc0c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 499 | `0x3cbc0c` | **INDIRECT** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x3cbc0c` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x3cbc0c` | **INT_ADD** | `(unique, 0x10000604, 8)` | `(unique, 0x100005fc, 8), (const, 0x2, 8)` | Integer addition |
| 502 | `0x3cbc0c` | **CAST** | `(unique, 0x100005fc, 8)` | `(unique, 0x100004cd, 8)` | Type cast without changing bit representation |
| 503 | `0x3cbc0c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000604, 8)` | Type cast without changing bit representation |
| 504 | `0x3cbc10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x3cbc10` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 506 | `0x3cbc10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x3cbc14` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x3cbc14` | **INT_ADD** | `(unique, 0x10000614, 8)` | `(unique, 0x1000060c, 8), (register, 0x4080, 8)` | Integer addition |
| 509 | `0x3cbc14` | **CAST** | `(unique, 0x1000060c, 8)` | `(unique, 0x100004dd, 8)` | Type cast without changing bit representation |
| 510 | `0x3cbc14` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000614, 8)` | Type cast without changing bit representation |
| 511 | `0x3cbc1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000086, 8), (const, 0x1, 8)` | Integer addition |
| 512 | `0x3cbc1c` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1), (unique, 0x10000462, 1), (ram, 0x95c058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x3cbc20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 514 | `0x3cbc24` | **CBRANCH** | `` | `(ram, 0x3cbba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 515 | `0x3cbc24` | **COPY** | `(unique, 0x1000050f, 1)` | `(ram, 0x95c058, 1)` | Direct copy/assignment of a value |
| 516 | `0x3cbc28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 517 | `0x3cbc28` | **COPY** | `(ram, 0x95c058, 1)` | `(ram, 0x95c058, 1)` | Direct copy/assignment of a value |
| 518 | `0x3cbc28` | **MULTIEQUAL** | `(ram, 0x95c058, 1)` | `(unique, 0x10000510, 1), (unique, 0x10000510, 1), (unique, 0x1000050f...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| secondVertexColor | (stack, 0x0, 8) | ? | — | 415 | 2054 | 1639 |
| uVar16 | (register, 0x4050, 4) | ? | — | 409 | 1827 | 1418 |
| uVar16 | (register, 0x4050, 4) | ? | — | 1826 | 1827 | 1 |
| uVar16 | (register, 0x4050, 4) | ? | — | 530 | 1827 | 1297 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 317 | 1918 | 1601 |
| uVar15 | (unique, 0x10000086, 8) | ? | — | 317 | 2095 | 1778 |
| uVar15 | (register, 0x4048, 8) | ? | — | 236 | 1918 | 1682 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 2014 | 2078 | 64 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 1605 | 2033 | 428 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 1584 | 1979 | 395 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 1616 | 1990 | 374 |
| pRVar14 | (unique, 0x24100, 8) | ? | — | 1605 | 2078 | 473 |
| pRVar14 | (unique, 0x10000429, 8) | ? | — | 2007 | 2078 | 71 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 1584 | 2142 | 558 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 1584 | 1977 | 393 |
| pRVar14 | (register, 0x4050, 8) | ? | — | 1605 | 2033 | 428 |
| pRVar14 | (register, 0x4058, 8) | ? | — | 1616 | 2145 | 529 |
| pRVar14 | (register, 0x4058, 8) | ? | — | 1616 | 1988 | 372 |
| iVar13 | (unique, 0x3b200, 4) | ? | — | 429 | 1270 | 841 |
| iVar13 | (register, 0x4048, 4) | ? | — | 1270 | 1562 | 292 |
| iVar13 | (register, 0x4050, 4) | ? | — | 1270 | 1588 | 318 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 174 | 1273 | 1099 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 173 | 1273 | 1100 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 580 | 2119 | 1539 |
| uVar12 | (register, 0x4048, 4) | ? | — | 1273 | 1824 | 551 |
| uVar11 | (unique, 0x1000008f, 8) | ? | — | 286 | 1964 | 1678 |
| uVar11 | (unique, 0x10000443, 8) | ? | — | 1920 | 2083 | 163 |
| uVar11 | (register, 0x4040, 8) | ? | — | 341 | 1920 | 1579 |
| uVar11 | (register, 0x4040, 8) | ? | — | 432 | 2083 | 1651 |
| uVar11 | (register, 0x4040, 8) | ? | — | 174 | 2083 | 1909 |
| RVar10 | (unique, 0x24300, 4) | ? | — | 85 | 1807 | 1722 |
| RVar10 | (unique, 0x24300, 4) | ? | — | 732 | 1807 | 1075 |
| RVar10 | (register, 0x4040, 4) | ? | — | 160 | 1807 | 1647 |
| RVar10 | (register, 0x4040, 4) | ? | — | 1807 | 1809 | 2 |
| RVar9 | (unique, 0x48f00, 4) | ? | — | 603 | 2077 | 1474 |
| RVar9 | (unique, 0x48f00, 4) | ? | — | 30 | 1802 | 1772 |
| RVar9 | (unique, 0x48f00, 4) | ? | — | 98 | 1811 | 1713 |
| RVar9 | (unique, 0x48f00, 4) | ? | — | 443 | 1830 | 1387 |
| RVar9 | (unique, 0x48f00, 4) | ? | — | 270 | 2086 | 1816 |
| RVar9 | (unique, 0x78c00, 4) | ? | — | 653 | 2077 | 1424 |
| RVar9 | (unique, 0x78c00, 4) | ? | — | 781 | 1816 | 1035 |
| RVar9 | (unique, 0x78c00, 4) | ? | — | 53 | 1802 | 1749 |
| RVar9 | (unique, 0x78c00, 4) | ? | — | 127 | 1811 | 1684 |
| RVar9 | (unique, 0x78c00, 4) | ? | — | 479 | 1829 | 1350 |
| RVar9 | (unique, 0x78c00, 4) | ? | — | 542 | 1830 | 1288 |
| RVar9 | (unique, 0x78c00, 4) | ? | — | 297 | 2086 | 1789 |
| RVar9 | (unique, 0x78c00, 4) | ? | — | 352 | 1921 | 1569 |
| RVar9 | (unique, 0x10000097, 4) | ? | — | 344 | 1921 | 1577 |
| RVar9 | (unique, 0x10000425, 4) | ? | — | 638 | 2077 | 1439 |
| RVar9 | (unique, 0x1000044d, 4) | ? | — | 292 | 2086 | 1794 |
| RVar9 | (register, 0x4040, 4) | ? | — | 53 | 1802 | 1749 |
| RVar9 | (register, 0x4048, 4) | ? | — | 781 | 1816 | 1035 |
| RVar9 | (register, 0x4048, 4) | ? | — | 127 | 1811 | 1684 |
| RVar9 | (register, 0x4050, 4) | ? | — | 542 | 1830 | 1288 |
| RVar9 | (register, 0x4050, 4) | ? | — | 479 | 1829 | 1350 |
| RVar8 | (unique, 0x1000044c, 1) | ? | — | 290 | 2129 | 1839 |
| RVar8 | (unique, 0x10000522, 1) | ? | — | 2085 | 2133 | 48 |
| RVar8 | (unique, 0x10000523, 1) | ? | — | 2085 | 2134 | 49 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 1922 | 2105 | 183 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 1922 | 2098 | 176 |
| pRVar7 | (unique, 0x1000009b, 8) | ? | — | 1922 | 2105 | 183 |
| pRVar7 | (unique, 0x10000451, 8) | ? | — | 296 | 2099 | 1803 |
| pRVar7 | (unique, 0x10000524, 8) | ? | — | 2087 | 2135 | 48 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 189 | 1917 | 1728 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 333 | 1917 | 1584 |
| uVar6 | (unique, 0x10000084, 2) | ? | — | 1638 | 1917 | 279 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 4 | 2115 | 2111 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 1 | 2113 | 2112 |
| pRVar3 | (unique, 0x22800, 8) | ? | — | 1923 | 2161 | 238 |
| pRVar3 | (unique, 0x24100, 8) | ? | — | 2088 | 2168 | 80 |
| pRVar3 | (unique, 0x24100, 8) | ? | — | 1923 | 2166 | 243 |
| pRVar3 | (unique, 0x100000a3, 8) | ? | — | 1923 | 2108 | 185 |
| pRVar3 | (unique, 0x10000459, 8) | ? | — | 300 | 2100 | 1800 |
| pRVar2 | (unique, 0xc000, 8) | ? | — | 692 | 2013 | 1321 |
| pRVar2 | (unique, 0xc000, 8) | ? | — | 820 | 2032 | 1212 |
| pRVar2 | (unique, 0xc000, 8) | ? | — | 897 | 2043 | 1146 |
| pRVar1 | (unique, 0xc000, 8) | ? | — | 686 | 2012 | 1326 |
| pRVar1 | (unique, 0xc000, 8) | ? | — | 814 | 2031 | 1217 |
| pRVar1 | (unique, 0xc000, 8) | ? | — | 891 | 2042 | 1151 |
| pRVar1 | (unique, 0xc000, 8) | ? | — | 362 | 2104 | 1742 |
| fVar28 | (register, 0x5000, 4) | ? | — | 628 | 921 | 293 |
| paVar27 | (unique, 0x100004f5, 8) | ? | — | 1671 | 2123 | 452 |
| paVar27 | (unique, 0x100004fd, 8) | ? | — | 1671 | 2124 | 453 |
| paVar27 | (register, 0x4070, 8) | ? | — | 485 | 2055 | 1570 |
| pfVar26 | (unique, 0x24100, 8) | ? | — | 1682 | 2140 | 458 |
| pfVar26 | (unique, 0x1000043a, 8) | ? | — | 663 | 2137 | 1474 |
| pfVar26 | (unique, 0x10000505, 8) | ? | — | 1682 | 2125 | 443 |
| pfVar26 | (unique, 0x10000512, 8) | ? | — | 2081 | 2131 | 50 |
| pfVar26 | (unique, 0x1000051a, 8) | ? | — | 2081 | 2132 | 51 |
| pfVar26 | (register, 0x4070, 8) | ? | — | 791 | 2139 | 1348 |
| pRVar25 | (unique, 0x23700, 8) | ? | — | 1662 | 2044 | 382 |
| pRVar25 | (unique, 0x24100, 8) | ? | — | 1662 | 2025 | 363 |
| pRVar25 | (register, 0x4068, 8) | ? | — | 1662 | 2044 | 382 |
| pRVar24 | (register, 0x4068, 8) | ? | — | 575 | 2022 | 1447 |
| bVar23 | (unique, 0x24900, 1) | ? | — | 1897 | 1901 | 4 |
| bVar23 | (unique, 0x24900, 1) | ? | — | 1896 | 1905 | 9 |
| bVar23 | (register, 0x4068, 1) | ? | — | 1896 | 1905 | 9 |
| bVar23 | (register, 0x4068, 1) | ? | — | 1905 | 1906 | 1 |
| bVar23 | (register, 0x4068, 1) | ? | — | 1900 | 1901 | 1 |
| bVar23 | (register, 0x4068, 1) | ? | — | 1901 | 1902 | 1 |
| bVar23 | (register, 0x4068, 1) | ? | — | 523 | 1897 | 1374 |
| bVar23 | (register, 0x4068, 1) | ? | — | 1897 | 1904 | 7 |
| paVar22 | (unique, 0x24100, 8) | ? | — | 1626 | 2147 | 521 |
| paVar22 | (unique, 0x24100, 8) | ? | — | 1626 | 2159 | 533 |
| paVar22 | (unique, 0x24100, 8) | ? | — | 1628 | 2154 | 526 |
| paVar22 | (register, 0x4060, 8) | ? | — | 1628 | 2153 | 525 |
| paVar22 | (register, 0x4060, 8) | ? | — | 1626 | 2158 | 532 |
| pRVar21 | (unique, 0x23700, 8) | ? | — | 1634 | 2045 | 411 |
| pRVar21 | (unique, 0x24100, 8) | ? | — | 1634 | 2024 | 390 |
| pRVar21 | (register, 0x4060, 8) | ? | — | 1634 | 2045 | 411 |
| paVar20 | (unique, 0x23700, 8) | ? | — | 1611 | 2059 | 448 |
| paVar20 | (unique, 0x23700, 8) | ? | — | 1613 | 2062 | 449 |
| paVar20 | (unique, 0x24100, 8) | ? | — | 1611 | 2148 | 537 |
| paVar20 | (register, 0x4058, 8) | ? | — | 540 | 2152 | 1612 |
| paVar20 | (register, 0x4058, 8) | ? | — | 1611 | 2157 | 546 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 2015 | 2079 | 64 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 1619 | 2034 | 415 |
| pRVar19 | (unique, 0x24100, 8) | ? | — | 1619 | 2079 | 460 |
| pRVar19 | (unique, 0x10000431, 8) | ? | — | 2008 | 2079 | 71 |
| pRVar19 | (register, 0x4058, 8) | ? | — | 1619 | 2034 | 415 |
| uVar18 | (register, 0x4058, 8) | ? | — | 58 | 67 | 9 |
| uVar18 | (register, 0x4060, 8) | ? | — | 132 | 141 | 9 |
| pRVar17 | (unique, 0xbc00, 8) | ? | — | 547 | 2060 | 1513 |
| pRVar17 | (unique, 0xbc00, 8) | ? | — | 490 | 2057 | 1567 |
| pRVar17 | (unique, 0x23700, 8) | ? | — | 118 | 1601 | 1483 |
| pRVar17 | (unique, 0x24100, 8) | ? | — | 74 | 1609 | 1535 |
| pRVar17 | (unique, 0x24100, 8) | ? | — | 148 | 1601 | 1453 |
| pRVar17 | (unique, 0x100004ed, 8) | ? | — | 1609 | 2122 | 513 |
| pRVar17 | (register, 0x4050, 8) | ? | — | 55 | 2143 | 2088 |
| pRVar17 | (register, 0x4050, 8) | ? | — | 129 | 2146 | 2017 |
| instanceData | (register, 0x4000, 8) | ? | — | 1971 | 2076 | 105 |
| atomic | (register, 0x4008, 8) | ? | — | 1966 | 1998 | 32 |
| geometry | (register, 0x4010, 8) | ? | — | 1970 | 2069 | 99 |
| geomFlags | (register, 0x4018, 4) | ? | — | 80 | 732 | 652 |
| numTexCoords | (register, 0x4020, 4) | ? | — | 231 | 2160 | 1929 |
| reinstance | (register, 0x4028, 4) | ? | — | 19 | 1879 | 1860 |
| baseVertexMem | (register, 0x4030, 8) | ? | — | 118 | 2136 | 2018 |
| vertexColor | (register, 0x4038, 8) | ? | — | 1521 | 2053 | 532 |
| vertexColor | (register, 0x4038, 8) | ? | — | 435 | 1521 | 1086 |
| vertexColor | (register, 0x4038, 8) | ? | — | 438 | 1521 | 1083 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| secondVertexColor | RwRGBA * | 1 |
| instanceData | RxOpenGLMeshInstanceData * | 1 |
| atomic | RpAtomic * | 1 |
| geometry | RpGeometry * | 1 |
| geomFlags | RpGeometryFlag | 1 |
| numTexCoords | typedef RwInt32 sdword | 1 |
| reinstance | typedef RwBool RwInt32 | 1 |
| baseVertexMem | RwUInt8 * | 1 |
| vertexColor | RwRGBA * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar16 | (register, 0x4050, 4) | 0x3cbb3c | STORE@0x3cbb3c |
| uVar15 | (unique, 0x10000086, 8) | 0x3cbb88 | SUBPIECE@0x3cbb90, PTRADD@0x3cbbb8, INT_ADD@0x3cbc1c |
| pRVar14 | (unique, 0x10000429, 8) | 0x3cb938 | PTRSUB@0x3cb940, PTRSUB@0x3cb958, PTRSUB@0x3cb96c, PTRADD@0x3cb974 |
| pRVar14 | (register, 0x4048, 8) | 0x3cb86c | PTRSUB@0x3cb86c, CAST@0x3cb878, PTRADD@0x3cb87c |
| pRVar14 | (register, 0x4050, 8) | 0x3cb9cc | PTRSUB@0x3cb9cc, PTRSUB@0x3cb9e4, PTRSUB@0x3cb9f8, PTRADD@0x3cba00 |
| pRVar14 | (register, 0x4058, 8) | 0x3cb8cc | PTRSUB@0x3cb8cc, CAST@0x3cb8d8, PTRADD@0x3cb8dc |
| iVar13 | (unique, 0x3b200, 4) | 0x3cbb4c | INT_ADD@0x3cbb50 |
| uVar12 | (unique, 0x3b200, 4) | 0x3cba70 | INT_ZEXT@0x3cba70, INT_ADD@0x3cbb50 |
| uVar11 | (unique, 0x1000008f, 8) | 0x3cbb88 | SUBPIECE@0x3cbb88, PTRADD@0x3cbbc4 |
| uVar11 | (unique, 0x10000443, 8) | 0x3cbb54 | MULTIEQUAL@0x3cbb88 |
| RVar10 | (register, 0x4040, 4) | 0x3cba64 | INT_NOTEQUAL@0x3cba64 |
| RVar9 | (unique, 0x10000097, 4) | 0x3cbbec | INT_NOTEQUAL@0x3cbbec, INT_SUB@0x3cbbf4 |
| RVar9 | (unique, 0x10000425, 4) | 0x3cb938 | INT_NOTEQUAL@0x3cb938, INT_SUB@0x3cb948 |
| RVar9 | (unique, 0x1000044d, 4) | 0x3cbbcc | INT_NOTEQUAL@0x3cbbcc, INT_SUB@0x3cbbd4 |
| RVar9 | (register, 0x4040, 4) | 0x3cb86c | INT_SUB@0x3cb870 |
| RVar9 | (register, 0x4048, 4) | 0x3cb9cc | INT_SUB@0x3cb9d4 |
| RVar9 | (register, 0x4048, 4) | 0x3cb8cc | INT_SUB@0x3cb8d0 |
| RVar9 | (register, 0x4050, 4) | 0x3cbb04 | INT_SUB@0x3cbb08 |
| RVar9 | (register, 0x4050, 4) | 0x3cbacc | INT_SUB@0x3cbad0 |
| RVar8 | (unique, 0x1000044c, 1) | 0x3cbb54 | COPY@0x3cbb54, INT_EQUAL@0x3cbbc8 |
| pRVar7 | (unique, 0x1000009b, 8) | 0x3cbbec | PTRSUB@0x3cbbf0, PTRSUB@0x3cbc00, PTRADD@0x3cbc04 |
| pRVar7 | (unique, 0x10000451, 8) | 0x3cbbcc | PTRADD@0x3cbbd0, LOAD@0x3cbbd0 |
| uVar6 | (unique, 0x10000084, 2) | 0x3cbb88 | INT_ZEXT@0x3cbb94 |
| pRVar3 | (unique, 0x100000a3, 8) | 0x3cbbec | PTRSUB@0x3cbbfc, PTRSUB@0x3cbc0c, PTRSUB@0x3cbc14 |
| pRVar3 | (unique, 0x10000459, 8) | 0x3cbbcc | STORE@0x3cbbd8, PTRSUB@0x3cbbe0 |
| paVar27 | (register, 0x4070, 8) | 0x3cbacc | PTRADD@0x3cbad8, LOAD@0x3cbad8 |
| pfVar26 | (unique, 0x1000043a, 8) | 0x3cb938 | STORE@0x3cb954, PTRADD@0x3cb968, PTRADD@0x3cb984, CAST@0x3cb98c |
| pfVar26 | (register, 0x4070, 8) | 0x3cb9cc | STORE@0x3cb9e0, PTRADD@0x3cb9f4, PTRADD@0x3cba10, PTRADD@0x3cba24, PTRADD@0x3cba38, PTR... |
| pRVar25 | (register, 0x4068, 8) | 0x3cb9cc | PTRSUB@0x3cba14, PTRSUB@0x3cba28, PTRSUB@0x3cba3c, PTRADD@0x3cba44 |
| bVar23 | (register, 0x4068, 1) | 0x3cbacc | INT_AND@0x3cbaec |
| bVar23 | (register, 0x4068, 1) | 0x3cbb04 | INT_AND@0x3cbb1c |
| bVar23 | (register, 0x4068, 1) | 0x3cbb30 | INT_NOTEQUAL@0x3cbb34 |
| paVar22 | (register, 0x4060, 8) | 0x3cbb04 | PTRSUB@0x3cbb0c, CAST@0x3cbb20 |
| paVar22 | (register, 0x4060, 8) | 0x3cbacc | PTRSUB@0x3cbad4, PTRADD@0x3cbadc, CAST@0x3cbaf0 |
| pRVar21 | (register, 0x4060, 8) | 0x3cb9cc | PTRSUB@0x3cba18, PTRSUB@0x3cba2c, PTRSUB@0x3cba40, PTRADD@0x3cba48 |
| paVar20 | (register, 0x4058, 8) | 0x3cbb04 | LOAD@0x3cbb04, PTRSUB@0x3cbb10, PTRADD@0x3cbb18 |
| paVar20 | (register, 0x4058, 8) | 0x3cbacc | CAST@0x3cbacc, PTRSUB@0x3cbae0, PTRADD@0x3cbae8 |
| pRVar19 | (unique, 0x10000431, 8) | 0x3cb938 | PTRSUB@0x3cb944, PTRSUB@0x3cb95c, PTRSUB@0x3cb970, PTRADD@0x3cb978 |
| pRVar19 | (register, 0x4058, 8) | 0x3cb9cc | PTRSUB@0x3cb9d0, PTRSUB@0x3cb9e8, PTRSUB@0x3cb9fc, PTRADD@0x3cba04 |
| pRVar17 | (register, 0x4050, 8) | 0x3cb86c | PTRADD@0x3cb874, CAST@0x3cb880, PTRADD@0x3cb888 |
| pRVar17 | (register, 0x4050, 8) | 0x3cb8cc | PTRADD@0x3cb8d4, CAST@0x3cb8e0, PTRADD@0x3cb8e8 |
| vertexColor | (register, 0x4038, 8) | 0x3cbaa4 | PTRADD@0x3cbab4 |

### SSA Def-Use Graph

Nodes: 140 | Edges: 424

## Decompiler AST

Nodes: 1094 | Edges: 1093

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cb820 | — |
| block_1 | BlockNode | B1 | 0x3cb8f4 | — |
| block_2 | BlockNode | B2 | 0x3cb938 | — |
| block_3 | BlockNode | B3 | 0x3cb940 | — |
| block_4 | BlockNode | B4 | 0x3cb99c | — |
| block_5 | BlockNode | B5 | 0x3cb9a4 | — |
| block_6 | BlockNode | B6 | 0x3cb9cc | — |
| block_7 | BlockNode | B7 | 0x3cb834 | — |
| block_8 | BlockNode | B8 | 0x3cb838 | — |
| block_9 | BlockNode | B9 | 0x3cb840 | — |
| block_10 | BlockNode | B10 | 0x3cb848 | — |
| block_11 | BlockNode | B11 | 0x3cb86c | — |
| block_12 | BlockNode | B12 | 0x3cb890 | — |
| block_13 | BlockNode | B13 | 0x3cb994 | — |
| block_14 | BlockNode | B14 | 0x3cb894 | — |
| block_15 | BlockNode | B15 | 0x3cb89c | — |
| block_16 | BlockNode | B16 | 0x3cb8a4 | — |
| block_17 | BlockNode | B17 | 0x3cb8ac | — |
| block_18 | BlockNode | B18 | 0x3cb8cc | — |
| block_19 | BlockNode | B19 | 0x3cba64 | — |
| block_20 | BlockNode | B20 | 0x3cba70 | — |
| block_21 | BlockNode | B21 | 0x3cba70 | — |
| block_22 | BlockNode | B22 | 0x3cba78 | — |
| block_23 | BlockNode | B23 | 0x3cba84 | — |
| block_24 | BlockNode | B24 | 0x3cba8c | — |
| block_25 | BlockNode | B25 | 0x3cba9c | — |
| block_26 | BlockNode | B26 | 0x3cbaa0 | — |
| block_27 | BlockNode | B27 | 0x3cbaa4 | — |
| block_28 | BlockNode | B28 | 0x3cbabc | — |
| block_29 | BlockNode | B29 | 0x3cbafc | — |
| block_30 | BlockNode | B30 | 0x3cbb00 | — |
| block_31 | BlockNode | B31 | 0x3cbb04 | — |
| block_32 | BlockNode | B32 | 0x3cbac4 | — |
| block_33 | BlockNode | B33 | 0x3cbb2c | — |
| block_34 | BlockNode | B34 | 0x3cbac8 | — |
| block_35 | BlockNode | B35 | 0x3cbacc | — |
| block_36 | BlockNode | B36 | 0x3cbb30 | — |
| block_37 | BlockNode | B37 | 0x3cba94 | — |
| block_38 | BlockNode | B38 | 0x3cbb3c | — |
| block_39 | BlockNode | B39 | 0x3cbb4c | — |
| block_40 | BlockNode | B40 | 0x3cbb4c | — |
| block_41 | BlockNode | B41 | 0x3cbb54 | — |
| block_42 | BlockNode | B42 | 0x3cbb58 | — |
| block_43 | BlockNode | B43 | 0x3cbb68 | — |
| block_44 | BlockNode | B44 | 0x3cbb70 | — |
| block_45 | BlockNode | B45 | 0x3cbb88 | — |
| block_46 | BlockNode | B46 | 0x3cbb8c | — |
| block_47 | BlockNode | B47 | 0x3cbbb0 | — |
| block_48 | BlockNode | B48 | 0x3cbbec | — |
| block_49 | BlockNode | B49 | 0x3cbbf0 | — |
| block_50 | BlockNode | B50 | 0x3cbbcc | — |
| block_51 | BlockNode | B51 | 0x3cbbd0 | — |
| block_52 | BlockNode | B52 | 0x3cbc1c | — |
| block_53 | BlockNode | B53 | 0x3cbba4 | — |
| block_54 | BlockNode | B54 | 0x3cbc28 | — |
| stmt_0 | StmtNode | load | 0x3cb820 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cb820 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4008, 8), (const, 0x78, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cb820 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ad, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3cb824 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cb824 | 4 |
| expr_9 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4008, 8), (const, 0x78, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cb824 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000bd, 8), (const, 0x6, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cb828 | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cb828 | 7 |
| expr_15 | ExprNode | (register, 0x4060, 8) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cb828 | 8 |
| expr_17 | ExprNode | (register, 0x4060, 8) (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cb828 | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cb82c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x3cb830 | 11 |
| expr_23 | ExprNode | None (ram, 0x3cb8f4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cb834 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3cb834 | 13 |
| expr_27 | ExprNode | None (ram, 0x3cb840, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3cb838 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cb838 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cb83c | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000052, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x3cb83c | 17 |
| expr_35 | ExprNode | None (ram, 0x3cb890, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cb83c | 18 |
| expr_37 | ExprNode | (unique, 0x10000050, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cb83c | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 2) (unique, 0x10000050, 2), (const, 0x1, 2) | — | — |
| stmt_40 | StmtNode | load | 0x3cb840 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cb840 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cb844 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3cb844 | 23 |
| expr_47 | ExprNode | None (ram, 0x3cb890, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x3cb848 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cb848 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xa0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3cb858 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cb858 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4048, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_56 | StmtNode | assignment | 0x3cb858 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3cb85c | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cb85c | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cb85c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cb864 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x3cb868 | 33 |
| expr_67 | ExprNode | (unique, 0x100004ed, 8) (register, 0x4030, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3cb86c | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cb86c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cb86c | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (unique, 0x100004ed, 8), (unique, 0x24100, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cb86c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cb86c | 38 |
| expr_77 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cb86c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cb870 | 40 |
| expr_81 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cb874 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3cb874 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000554, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cb874 | 43 |
| expr_87 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x38, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cb874 | 44 |
| expr_89 | ExprNode | (unique, 0x10000554, 8) (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3cb878 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000055c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cb878 | 46 |
| expr_93 | ExprNode | (unique, 0x1000055c, 8) (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cb87c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3cb880 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000564, 8), (register, 0x4058, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cb880 | 49 |
| expr_99 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x43, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cb880 | 50 |
| expr_101 | ExprNode | (unique, 0x10000564, 8) (register, 0x4050, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3cb884 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cb884 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cb884 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cb888 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x3cb88c | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3cb88c | 56 |
| expr_113 | ExprNode | None (ram, 0x3cb86c, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cb890 | 57 |
| expr_115 | ExprNode | (unique, 0x30900, 4) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cb890 | 58 |
| expr_117 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cb890 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3cb890 | 60 |
| expr_121 | ExprNode | None (ram, 0x3cb994, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cb890 | 61 |
| expr_123 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cb894 | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 4) (register, 0x4018, 4), (const, 0x10, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cb898 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x3cb898 | 64 |
| expr_129 | ExprNode | None (ram, 0x3cb8a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | load | 0x3cb89c | 65 |
| expr_131 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cb89c | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3cb8a0 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000056, 2), (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x3cb8a0 | 68 |
| expr_137 | ExprNode | None (ram, 0x3cba64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3cb8a0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000054, 2) (unique, 0x4a500, 2), (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cb8a0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000056, 2) (unique, 0x10000054, 2), (const, 0x1, 2) | — | — |
| stmt_142 | StmtNode | load | 0x3cb8a4 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cb8a4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cb8a8 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3cb8a8 | 74 |
| expr_149 | ExprNode | None (ram, 0x3cba64, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | load | 0x3cb8ac | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3cb8ac | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xa0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3cb8bc | 77 |
| expr_155 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3cb8bc | 78 |
| expr_157 | ExprNode | (unique, 0x10000145, 8) (register, 0x4050, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_158 | StmtNode | assignment | 0x3cb8bc | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3cb8c0 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3cb8c0 | 81 |
| expr_163 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cb8c0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3cb8c4 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4030, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3cb8c8 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | load | 0x3cb8cc | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3cb8cc | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cb8cc | 87 |
| expr_175 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cb8cc | 88 |
| expr_177 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3cb8cc | 89 |
| expr_179 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3cb8cc | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3cb8d0 | 91 |
| expr_183 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3cb8d4 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | store | 0x3cb8d4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cb8d4 | 94 |
| expr_189 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x82, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cb8d4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000056c, 8) (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3cb8d8 | 96 |
| expr_193 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000574, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cb8d8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000574, 8) (register, 0x4058, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3cb8dc | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3cb8e0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057c, 8), (register, 0x4060, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cb8e0 | 100 |
| expr_201 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x8d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cb8e0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000057c, 8) (register, 0x4050, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3cb8e4 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cb8e4 | 103 |
| expr_207 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cb8e4 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3cb8e8 | 105 |
| expr_211 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_212 | StmtNode | assignment | 0x3cb8ec | 106 |
| expr_213 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x3cb8ec | 107 |
| expr_215 | ExprNode | None (ram, 0x3cb8cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_216 | StmtNode | load | 0x3cb8f4 | 108 |
| expr_217 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cb8f4 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xa0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cb8f8 | 110 |
| expr_221 | ExprNode | (register, 0x4070, 8) (unique, 0x4a500, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x3cb8f8 | 111 |
| expr_223 | ExprNode | (register, 0x4070, 8) (unique, 0x4a500, 2) | — | — |
| stmt_224 | StmtNode | load | 0x3cb900 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cb900 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3cb900 | 114 |
| expr_229 | ExprNode | (register, 0x4078, 8) (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3cb900 | 115 |
| expr_231 | ExprNode | (register, 0x4078, 8) (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3cb900 | 116 |
| expr_233 | ExprNode | (register, 0x4078, 8) (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cb900 | 117 |
| expr_235 | ExprNode | (register, 0x4078, 8) (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | load | 0x3cb910 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_238 | StmtNode | load | 0x3cb910 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cb910 | 120 |
| expr_241 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4008, 8), (const, 0x78, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3cb910 | 121 |
| expr_243 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4008, 8), (const, 0x78, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3cb910 | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000019d, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cb910 | 123 |
| expr_247 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ad, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | load | 0x3cb914 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cb914 | 125 |
| expr_251 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4068, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_252 | StmtNode | assignment | 0x3cb914 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | load | 0x3cb918 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3cb918 | 128 |
| expr_257 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const,... | — | — |
| stmt_258 | StmtNode | assignment | 0x3cb918 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cd, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3cb91c | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cb91c | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3cb928 | 132 |
| expr_265 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4078, 8), (const, 0x... | — | — |
| stmt_266 | StmtNode | assignment | 0x3cb92c | 133 |
| expr_267 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4078, 8), (const, 0x... | — | — |
| stmt_268 | StmtNode | assignment | 0x3cb930 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3cb934 | 135 |
| expr_271 | ExprNode | (unique, 0x30900, 4) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cb934 | 136 |
| expr_273 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3cb934 | 137 |
| expr_275 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x3cb934 | 138 |
| expr_277 | ExprNode | None (ram, 0x3cb99c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3cb934 | 139 |
| expr_279 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x1000052c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cb934 | 140 |
| expr_281 | ExprNode | (unique, 0x1000052c, 8) (register, 0x4030, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3cb938 | 141 |
| expr_283 | ExprNode | (unique, 0x10000439, 1) (unique, 0x10000425, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x3cb938 | 142 |
| expr_285 | ExprNode | None (ram, 0x3cb994, 1), (unique, 0x10000439, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3cb938 | 143 |
| expr_287 | ExprNode | (unique, 0x10000425, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cb938 | 144 |
| expr_289 | ExprNode | (unique, 0x10000429, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3cb938 | 145 |
| expr_291 | ExprNode | (unique, 0x10000431, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cb938 | 146 |
| expr_293 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000512, 8), (unique, 0x1000051a, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3cb938 | 147 |
| expr_295 | ExprNode | (unique, 0x10000442, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_296 | StmtNode | load | 0x3cb940 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3cb940 | 149 |
| expr_299 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x3cb944 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3cb944 | 151 |
| expr_303 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x10000431, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3cb948 | 152 |
| expr_305 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000425, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cb94c | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3cb950 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3cb950 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | store | 0x3cb954 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3cb954 | 157 |
| expr_315 | ExprNode | (ram, 0x95c058, 1) (unique, 0x10000442, 1), (const, 0x297, 4) | — | — |
| stmt_316 | StmtNode | load | 0x3cb958 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3cb958 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000429, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | load | 0x3cb95c | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3cb95c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000431, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cb960 | 162 |
| expr_325 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3cb964 | 163 |
| expr_327 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3cb964 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_330 | StmtNode | store | 0x3cb968 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3cb968 | 166 |
| expr_333 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x2ac, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3cb968 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x3cb96c | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3cb96c | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000429, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3cb970 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3cb970 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000431, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3cb974 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000429, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3cb978 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000431, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3cb97c | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3cb980 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3cb980 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | store | 0x3cb984 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3cb984 | 178 |
| expr_357 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x2cf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3cb984 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043a, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | load | 0x3cb988 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3cb988 | 181 |
| expr_363 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3cb988 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3cb98c | 183 |
| expr_367 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x10000534, 8), (register, 0x4060, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3cb98c | 184 |
| expr_369 | ExprNode | (unique, 0x10000534, 8) (unique, 0x1000043a, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3cb98c | 185 |
| expr_371 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000053c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3cb990 | 186 |
| expr_373 | ExprNode | (unique, 0x10000512, 8) (unique, 0x24100, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3cb994 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3cb994 | 188 |
| expr_377 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (unique, 0x10000442, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x3cb998 | 189 |
| expr_379 | ExprNode | None (ram, 0x3cba64, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3cb99c | 190 |
| expr_381 | ExprNode | (unique, 0x24300, 4) (register, 0x4018, 4), (const, 0x10, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3cb9a0 | 191 |
| expr_383 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x3cb9a0 | 192 |
| expr_385 | ExprNode | None (ram, 0x3cba64, 1), (unique, 0x31500, 1) | — | — |
| stmt_386 | StmtNode | load | 0x3cb9b0 | 193 |
| expr_387 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3cb9b0 | 194 |
| expr_389 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const,... | — | — |
| stmt_390 | StmtNode | assignment | 0x3cb9b0 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025d, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | load | 0x3cb9b4 | 196 |
| expr_393 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3cb9b4 | 197 |
| expr_395 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4068, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_396 | StmtNode | assignment | 0x3cb9b4 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026d, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3cb9c0 | 199 |
| expr_399 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (register, 0x4078, 8), (const, 0x... | — | — |
| stmt_400 | StmtNode | assignment | 0x3cb9c4 | 200 |
| expr_401 | ExprNode | (unique, 0x24100, 8) (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x... | — | — |
| stmt_402 | StmtNode | assignment | 0x3cb9c8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000505, 8) (register, 0x4030, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3cb9cc | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3cb9cc | 203 |
| expr_407 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3cb9cc | 204 |
| expr_409 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3cb9cc | 205 |
| expr_411 | ExprNode | (register, 0x4060, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3cb9cc | 206 |
| expr_413 | ExprNode | (register, 0x4068, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3cb9cc | 207 |
| expr_415 | ExprNode | (register, 0x4070, 8) (unique, 0x10000505, 8), (unique, 0x24100, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3cb9cc | 208 |
| expr_417 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3cb9cc | 209 |
| expr_419 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (ram, 0x95c058, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x3cb9cc | 210 |
| expr_421 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | load | 0x3cb9d0 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000295, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3cb9d0 | 212 |
| expr_425 | ExprNode | (unique, 0x10000295, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3cb9d4 | 213 |
| expr_427 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3cb9d8 | 214 |
| expr_429 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3cb9dc | 215 |
| expr_431 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3cb9dc | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_434 | StmtNode | store | 0x3cb9e0 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3cb9e0 | 218 |
| expr_437 | ExprNode | (ram, 0x95c058, 1) (ram, 0x95c058, 1), (const, 0x317, 4) | — | — |
| stmt_438 | StmtNode | load | 0x3cb9e4 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3cb9e4 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | load | 0x3cb9e8 | 221 |
| expr_443 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cb820 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3cb820 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x100000ad, 8) | (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 2 | 0x3cb820 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ad, 8), (const, 0x4, 8) | inferred |
| 3 | 0x3cb824 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x3cb824 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x100000bd, 8) | (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 5 | 0x3cb824 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000bd, 8), (const, 0x6, 8) | inferred |
| 6 | 0x3cb828 | (register, 0x4060, 8) = int_sext((unique, 0x4a500, 2)) | (register, 0x4060, 8) | (unique, 0x4a500, 2) | inferred |
| 7 | 0x3cb828 | (register, 0x4060, 8) = int_sext((unique, 0x4a500, 2)) | (register, 0x4060, 8) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x3cb828 | (register, 0x4060, 8) = int_sext((unique, 0x4a500, 2)) | (register, 0x4060, 8) | (unique, 0x4a500, 2) | inferred |
| 9 | 0x3cb828 | (register, 0x4060, 8) = int_sext((unique, 0x4a500, 2)) | (register, 0x4060, 8) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x3cb82c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 11 | 0x3cb830 | if ((register, 0x108, 1)) goto (ram, 0x3cb8f4, 1) |  | (ram, 0x3cb8f4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3cb834 | (unique, 0x31500, 1) = int_equal((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3cb834 | if ((unique, 0x31500, 1)) goto (ram, 0x3cb840, 1) |  | (ram, 0x3cb840, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x3cb838 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x3cb838 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 16 | 0x3cb83c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000052, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000052, 2), (const, 0x0, 2) | inferred |
| 17 | 0x3cb83c | if ((unique, 0x30c00, 1)) goto (ram, 0x3cb890, 1) |  | (ram, 0x3cb890, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x3cb83c | (unique, 0x10000050, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x10000050, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 19 | 0x3cb83c | (unique, 0x10000052, 2) = int_and((unique, 0x10000050, 2), (const, 0x1, 2)) | (unique, 0x10000052, 2) | (unique, 0x10000050, 2), (const, 0x1, 2) | inferred |
| 20 | 0x3cb840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x3cb840 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 22 | 0x3cb844 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3cb844 | if ((unique, 0x31500, 1)) goto (ram, 0x3cb890, 1) |  | (ram, 0x3cb890, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x3cb848 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x3cb848 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xa0, 8) | inferred |
| 26 | 0x3cb858 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x3cb858 | (unique, 0x100000ed, 8) = ptradd((register, 0x4048, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x100000ed, 8) | (register, 0x4048, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 28 | 0x3cb858 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x18, 8) | inferred |
| 29 | 0x3cb85c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3cb85c | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 31 | 0x3cb85c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x3cb864 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 33 | 0x3cb868 | (unique, 0x100004ed, 8) = copy((register, 0x4030, 8)) | (unique, 0x100004ed, 8) | (register, 0x4030, 8) | inferred |
| 34 | 0x3cb86c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x3cb86c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x3cb86c | (register, 0x4050, 8) = phi((unique, 0x100004ed, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (unique, 0x100004ed, 8), (unique, 0x24100, 8) | inferred |
| 37 | 0x3cb86c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 38 | 0x3cb86c | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 39 | 0x3cb86c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3cb870 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 41 | 0x3cb874 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3cb874 | *((unique, 0x10000554, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000554, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x3cb874 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x38, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x38, 4) | inferred |
| 44 | 0x3cb874 | (unique, 0x10000554, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000554, 8) | (unique, 0xc000, 8) | inferred |
| 45 | 0x3cb878 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000055c, 8) | exact |
| 46 | 0x3cb878 | (unique, 0x1000055c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000055c, 8) | (register, 0x4048, 8) | inferred |
| 47 | 0x3cb87c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 48 | 0x3cb880 | *((unique, 0x10000564, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000564, 8), (register, 0x4058, 8) | exact |
| 49 | 0x3cb880 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x43, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x43, 4) | inferred |
| 50 | 0x3cb880 | (unique, 0x10000564, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000564, 8) | (register, 0x4050, 8) | inferred |
| 51 | 0x3cb884 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x3cb884 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x3cb884 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x3cb888 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 55 | 0x3cb88c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x3cb88c | if ((unique, 0x31300, 1)) goto (ram, 0x3cb86c, 1) |  | (ram, 0x3cb86c, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x3cb890 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 58 | 0x3cb890 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 59 | 0x3cb890 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x3cb890 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cb994, 1) |  | (ram, 0x3cb994, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x3cb890 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 62 | 0x3cb894 | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0x10, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0x10, 4) | inferred |
| 63 | 0x3cb898 | (unique, 0x31500, 1) = int_equal((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 64 | 0x3cb898 | if ((unique, 0x31500, 1)) goto (ram, 0x3cb8a4, 1) |  | (ram, 0x3cb8a4, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x3cb89c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 66 | 0x3cb89c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 67 | 0x3cb8a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000056, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000056, 2), (const, 0x0, 2) | inferred |
| 68 | 0x3cb8a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cba64, 1) |  | (ram, 0x3cba64, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x3cb8a0 | (unique, 0x10000054, 2) = int_right((unique, 0x4a500, 2), (const, 0x2, 4)) | (unique, 0x10000054, 2) | (unique, 0x4a500, 2), (const, 0x2, 4) | inferred |
| 70 | 0x3cb8a0 | (unique, 0x10000056, 2) = int_and((unique, 0x10000054, 2), (const, 0x1, 2)) | (unique, 0x10000056, 2) | (unique, 0x10000054, 2), (const, 0x1, 2) | inferred |
| 71 | 0x3cb8a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x3cb8a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 73 | 0x3cb8a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 74 | 0x3cb8a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3cba64, 1) |  | (ram, 0x3cba64, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x3cb8ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x3cb8ac | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xa0, 8) | inferred |
| 77 | 0x3cb8bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x3cb8bc | (unique, 0x10000145, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x10000145, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 79 | 0x3cb8bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0x20, 8) | inferred |
| 80 | 0x3cb8c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x3cb8c0 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 82 | 0x3cb8c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 83 | 0x3cb8c4 | (unique, 0x23700, 8) = ptradd((register, 0x4030, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3cb8c8 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0xc, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 85 | 0x3cb8cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x3cb8cc | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 87 | 0x3cb8cc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x3cb8cc | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 89 | 0x3cb8cc | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 90 | 0x3cb8cc | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3cb8d0 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 92 | 0x3cb8d4 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3cb8d4 | *((unique, 0x1000056c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056c, 8), (unique, 0x48f00, 4) | exact |
| 94 | 0x3cb8d4 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x82, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x82, 4) | inferred |
| 95 | 0x3cb8d4 | (unique, 0x1000056c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000056c, 8) | (unique, 0xc000, 8) | inferred |
| 96 | 0x3cb8d8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000574, 8) | exact |
| 97 | 0x3cb8d8 | (unique, 0x10000574, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000574, 8) | (register, 0x4058, 8) | inferred |
| 98 | 0x3cb8dc | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 99 | 0x3cb8e0 | *((unique, 0x1000057c, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x1000057c, 8), (register, 0x4060, 8) | exact |
| 100 | 0x3cb8e0 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x8d, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x8d, 4) | inferred |
| 101 | 0x3cb8e0 | (unique, 0x1000057c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000057c, 8) | (register, 0x4050, 8) | inferred |
| 102 | 0x3cb8e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x3cb8e4 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 104 | 0x3cb8e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 105 | 0x3cb8e8 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 106 | 0x3cb8ec | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 107 | 0x3cb8ec | if ((unique, 0x31300, 1)) goto (ram, 0x3cb8cc, 1) |  | (ram, 0x3cb8cc, 1), (unique, 0x31300, 1) | inferred |
| 108 | 0x3cb8f4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x3cb8f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xa0, 8) | inferred |
| 110 | 0x3cb8f8 | (register, 0x4070, 8) = int_sext((unique, 0x4a500, 2)) | (register, 0x4070, 8) | (unique, 0x4a500, 2) | inferred |
| 111 | 0x3cb8f8 | (register, 0x4070, 8) = int_sext((unique, 0x4a500, 2)) | (register, 0x4070, 8) | (unique, 0x4a500, 2) | inferred |
| 112 | 0x3cb900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x3cb900 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 114 | 0x3cb900 | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 115 | 0x3cb900 | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 116 | 0x3cb900 | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 117 | 0x3cb900 | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 118 | 0x3cb910 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 119 | 0x3cb910 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 120 | 0x3cb910 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x1000019d, 8) | (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 121 | 0x3cb910 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x100001ad, 8) | (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 122 | 0x3cb910 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000019d, 8), (const, 0xc, 8) | inferred |
| 123 | 0x3cb910 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ad, 8), (const, 0x10, 8) | inferred |
| 124 | 0x3cb914 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x3cb914 | (unique, 0x100001bd, 8) = ptradd((register, 0x4068, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x100001bd, 8) | (register, 0x4068, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 126 | 0x3cb914 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8), (const, 0x18, 8) | inferred |
| 127 | 0x3cb918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x3cb918 | (unique, 0x100001cd, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x100001cd, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 129 | 0x3cb918 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cd, 8), (const, 0x18, 8) | inferred |
| 130 | 0x3cb91c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x3cb91c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 132 | 0x3cb928 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4078, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4078, 8), (const, 0xc, 8) | inferred |
| 133 | 0x3cb92c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4078, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4078, 8), (const, 0xc, 8) | inferred |
| 134 | 0x3cb930 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x3cb934 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 136 | 0x3cb934 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 137 | 0x3cb934 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 138 | 0x3cb934 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cb99c, 1) |  | (ram, 0x3cb99c, 1), (unique, 0x30c00, 1) | inferred |
| 139 | 0x3cb934 | (unique, 0x1000051a, 8) = copy((unique, 0x1000052c, 8)) | (unique, 0x1000051a, 8) | (unique, 0x1000052c, 8) | inferred |
| 140 | 0x3cb934 | (unique, 0x1000052c, 8) = cast((register, 0x4030, 8)) | (unique, 0x1000052c, 8) | (register, 0x4030, 8) | inferred |
| 141 | 0x3cb938 | (unique, 0x10000439, 1) = int_notequal((unique, 0x10000425, 4), (const, 0x0, 4)) | (unique, 0x10000439, 1) | (unique, 0x10000425, 4), (const, 0x0, 4) | inferred |
| 142 | 0x3cb938 | if ((unique, 0x10000439, 1)) goto (ram, 0x3cb994, 1) |  | (ram, 0x3cb994, 1), (unique, 0x10000439, 1) | inferred |
| 143 | 0x3cb938 | (unique, 0x10000425, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000425, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 144 | 0x3cb938 | (unique, 0x10000429, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x10000429, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 145 | 0x3cb938 | (unique, 0x10000431, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x10000431, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 146 | 0x3cb938 | (unique, 0x1000043a, 8) = phi((unique, 0x10000512, 8), (unique, 0x1000051a, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000512, 8), (unique, 0x1000051a, 8) | inferred |
| 147 | 0x3cb938 | (unique, 0x10000442, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (unique, 0x10000442, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 148 | 0x3cb940 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 149 | 0x3cb940 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 150 | 0x3cb944 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 151 | 0x3cb944 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 152 | 0x3cb948 | (unique, 0x78c00, 4) = (unique, 0x10000425, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000425, 4), (const, 0x1, 4) | exact |
| 153 | 0x3cb94c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x3cb950 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x3cb950 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x3cb954 | *((unique, 0x1000043a, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5020, 4) | exact |
| 157 | 0x3cb954 | (ram, 0x95c058, 1) = indirect((unique, 0x10000442, 1), (const, 0x297, 4)) | (ram, 0x95c058, 1) | (unique, 0x10000442, 1), (const, 0x297, 4) | inferred |
| 158 | 0x3cb958 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x3cb958 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000429, 8), (const, 0x4, 8) | inferred |
| 160 | 0x3cb95c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x3cb95c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000431, 8), (const, 0x4, 8) | inferred |
| 162 | 0x3cb960 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 163 | 0x3cb964 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x3cb964 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 165 | 0x3cb968 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 166 | 0x3cb968 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x2ac, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x2ac, 4) | inferred |
| 167 | 0x3cb968 | (unique, 0xc000, 8) = ptradd((unique, 0x1000043a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 168 | 0x3cb96c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x3cb96c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000429, 8), (const, 0x8, 8) | inferred |
| 170 | 0x3cb970 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x3cb970 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000431, 8), (const, 0x8, 8) | inferred |
| 172 | 0x3cb974 | (unique, 0x23700, 8) = ptradd((unique, 0x10000429, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000429, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 173 | 0x3cb978 | (unique, 0x23700, 8) = ptradd((unique, 0x10000431, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000431, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 174 | 0x3cb97c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 175 | 0x3cb980 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x3cb980 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x3cb984 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 178 | 0x3cb984 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x2cf, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x2cf, 4) | inferred |
| 179 | 0x3cb984 | (unique, 0xc000, 8) = ptradd((unique, 0x1000043a, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043a, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 180 | 0x3cb988 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x3cb988 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 182 | 0x3cb988 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3cb98c | (unique, 0x1000053c, 8) = (unique, 0x10000534, 8) + (register, 0x4060, 8) | (unique, 0x1000053c, 8) | (unique, 0x10000534, 8), (register, 0x4060, 8) | exact |
| 184 | 0x3cb98c | (unique, 0x10000534, 8) = cast((unique, 0x1000043a, 8)) | (unique, 0x10000534, 8) | (unique, 0x1000043a, 8) | inferred |
| 185 | 0x3cb98c | (unique, 0x24100, 8) = cast((unique, 0x1000053c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000053c, 8) | inferred |
| 186 | 0x3cb990 | (unique, 0x10000512, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000512, 8) | (unique, 0x24100, 8) | inferred |
| 187 | 0x3cb994 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 188 | 0x3cb994 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (unique, 0x10000442, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (unique, 0x10000442, 1) | inferred |
| 189 | 0x3cb998 | branch((ram, 0x3cba64, 1)) |  | (ram, 0x3cba64, 1) | inferred |
| 190 | 0x3cb99c | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0x10, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0x10, 4) | inferred |
| 191 | 0x3cb9a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 192 | 0x3cb9a0 | if ((unique, 0x31500, 1)) goto (ram, 0x3cba64, 1) |  | (ram, 0x3cba64, 1), (unique, 0x31500, 1) | inferred |
| 193 | 0x3cb9b0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x3cb9b0 | (unique, 0x1000025d, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x1000025d, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 195 | 0x3cb9b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025d, 8), (const, 0x20, 8) | inferred |
| 196 | 0x3cb9b4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x3cb9b4 | (unique, 0x1000026d, 8) = ptradd((register, 0x4068, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x1000026d, 8) | (register, 0x4068, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 198 | 0x3cb9b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8), (const, 0x20, 8) | inferred |
| 199 | 0x3cb9c0 | (unique, 0x24100, 8) = ptradd((register, 0x4068, 8), (register, 0x4078, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4078, 8), (const, 0xc, 8) | inferred |
| 200 | 0x3cb9c4 | (unique, 0x24100, 8) = ptradd((register, 0x4070, 8), (register, 0x4078, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4070, 8), (register, 0x4078, 8), (const, 0xc, 8) | inferred |
| 201 | 0x3cb9c8 | (unique, 0x10000505, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000505, 8) | (register, 0x4030, 8) | inferred |
| 202 | 0x3cb9cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 203 | 0x3cb9cc | (register, 0x4050, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 204 | 0x3cb9cc | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 205 | 0x3cb9cc | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 206 | 0x3cb9cc | (register, 0x4068, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 207 | 0x3cb9cc | (register, 0x4070, 8) = phi((unique, 0x10000505, 8), (unique, 0x24100, 8)) | (register, 0x4070, 8) | (unique, 0x10000505, 8), (unique, 0x24100, 8) | inferred |
| 208 | 0x3cb9cc | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 209 | 0x3cb9cc | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 210 | 0x3cb9cc | (unique, 0x1000028d, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 211 | 0x3cb9d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000295, 8) | exact |
| 212 | 0x3cb9d0 | (unique, 0x10000295, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 213 | 0x3cb9d4 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 214 | 0x3cb9d8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 215 | 0x3cb9dc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x3cb9dc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 217 | 0x3cb9e0 | *((register, 0x4070, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5020, 4) | exact |
| 218 | 0x3cb9e0 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x317, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x317, 4) | inferred |
| 219 | 0x3cb9e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x3cb9e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 221 | 0x3cb9e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x3cb9e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 223 | 0x3cb9ec | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 224 | 0x3cb9f0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 225 | 0x3cb9f0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x3cb9f4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 227 | 0x3cb9f4 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x32c, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x32c, 4) | inferred |
| 228 | 0x3cb9f4 | (unique, 0xc000, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 229 | 0x3cb9f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x3cb9f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 231 | 0x3cb9fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x3cb9fc | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 233 | 0x3cba00 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 234 | 0x3cba04 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 235 | 0x3cba08 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 236 | 0x3cba0c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x3cba0c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x3cba10 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 239 | 0x3cba10 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x34f, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x34f, 4) | inferred |
| 240 | 0x3cba10 | (unique, 0xc000, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 241 | 0x3cba14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 242 | 0x3cba14 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 243 | 0x3cba18 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002e5, 8) | exact |
| 244 | 0x3cba18 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 245 | 0x3cba1c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 246 | 0x3cba20 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x3cba20 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 248 | 0x3cba24 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 249 | 0x3cba24 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x364, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x364, 4) | inferred |
| 250 | 0x3cba24 | (unique, 0xc000, 8) = ptradd((register, 0x4070, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 251 | 0x3cba28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x3cba28 | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 253 | 0x3cba2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x3cba2c | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 255 | 0x3cba30 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 256 | 0x3cba34 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x3cba34 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 258 | 0x3cba38 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 259 | 0x3cba38 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x379, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x379, 4) | inferred |
| 260 | 0x3cba38 | (unique, 0xc000, 8) = ptradd((register, 0x4070, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 261 | 0x3cba3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x3cba3c | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 263 | 0x3cba40 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x3cba40 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 265 | 0x3cba44 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 266 | 0x3cba48 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 267 | 0x3cba4c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 268 | 0x3cba50 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x3cba50 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 270 | 0x3cba54 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 271 | 0x3cba54 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x39c, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x39c, 4) | inferred |
| 272 | 0x3cba54 | (unique, 0xc000, 8) = ptradd((register, 0x4070, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 273 | 0x3cba58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x3cba58 | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 275 | 0x3cba58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 276 | 0x3cba5c | (unique, 0x1000054c, 8) = (unique, 0x10000544, 8) + (register, 0x4078, 8) | (unique, 0x1000054c, 8) | (unique, 0x10000544, 8), (register, 0x4078, 8) | exact |
| 277 | 0x3cba5c | (unique, 0x10000544, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000544, 8) | (register, 0x4070, 8) | inferred |
| 278 | 0x3cba5c | (unique, 0x24100, 8) = cast((unique, 0x1000054c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000054c, 8) | inferred |
| 279 | 0x3cba60 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 280 | 0x3cba60 | if ((unique, 0x31300, 1)) goto (ram, 0x3cb9cc, 1) |  | (ram, 0x3cb9cc, 1), (unique, 0x31300, 1) | inferred |
| 281 | 0x3cba64 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 282 | 0x3cba64 | (register, 0x4040, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4), (register, 0x4040, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4), (register, 0x4040, 4), ... | inferred |
| 283 | 0x3cba64 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0... | inferred |
| 284 | 0x3cba6c | (register, 0x4048, 4) = copy((const, 0xc, 4)) | (register, 0x4048, 4) | (const, 0xc, 4) | inferred |
| 285 | 0x3cba70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 286 | 0x3cba70 | (unique, 0x3b200, 4) = copy((const, 0x18, 4)) | (unique, 0x3b200, 4) | (const, 0x18, 4) | inferred |
| 287 | 0x3cba70 | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 288 | 0x3cba70 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 289 | 0x3cba74 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 290 | 0x3cba74 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 291 | 0x3cba74 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 292 | 0x3cba74 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cba84, 1) |  | (ram, 0x3cba84, 1), (unique, 0x30c00, 1) | inferred |
| 293 | 0x3cba78 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 294 | 0x3cba78 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0xb6, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0xb6, 4) | inferred |
| 295 | 0x3cba78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 296 | 0x3cba7c | (unique, 0x10000523, 1) = copy((ram, 0x95c058, 1)) | (unique, 0x10000523, 1) | (ram, 0x95c058, 1) | inferred |
| 297 | 0x3cba88 | (unique, 0x31500, 1) = int_equal((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 298 | 0x3cba88 | if ((unique, 0x31500, 1)) goto (ram, 0x3cba9c, 1) |  | (ram, 0x3cba9c, 1), (unique, 0x31500, 1) | inferred |
| 299 | 0x3cba8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 300 | 0x3cba8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 301 | 0x3cba90 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006a, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000006a, 2), (const, 0x0, 2) | inferred |
| 302 | 0x3cba90 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cba9c, 1) |  | (ram, 0x3cba9c, 1), (unique, 0x30c00, 1) | inferred |
| 303 | 0x3cba90 | (unique, 0x10000068, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x10000068, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 304 | 0x3cba90 | (unique, 0x1000006a, 2) = int_and((unique, 0x10000068, 2), (const, 0x1, 2)) | (unique, 0x1000006a, 2) | (unique, 0x10000068, 2), (const, 0x1, 2) | inferred |
| 305 | 0x3cba94 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 306 | 0x3cba98 | branch((ram, 0x3cbb3c, 1)) |  | (ram, 0x3cbb3c, 1) | inferred |
| 307 | 0x3cba9c | (unique, 0x31400, 1) = int_equal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 308 | 0x3cba9c | if ((unique, 0x31400, 1)) goto (ram, 0x3cbaa4, 1) |  | (ram, 0x3cbaa4, 1), (unique, 0x31400, 1) | inferred |
| 309 | 0x3cbaa0 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x3cbaa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x40, 8) | inferred |
| 311 | 0x3cbaa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x3cbaa4 | (register, 0x4038, 8) = phi((register, 0x4038, 8), (register, 0x4038, 8)) | (register, 0x4038, 8) | (register, 0x4038, 8), (register, 0x4038, 8) | inferred |
| 313 | 0x3cbaa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 314 | 0x3cbaa4 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 315 | 0x3cbaa4 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 316 | 0x3cbaa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x3cbaa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 318 | 0x3cbaac | (unique, 0x10000584, 8) = ptradd((register, 0x4030, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000584, 8) | (register, 0x4030, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 319 | 0x3cbaac | (unique, 0x24100, 8) = cast((unique, 0x10000584, 8)) | (unique, 0x24100, 8) | (unique, 0x10000584, 8) | inferred |
| 320 | 0x3cbab4 | (unique, 0x1000058c, 8) = ptradd((register, 0x4038, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1000058c, 8) | (register, 0x4038, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 321 | 0x3cbab4 | (unique, 0x24100, 8) = cast((unique, 0x1000058c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000058c, 8) | inferred |
| 322 | 0x3cbab8 | (unique, 0x31600, 1) = int_equal((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 323 | 0x3cbab8 | if ((unique, 0x31600, 1)) goto (ram, 0x3cbafc, 1) |  | (ram, 0x3cbafc, 1), (unique, 0x31600, 1) | inferred |
| 324 | 0x3cbabc | (unique, 0x10000594, 8) = ptradd((stack, 0x0, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000594, 8) | (stack, 0x0, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 325 | 0x3cbabc | (unique, 0x24100, 8) = cast((unique, 0x10000594, 8)) | (unique, 0x24100, 8) | (unique, 0x10000594, 8) | inferred |
| 326 | 0x3cbac0 | (unique, 0x31600, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 327 | 0x3cbac0 | if ((unique, 0x31600, 1)) goto (ram, 0x3cbafc, 1) |  | (ram, 0x3cbafc, 1), (unique, 0x31600, 1) | inferred |
| 328 | 0x3cbac4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 329 | 0x3cbac4 | if ((unique, 0x31500, 1)) goto (ram, 0x3cbb2c, 1) |  | (ram, 0x3cbb2c, 1), (unique, 0x31500, 1) | inferred |
| 330 | 0x3cbac8 | (register, 0x4068, 1) = copy((const, 0xff, 1)) | (register, 0x4068, 1) | (const, 0xff, 1) | inferred |
| 331 | 0x3cbac8 | (unique, 0x100004f5, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100004f5, 8) | (unique, 0x24100, 8) | inferred |
| 332 | 0x3cbacc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005c0, 8) | exact |
| 333 | 0x3cbacc | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 334 | 0x3cbacc | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 335 | 0x3cbacc | (register, 0x4070, 8) = phi((unique, 0x100004f5, 8), (unique, 0x100004fd, 8)) | (register, 0x4070, 8) | (unique, 0x100004f5, 8), (unique, 0x100004fd, 8) | inferred |
| 336 | 0x3cbacc | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 337 | 0x3cbacc | (register, 0x4068, 1) = phi((register, 0x4068, 1), (unique, 0x24900, 1)) | (register, 0x4068, 1) | (register, 0x4068, 1), (unique, 0x24900, 1) | inferred |
| 338 | 0x3cbacc | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 339 | 0x3cbacc | (unique, 0x100005c0, 8) = cast((register, 0x4058, 8)) | (unique, 0x100005c0, 8) | (register, 0x4058, 8) | inferred |
| 340 | 0x3cbad0 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 341 | 0x3cbad4 | *((unique, 0x100005c8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c8, 8), (unique, 0x48f00, 4) | exact |
| 342 | 0x3cbad4 | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x1e2, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x1e2, 4) | inferred |
| 343 | 0x3cbad4 | (unique, 0x100005c8, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 4)) | (unique, 0x100005c8, 8) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 344 | 0x3cbad8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 345 | 0x3cbad8 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 346 | 0x3cbadc | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 347 | 0x3cbadc | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x1e8, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x1e8, 4) | inferred |
| 348 | 0x3cbadc | (unique, 0xc000, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 349 | 0x3cbae0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 350 | 0x3cbae0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d0, 8), (const, 0x3, 8) | inferred |
| 351 | 0x3cbae0 | (unique, 0x100005d0, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 4)) | (unique, 0x100005d0, 8) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 352 | 0x3cbae4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 353 | 0x3cbae4 | (register, 0x4080, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4080, 8) | (unique, 0x48f00, 4) | inferred |
| 354 | 0x3cbae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 355 | 0x3cbae8 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 356 | 0x3cbaec | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (register, 0x4068, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (register, 0x4068, 1) | inferred |
| 357 | 0x3cbaf0 | (unique, 0x100005e0, 8) = (unique, 0x100005d8, 8) + (register, 0x4080, 8) | (unique, 0x100005e0, 8) | (unique, 0x100005d8, 8), (register, 0x4080, 8) | exact |
| 358 | 0x3cbaf0 | (unique, 0x100005d8, 8) = cast((register, 0x4060, 8)) | (unique, 0x100005d8, 8) | (register, 0x4060, 8) | inferred |
| 359 | 0x3cbaf0 | (unique, 0x24100, 8) = cast((unique, 0x100005e0, 8)) | (unique, 0x24100, 8) | (unique, 0x100005e0, 8) | inferred |
| 360 | 0x3cbaf4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 361 | 0x3cbaf4 | if ((unique, 0x31300, 1)) goto (ram, 0x3cbacc, 1) |  | (ram, 0x3cbacc, 1), (unique, 0x31300, 1) | inferred |
| 362 | 0x3cbaf4 | (unique, 0x100004fd, 8) = copy((register, 0x4070, 8)) | (unique, 0x100004fd, 8) | (register, 0x4070, 8) | inferred |
| 363 | 0x3cbafc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 364 | 0x3cbafc | if ((unique, 0x31500, 1)) goto (ram, 0x3cbb2c, 1) |  | (ram, 0x3cbb2c, 1), (unique, 0x31500, 1) | inferred |
| 365 | 0x3cbb00 | (register, 0x4068, 1) = copy((const, 0xff, 1)) | (register, 0x4068, 1) | (const, 0xff, 1) | inferred |
| 366 | 0x3cbb04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 367 | 0x3cbb04 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 368 | 0x3cbb04 | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 369 | 0x3cbb04 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 370 | 0x3cbb04 | (register, 0x4068, 1) = phi((register, 0x4068, 1), (unique, 0x24900, 1)) | (register, 0x4068, 1) | (register, 0x4068, 1), (unique, 0x24900, 1) | inferred |
| 371 | 0x3cbb04 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 372 | 0x3cbb08 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 373 | 0x3cbb0c | *((unique, 0x1000059c, 8)) = (unique, 0x100005a4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059c, 8), (unique, 0x100005a4, 4) | exact |
| 374 | 0x3cbb0c | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x221, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x221, 4) | inferred |
| 375 | 0x3cbb0c | (unique, 0x1000059c, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 4)) | (unique, 0x1000059c, 8) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 376 | 0x3cbb0c | (unique, 0x100005a4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005a4, 4) | (unique, 0x48f00, 4) | inferred |
| 377 | 0x3cbb10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 378 | 0x3cbb10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a8, 8), (const, 0x3, 8) | inferred |
| 379 | 0x3cbb10 | (unique, 0x100005a8, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 4)) | (unique, 0x100005a8, 8) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 380 | 0x3cbb14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 381 | 0x3cbb14 | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 382 | 0x3cbb14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 383 | 0x3cbb18 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 384 | 0x3cbb1c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (register, 0x4068, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (register, 0x4068, 1) | inferred |
| 385 | 0x3cbb20 | (unique, 0x100005b8, 8) = (unique, 0x100005b0, 8) + (register, 0x4078, 8) | (unique, 0x100005b8, 8) | (unique, 0x100005b0, 8), (register, 0x4078, 8) | exact |
| 386 | 0x3cbb20 | (unique, 0x100005b0, 8) = cast((register, 0x4060, 8)) | (unique, 0x100005b0, 8) | (register, 0x4060, 8) | inferred |
| 387 | 0x3cbb20 | (unique, 0x24100, 8) = cast((unique, 0x100005b8, 8)) | (unique, 0x24100, 8) | (unique, 0x100005b8, 8) | inferred |
| 388 | 0x3cbb24 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 389 | 0x3cbb24 | if ((unique, 0x31300, 1)) goto (ram, 0x3cbb04, 1) |  | (ram, 0x3cbb04, 1), (unique, 0x31300, 1) | inferred |
| 390 | 0x3cbb2c | (register, 0x4068, 1) = copy((const, 0xff, 1)) | (register, 0x4068, 1) | (const, 0xff, 1) | inferred |
| 391 | 0x3cbb30 | (register, 0x4068, 1) = phi((register, 0x4068, 1), (unique, 0x24900, 1), (unique, 0x24900, 1)) | (register, 0x4068, 1) | (register, 0x4068, 1), (unique, 0x24900, 1), (unique, 0x24900, 1) | inferred |
| 392 | 0x3cbb30 | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 393 | 0x3cbb34 | (register, 0x108, 1) = int_notequal((register, 0x4068, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (register, 0x4068, 1), (const, 0xff, 1) | inferred |
| 394 | 0x3cbb38 | (register, 0x4050, 4) = int_zext((register, 0x108, 1)) | (register, 0x4050, 4) | (register, 0x108, 1) | inferred |
| 395 | 0x3cbb3c | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 396 | 0x3cbb3c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 397 | 0x3cbb3c | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x199, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x199, 4) | inferred |
| 398 | 0x3cbb3c | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 399 | 0x3cbb3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 400 | 0x3cbb40 | (register, 0x108, 1) = int_notequal((stack, 0x0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 401 | 0x3cbb4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 402 | 0x3cbb4c | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 403 | 0x3cbb4c | (register, 0x4048, 4) = copy((const, 0x8, 4)) | (register, 0x4048, 4) | (const, 0x8, 4) | inferred |
| 404 | 0x3cbb4c | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 405 | 0x3cbb50 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | exact |
| 406 | 0x3cbb50 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 407 | 0x3cbb54 | (unique, 0x1000044b, 1) = int_notequal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x1000044b, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 408 | 0x3cbb54 | if ((unique, 0x1000044b, 1)) goto (ram, 0x3cbc28, 1) |  | (ram, 0x3cbc28, 1), (unique, 0x1000044b, 1) | inferred |
| 409 | 0x3cbb54 | (unique, 0x10000443, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000443, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 410 | 0x3cbb54 | (unique, 0x1000044c, 1) = phi((unique, 0x10000522, 1), (unique, 0x10000523, 1)) | (unique, 0x1000044c, 1) | (unique, 0x10000522, 1), (unique, 0x10000523, 1) | inferred |
| 411 | 0x3cbb54 | (unique, 0x10000510, 1) = copy((unique, 0x1000044c, 1)) | (unique, 0x10000510, 1) | (unique, 0x1000044c, 1) | inferred |
| 412 | 0x3cbb54 | (unique, 0x10000522, 1) = copy((ram, 0x95c058, 1)) | (unique, 0x10000522, 1) | (ram, 0x95c058, 1) | inferred |
| 413 | 0x3cbb58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 414 | 0x3cbb58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 415 | 0x3cbb5c | (register, 0x108, 1) = int_notequal((unique, 0x1000006c, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000006c, 2), (const, 0x0, 2) | inferred |
| 416 | 0x3cbb5c | (unique, 0x1000006c, 2) = int_and((unique, 0x4a500, 2), (const, 0xff0, 2)) | (unique, 0x1000006c, 2) | (unique, 0x4a500, 2), (const, 0xff0, 2) | inferred |
| 417 | 0x3cbb60 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 418 | 0x3cbb64 | if ((unique, 0x1000007c, 1)) goto (ram, 0x3cbc28, 1) |  | (ram, 0x3cbc28, 1), (unique, 0x1000007c, 1) | inferred |
| 419 | 0x3cbb64 | (unique, 0x1000007c, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000007c, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 420 | 0x3cbb6c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 421 | 0x3cbb6c | if ((unique, 0x2400, 1)) goto (ram, 0x3cbc28, 1) |  | (ram, 0x3cbc28, 1), (unique, 0x2400, 1) | inferred |
| 422 | 0x3cbb78 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 423 | 0x3cbb7c | (register, 0x4058, 8) = int_zext((unique, 0x100005e8, 4)) | (register, 0x4058, 8) | (unique, 0x100005e8, 4) | inferred |
| 424 | 0x3cbb7c | (unique, 0x100005e8, 4) = cast((register, 0x4020, 4)) | (unique, 0x100005e8, 4) | (register, 0x4020, 4) | inferred |
| 425 | 0x3cbb88 | (unique, 0x1000008e, 1) = int_equal((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x1000008e, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 426 | 0x3cbb88 | if ((unique, 0x1000008e, 1)) goto (ram, 0x3cbbb0, 1) |  | (ram, 0x3cbbb0, 1), (unique, 0x1000008e, 1) | inferred |
| 427 | 0x3cbb88 | (unique, 0x10000084, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x10000084, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 428 | 0x3cbb88 | (unique, 0x10000086, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x10000086, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 429 | 0x3cbb88 | (unique, 0x1000008f, 8) = phi((unique, 0x10000443, 8), (register, 0x4040, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000443, 8), (register, 0x4040, 8) | inferred |
| 430 | 0x3cbb88 | (ram, 0x95c058, 1) = phi((unique, 0x10000510, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (unique, 0x10000510, 1), (ram, 0x95c058, 1) | inferred |
| 431 | 0x3cbb88 | (register, 0x4040, 4) = subpiece((unique, 0x1000008f, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x1000008f, 8), (const, 0x0, 4) | inferred |
| 432 | 0x3cbb90 | (unique, 0x4ee00, 4) = int_and((unique, 0x10000038, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x10000038, 4), (const, 0x1f, 4) | inferred |
| 433 | 0x3cbb90 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 434 | 0x3cbb90 | (unique, 0x4f200, 4) = int_left((const, 0x10, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x10, 4), (unique, 0x4f000, 8) | inferred |
| 435 | 0x3cbb90 | (unique, 0x10000038, 4) = subpiece((unique, 0x10000086, 8), (const, 0x0, 4)) | (unique, 0x10000038, 4) | (unique, 0x10000086, 8), (const, 0x0, 4) | inferred |
| 436 | 0x3cbb94 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (register, 0x4068, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (register, 0x4068, 4) | inferred |
| 437 | 0x3cbb94 | (register, 0x4068, 4) = int_zext((unique, 0x10000084, 2)) | (register, 0x4068, 4) | (unique, 0x10000084, 2) | inferred |
| 438 | 0x3cbb9c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 439 | 0x3cbb9c | if ((unique, 0x31500, 1)) goto (ram, 0x3cbc1c, 1) |  | (ram, 0x3cbc1c, 1), (unique, 0x31500, 1) | inferred |
| 440 | 0x3cbba4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 441 | 0x3cbba4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 442 | 0x3cbba8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | exact |
| 443 | 0x3cbba8 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 444 | 0x3cbbb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 445 | 0x3cbbb4 | (register, 0x4070, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4070, 8) | (unique, 0x48f00, 4) | inferred |
| 446 | 0x3cbbb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 447 | 0x3cbbb8 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x3cbbb8 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4010, 8), (const, 0x48, 8)) | (unique, 0x100003e5, 8) | (register, 0x4010, 8), (const, 0x48, 8) | inferred |
| 449 | 0x3cbbb8 | (unique, 0xc200, 8) = ptradd((unique, 0x100003e5, 8), (unique, 0x10000086, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e5, 8), (unique, 0x10000086, 8), (const, 0x8, 8) | inferred |
| 450 | 0x3cbbbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 451 | 0x3cbbbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 452 | 0x3cbbc0 | (unique, 0x24100, 8) = ptradd((register, 0x4078, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 453 | 0x3cbbc4 | (unique, 0x100005ec, 8) = ptradd((register, 0x4030, 8), (unique, 0x1000008f, 8), (const, 0x1, 8)) | (unique, 0x100005ec, 8) | (register, 0x4030, 8), (unique, 0x1000008f, 8), (const, 0x1, 8) | inferred |
| 454 | 0x3cbbc4 | (unique, 0x22800, 8) = cast((unique, 0x100005ec, 8)) | (unique, 0x22800, 8) | (unique, 0x100005ec, 8) | inferred |
| 455 | 0x3cbbc8 | (unique, 0x31500, 1) = int_equal((unique, 0x1000044c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000044c, 1), (const, 0x0, 1) | inferred |
| 456 | 0x3cbbc8 | if ((unique, 0x31500, 1)) goto (ram, 0x3cbbec, 1) |  | (ram, 0x3cbbec, 1), (unique, 0x31500, 1) | inferred |
| 457 | 0x3cbbcc | (unique, 0x10000461, 1) = int_notequal((unique, 0x1000044d, 4), (const, 0x0, 4)) | (unique, 0x10000461, 1) | (unique, 0x1000044d, 4), (const, 0x0, 4) | inferred |
| 458 | 0x3cbbcc | if ((unique, 0x10000461, 1)) goto (ram, 0x3cbc1c, 1) |  | (ram, 0x3cbc1c, 1), (unique, 0x10000461, 1) | inferred |
| 459 | 0x3cbbcc | (unique, 0x1000044d, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x1000044d, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 460 | 0x3cbbcc | (unique, 0x10000451, 8) = phi((unique, 0x10000524, 8), (unique, 0x24100, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000524, 8), (unique, 0x24100, 8) | inferred |
| 461 | 0x3cbbcc | (unique, 0x10000459, 8) = phi((unique, 0x24100, 8), (unique, 0x22800, 8)) | (unique, 0x10000459, 8) | (unique, 0x24100, 8), (unique, 0x22800, 8) | inferred |
| 462 | 0x3cbbcc | (unique, 0x10000462, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (unique, 0x10000462, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 463 | 0x3cbbd0 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 464 | 0x3cbbd0 | (register, 0x4070, 8) = ptradd((unique, 0x10000451, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (unique, 0x10000451, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 465 | 0x3cbbd4 | (unique, 0x78c00, 4) = (unique, 0x1000044d, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x1000044d, 4), (const, 0x1, 4) | exact |
| 466 | 0x3cbbd8 | *((unique, 0x10000459, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0x10000459, 8), (register, 0x4080, 8) | exact |
| 467 | 0x3cbbd8 | (ram, 0x95c058, 1) = indirect((unique, 0x10000462, 1), (const, 0x12c, 4)) | (ram, 0x95c058, 1) | (unique, 0x10000462, 1), (const, 0x12c, 4) | inferred |
| 468 | 0x3cbbdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 469 | 0x3cbbdc | (register, 0x4080, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4080, 8) | (unique, 0x48f00, 4) | inferred |
| 470 | 0x3cbbdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 471 | 0x3cbbe0 | (unique, 0x1000049d, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 472 | 0x3cbbe0 | (unique, 0x10000624, 8) = (unique, 0x1000061c, 8) + (register, 0x4080, 8) | (unique, 0x10000624, 8) | (unique, 0x1000061c, 8), (register, 0x4080, 8) | exact |
| 473 | 0x3cbbe0 | (unique, 0x1000061c, 8) = cast((unique, 0x1000049d, 8)) | (unique, 0x1000061c, 8) | (unique, 0x1000049d, 8) | inferred |
| 474 | 0x3cbbe0 | (unique, 0x24100, 8) = cast((unique, 0x10000624, 8)) | (unique, 0x24100, 8) | (unique, 0x10000624, 8) | inferred |
| 475 | 0x3cbbe4 | (unique, 0x10000524, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000524, 8) | (register, 0x4070, 8) | inferred |
| 476 | 0x3cbbec | (unique, 0x100000ab, 1) = int_notequal((unique, 0x10000097, 4), (const, 0x0, 4)) | (unique, 0x100000ab, 1) | (unique, 0x10000097, 4), (const, 0x0, 4) | inferred |
| 477 | 0x3cbbec | if ((unique, 0x100000ab, 1)) goto (ram, 0x3cbc1c, 1) |  | (ram, 0x3cbc1c, 1), (unique, 0x100000ab, 1) | inferred |
| 478 | 0x3cbbec | (unique, 0x10000097, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000097, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 479 | 0x3cbbec | (unique, 0x1000009b, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x1000009b, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 480 | 0x3cbbec | (unique, 0x100000a3, 8) = phi((unique, 0x24100, 8), (unique, 0x22800, 8)) | (unique, 0x100000a3, 8) | (unique, 0x24100, 8), (unique, 0x22800, 8) | inferred |
| 481 | 0x3cbbec | (ram, 0x95c058, 1) = phi((ram, 0x95c058, 1), (ram, 0x95c058, 1)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (ram, 0x95c058, 1) | inferred |
| 482 | 0x3cbbf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004ad, 8) | exact |
| 483 | 0x3cbbf0 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 484 | 0x3cbbf4 | (unique, 0x78c00, 4) = (unique, 0x10000097, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000097, 4), (const, 0x1, 4) | exact |
| 485 | 0x3cbbf8 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x44000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x44000000, 4) | inferred |
| 486 | 0x3cbbf8 | (register, 0x4080, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4080, 4) | (unique, 0x170900, 4) | inferred |
| 487 | 0x3cbbfc | *((unique, 0x100005f4, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100005f4, 8), (unique, 0x74a00, 2) | exact |
| 488 | 0x3cbbfc | (unique, 0x74a00, 2) = subpiece((register, 0x4080, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4080, 4), (const, 0x0, 4) | inferred |
| 489 | 0x3cbbfc | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x168, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x168, 4) | inferred |
| 490 | 0x3cbbfc | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 491 | 0x3cbbfc | (unique, 0x100005f4, 8) = cast((unique, 0x100004b5, 8)) | (unique, 0x100005f4, 8) | (unique, 0x100004b5, 8) | inferred |
| 492 | 0x3cbc00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 493 | 0x3cbc00 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x4, 8) | inferred |
| 494 | 0x3cbc04 | (unique, 0x23700, 8) = ptradd((unique, 0x1000009b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 495 | 0x3cbc08 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x44000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x44000000, 4) | inferred |
| 496 | 0x3cbc08 | (register, 0x4080, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4080, 4) | (unique, 0x170900, 4) | inferred |
| 497 | 0x3cbc0c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 498 | 0x3cbc0c | (unique, 0x74a00, 2) = subpiece((register, 0x4080, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4080, 4), (const, 0x0, 4) | inferred |
| 499 | 0x3cbc0c | (ram, 0x95c058, 1) = indirect((ram, 0x95c058, 1), (const, 0x17c, 4)) | (ram, 0x95c058, 1) | (ram, 0x95c058, 1), (const, 0x17c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | secondVertexColor | RwRGBA * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb820\n0x3cb830"]
    BB1["Block 1\n0x3cb8f4\n0x3cb934"]
    BB2["Block 2\n0x3cb938\n0x3cb938"]
    BB3["Block 3\n0x3cb940\n0x3cb990"]
    BB4["Block 4\n0x3cb99c\n0x3cb9a0"]
    BB5["Block 5\n0x3cb9a4\n0x3cb9c8"]
    BB6["Block 6\n0x3cb9cc\n0x3cba60"]
    BB7["Block 7\n0x3cb834\n0x3cb834"]
    BB8["Block 8\n0x3cb838\n0x3cb83c"]
    BB9["Block 9\n0x3cb840\n0x3cb844"]
    BB10["Block 10\n0x3cb848\n0x3cb868"]
    BB11["Block 11\n0x3cb86c\n0x3cb88c"]
    BB12["Block 12\n0x3cb890\n0x3cb890"]
    BB13["Block 13\n0x3cb994\n0x3cb998"]
    BB14["Block 14\n0x3cb894\n0x3cb898"]
    BB15["Block 15\n0x3cb89c\n0x3cb8a0"]
    BB16["Block 16\n0x3cb8a4\n0x3cb8a8"]
    BB17["Block 17\n0x3cb8ac\n0x3cb8c8"]
    BB18["Block 18\n0x3cb8cc\n0x3cb8ec"]
    BB19["Block 19\n0x3cba64\n0x3cba70"]
    BB20["Block 20\n0x3cba70\n0x3cba70"]
    BB21["Block 21\n0x3cba70\n0x3cba74"]
    BB22["Block 22\n0x3cba78\n0x3cba7c"]
    BB23["Block 23\n0x3cba84\n0x3cba88"]
    BB24["Block 24\n0x3cba8c\n0x3cba90"]
    BB25["Block 25\n0x3cba9c\n0x3cba9c"]
    BB26["Block 26\n0x3cbaa0\n0x3cbaa0"]
    BB27["Block 27\n0x3cbaa4\n0x3cbab8"]
    BB28["Block 28\n0x3cbabc\n0x3cbac0"]
    BB29["Block 29\n0x3cbafc\n0x3cbafc"]
    BB30["Block 30\n0x3cbb00\n0x3cbb00"]
    BB31["Block 31\n0x3cbb04\n0x3cbb24"]
    BB32["Block 32\n0x3cbac4\n0x3cbac4"]
    BB33["Block 33\n0x3cbb2c\n0x3cbb2c"]
    BB34["Block 34\n0x3cbac8\n0x3cbac8"]
    BB35["Block 35\n0x3cbacc\n0x3cbaf4"]
    BB36["Block 36\n0x3cbb30\n0x3cbb38"]
    BB37["Block 37\n0x3cba94\n0x3cba98"]
    BB38["Block 38\n0x3cbb3c\n0x3cbb4c"]
    BB39["Block 39\n0x3cbb4c\n0x3cbb4c"]
    BB40["Block 40\n0x3cbb4c\n0x3cbb54"]
    BB41["Block 41\n0x3cbb54\n0x3cbb54"]
    BB42["Block 42\n0x3cbb58\n0x3cbb64"]
    BB43["Block 43\n0x3cbb68\n0x3cbb6c"]
    BB44["Block 44\n0x3cbb70\n0x3cbb88"]
    BB45["Block 45\n0x3cbb88\n0x3cbb88"]
    BB46["Block 46\n0x3cbb8c\n0x3cbb9c"]
    BB47["Block 47\n0x3cbbb0\n0x3cbbc8"]
    BB48["Block 48\n0x3cbbec\n0x3cbbec"]
    BB49["Block 49\n0x3cbbf0\n0x3cbc18"]
    BB50["Block 50\n0x3cbbcc\n0x3cbbcc"]
    BB51["Block 51\n0x3cbbd0\n0x3cbbe4"]
    BB52["Block 52\n0x3cbc1c\n0x3cbc24"]
    BB53["Block 53\n0x3cbba4\n0x3cbbac"]
    BB54["Block 54\n0x3cbc28\n0x3cbc28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB41
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB54
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB54
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB54
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB52
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB48
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB50
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cb820 | 0x3cb830 | 0 | 2 |
| 1 | 0x3cb8f4 | 0x3cb934 | 1 | 2 |
| 2 | 0x3cb938 | 0x3cb938 | 2 | 2 |
| 3 | 0x3cb940 | 0x3cb990 | 1 | 1 |
| 4 | 0x3cb99c | 0x3cb9a0 | 1 | 2 |
| 5 | 0x3cb9a4 | 0x3cb9c8 | 1 | 1 |
| 6 | 0x3cb9cc | 0x3cba60 | 2 | 2 |
| 7 | 0x3cb834 | 0x3cb834 | 1 | 2 |
| 8 | 0x3cb838 | 0x3cb83c | 1 | 2 |
| 9 | 0x3cb840 | 0x3cb844 | 2 | 2 |
| 10 | 0x3cb848 | 0x3cb868 | 1 | 1 |
| 11 | 0x3cb86c | 0x3cb88c | 2 | 2 |
| 12 | 0x3cb890 | 0x3cb890 | 3 | 2 |
| 13 | 0x3cb994 | 0x3cb998 | 2 | 1 |
| 14 | 0x3cb894 | 0x3cb898 | 1 | 2 |
| 15 | 0x3cb89c | 0x3cb8a0 | 1 | 2 |
| 16 | 0x3cb8a4 | 0x3cb8a8 | 2 | 2 |
| 17 | 0x3cb8ac | 0x3cb8c8 | 1 | 1 |
| 18 | 0x3cb8cc | 0x3cb8ec | 2 | 2 |
| 19 | 0x3cba64 | 0x3cba70 | 6 | 2 |
| 20 | 0x3cba70 | 0x3cba70 | 1 | 1 |
| 21 | 0x3cba70 | 0x3cba74 | 2 | 2 |
| 22 | 0x3cba78 | 0x3cba7c | 1 | 1 |
| 23 | 0x3cba84 | 0x3cba88 | 1 | 2 |
| 24 | 0x3cba8c | 0x3cba90 | 1 | 2 |
| 25 | 0x3cba9c | 0x3cba9c | 2 | 2 |
| 26 | 0x3cbaa0 | 0x3cbaa0 | 1 | 1 |
| 27 | 0x3cbaa4 | 0x3cbab8 | 2 | 2 |
| 28 | 0x3cbabc | 0x3cbac0 | 1 | 2 |
| 29 | 0x3cbafc | 0x3cbafc | 2 | 2 |
| 30 | 0x3cbb00 | 0x3cbb00 | 1 | 1 |
| 31 | 0x3cbb04 | 0x3cbb24 | 2 | 2 |
| 32 | 0x3cbac4 | 0x3cbac4 | 1 | 2 |
| 33 | 0x3cbb2c | 0x3cbb2c | 2 | 1 |
| 34 | 0x3cbac8 | 0x3cbac8 | 1 | 1 |
| 35 | 0x3cbacc | 0x3cbaf4 | 2 | 2 |
| 36 | 0x3cbb30 | 0x3cbb38 | 3 | 1 |
| 37 | 0x3cba94 | 0x3cba98 | 1 | 1 |
| 38 | 0x3cbb3c | 0x3cbb4c | 2 | 2 |
| 39 | 0x3cbb4c | 0x3cbb4c | 1 | 1 |
| 40 | 0x3cbb4c | 0x3cbb54 | 2 | 1 |
| 41 | 0x3cbb54 | 0x3cbb54 | 2 | 2 |
| 42 | 0x3cbb58 | 0x3cbb64 | 1 | 2 |
| 43 | 0x3cbb68 | 0x3cbb6c | 1 | 2 |
| 44 | 0x3cbb70 | 0x3cbb88 | 1 | 1 |
| 45 | 0x3cbb88 | 0x3cbb88 | 2 | 2 |
| 46 | 0x3cbb8c | 0x3cbb9c | 1 | 2 |
| 47 | 0x3cbbb0 | 0x3cbbc8 | 2 | 2 |
| 48 | 0x3cbbec | 0x3cbbec | 2 | 2 |
| 49 | 0x3cbbf0 | 0x3cbc18 | 1 | 1 |
| 50 | 0x3cbbcc | 0x3cbbcc | 2 | 2 |
| 51 | 0x3cbbd0 | 0x3cbbe4 | 1 | 1 |
| 52 | 0x3cbc1c | 0x3cbc24 | 3 | 2 |
| 53 | 0x3cbba4 | 0x3cbbac | 1 | 1 |
| 54 | 0x3cbc28 | 0x3cbc28 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb820\n0x3cb833"]
    BB1["Block 1\n0x3cb834\n0x3cb837"]
    BB2["Block 2\n0x3cb838\n0x3cb83f"]
    BB3["Block 3\n0x3cb840\n0x3cb847"]
    BB4["Block 4\n0x3cb848\n0x3cb86b"]
    BB5["Block 5\n0x3cb86c\n0x3cb88f"]
    BB6["Block 6\n0x3cb890\n0x3cb893"]
    BB7["Block 7\n0x3cb894\n0x3cb89b"]
    BB8["Block 8\n0x3cb89c\n0x3cb8a3"]
    BB9["Block 9\n0x3cb8a4\n0x3cb8ab"]
    BB10["Block 10\n0x3cb8ac\n0x3cb8cb"]
    BB11["Block 11\n0x3cb8cc\n0x3cb8ef"]
    BB12["Block 12\n0x3cb8f0\n0x3cb8f3"]
    BB13["Block 13\n0x3cb8f4\n0x3cb937"]
    BB14["Block 14\n0x3cb938\n0x3cb93b"]
    BB15["Block 15\n0x3cb93c\n0x3cb93f"]
    BB16["Block 16\n0x3cb940\n0x3cb993"]
    BB17["Block 17\n0x3cb994\n0x3cb99b"]
    BB18["Block 18\n0x3cb99c\n0x3cb9a3"]
    BB19["Block 19\n0x3cb9a4\n0x3cb9cb"]
    BB20["Block 20\n0x3cb9cc\n0x3cba63"]
    BB21["Block 21\n0x3cba64\n0x3cba77"]
    BB22["Block 22\n0x3cba78\n0x3cba7f"]
    BB23["Block 23\n0x3cba80\n0x3cba83"]
    BB24["Block 24\n0x3cba84\n0x3cba8b"]
    BB25["Block 25\n0x3cba8c\n0x3cba93"]
    BB26["Block 26\n0x3cba94\n0x3cba9b"]
    BB27["Block 27\n0x3cba9c\n0x3cba9f"]
    BB28["Block 28\n0x3cbaa0\n0x3cbaa3"]
    BB29["Block 29\n0x3cbaa4\n0x3cbabb"]
    BB30["Block 30\n0x3cbabc\n0x3cbac3"]
    BB31["Block 31\n0x3cbac4\n0x3cbac7"]
    BB32["Block 32\n0x3cbac8\n0x3cbacb"]
    BB33["Block 33\n0x3cbacc\n0x3cbaf7"]
    BB34["Block 34\n0x3cbaf8\n0x3cbafb"]
    BB35["Block 35\n0x3cbafc\n0x3cbaff"]
    BB36["Block 36\n0x3cbb00\n0x3cbb03"]
    BB37["Block 37\n0x3cbb04\n0x3cbb27"]
    BB38["Block 38\n0x3cbb28\n0x3cbb2b"]
    BB39["Block 39\n0x3cbb2c\n0x3cbb2f"]
    BB40["Block 40\n0x3cbb30\n0x3cbb3b"]
    BB41["Block 41\n0x3cbb3c\n0x3cbb57"]
    BB42["Block 42\n0x3cbb58\n0x3cbb67"]
    BB43["Block 43\n0x3cbb68\n0x3cbb6f"]
    BB44["Block 44\n0x3cbb70\n0x3cbb8b"]
    BB45["Block 45\n0x3cbb8c\n0x3cbb9f"]
    BB46["Block 46\n0x3cbba0\n0x3cbba3"]
    BB47["Block 47\n0x3cbba4\n0x3cbbaf"]
    BB48["Block 48\n0x3cbbb0\n0x3cbbcb"]
    BB49["Block 49\n0x3cbbcc\n0x3cbbcf"]
    BB50["Block 50\n0x3cbbd0\n0x3cbbe7"]
    BB51["Block 51\n0x3cbbe8\n0x3cbbeb"]
    BB52["Block 52\n0x3cbbec\n0x3cbbef"]
    BB53["Block 53\n0x3cbbf0\n0x3cbc1b"]
    BB54["Block 54\n0x3cbc1c\n0x3cbc27"]
    BB55["Block 55\n0x3cbc28\n0x3cbc2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB21
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB42
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB55
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB41
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB40
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB55
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB55
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB55
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB54
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"CONDITIONAL JUMP"| BB45
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB54
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB47
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cb820 | 0x3cb833 | 5 |
| 1 | 0x3cb834 | 0x3cb837 | 1 |
| 2 | 0x3cb838 | 0x3cb83f | 2 |
| 3 | 0x3cb840 | 0x3cb847 | 2 |
| 4 | 0x3cb848 | 0x3cb86b | 9 |
| 5 | 0x3cb86c | 0x3cb88f | 9 |
| 6 | 0x3cb890 | 0x3cb893 | 1 |
| 7 | 0x3cb894 | 0x3cb89b | 2 |
| 8 | 0x3cb89c | 0x3cb8a3 | 2 |
| 9 | 0x3cb8a4 | 0x3cb8ab | 2 |
| 10 | 0x3cb8ac | 0x3cb8cb | 8 |
| 11 | 0x3cb8cc | 0x3cb8ef | 9 |
| 12 | 0x3cb8f0 | 0x3cb8f3 | 1 |
| 13 | 0x3cb8f4 | 0x3cb937 | 17 |
| 14 | 0x3cb938 | 0x3cb93b | 1 |
| 15 | 0x3cb93c | 0x3cb93f | 1 |
| 16 | 0x3cb940 | 0x3cb993 | 21 |
| 17 | 0x3cb994 | 0x3cb99b | 2 |
| 18 | 0x3cb99c | 0x3cb9a3 | 2 |
| 19 | 0x3cb9a4 | 0x3cb9cb | 10 |
| 20 | 0x3cb9cc | 0x3cba63 | 38 |
| 21 | 0x3cba64 | 0x3cba77 | 5 |
| 22 | 0x3cba78 | 0x3cba7f | 2 |
| 23 | 0x3cba80 | 0x3cba83 | 1 |
| 24 | 0x3cba84 | 0x3cba8b | 2 |
| 25 | 0x3cba8c | 0x3cba93 | 2 |
| 26 | 0x3cba94 | 0x3cba9b | 2 |
| 27 | 0x3cba9c | 0x3cba9f | 1 |
| 28 | 0x3cbaa0 | 0x3cbaa3 | 1 |
| 29 | 0x3cbaa4 | 0x3cbabb | 6 |
| 30 | 0x3cbabc | 0x3cbac3 | 2 |
| 31 | 0x3cbac4 | 0x3cbac7 | 1 |
| 32 | 0x3cbac8 | 0x3cbacb | 1 |
| 33 | 0x3cbacc | 0x3cbaf7 | 11 |
| 34 | 0x3cbaf8 | 0x3cbafb | 1 |
| 35 | 0x3cbafc | 0x3cbaff | 1 |
| 36 | 0x3cbb00 | 0x3cbb03 | 1 |
| 37 | 0x3cbb04 | 0x3cbb27 | 9 |
| 38 | 0x3cbb28 | 0x3cbb2b | 1 |
| 39 | 0x3cbb2c | 0x3cbb2f | 1 |
| 40 | 0x3cbb30 | 0x3cbb3b | 3 |
| 41 | 0x3cbb3c | 0x3cbb57 | 7 |
| 42 | 0x3cbb58 | 0x3cbb67 | 4 |
| 43 | 0x3cbb68 | 0x3cbb6f | 2 |
| 44 | 0x3cbb70 | 0x3cbb8b | 7 |
| 45 | 0x3cbb8c | 0x3cbb9f | 5 |
| 46 | 0x3cbba0 | 0x3cbba3 | 1 |
| 47 | 0x3cbba4 | 0x3cbbaf | 3 |
| 48 | 0x3cbbb0 | 0x3cbbcb | 7 |
| 49 | 0x3cbbcc | 0x3cbbcf | 1 |
| 50 | 0x3cbbd0 | 0x3cbbe7 | 6 |
| 51 | 0x3cbbe8 | 0x3cbbeb | 1 |
| 52 | 0x3cbbec | 0x3cbbef | 1 |
| 53 | 0x3cbbf0 | 0x3cbc1b | 11 |
| 54 | 0x3cbc1c | 0x3cbc27 | 3 |
| 55 | 0x3cbc28 | 0x3cbc2b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 7 | 12 |
| 0 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 0 | 19 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 28 | 32 |
| 27 | 33 |
| 32 | 34 |
| 34 | 35 |
| 27 | 36 |
| 24 | 37 |
| 23 | 38 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 50 | 51 |
| 45 | 52 |
| 52 | 53 |
| 41 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | secondVertexColor | RwRGBA * |
| parameter | instanceData | RxOpenGLMeshInstanceData * |
| parameter | atomic | RpAtomic * |
| parameter | geometry | RpGeometry * |
| parameter | geomFlags | RpGeometryFlag |
| parameter | numTexCoords | typedef RwInt32 sdword |
| parameter | reinstance | typedef RwBool RwInt32 |
| parameter | baseVertexMem | RwUInt8 * |
| parameter | vertexColor | RwRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000554, 8) |
| global_write | addr: (unique, 0x10000564, 8) |
| global_write | addr: (unique, 0x1000056c, 8) |
| global_write | addr: (unique, 0x1000057c, 8) |
| global_write | addr: (unique, 0x1000043a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000059c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000459, 8) |
| global_write | addr: (unique, 0x100005f4, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rxOpenGLAllInOneAtomicInstanceVertexArray["_rxOpenGLAllInOneAtomicInstanceVertexArray"]
    _rxOpenGLAllInOneAtomicInstanceVertexArray_caller["_rxOpenGLAllInOneAtomicInstanceVertexArray"]
    _rxOpenGLAllInOneAtomicInstanceVertexArray_caller --> _rxOpenGLAllInOneAtomicInstanceVertexArray
    openglDefaultAtomicInstanceCB_caller["openglDefaultAtomicInstanceCB"]
    openglDefaultAtomicInstanceCB_caller --> _rxOpenGLAllInOneAtomicInstanceVertexArray
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxOpenGLAllInOneAtomicInstanceVertexArray` | `—` | `0x325910` |
| `openglDefaultAtomicInstanceCB` | `—` | `0x3cbd80` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d38` | — | — | DATA | No | Yes |
| `0x32591c` | _rxOpenGLAllInOneAtomicInstanceVertexArray | — | COMPUTED_CALL | Yes | Yes |
| `0x86b6c8` | — | — | INDIRECTION | No | Yes |
| `0x89a5a8` | — | — | DATA | No | Yes |
| `0x3cbe74` | openglDefaultAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
