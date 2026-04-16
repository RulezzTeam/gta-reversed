_Part 1 of 2_ | [Next part](rpGeometryNativeWrite_0x3c9c54_2.md)

---

# Function: `_rpGeometryNativeWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c9c54` |
| **Signature** | `RwStream * _rpGeometryNativeWrite(RwStream * stream, RpGeometry * geometry)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 950 |
| **Body Range** | `0x3c9c54` .. `0x3cab2b` |

## Function Metadata

**Comment:**

native.cpp:143
DWARF DIE: 1d897f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c9c54
 * Signature: RwStream * _rpGeometryNativeWrite(RwStream * stream, RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: GetExtraColorPtr @ 0x31ed30 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpSkinGetVertexBoneWeights @ 0x3191c0 | (global)
 * CALLEE: RpSkinGetVertexBoneIndices @ 0x31d110 | (global)
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: WriteStreamInfo @ 0x31ee50 | _rpGeometryStreamBuilder
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: ? @ (const, 0xa3, 4) | (global)
 * CALLEE: ? @ (const, 0xa5, 4) | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwInt32 * | RwInt32
 * TYPE: RwTexCoords * | RwTexCoords
 * TYPE: undefined2 * | undefined2
 * TYPE: RwReal * | RwReal
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: _rpGeometryStreamBuilder * | _rpGeometryStreamBuilder
 * TYPE: bool | bool
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: byte | byte
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* WARNING: Type propagation algorithm not settling */
/* native.cpp:143
   DWARF DIE: 1d897f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * _rpGeometryNativeWrite(RwStream *stream,RpGeometry *geometry)

{
  uint uVar1;
  RwRGBA *pRVar2;
  RwUInt32 *pRVar3;
  RwMatrixWeights *pRVar4;
  byte bVar5;
  byte bVar6;
  undefined1[16] auVar7 [16];
  undefined1[16] auVar8 [16];
  _rpGeometryStreamBuilder *p_Var9;
  undefined4 *puVar10;
  undefined4 *puVar13;
  bool bVar16;
  void *pvVar17;
  _rpGeometryStreamBuilder *p_Var18;
  _rpGeometryStreamBuilder *p_Var19;
  RwRGBA *pRVar20;
  RpSkin *skin;
  RwMatrixWeights *pRVar21;
  RpSkin *skin_00;
  RwMatrixWeights *pRVar22;
  RwUInt32 *pRVar23;
  undefined1 *puVar24;
  RwStream *pRVar25;
  undefined2 *puVar26;
  uint uVar27;
  RwUInt32 RVar28;
  long lVar29;
  ulong uVar30;
  RwReal *pRVar31;
  undefined1 *puVar32;
  uint *puVar33;
  undefined2 *puVar34;
  int iVar35;
  RwReal *pRVar36;
  undefined1 uVar37;
  int iVar38;
  undefined4 *puVar39;
  RwV3d *pRVar40;
  long lVar41;
  void *__src;
  RwTexCoords *pRVar42;
  void *__dest;
  uint uVar43;
  RwInt32 *pRVar44;
  ulong uVar45;
  undefined1[16] auVar46 [16];
  float fVar47;
  float fVar48;
  undefined1[16] auVar49 [16];
  RwReal RVar50;
  uint local_64;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar14;
  undefined4 *puVar15;
  
  if ((geometry->flags & 0x1000000) == 0) {
    return stream;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RpSkin * skin@[???]
                       Unresolved local var: uint totalStride@[???]
                       Unresolved local var: RwUInt8 * streamData@[???]
                       Begin: inline void Clear(OSArray<_rpGeometryStreamBuilder> * this) */
  streams.numEntries = 0;
                    /* Begin: inline void RegisterStream(RQVertexAttributeType type, uint count,
                       RQVertexAttributeFormat form, bool normalized, uint stride, void * buffer,
                       bool ownsBuffer)
                       Unresolved local var: uint i@[???]
                       Begin: inline uint AddZeroed(OSArray<_rpGeometryStreamBuilder> * this, uint
                       numToAdd)
                       Begin: inline void CheckSize(OSArray<_rpGeometryStreamBuilder> * this, uint
                       neededSize) */
  pRVar40 = geometry->morphTarget->verts;
  if (streams.numAlloced == 0) {
                    /* Begin: inline void Realloc(OSArray<_rpGeometryStreamBuilder> * this, uint
                       newSize)
                       Unresolved local var: _rpGeometryStreamBuilder * newPtr@[???] */
    p_Var18 = malloc(0xa0);
    uVar27 = 0;
    if (streams.dataPtr != (_rpGeometryStreamBuilder *)0x0) {
      free(streams.dataPtr);
      uVar27 = streams.numEntries;
    }
    streams.numAlloced = 4;
    streams.dataPtr = p_Var18;
  }
  else {
    uVar27 = 0;
  }
  streams.numEntries = uVar27 + 1;
  p_Var18 = streams.dataPtr + uVar27;
  *(undefined8 *)&p_Var18->ownsBuffer = 0;
  (p_Var18->desc).count = 0;
  (p_Var18->desc).stride = 0;
  p_Var18->type = VAT_Position;
  (p_Var18->desc).enabled = false;
  (p_Var18->desc).normalized = false;
  *(undefined2 *)&(p_Var18->desc).field_0x2 = 0;
  p_Var18->buffer = (void *)0x0;
  (p_Var18->desc).offset = 0;
  (p_Var18->desc).format = VAF_Float;
  p_Var18->type = VAT_Position;
  streams.dataPtr[uVar27].desc.count = 3;
  p_Var18 = streams.dataPtr;
  streams.dataPtr[uVar27].desc.format = VAF_Float;
  p_Var18[uVar27].desc.normalized = false;
  streams.dataPtr[uVar27].desc.stride = 0xc;
  p_Var18 = streams.dataPtr;
  streams.dataPtr[uVar27].buffer = pRVar40;
  p_Var18[uVar27].ownsBuffer = false;
  uVar27 = streams.numEntries;
  if (0 < geometry->numTexCoordSets) {
                    /* Begin: inline bool _rpGeometryNeedsPrecideUVs(RpGeometry * geometry, int
                       texCoordIndex)
                       Unresolved local var: float maxUV@[???]
                       Begin: lexical_block_0_2_0
                       Unresolved local var: int vert@[???] */
    iVar35 = geometry->numVertices;
    lVar41 = (long)iVar35;
    if (iVar35 < 1) {
      pvVar17 = malloc(lVar41 << 2);
    }
    else {
      pRVar42 = geometry->texCoords[0];
      lVar29 = 0;
      pRVar31 = &pRVar42->v;
      do {
        if ((63.998047 < ((RwTexCoords *)(pRVar31 + -1))->u) || (63.998047 < *pRVar31)) {
                    /* Begin: inline void RegisterStream(RQVertexAttributeType type, uint count,
                       RQVertexAttributeFormat form, bool normalized, uint stride, void * buffer,
                       bool ownsBuffer)
                       Unresolved local var: uint i@[???]
                       Begin: inline uint AddZeroed(OSArray<_rpGeometryStreamBuilder> * this, uint
                       numToAdd) */
          uVar45 = (ulong)streams.numEntries;
                    /* Begin: inline void CheckSize(OSArray<_rpGeometryStreamBuilder> * this, uint
                       neededSize) */
          p_Var19 = p_Var18;
          uVar43 = streams.numAlloced;
          p_Var9 = streams.dataPtr;
          if (streams.numAlloced < streams.numEntries + 1) {
            uVar43 = ((streams.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<_rpGeometryStreamBuilder> * this, uint
                       newSize)
                       Unresolved local var: _rpGeometryStreamBuilder * newPtr@[???] */
            p_Var19 = malloc((ulong)uVar43 * 0x28);
            p_Var9 = p_Var19;
            if (p_Var18 != (_rpGeometryStreamBuilder *)0x0) {
              memcpy(p_Var19,p_Var18,uVar45 * 0x28);
              free(p_Var18);
              uVar27 = streams.numEntries;
            }
          }
          streams.dataPtr = p_Var9;
          streams.numAlloced = uVar43;
          streams.numEntries = uVar27 + 1;
          p_Var19 = p_Var19 + uVar27;
          *(undefined8 *)&p_Var19->ownsBuffer = 0;
          (p_Var19->desc).count = 0;
          (p_Var19->desc).stride = 0;
          p_Var19->type = VAT_Position;
          (p_Var19->desc).enabled = false;
          (p_Var19->desc).normalized = false;
          *(undefined2 *)&(p_Var19->desc).field_0x2 = 0;
          p_Var19->buffer = (void *)0x0;
          (p_Var19->desc).offset = 0;
          (p_Var19->desc).format = VAF_Float;
          p_Var19->type = VAT_TexCoord;
          bVar16 = false;
          streams.dataPtr[uVar27].desc.count = 2;
          p_Var18 = streams.dataPtr;
          streams.dataPtr[uVar27].desc.format = VAF_Float;
          p_Var18[uVar27].desc.normalized = false;
          streams.dataPtr[uVar27].desc.stride = 8;
          p_Var18 = streams.dataPtr;
          p_Var19 = streams.dataPtr + uVar27;
          p_Var19->buffer = pRVar42;
          goto LAB_003c9fa4;
        }
        lVar29 = lVar29 + 1;
        pRVar31 = pRVar31 + 2;
      } while (lVar29 < lVar41);
                    /* Begin: lexical_block_0_3 - Disjoint
                       Unresolved local var: RwTexCoords * curUV@[???]
                       Unresolved local var: RwInt16 * compressedUVs@[???]
                       Unresolved local var: RwInt16 * outUV@[???] */
      pvVar17 = malloc(lVar41 << 2);
                    /* Begin: lexical_block_0_3_0 - Disjoint
                       Unresolved local var: int i@[???] */
      if (0 < iVar35) {
        lVar41 = 0;
        iVar35 = 0;
        do {
          pRVar31 = &pRVar42->u + lVar41;
          puVar26 = (undefined2 *)((long)pvVar17 + lVar41 * 2);
          iVar35 = iVar35 + 1;
          lVar41 = lVar41 + 2;
          *puVar26 = (short)(int)(*pRVar31 * 512.0);
          puVar26[1] = (short)(int)(pRVar31[1] * 512.0);
        } while (iVar35 < geometry->numVertices);
      }
    }
    uVar43 = streams.numEntries;
                    /* Begin: inline void RegisterStream(RQVertexAttributeType type, uint count,
                       RQVertexAttributeFormat form, bool normalized, uint stride, void * buffer,
                       bool ownsBuffer)
                       Unresolved local var: uint i@[???]
                       Begin: inline uint AddZeroed(OSArray<_rpGeometryStreamBuilder> * this, uint
                       numToAdd) */
    uVar45 = (ulong)streams.numEntries;
                    /* Begin: inline void CheckSize(OSArray<_rpGeometryStreamBuilder> * this, uint
                       neededSize) */
    uVar27 = streams.numAlloced;
    p_Var18 = streams.dataPtr;
    if (streams.numAlloced < streams.numEntries + 1) {
      uVar27 = ((streams.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<_rpGeometryStreamBuilder> * this, uint
                       newSize)
                       Unresolved local var: _rpGeometryStreamBuilder * newPtr@[???] */
      p_Var18 = malloc((ulong)uVar27 * 0x28);
      p_Var19 = streams.dataPtr;
      if (streams.dataPtr != (_rpGeometryStreamBuilder *)0x0) {
        memcpy(p_Var18,streams.dataPtr,uVar45 * 0x28);
        free(p_Var19);
        uVar43 = streams.numEntries;
      }
    }
    streams.dataPtr = p_Var18;
    streams.numAlloced = uVar27;
    streams.numEntries = uVar43 + 1;
    bVar16 = true;
    p_Var18 = streams.dataPtr + uVar43;
    *(undefined8 *)&p_Var18->ownsBuffer = 0;
    (p_Var18->desc).count = 0;
    (p_Var18->desc).stride = 0;
    p_Var18->type = VAT_Position;
    (p_Var18->desc).enabled = false;
    (p_Var18->desc).normalized = false;
    *(undefined2 *)&(p_Var18->desc).field_0x2 = 0;
    p_Var18->buffer = (void *)0x0;
    (p_Var18->desc).offset = 0;
    (p_Var18->desc).format = VAF_Float;
    p_Var18->type = VAT_TexCoord;
    streams.dataPtr[uVar43].desc.count = 2;
    p_Var18 = streams.dataPtr;
    streams.dataPtr[uVar43].desc.format = VAF_Short;
    p_Var18[uVar43].desc.normalized = false;
    streams.dataPtr[uVar43].desc.stride = 4;
    p_Var18 = streams.dataPtr;
    p_Var19 = streams.dataPtr + uVar43;
    p_Var19->buffer = pvVar17;
LAB_003c9fa4:
    p_Var19->ownsBuffer = bVar16;
  }
  RVar28 = geometry->flags;
  uVar27 = streams.numEntries;
  if ((RVar28 >> 4 & 1) != 0) {
                    /* Begin: lexical_block_0_5
                       Unresolved local var: int compressedSize@[???]
                       Unresolved local var: RwInt8 * outNormal@[???]
                       Unresolved local var: RwInt8 * compressedNormals@[???]
                       Unresolved local var: RwV3d * curNormal@[???] */
    iVar35 = geometry->numVertices;
    puVar24 = malloc((long)(iVar35 << 2));
                    /* Begin: lexical_block_0_5_0 - Disjoint
                       Unresolved local var: int i@[???] */
    if (0 < iVar35) {
      pRVar40 = geometry->morphTarget->normals;
      iVar35 = 0;
      puVar32 = puVar24;
      do {
        fVar48 = pRVar40->x;
                    /* Begin: inline RwInt8 _rpGeometryNativeCompressNormal(float val) */
        if (0.0 <= fVar48) {
                    /* Begin: lexical_block_0_5_0_0_1
                       Unresolved local var: RwInt32 newVal@[???] */
          iVar38 = (int)(fVar48 * 127.0 + 0.5);
          if (0x7e < iVar38) {
            iVar38 = 0x7f;
          }
          uVar37 = (undefined1)iVar38;
        }
        else {
                    /* Begin: lexical_block_0_5_0_0_0
                       Unresolved local var: RwInt32 newVal@[???] */
          iVar38 = (int)(fVar48 * 128.0 + 0.5);
          if (iVar38 < -0x7f) {
            iVar38 = -0x80;
          }
          uVar37 = (undefined1)iVar38;
        }
        *puVar32 = uVar37;
        fVar48 = pRVar40->y;
                    /* Begin: inline RwInt8 _rpGeometryNativeCompressNormal(float val) */
        if (0.0 <= fVar48) {
                    /* Begin: lexical_block_0_5_0_1_1
                       Unresolved local var: RwInt32 newVal@[???] */
          iVar38 = (int)(fVar48 * 127.0 + 0.5);
          if (0x7e < iVar38) {
            iVar38 = 0x7f;
          }
          uVar37 = (undefined1)iVar38;
        }
        else {
                    /* Begin: lexical_block_0_5_0_1_0
                       Unresolved local var: RwInt32 newVal@[???] */
          iVar38 = (int)(fVar48 * 128.0 + 0.5);
          if (iVar38 < -0x7f) {
            iVar38 = -0x80;
          }
          uVar37 = (undefined1)iVar38;
        }
        puVar32[1] = uVar37;
        fVar48 = pRVar40->z;
                    /* Begin: inline RwInt8 _rpGeometryNativeCompressNormal(float val) */
        if (0.0 <= fVar48) {
                    /* Begin: lexical_block_0_5_0_2_1
                       Unresolved local var: RwInt32 newVal@[???] */
          iVar38 = (int)(fVar48 * 127.0 + 0.5);
          if (0x7e < iVar38) {
            iVar38 = 0x7f;
          }
          uVar37 = (undefined1)iVar38;
        }
        else {
                    /* Begin: lexical_block_0_5_0_2_0
                       Unresolved local var: RwInt32 newVal@[???] */
          iVar38 = (int)(fVar48 * 128.0 + 0.5);
          if (iVar38 < -0x7f) {
            iVar38 = -0x80;
          }
          uVar37 = (undefined1)iVar38;
        }
        puVar32[2] = uVar37;
        puVar32[3] = 0;
        iVar35 = iVar35 + 1;
        pRVar40 = pRVar40 + 1;
        puVar32 = puVar32 + 4;
      } while (iVar35 < geometry->numVertices);
    }
    uVar43 = streams.numEntries;
                    /* Begin: inline void RegisterStream(RQVertexAttributeType type, uint count,
                       RQVertexAttributeFormat form, bool normalized, uint stride, void * buffer,
                       bool ownsBuffer)
                       Unresolved local var: uint i@[???]
                       Begin: inline uint AddZeroed(OSArray<_rpGeometryStreamBuilder> * this, uint
                       numToAdd) */
    uVar45 = (ulong)streams.numEntries;
                    /* Begin: inline void CheckSize(OSArray<_rpGeometryStreamBuilder> * this, uint
                       neededSize) */
    uVar27 = streams.numAlloced;
    p_Var18 = streams.dataPtr;
    if (streams.numAlloced < streams.numEntries + 1) {
      uVar27 = ((streams.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<_rpGeometryStreamBuilder> * this, uint
                       newSize)
                       Unresolved local var: _rpGeometryStreamBuilder * newPtr@[???] */
      p_Var18 = malloc((ulong)uVar27 * 0x28);
      p_Var19 = streams.dataPtr;
      if (streams.dataPtr != (_rpGeometryStreamBuilder *)0x0) {
        memcpy(p_Var18,streams.dataPtr,uVar45 * 0x28);
        free(p_Var19);
        uVar43 = streams.numEntries;
      }
    }
    streams.dataPtr = p_Var18;
    streams.numAlloced = uVar27;
    streams.numEntries = uVar43 + 1;
    p_Var18 = streams.dataPtr + uVar43;
    *(undefined8 *)&p_Var18->ownsBuffer = 0;
    (p_Var18->desc).count = 0;
    (p_Var18->desc).stride = 0;
    p_Var18->type = VAT_Position;
    (p_Var18->desc).enabled = false;
    (p_Var18->desc).normalized = false;
    *(undefined2 *)&(p_Var18->desc).field_0x2 = 0;
    p_Var18->buffer = (void *)0x0;
    (p_Var18->desc).offset = 0;
    (p_Var18->desc).format = VAF_Float;
    p_Var18->type = VAT_Normal;
    streams.dataPtr[uVar43].desc.count = 3;
    p_Var18 = streams.dataPtr;
                    /* Begin: inline _rpGeometryStreamBuilder *
                       operator[](OSArray<_rpGeometryStreamBuilder> * this, uint index) */
    streams.dataPtr[uVar43].desc.format = VAF_Byte;
    p_Var18[uVar43].desc.normalized = true;
    streams.dataPtr[uVar43].desc.stride = 4;
    p_Var18 = streams.dataPtr;
    streams.dataPtr[uVar43].buffer = puVar24;
    p_Var18[uVar43].ownsBuffer = true;
    RVar28 = geometry->flags;
    uVar27 = streams.numEntries;
  }
  streams.numEntries = uVar27;
  if ((RVar28 >> 3 & 1) != 0) {
                    /* Begin: inline void RegisterStream(RQVertexAttributeType type, uint count,
                       RQVertexAttributeFormat form, bool normalized, uint stride, void * buffer,
                       bool ownsBuffer)
                       Unresolved local var: uint i@[???]
                       Begin: inline uint AddZeroed(OSArray<_rpGeometryStreamBuilder> * this, uint
                       numToAdd) */
    pRVar20 = geometry->preLitLum;
                    /* Begin: inline void CheckSize(OSArray<_rpGeometryStreamBuilder> * this, uint
                       neededSize) */
    p_Var19 = p_Var18;
    uVar43 = streams.numAlloced;
    p_Var9 = streams.dataPtr;
    if (streams.numAlloced < uVar27 + 1) {
      uVar43 = ((uVar27 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<_rpGeometryStreamBuilder> * this, uint
                       newSize)
                       Unresolved local var: _rpGeometryStreamBuilder * newPtr@[???] */
      p_Var19 = malloc((ulong)uVar43 * 0x28);
      p_Var9 = p_Var19;
      if (p_Var18 != (_rpGeometryStreamBuilder *)0x0) {
        memcpy(p_Var19,p_Var18,(ulong)uVar27 * 0x28);
        free(p_Var18);
        uVar27 = streams.numEntries;
      }
    }
    streams.dataPtr = p_Var9;
    streams.numAlloced = uVar43;
    streams.numEntries = uVar27 + 1;
    p_Var19 = p_Var19 + uVar27;
    *(undefined8 *)&p_Var19->ownsBuffer = 0;
    (p_Var19->desc).count = 0;
    (p_Var19->desc).stride = 0;
    p_Var19->type = VAT_Position;
    (p_Var19->desc).enabled = false;
    (p_Var19->desc).normalized = false;
    *(undefined2 *)&(p_Var19->desc).field_0x2 = 0;
    p_Var19->buffer = (void *)0x0;
    (p_Var19->desc).offset = 0;
    (p_Var19->desc).format = VAF_Float;
    p_Var19->type = VAT_Color;
    streams.dataPtr[uVar27].desc.count = 4;
    p_Var18 = streams.dataPtr;
    streams.dataPtr[uVar27].desc.format = VAF_UByte;
    p_Var18[uVar27].desc.normalized = true;
    streams.dataPtr[uVar27].desc.stride = 4;
    p_Var18 = streams.dataPtr;
    streams.dataPtr[uVar27].buffer = pRVar20;
    p_Var18[uVar27].ownsBuffer = false;
    RVar28 = geometry->flags;
  }
  if ((RVar28 >> 9 & 1) != 0) {
    pRVar20 = GetExtraColorPtr(geometry);
    uVar43 = streams.numEntries;
                    /* Begin: inline void RegisterStream(RQVertexAttributeType type, uint count,
                       RQVertexAttributeFormat form, bool normalized, uint stride, void * buffer,
                       bool ownsBuffer)
                       Unresolved local var: uint i@[???]
                       Begin: inline uint AddZeroed(OSArray<_rpGeometryStreamBuilder> * this, uint
                       numToAdd) */
    uVar45 = (ulong)streams.numEntries;
                    /* Begin: inline void CheckSize(OSArray<_rpGeometryStreamBuilder> * this, uint
                       neededSize) */
    uVar27 = streams.numAlloced;
    p_Var18 = streams.dataPtr;
    if (streams.numAlloced < streams.numEntries + 1) {
      uVar27 = ((streams.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<_rpGeometryStreamBuilder> * this, uint
                       newSize)
                       Unresolved local var: _rpGeometryStreamBuilder * newPtr@[???] */
      p_Var18 = malloc((ulong)uVar27 * 0x28);
      p_Var19 = streams.dataPtr;
      if (streams.dataPtr != (_rpGeometryStreamBuilder *)0x0) {
        memcpy(p_Var18,streams.dataPtr,uVar45 * 0x28);
        free(p_Var19);
        uVar43 = streams.numEntries;
      }
    }
    streams.dataPtr = p_Var18;
    streams.numAlloced = uVar27;
    streams.numEntries = uVar43 + 1;
    p_Var18 = streams.dataPtr + uVar43;
    *(undefined8 *)&p_Var18->ownsBuffer = 0;
    (p_Var18->desc).count = 0;
    (p_Var18->desc).stride = 0;
    p_Var18->type = VAT_Position;
    (p_Var18->desc).enabled = false;
    (p_Var18->desc).normalized = false;
    *(undefined2 *)&(p_Var18->desc).field_0x2 = 0;
    p_Var18->buffer = (void *)0x0;
    (p_Var18->desc).offset = 0;
    (p_Var18->desc).format = VAF_Float;
    p_Var18->type = VAT_Color2;
    streams.dataPtr[uVar43].desc.count = 4;
    p_Var18 = streams.dataPtr;
    streams.dataPtr[uVar43].desc.format = VAF_UByte;
    p_Var18[uVar43].desc.normalized = true;
    streams.dataPtr[uVar43].desc.stride = 4;
    p_Var18 = streams.dataPtr;
    streams.dataPtr[uVar43].buffer = pRVar20;
    p_Var18[uVar43].ownsBuffer = false;
    RVar28 = geometry->flags;
  }
                    /* Begin: lexical_block_0_8
                       Unresolved local var: RwRGBA * extraColor@[???] */
                    /* Begin: lexical_block_0_8_0
                       Unresolved local var: uint i@[???] */
  if ((((RVar28 ^ 0xffffffff) & 0x208) == 0) &&
     (pRVar20 = GetExtraColorPtr(geometry), geometry->numVertices != 0)) {
    uVar27 = 0;
    do {
      uVar43 = uVar27 + 1;
      uVar1 = geometry->preLitLum[uVar27].super_RwRGBA_Base.field_0.field_0.red + 0x12;
                    /* Begin: inline int RQMin<int>(int a, int b) */
      if (0xfe < uVar1) {
        uVar1 = 0xff;
      }
      geometry->preLitLum[uVar27].super_RwRGBA_Base.field_0.field_0.red = (RwUInt8)uVar1;
      uVar1 = geometry->preLitLum[uVar27].super_RwRGBA_Base.field_0.field_0.green + 0x12;
                    /* Begin: inline int RQMin<int>(int a, int b) */
      if (0xfe < uVar1) {
        uVar1 = 0xff;
      }
      geometry->preLitLum[uVar27].super_RwRGBA_Base.field_0.field_0.green = (RwUInt8)uVar1;
      pRVar2 = pRVar20 + uVar27;
      uVar1 = geometry->preLitLum[uVar27].super_RwRGBA_Base.field_0.field_0.blue + 0x12;
                    /* Begin: inline int RQMin<int>(int a, int b) */
      if (0xfe < uVar1) {
        uVar1 = 0xff;
      }
      geometry->preLitLum[uVar27].super_RwRGBA_Base.field_0.field_0.blue = (RwUInt8)uVar1;
      bVar5 = (pRVar2->super_RwRGBA_Base).field_0.field_0.green;
      bVar6 = (pRVar2->super_RwRGBA_Base).field_0.field_0.blue;
      uVar27 = (pRVar2->super_RwRGBA_Base).field_0.field_0.red + 0x12;
                    /* Begin: inline int RQMin<int>(int a, int b) */
      if (0xfe < uVar27) {
        uVar27 = 0xff;
      }
      (pRVar2->super_RwRGBA_Base).field_0.field_0.red = (RwUInt8)uVar27;
      uVar27 = bVar5 + 0x12;
      uVar1 = bVar6 + 0x12;
                    /* Begin: inline int RQMin<int>(int a, int b) */
      if (0xfe < uVar27) {
        uVar27 = 0xff;
      }
                    /* Begin: inline int RQMin<int>(int a, int b) */
      (pRVar2->super_RwRGBA_Base).field_0.field_0.green = (RwUInt8)uVar27;
      if (0xfe < uVar1) {
        uVar1 = 0xff;
      }
      (pRVar2->super_RwRGBA_Base).field_0.field_0.blue = (RwUInt8)uVar1;
      uVar27 = uVar43;
    } while (uVar43 < (uint)geometry->numVertices);
  }
  skin = RpSkinGeometryGetSkin(geometry);
  if (skin == (RpSkin *)0x0) goto LAB_003ca79c;
                    /* Begin: lexical_block_0_9 - Disjoint
                       Unresolved local var: RwMatrixWeights * boneWeights@[???]
                       Unresolved local var: RwUInt32 * boneIndices@[???]
                       Unresolved local var: RwUInt8 * outIndices@[???]
                       Unresolved local var: RwUInt8 * compressedIndices@[???] */
  pRVar21 = RpSkinGetVertexBoneWeights(skin);
                    /* Begin: inline bool _rpGeometryNeedsPreciseSkin(RpGeometry * geometry, RpSkin
                       * skin) */
  if ((skin->vertexMaps).maxWeights == 4) {
                    /* Begin: lexical_block_0_9_0_0 - Disjoint
                       Unresolved local var: RwMatrixWeights * boneWeights@[???]
                       Unresolved local var: uint numVertices@[???]
                       Unresolved local var: float largestWeight@[???] */
    skin_00 = RpSkinGeometryGetSkin(geometry);
    pRVar22 = RpSkinGetVertexBoneWeights(skin_00);
    uVar27 = geometry->numVertices;
    if (uVar27 == 0) goto LAB_003ca4b4;
    uVar45 = (ulong)(uVar27 - 1) + 1;
    lVar41 = (long)(int)uVar27;
    uVar43 = uVar27;
    if (uVar45 < 8) {
LAB_003ca9c4:
      pRVar31 = &pRVar22->w3;
      do {
        fVar48 = *pRVar31;
        uVar43 = uVar43 - 1;
        pRVar31 = pRVar31 + 4;
      } while (uVar43 != 0);
    }
    else {
      uVar30 = 8;
      if ((uVar27 & 7) != 0) {
        uVar30 = (ulong)(uVar27 & 7);
      }
      lVar29 = uVar45 - uVar30;
      if (lVar29 == 0) goto LAB_003ca9c4;
      iVar35 = (int)lVar29;
      pRVar4 = pRVar22 + lVar29;
      pRVar31 = &pRVar22[4].w3;
      auVar46 = ZEXT816(0);
      auVar49 = ZEXT816(0);
      do {
        puVar39 = pRVar31 + -0x10;
        RVar50 = *pRVar31;
        puVar10 = pRVar31 + 4;
        puVar11 = pRVar31 + 8;
        puVar12 = pRVar31 + 0xc;
        puVar13 = pRVar31 + -0xc;
        puVar14 = pRVar31 + -8;
        puVar15 = pRVar31 + -4;
        lVar29 = lVar29 + -8;
        pRVar31 = pRVar31 + 0x20;
        auVar7._4_4_ = *puVar10;
        auVar7._0_4_ = RVar50;
        auVar7._8_4_ = *puVar11;
        auVar7._12_4_ = *puVar12;
        auVar49 = NEON_fmaxnm(auVar7,auVar49,4);
        auVar8._4_4_ = *puVar13;
        auVar8._0_4_ = *puVar39;
        auVar8._8_4_ = *puVar14;
        auVar8._12_4_ = *puVar15;
        auVar46 = NEON_fmaxnm(auVar8,auVar46,4);
      } while (lVar29 != 0);
      auVar46 = NEON_fmaxnm(auVar46,auVar49,4);
      fVar48 = (float)NEON_fmaxnmv(auVar46,4);
      pRVar22 = pRVar4;
      uVar43 = uVar27 - iVar35;
      if (uVar30 != 0) goto LAB_003ca9c4;
    }
    if (fVar48 < 0.07) goto LAB_003ca4b8;
    puVar26 = malloc(lVar41 << 3);
                    /* Begin: lexical_block_0_9_2_1 - Disjoint
                       Unresolved local var: int i@[???] */
    if (0 < (int)uVar27) {
      iVar35 = 0;
      puVar34 = puVar26;
      do {
        iVar35 = iVar35 + 1;
        *puVar34 = (short)(int)(pRVar21->w0 * 65535.0);
        puVar34[1] = (short)(int)(pRVar21->w1 * 65535.0);
        puVar34[2] = (short)(int)(pRVar21->w2 * 65535.0);
        pRVar31 = &pRVar21->w3;
        pRVar21 = pRVar21 + 1;
        puVar34[3] = (short)(int)(*pRVar31 * 65535.0);
        puVar34 = puVar34 + 4;
      } while (iVar35 < geometry->numVertices);
    }
                    /* Begin: inline uint AddZeroed(OSArray<_rpGeometryStreamBuilder> * this, uint
                       numToAdd) */
    uVar45 = (ulong)streams.numEntries;
                    /* Begin: inline void CheckSize(OSArray<_rpGeometryStreamBuilder> * this, uint
                       neededSize) */
    uVar27 = streams.numAlloced;
    p_Var18 = streams.dataPtr;
    if (streams.numAlloced < streams.numEntries + 1) {
      uVar27 = ((streams.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<_rpGeometryStreamBuilder> * this, uint
                       newSize)
                       Unresolved local var: _rpGeometryStreamBuilder * newPtr@[???] */
      p_Var18 = malloc((ulong)uVar27 * 0x28);
      p_Var19 = streams.dataPtr;
      if (streams.dataPtr != (_rpGeometryStreamBuilder *)0x0) {
        memcpy(p_Var18,streams.dataPtr,uVar45 * 0x28);
        free(p_Var19);
        uVar45 = (ulong)streams.numEntries;
      }
    }
    streams.dataPtr = p_Var18;
    streams.numAlloced = uVar27;
    streams.numEntries = (int)uVar45 + 1;
    p_Var18 = streams.dataPtr + uVar45;
    *(undefined8 *)&p_Var18->ownsBuffer = 0;
    (p_Var18->desc).count = 0;
    (p_Var18->desc).stride = 0;
    p_Var18->type = VAT_Position;
    (p_Var18->desc).enabled = false;
    (p_Var18->desc).normalized = false;
    *(undefined2 *)&(p_Var18->desc).field_0x2 = 0;
    p_Var18->buffer = (void *)0x0;
    (p_Var18->desc).offset = 0;
    (p_Var18->desc).format = VAF_Float;
    p_Var18->type = VAT_BoneWeight;
    streams.dataPtr[uVar45].desc.count = 4;
    p_Var18 = streams.dataPtr;
    streams.dataPtr[uVar45].desc.format = VAF_UShort;
    p_Var18[uVar45].desc.normalized = true;
    uVar27 = 8;
  }
  else {
    uVar27 = geometry->numVertices;
LAB_003ca4b4:
    lVar41 = (long)(int)uVar27;
LAB_003ca4b8:
                    /* Begin: lexical_block_0_9_1 - Disjoint
                       Unresolved local var: RwUInt8 * outWeights@[???]
                       Unresolved local var: RwUInt8 * compressedWeights@[???] */
    puVar26 = malloc(lVar41 << 2);
                    /* Begin: lexical_block_0_9_1_0 - Disjoint
                       Unresolved local var: int i@[???] */
    if (0 < (int)uVar27) {
      iVar35 = 0;
      pRVar31 = &pRVar21->w2;
      puVar24 = (undefined1 *)((long)puVar26 + 1);
      do {
        fVar48 = ((RwMatrixWeights *)(pRVar31 + -2))->w0;
        if (pRVar31[1] == 0.0) {
          puVar24[-1] = (char)(int)(fVar48 * 255.0);
          pRVar36 = &pRVar21->w2;
          fVar48 = pRVar31[-1] * 255.0;
          fVar47 = 255.0;
        }
        else {
                    /* Begin: lexical_block_0_9_1_0_0 - Disjoint
                       Unresolved local var: float normFactor@[???] */
          fVar47 = 255.0 / (fVar48 + pRVar31[-1] + *pRVar31);
          puVar24[-1] = (char)(int)(fVar48 * fVar47);
          fVar48 = pRVar31[-1] * fVar47;
          pRVar36 = pRVar31;
        }
        *puVar24 = (char)(int)fVar48;
        fVar48 = *pRVar36;
        puVar24[2] = 0;
        iVar35 = iVar35 + 1;
        pRVar21 = pRVar21 + 1;
        puVar24[1] = (char)(int)(fVar47 * fVar48);
        pRVar31 = pRVar31 + 4;
        puVar24 = puVar24 + 4;
      } while (iVar35 < geometry->numVertices);
    }
                    /* Begin: inline void RegisterStream(RQVertexAttributeType type, uint count,
                       RQVertexAttributeFormat form, bool normalized, uint stride, void * buffer,
                       bool ownsBuffer)
                       Unresolved local var: uint i@[???]
                       Begin: inline uint AddZeroed(OSArray<_rpGeometryStreamBuilder> * this, uint
                       numToAdd) */
    uVar45 = (ulong)streams.numEntries;
                    /* Begin: inline void CheckSize(OSArray<_rpGeometryStreamBuilder> * this, uint
                       neededSize) */
    uVar27 = streams.numAlloced;
    p_Var18 = streams.dataPtr;
    if (streams.numAlloced < streams.numEntries + 1) {
      uVar27 = ((streams.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<_rpGeometryStreamBuilder> * this, uint
                       newSize)
                       Unresolved local var: _rpGeometryStreamBuilder * newPtr@[???] */
      p_Var18 = malloc((ulong)uVar27 * 0x28);
      p_Var19 = streams.dataPtr;
      if (streams.dataPtr != (_rpGeometryStreamBuilder *)0x0) {
        memcpy(p_Var18,streams.dataPtr,uVar45 * 0x28);
        free(p_Var19);
        uVar45 = (ulong)streams.numEntries;
      }
    }
    streams.dataPtr = p_Var18;
    streams.numAlloced = uVar27;
    streams.numEntries = (int)uVar45 + 1;
    uVar27 = 4;
    p_Var18 = streams.dataPtr + uVar45;
    *(undefined8 *)&p_Var18->ownsBuffer = 0;
    (p_Var18->desc).count = 0;
    (p_Var18->desc).stride = 0;
    p_Var18->type = VAT_Position;
    (p_Var18->desc).enabled = false;
    (p_Var18->desc).normalized = false;
    *(undefined2 *)&(p_Var18->desc).field_0x2 = 0;
    p_Var18->buffer = (void *)0x0;
    (p_Var18->desc).offset = 0;
    (p_Var18->desc).format = VAF_Float;
    p_Var18->type = VAT_BoneWeight;
    streams.dataPtr[uVar45].desc.count = 4;
    p_Var18 = streams.dataPtr;
    streams.dataPtr[uVar45].desc.format = VAF_UByte;
    p_Var18[uVar45].desc.normalized = true;
                    /* Begin: inline _rpGeometryStreamBuilder *
                       operator[](OSArray<_rpGeometryStreamBuilder> * this, uint index) */
  }
                    /* Begin: lexical_block_0_9_2 - Disjoint
                       Unresolved local var: RwUInt16 * outWeights@[???]
                       Unresolved local var: RwUInt16 * compressedWeights@[???]
                       Begin: inline void RegisterStream(RQVertexAttributeType type, uint count,
                       RQVertexAttributeFormat form, bool normalized, uint stride, void * buffer,
                       bool ownsBuffer)
                       Unresolved local var: uint i@[???] */
  pRVar44 = &geometry->numVertices;
  streams.dataPtr[uVar45].desc.stride = uVar27;
  p_Var18 = streams.dataPtr;
  streams.dataPtr[uVar45].buffer = puVar26;
  p_Var18[uVar45].ownsBuffer = true;
  pRVar23 = RpSkinGetVertexBoneIndices(skin);
  puVar24 = malloc((long)*pRVar44 << 2);
                    /* Begin: lexical_block_0_9_3 - Disjoint
                       Unresolved local var: int i@[???] */
  if (0 < *pRVar44) {
    lVar41 = 0;
    puVar32 = puVar24;
    do {
      pRVar3 = pRVar23 + lVar41;
      lVar41 = lVar41 + 1;
      *puVar32 = (char)*pRVar3;
      puVar32[1] = (char)(*pRVar3 >> 8);
      puVar32[2] = (char)*(undefined2 *)((long)pRVar3 + 2);
      puVar32[3] = *(undefined1 *)((long)pRVar3 + 3);
      puVar32 = puVar32 + 4;
    } while ((int)lVar41 < *pRVar44);
  }
  uVar43 = streams.numEntries;
                    /* Begin: inline void RegisterStream(RQVertexAttributeType type, uint count,
                       RQVertexAttributeFormat form, bool normalized, uint stride, void * buffer,
                       bool ownsBuffer)
                       Unresolved local var: uint i@[???]
                       Begin: inline uint AddZeroed(OSArray<_rpGeometryStreamBuilder> * this, uint
                       numToAdd) */
  uVar45 = (ulong)streams.numEntries;
                    /* Begin: inline void CheckSize(OSArray<_rpGeometryStreamBuilder> * this, uint
                       neededSize) */
  uVar27 = streams.numAlloced;
  p_Var18 = streams.dataPtr;
  if (streams.numAlloced < streams.numEntries + 1) {
    uVar27 = ((streams.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<_rpGeometryStreamBuilder> * this, uint
                       newSize)
                       Unresolved local var: _rpGeometryStreamBuilder * newPtr@[???] */
    p_Var18 = malloc((ulong)uVar27 * 0x28);
    p_Var19 = streams.dataPtr;
    if (streams.dataPtr != (_rpGeometryStreamBuilder *)0x0) {
      memcpy(p_Var18,streams.dataPtr,uVar45 * 0x28);
      free(p_Var19);
      uVar43 = streams.numEntries;
    }
  }
  streams.dataPtr = p_Var18;
  streams.numAlloced = uVar27;
  streams.numEntries = uVar43 + 1;
  p_Var18 = streams.dataPtr + uVar43;
  *(undefined8 *)&p_Var18->ownsBuffer = 0;
  (p_Var18->desc).count = 0;
  (p_Var18->desc).stride = 0;
  p_Var18->type = VAT_Position;
  (p_Var18->desc).enabled = false;
  (p_Var18->desc).normalized = false;
  *(undefined2 *)&(p_Var18->desc).field_0x2 = 0;
  p_Var18->buffer = (void *)0x0;
  (p_Var18->desc).offset = 0;
  (p_Var18->desc).format = VAF_Float;
  p_Var18->type = VAT_BoneIndices;
  streams.dataPtr[uVar43].desc.count = 4;
  p_Var18 = streams.dataPtr;
  streams.dataPtr[uVar43].desc.format = VAF_UByte;
  p_Var18[uVar43].desc.normalized = false;
  streams.dataPtr[uVar43].desc.stride = 4;
  p_Var18 = streams.dataPtr;
                    /* Begin: inline _rpGeometryStreamBuilder *
                       operator[](OSArray<_rpGeometryStreamBuilder> * this, uint index) */
  streams.dataPtr[uVar43].buffer = puVar24;
  p_Var18[uVar43].ownsBuffer = true;
LAB_003ca79c:
  uVar27 = streams.numEntries;
                    /* Begin: lexical_block_0_10
                       Unresolved local var: uint i@[???] */
  uVar45 = (ulong)streams.numEntries;
  if (streams.numEntries == 0) {
    uVar43 = 0;
  }
  else {
    uVar30 = 0;
    uVar43 = 0;
    puVar33 = &((streams.dataPtr)->desc).offset;
    do {
      uVar30 = uVar30 + 1;
      *puVar33 = uVar43;
      uVar43 = puVar33[-1] + uVar43;
      puVar33 = puVar33 + 10;
    } while (uVar30 < uVar45);
  }
  iVar35 = geometry->numVertices;
  pvVar17 = malloc((ulong)(iVar35 * uVar43));
                    /* Begin: lexical_block_0_11
                       Unresolved local var: uint i@[???] */
  if (uVar27 == 0) {
    local_64 = 0;
  }
  else {
    uVar27 = 0;
    p_Var18 = streams.dataPtr;
    while( true ) {
                    /* Begin: lexical_block_0_11_0
                       Unresolved local var: RwUInt8 * curSrc@[???]
                       Unresolved local var: RwUInt8 * curDest@[???]
                       Begin: lexical_block_0_11_0_0 - Disjoint
                       Unresolved local var: int v@[???] */
      if (0 < iVar35) {
        uVar45 = (ulong)p_Var18[uVar27].desc.stride;
        __src = p_Var18[uVar27].buffer;
        iVar35 = 0;
        __dest = (void *)((long)pvVar17 + (ulong)p_Var18[uVar27].desc.offset);
        do {
          memcpy(__dest,__src,uVar45);
          iVar35 = iVar35 + 1;
          __dest = (void *)((long)__dest + (ulong)uVar43);
          uVar45 = (ulong)streams.dataPtr[uVar27].desc.stride;
          __src = (void *)((long)__src + uVar45);
          p_Var18 = streams.dataPtr;
        } while (iVar35 < geometry->numVertices);
      }
      if (p_Var18[uVar27].ownsBuffer != false) {
        free(p_Var18[uVar27].buffer);
        p_Var18 = streams.dataPtr;
        streams.dataPtr[uVar27].buffer = (void *)0x0;
        p_Var18[uVar27].ownsBuffer = false;
      }
      local_64 = streams.numEntries;
      uVar45 = (ulong)streams.numEntries;
      uVar27 = uVar27 + 1;
      if (streams.numEntries <= uVar27) break;
      iVar35 = geometry->numVertices;
    }
                    /* Begin: lexical_block_0_12
                       Unresolved local var: uint i@[???] */
    if (streams.numEntries != 0) {
      uVar30 = 0;
      lVar41 = 0xc;
      do {
        uVar30 = uVar30 + 1;
        *(uint *)((long)&(streams.dataPtr)->type + lVar41) = uVar43;
        lVar41 = lVar41 + 0x28;
      } while (uVar30 < uVar45);
    }
  }
                    /* Begin: inline bool WriteInt(RwStream * stream, uint val) */
  RwStreamWriteInt32(stream,(RwInt32 *)&local_64,4);
                    /* Begin: lexical_block_0_14
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(OSArray<_rpGeometryStreamBuilder> * this) */
  if (streams.numEntries != 0) {
    uVar27 = 0;
    do {
                    /* Begin: inline _rpGeometryStreamBuilder *
                       operator[](OSArray<_rpGeometryStreamBuilder> * this, uint index) */
      bVar16 = _rpGeometryStreamBuilder::WriteStreamInfo(streams.dataPtr + uVar27,stream);
      if (!bVar16) goto LAB_003ca93c;
      uVar27 = uVar27 + 1;
    } while (uVar27 < streams.numEntries);
  }
  pRVar25 = RwStreamWrite(stream,pvVar17,geometry->numVertices * uVar43);
  if (pRVar25 == (RwStream *)0x0) {
LAB_003ca93c:
    stream = (RwStream *)0x0;
  }
  else {
    free(pvVar17);
  }
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c9c78` | **LOAD** | `(unique, 0x10001685, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8)` | Load value from memory address |
| 1 | `0x3c9c78` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c9c80` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004b9, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x3c9c80` | **CBRANCH** | `` | `(ram, 0x3ca940, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3c9c80` | **INT_AND** | `(unique, 0x100004b9, 1)` | `(unique, 0x10001685, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 5 | `0x3c9c8c` | **COPY** | `(ram, 0x99b28c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x3c9c90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3c9c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c9c98` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3c9c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c9c9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b288, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x3c9c9c` | **CBRANCH** | `` | `(ram, 0x3c9cac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3c9ca4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x3c9ca8` | **BRANCH** | `` | `(ram, 0x3c9cd8, 1)` | Unconditional jump to target address |
| 14 | `0x3c9ca8` | **COPY** | `(unique, 0x10001e11, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 15 | `0x3c9cb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xa0, 8)` | Direct function call |
| 16 | `0x3c9cb0` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3c9cb0` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c9cb0` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c9cbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99b290, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x3c9cbc` | **CBRANCH** | `` | `(ram, 0x3c9ccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3c9cbc` | **COPY** | `(unique, 0x10000544, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x3c9cbc` | **COPY** | `(unique, 0x10001e21, 4)` | `(unique, 0x10000544, 4)` | Direct copy/assignment of a value |
| 23 | `0x3c9cc4` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x99b290, 8)` | Direct function call |
| 24 | `0x3c9cc4` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3c9cc4` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3c9cc4` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3c9cc8` | **COPY** | `(unique, 0x10001e25, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 28 | `0x3c9ccc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10001e21, 4), (unique, 0x10001e25, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3c9cd0` | **COPY** | `(ram, 0x99b288, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 30 | `0x3c9cd4` | **COPY** | `(unique, 0x10001e19, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x3c9cd8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3c9cd8` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3c9cd8` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(unique, 0x10001e11, 8), (unique, 0x10001e19, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3c9ce0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x3c9ce4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x3c9ce4` | **PTRADD** | `(register, 0x4058, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3c9ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e39, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x3c9ce8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3c9ce8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3c9ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3c9ce8` | **CAST** | `(unique, 0x10001e39, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 42 | `0x3c9cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001691, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x3c9cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016a9, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x3c9cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x3c9cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x3c9cec` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3c9cec` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3c9cec` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3c9cec` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3c9cec` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3c9cec` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c9cec` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3c9cec` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3c9cec` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3c9cec` | **PTRSUB** | `(unique, 0x10001689, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3c9cec` | **PTRSUB** | `(unique, 0x10001691, 8)` | `(unique, 0x10001689, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3c9cec` | **PTRSUB** | `(unique, 0x10001699, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3c9cec` | **PTRSUB** | `(unique, 0x100016a1, 8)` | `(unique, 0x10001699, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3c9cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x3c9cec` | **PTRSUB** | `(unique, 0x100016a9, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3c9cec` | **PTRSUB** | `(unique, 0x100016b1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3c9cec` | **PTRSUB** | `(unique, 0x100016b9, 8)` | `(unique, 0x100016b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3c9cec` | **PTRSUB** | `(unique, 0x100016c1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3c9cec` | **PTRSUB** | `(unique, 0x100016c9, 8)` | `(unique, 0x100016c1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3c9cec` | **PTRSUB** | `(unique, 0x100016d1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3c9cec` | **PTRSUB** | `(unique, 0x100016d9, 8)` | `(unique, 0x100016d1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3c9cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016b9, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x3c9cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016c9, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x3c9cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e41, 8), (const, 0x0, 2)` | Store value to memory address |
| 70 | `0x3c9cec` | **PTRSUB** | `(unique, 0x100016e1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3c9cec` | **PTRSUB** | `(unique, 0x100016e9, 8)` | `(unique, 0x100016e1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3c9cec` | **PTRSUB** | `(unique, 0x100016f1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3c9cec` | **PTRSUB** | `(unique, 0x100016f9, 8)` | `(unique, 0x100016f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3c9cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016f9, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x3c9cec` | **CAST** | `(unique, 0x10001e41, 8)` | `(unique, 0x100016d9, 8)` | Type cast without changing bit representation |
| 76 | `0x3c9cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a6, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x3c9cf4` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3c9cf4` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(unique, 0x22f00, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3c9cf4` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3c9cf4` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3c9d00` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x3c9d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 83 | `0x3c9d04` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3c9d04` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3c9d04` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3c9d04` | **PTRADD** | `(unique, 0x100005b6, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3c9d04` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x100005b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3c9d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3c9d04` | **COPY** | `(unique, 0x10001ae1, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 90 | `0x3c9d10` | **INT_ZEXT** | `(unique, 0x100005ee, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x3c9d10` | **INT_ZEXT** | `(unique, 0x100005f6, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x3c9d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x3c9d14` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3c9d14` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3c9d14` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3c9d14` | **PTRADD** | `(unique, 0x100005fe, 8)` | `(ram, 0x99b290, 8), (unique, 0x100005ee, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3c9d14` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3c9d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000606, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3c9d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x3c9d18` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3c9d18` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3c9d18` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3c9d18` | **PTRADD** | `(unique, 0x10000616, 8)` | `(unique, 0x10001ae1, 8), (unique, 0x100005f6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3c9d18` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3c9d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000061e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3c9d24` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3c9d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4)` | Store value to memory address |
| 108 | `0x3c9d28` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3c9d28` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3c9d28` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3c9d28` | **PTRADD** | `(unique, 0x10000636, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3c9d28` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x10000636, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3c9d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3c9d28` | **COPY** | `(unique, 0x10001ae9, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 115 | `0x3c9d34` | **INT_ZEXT** | `(unique, 0x1000066e, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x3c9d34` | **INT_ZEXT** | `(unique, 0x10000676, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x3c9d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 118 | `0x3c9d38` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3c9d38` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3c9d38` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3c9d38` | **PTRADD** | `(unique, 0x1000067e, 8)` | `(ram, 0x99b290, 8), (unique, 0x1000066e, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3c9d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000067e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3c9d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x3c9d3c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3c9d3c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3c9d3c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3c9d3c` | **PTRADD** | `(unique, 0x1000068e, 8)` | `(unique, 0x10001ae9, 8), (unique, 0x10000676, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3c9d3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000068e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3c9d3c` | **COPY** | `(unique, 0x10001ac5, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 130 | `0x3c9d40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x3c9d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3c9d48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 133 | `0x3c9d48` | **CBRANCH** | `` | `(ram, 0x3c9fa8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3c9d4c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x3c9d4c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x3c9d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3c9d54` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 138 | `0x3c9d54` | **CBRANCH** | `` | `(ram, 0x3c9ec0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3c9d58` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x3c9d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3c9d64` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 142 | `0x3c9d68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3c9d6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c6, 8)` | Load value from memory address |
| 144 | `0x3c9d6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3c9d6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3c9d6c` | **PTRADD** | `(unique, 0x10001e49, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3c9d6c` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3c9d6c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001e49, 8)` | Type cast without changing bit representation |
| 149 | `0x3c9d74` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x427ffe00, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 150 | `0x3c9d74` | **CBRANCH** | `` | `(ram, 0x3c9de8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3c9d78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 152 | `0x3c9d80` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x427ffe00, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 153 | `0x3c9d80` | **CBRANCH** | `` | `(ram, 0x3c9de8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 154 | `0x3c9d84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 155 | `0x3c9d8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3c9d90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 157 | `0x3c9d90` | **CBRANCH** | `` | `(ram, 0x3c9d6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3c9d94` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Left bit shift |
| 159 | `0x3c9d98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 160 | `0x3c9d98` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3c9d98` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3c9d98` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3c9da4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 164 | `0x3c9da4` | **CBRANCH** | `` | `(ram, 0x3c9ecc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3c9da8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 166 | `0x3c9dac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x3c9db0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3c9db0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3c9db0` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3c9db0` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3c9db0` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3c9db0` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3c9db0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006d6, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3c9db4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 175 | `0x3c9db8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 176 | `0x3c9db8` | **INT_ADD** | `(unique, 0x10001e69, 8)` | `(unique, 0x10001e61, 8), (unique, 0x8800, 8)` | Integer addition |
| 177 | `0x3c9db8` | **CAST** | `(unique, 0x10001e61, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 178 | `0x3c9db8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001e69, 8)` | Type cast without changing bit representation |
| 179 | `0x3c9dbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 180 | `0x3c9dc0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 181 | `0x3c9dc4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x44000000, 4)` | Floating-point multiplication |
| 182 | `0x3c9dc4` | **TRUNC** | `(register, 0x4060, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 183 | `0x3c9dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 184 | `0x3c9dc8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x3c9dc8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3c9dc8` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3c9dc8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3c9dcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x3c9dcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3c9dd0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x44000000, 4)` | Floating-point multiplication |
| 191 | `0x3c9dd0` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 192 | `0x3c9dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 193 | `0x3c9dd4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x3c9dd4` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3c9dd4` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3c9dd4` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3c9dd4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3c9dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x3c9dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3c9de0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 201 | `0x3c9de0` | **CBRANCH** | `` | `(ram, 0x3c9db0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 202 | `0x3c9de8` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x99b28c, 4)` | Zero-extend integer to a larger bit-width |
| 203 | `0x3c9dec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b28c, 4), (const, 0x1, 4)` | Integer addition |
| 204 | `0x3c9df0` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x99b288, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 205 | `0x3c9df4` | **CBRANCH** | `` | `(ram, 0x3c9e50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3c9df4` | **COPY** | `(unique, 0x10001c19, 8)` | `(unique, 0x10001ae9, 8)` | Direct copy/assignment of a value |
| 207 | `0x3c9df4` | **COPY** | `(unique, 0x10001c29, 4)` | `(unique, 0x10001ac5, 4)` | Direct copy/assignment of a value |
| 208 | `0x3c9df4` | **COPY** | `(unique, 0x10001cbd, 4)` | `(ram, 0x99b288, 4)` | Direct copy/assignment of a value |
| 209 | `0x3c9df4` | **COPY** | `(unique, 0x10001d71, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 210 | `0x3c9dfc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 211 | `0x3c9e0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 212 | `0x3c9e0c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 213 | `0x3c9e14` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 214 | `0x3c9e14` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x28, 8)` | Integer multiplication |
| 215 | `0x3c9e18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 216 | `0x3c9e18` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3c9e18` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3c9e18` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3c9e20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10001ae9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 220 | `0x3c9e20` | **CBRANCH** | `` | `(ram, 0x3c9e44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 221 | `0x3c9e20` | **COPY** | `(unique, 0x10001c2d, 4)` | `(unique, 0x10001ac5, 4)` | Direct copy/assignment of a value |
| 222 | `0x3c9e20` | **COPY** | `(unique, 0x10001cc1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 223 | `0x3c9e20` | **COPY** | `(unique, 0x10001d79, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 224 | `0x3c9e28` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x28, 8)` | Integer multiplication |
| 225 | `0x3c9e34` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10001ae9, 8), (...` | Direct function call |
| 226 | `0x3c9e34` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3c9e34` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3c9e34` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3c9e3c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10001ae9, 8)` | Direct function call |
| 230 | `0x3c9e3c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3c9e3c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3c9e3c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3c9e40` | **COPY** | `(unique, 0x10001c31, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 234 | `0x3c9e40` | **COPY** | `(unique, 0x10001cc5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 235 | `0x3c9e50` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10001c19, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3c9e50` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10001c29, 4), (unique, 0x10001c2d, 4), (unique, 0x10001c31...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3c9e50` | **MULTIEQUAL** | `(unique, 0x10001cc9, 4)` | `(unique, 0x10001cbd, 4), (unique, 0x10001cc1, 4), (unique, 0x10001cc5...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3c9e50` | **MULTIEQUAL** | `(unique, 0x10001d89, 8)` | `(unique, 0x10001d71, 8), (unique, 0x10001d79, 8), (unique, 0x10001d79...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3c9e50` | **COPY** | `(ram, 0x99b288, 4)` | `(unique, 0x10001cc9, 4)` | Direct copy/assignment of a value |
| 240 | `0x3c9e50` | **COPY** | `(ram, 0x99b290, 8)` | `(unique, 0x10001d89, 8)` | Direct copy/assignment of a value |
| 241 | `0x3c9e58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 242 | `0x3c9e5c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 243 | `0x3c9e5c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3c9e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e51, 8), (const, 0x0, 8)` | Store value to memory address |
| 245 | `0x3c9e60` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3c9e60` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3c9e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3c9e60` | **CAST** | `(unique, 0x10001e51, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 249 | `0x3c9e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001709, 8), (const, 0x0, 4)` | Store value to memory address |
| 250 | `0x3c9e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001721, 8), (const, 0x0, 4)` | Store value to memory address |
| 251 | `0x3c9e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 8)` | Store value to memory address |
| 252 | `0x3c9e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001761, 8), (const, 0x0, 4)` | Store value to memory address |
| 253 | `0x3c9e64` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3c9e64` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3c9e64` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3c9e64` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3c9e64` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3c9e64` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3c9e64` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3c9e64` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001701, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001709, 8)` | `(unique, 0x10001701, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001711, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001719, 8)` | `(unique, 0x10001711, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3c9e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001719, 8), (const, 0x0, 4)` | Store value to memory address |
| 267 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001721, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001729, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001731, 8)` | `(unique, 0x10001729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001739, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001741, 8)` | `(unique, 0x10001739, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001749, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001751, 8)` | `(unique, 0x10001749, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3c9e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001731, 8), (const, 0x0, 1)` | Store value to memory address |
| 275 | `0x3c9e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001741, 8), (const, 0x0, 1)` | Store value to memory address |
| 276 | `0x3c9e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e59, 8), (const, 0x0, 2)` | Store value to memory address |
| 277 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001759, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001761, 8)` | `(unique, 0x10001759, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001769, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3c9e64` | **PTRSUB** | `(unique, 0x10001771, 8)` | `(unique, 0x10001769, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3c9e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001771, 8), (const, 0x0, 4)` | Store value to memory address |
| 282 | `0x3c9e64` | **CAST** | `(unique, 0x10001e59, 8)` | `(unique, 0x10001751, 8)` | Type cast without changing bit representation |
| 283 | `0x3c9e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000736, 8), (const, 0x1, 4)` | Store value to memory address |
| 284 | `0x3c9e70` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3c9e70` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(unique, 0x22f00, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3c9e70` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3c9e70` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3c9e7c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 289 | `0x3c9e80` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 290 | `0x3c9e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 291 | `0x3c9e84` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3c9e84` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xc46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3c9e84` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3c9e84` | **PTRADD** | `(unique, 0x10000746, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x3c9e84` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000746, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3c9e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000074e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3c9e84` | **COPY** | `(unique, 0x10001af1, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 298 | `0x3c9e90` | **INT_ZEXT** | `(unique, 0x1000077e, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 299 | `0x3c9e90` | **INT_ZEXT** | `(unique, 0x10000786, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 300 | `0x3c9e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 301 | `0x3c9e94` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3c9e94` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3c9e94` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3c9e94` | **PTRADD** | `(unique, 0x1000078e, 8)` | `(ram, 0x99b290, 8), (unique, 0x1000077e, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x3c9e94` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x1000078e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3c9e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000796, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3c9e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 308 | `0x3c9e98` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3c9e98` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3c9e98` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3c9e98` | **PTRADD** | `(unique, 0x100007a6, 8)` | `(unique, 0x10001af1, 8), (unique, 0x10000786, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x3c9e98` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x100007a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3c9e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ae, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3c9ea4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 315 | `0x3c9ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 316 | `0x3c9ea8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3c9ea8` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xc5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3c9ea8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3c9ea8` | **PTRADD** | `(unique, 0x100007c6, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x3c9ea8` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100007c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3c9ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3c9ea8` | **COPY** | `(unique, 0x10001af9, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 323 | `0x3c9eb4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 324 | `0x3c9eb4` | **PTRADD** | `(register, 0x4048, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x3c9eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 326 | `0x3c9eb8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3c9eb8` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3c9eb8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3c9eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x3c9ebc` | **BRANCH** | `` | `(ram, 0x3c9fa4, 1)` | Unconditional jump to target address |
| 331 | `0x3c9ec0` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Left bit shift |
| 332 | `0x3c9ec4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 333 | `0x3c9ec4` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3c9ec4` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3c9ec4` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3c9ecc` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x99b28c, 4)` | Zero-extend integer to a larger bit-width |
| 337 | `0x3c9ecc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3c9ecc` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3c9ecc` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3c9ecc` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3c9ecc` | **COPY** | `(unique, 0x10001ac9, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 342 | `0x3c9ed0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b28c, 4), (const, 0x1, 4)` | Integer addition |
| 343 | `0x3c9ed4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x99b288, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 344 | `0x3c9ed8` | **CBRANCH** | `` | `(ram, 0x3c9f38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 345 | `0x3c9ed8` | **COPY** | `(unique, 0x10001c35, 4)` | `(unique, 0x10001ac9, 4)` | Direct copy/assignment of a value |
| 346 | `0x3c9ed8` | **COPY** | `(unique, 0x10001cfd, 4)` | `(ram, 0x99b288, 4)` | Direct copy/assignment of a value |
| 347 | `0x3c9ed8` | **COPY** | `(unique, 0x10001df1, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 348 | `0x3c9ee0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 349 | `0x3c9ef0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 350 | `0x3c9ef0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 351 | `0x3c9ef8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 352 | `0x3c9ef8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x28, 8)` | Integer multiplication |
| 353 | `0x3c9efc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 354 | `0x3c9efc` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3c9efc` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3c9efc` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3c9efc` | **COPY** | `(unique, 0x10001b01, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 358 | `0x3c9f08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99b290, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 359 | `0x3c9f08` | **CBRANCH** | `` | `(ram, 0x3c9f2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 360 | `0x3c9f08` | **COPY** | `(unique, 0x10001c39, 4)` | `(unique, 0x10001ac9, 4)` | Direct copy/assignment of a value |
| 361 | `0x3c9f08` | **COPY** | `(unique, 0x10001d01, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 362 | `0x3c9f08` | **COPY** | `(unique, 0x10001df9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 363 | `0x3c9f10` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x28, 8)` | Integer multiplication |
| 364 | `0x3c9f1c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x99b290, 8), (regis...` | Direct function call |
| 365 | `0x3c9f1c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3c9f1c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3c9f1c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3c9f24` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10001b01, 8)` | Direct function call |
| 369 | `0x3c9f24` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3c9f24` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3c9f24` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3c9f28` | **COPY** | `(unique, 0x10001c3d, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 373 | `0x3c9f28` | **COPY** | `(unique, 0x10001d05, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 374 | `0x3c9f28` | **COPY** | `(unique, 0x10001e01, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 375 | `0x3c9f3c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10001c35, 4), (unique, 0x10001c39, 4), (unique, 0x10001c3d...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3c9f3c` | **MULTIEQUAL** | `(unique, 0x10001d09, 4)` | `(unique, 0x10001cfd, 4), (unique, 0x10001d01, 4), (unique, 0x10001d05...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3c9f3c` | **MULTIEQUAL** | `(unique, 0x10001e09, 8)` | `(unique, 0x10001df1, 8), (unique, 0x10001df9, 8), (unique, 0x10001e01...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x3c9f3c` | **COPY** | `(ram, 0x99b288, 4)` | `(unique, 0x10001d09, 4)` | Direct copy/assignment of a value |
| 379 | `0x3c9f3c` | **COPY** | `(ram, 0x99b290, 8)` | `(unique, 0x10001e09, 8)` | Direct copy/assignment of a value |
| 380 | `0x3c9f44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 381 | `0x3c9f48` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 382 | `0x3c9f4c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 383 | `0x3c9f4c` | **PTRADD** | `(register, 0x4058, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x3c9f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e71, 8), (const, 0x0, 8)` | Store value to memory address |
| 385 | `0x3c9f50` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3c9f50` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3c9f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x3c9f50` | **CAST** | `(unique, 0x10001e71, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 389 | `0x3c9f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001781, 8), (const, 0x0, 4)` | Store value to memory address |
| 390 | `0x3c9f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001799, 8), (const, 0x0, 4)` | Store value to memory address |
| 391 | `0x3c9f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x0, 8)` | Store value to memory address |
| 392 | `0x3c9f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 393 | `0x3c9f54` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3c9f54` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3c9f54` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3c9f54` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3c9f54` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3c9f54` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3c9f54` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xce3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3c9f54` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3c9f54` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x3c9f54` | **PTRSUB** | `(unique, 0x10001779, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x3c9f54` | **PTRSUB** | `(unique, 0x10001781, 8)` | `(unique, 0x10001779, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x3c9f54` | **PTRSUB** | `(unique, 0x10001789, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x3c9f54` | **PTRSUB** | `(unique, 0x10001791, 8)` | `(unique, 0x10001789, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x3c9f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001791, 8), (const, 0x0, 4)` | Store value to memory address |
| 407 | `0x3c9f54` | **PTRSUB** | `(unique, 0x10001799, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x3c9f54` | **PTRSUB** | `(unique, 0x100017a1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x3c9f54` | **PTRSUB** | `(unique, 0x100017a9, 8)` | `(unique, 0x100017a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3c9f54` | **PTRSUB** | `(unique, 0x100017b1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x3c9f54` | **PTRSUB** | `(unique, 0x100017b9, 8)` | `(unique, 0x100017b1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x3c9f54` | **PTRSUB** | `(unique, 0x100017c1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x3c9f54` | **PTRSUB** | `(unique, 0x100017c9, 8)` | `(unique, 0x100017c1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3c9f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017a9, 8), (const, 0x0, 1)` | Store value to memory address |
| 415 | `0x3c9f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017b9, 8), (const, 0x0, 1)` | Store value to memory address |
| 416 | `0x3c9f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e79, 8), (const, 0x0, 2)` | Store value to memory address |
| 417 | `0x3c9f54` | **PTRSUB** | `(unique, 0x100017d1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x3c9f54` | **PTRSUB** | `(unique, 0x100017d9, 8)` | `(unique, 0x100017d1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x3c9f54` | **PTRSUB** | `(unique, 0x100017e1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3c9f54` | **PTRSUB** | `(unique, 0x100017e9, 8)` | `(unique, 0x100017e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x3c9f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 422 | `0x3c9f54` | **CAST** | `(unique, 0x10001e79, 8)` | `(unique, 0x100017c9, 8)` | Type cast without changing bit representation |
| 423 | `0x3c9f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000826, 8), (const, 0x1, 4)` | Store value to memory address |
| 424 | `0x3c9f5c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3c9f5c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(unique, 0x22f00, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3c9f5c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3c9f5c` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x3c9f68` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 429 | `0x3c9f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 430 | `0x3c9f6c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x3c9f6c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x3c9f6c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3c9f6c` | **PTRADD** | `(unique, 0x10000836, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x3c9f6c` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(unique, 0x10000836, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x3c9f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x3c9f6c` | **COPY** | `(unique, 0x10001b09, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 437 | `0x3c9f78` | **INT_ZEXT** | `(unique, 0x1000086e, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 438 | `0x3c9f78` | **INT_ZEXT** | `(unique, 0x10000876, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 439 | `0x3c9f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 440 | `0x3c9f7c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3c9f7c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x3c9f7c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3c9f7c` | **PTRADD** | `(unique, 0x1000087e, 8)` | `(ram, 0x99b290, 8), (unique, 0x1000086e, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x3c9f7c` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x1000087e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3c9f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000886, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3c9f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 447 | `0x3c9f80` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x3c9f80` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3c9f80` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3c9f80` | **PTRADD** | `(unique, 0x10000896, 8)` | `(unique, 0x10001b09, 8), (unique, 0x10000876, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x3c9f80` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(unique, 0x10000896, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x3c9f80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000089e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x3c9f8c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 454 | `0x3c9f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 455 | `0x3c9f90` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3c9f90` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3c9f90` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3c9f90` | **PTRADD** | `(unique, 0x100008b6, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x3c9f90` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x100008b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x3c9f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x3c9f90` | **COPY** | `(unique, 0x10001b11, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 462 | `0x3c9f9c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 463 | `0x3c9f9c` | **PTRADD** | `(register, 0x4048, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x3c9fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 465 | `0x3c9fa0` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3c9fa0` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3c9fa0` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3c9fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x3c9fa4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 1)` | Store value to memory address |
| 470 | `0x3c9fa4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3c9fa4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10001b11, 8), (unique, 0x10001af9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x3c9fa4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3c9fa4` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3c9fa4` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x3c9fa4` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3c9fa4` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3c9fa4` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3c9fa4` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3c9fa4` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x3c9fa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 481 | `0x3c9fa8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10001ae9, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3c9fa8` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3c9fa8` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x3c9fa8` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3c9fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x3c9fac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 487 | `0x3c9fac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 488 | `0x3c9fac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 489 | `0x3c9fac` | **CBRANCH** | `` | `(ram, 0x3c9fbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 490 | `0x3c9fac` | **COPY** | `(unique, 0x10001e35, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 491 | `0x3c9fbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 492 | `0x3c9fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x3c9fc0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 494 | `0x3c9fc4` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 495 | `0x3c9fc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 496 | `0x3c9fc8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3c9fc8` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3c9fc8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3c9fd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 500 | `0x3c9fd4` | **CBRANCH** | `` | `(ram, 0x3ca0bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 501 | `0x3c9fd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 502 | `0x3c9fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x3c9fe8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 504 | `0x3c9fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x3c9ff0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 506 | `0x3ca000` | **COPY** | `(unique, 0x10001c11, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 507 | `0x3ca004` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000906, 8)` | Load value from memory address |
| 508 | `0x3ca004` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x3ca004` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10001c11, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x3ca004` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x3ca004` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3ca004` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x3ca004` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x3ca004` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x3ca008` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 516 | `0x3ca00c` | **CBRANCH** | `` | `(ram, 0x3ca024, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 517 | `0x3ca010` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 518 | `0x3ca010` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 519 | `0x3ca014` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 520 | `0x3ca01c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4068, 4), (const, 0xffffff81, 4)` | Signed integer less-than (<) |
| 521 | `0x3ca01c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 522 | `0x3ca01c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffffff80, 4)` | Direct copy/assignment of a value |
| 523 | `0x3ca01c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4068, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3ca01c` | **SUBPIECE** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 525 | `0x3ca020` | **BRANCH** | `` | `(ram, 0x3ca034, 1)` | Unconditional jump to target address |
| 526 | `0x3ca024` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x42fe0000, 4)` | Floating-point multiplication |
| 527 | `0x3ca024` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 528 | `0x3ca028` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 529 | `0x3ca030` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7e, 4), (register, 0x4068, 4)` | Signed integer less-than (<) |
| 530 | `0x3ca030` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 531 | `0x3ca030` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f, 4)` | Direct copy/assignment of a value |
| 532 | `0x3ca030` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4068, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x3ca030` | **SUBPIECE** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 534 | `0x3ca034` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4068, 1)` | Store value to memory address |
| 535 | `0x3ca034` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x3ca034` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3ca034` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3ca034` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3ca038` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 540 | `0x3ca038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x3ca03c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 542 | `0x3ca040` | **CBRANCH** | `` | `(ram, 0x3ca058, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 543 | `0x3ca044` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 544 | `0x3ca044` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 545 | `0x3ca048` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 546 | `0x3ca050` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4068, 4), (const, 0xffffff81, 4)` | Signed integer less-than (<) |
| 547 | `0x3ca050` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 548 | `0x3ca050` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffffff80, 4)` | Direct copy/assignment of a value |
| 549 | `0x3ca050` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4068, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x3ca050` | **SUBPIECE** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 551 | `0x3ca054` | **BRANCH** | `` | `(ram, 0x3ca068, 1)` | Unconditional jump to target address |
| 552 | `0x3ca058` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x42fe0000, 4)` | Floating-point multiplication |
| 553 | `0x3ca058` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 554 | `0x3ca05c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 555 | `0x3ca064` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7e, 4), (register, 0x4068, 4)` | Signed integer less-than (<) |
| 556 | `0x3ca064` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 557 | `0x3ca064` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f, 4)` | Direct copy/assignment of a value |
| 558 | `0x3ca064` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4068, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x3ca064` | **SUBPIECE** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 560 | `0x3ca068` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x3ca068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4068, 1)` | Store value to memory address |
| 562 | `0x3ca068` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x3ca068` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3ca068` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3ca068` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x3ca06c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 567 | `0x3ca06c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x3ca070` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 569 | `0x3ca074` | **CBRANCH** | `` | `(ram, 0x3ca08c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 570 | `0x3ca078` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 571 | `0x3ca078` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 572 | `0x3ca07c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 573 | `0x3ca084` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4068, 4), (const, 0xffffff81, 4)` | Signed integer less-than (<) |
| 574 | `0x3ca084` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 575 | `0x3ca084` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffffff80, 4)` | Direct copy/assignment of a value |
| 576 | `0x3ca084` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4068, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x3ca084` | **SUBPIECE** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 578 | `0x3ca088` | **BRANCH** | `` | `(ram, 0x3ca09c, 1)` | Unconditional jump to target address |
| 579 | `0x3ca08c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x42fe0000, 4)` | Floating-point multiplication |
| 580 | `0x3ca08c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 581 | `0x3ca090` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 582 | `0x3ca098` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7e, 4), (register, 0x4068, 4)` | Signed integer less-than (<) |
| 583 | `0x3ca098` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 584 | `0x3ca098` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f, 4)` | Direct copy/assignment of a value |
| 585 | `0x3ca098` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4068, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x3ca098` | **SUBPIECE** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 587 | `0x3ca09c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x3ca09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4068, 1)` | Store value to memory address |
| 589 | `0x3ca09c` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3ca09c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3ca09c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3ca09c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3ca0a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x3ca0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 595 | `0x3ca0a0` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x3ca0a0` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x3ca0a0` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x3ca0a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 599 | `0x3ca0a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x3ca0a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 601 | `0x3ca0ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x3ca0b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x3ca0b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 604 | `0x3ca0b8` | **CBRANCH** | `` | `(ram, 0x3ca004, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 605 | `0x3ca0bc` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x99b28c, 4)` | Zero-extend integer to a larger bit-width |
| 606 | `0x3ca0bc` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3ca0bc` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3ca0bc` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3ca0bc` | **COPY** | `(unique, 0x10001acd, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 610 | `0x3ca0c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b28c, 4), (const, 0x1, 4)` | Integer addition |
| 611 | `0x3ca0c4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x99b288, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 612 | `0x3ca0c8` | **CBRANCH** | `` | `(ram, 0x3ca128, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 613 | `0x3ca0c8` | **COPY** | `(unique, 0x10001c41, 4)` | `(unique, 0x10001acd, 4)` | Direct copy/assignment of a value |
| 614 | `0x3ca0c8` | **COPY** | `(unique, 0x10001ccd, 4)` | `(ram, 0x99b288, 4)` | Direct copy/assignment of a value |
| 615 | `0x3ca0c8` | **COPY** | `(unique, 0x10001d91, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 616 | `0x3ca0d0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 617 | `0x3ca0e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 618 | `0x3ca0e0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 619 | `0x3ca0e8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 620 | `0x3ca0e8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x28, 8)` | Integer multiplication |
| 621 | `0x3ca0ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 622 | `0x3ca0ec` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3ca0ec` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3ca0ec` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3ca0ec` | **COPY** | `(unique, 0x10001b19, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 626 | `0x3ca0f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99b290, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 627 | `0x3ca0f8` | **CBRANCH** | `` | `(ram, 0x3ca11c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 628 | `0x3ca0f8` | **COPY** | `(unique, 0x10001c45, 4)` | `(unique, 0x10001acd, 4)` | Direct copy/assignment of a value |
| 629 | `0x3ca0f8` | **COPY** | `(unique, 0x10001cd1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 630 | `0x3ca0f8` | **COPY** | `(unique, 0x10001d99, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 631 | `0x3ca100` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x28, 8)` | Integer multiplication |
| 632 | `0x3ca10c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x99b290, 8), (regis...` | Direct function call |
| 633 | `0x3ca10c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3ca10c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3ca10c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3ca114` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10001b19, 8)` | Direct function call |
| 637 | `0x3ca114` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x3ca114` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x3ca114` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x3ca118` | **COPY** | `(unique, 0x10001c49, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 641 | `0x3ca118` | **COPY** | `(unique, 0x10001cd5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 642 | `0x3ca118` | **COPY** | `(unique, 0x10001da1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 643 | `0x3ca12c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10001c41, 4), (unique, 0x10001c45, 4), (unique, 0x10001c49...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x3ca12c` | **MULTIEQUAL** | `(unique, 0x10001cd9, 4)` | `(unique, 0x10001ccd, 4), (unique, 0x10001cd1, 4), (unique, 0x10001cd5...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x3ca12c` | **MULTIEQUAL** | `(unique, 0x10001da9, 8)` | `(unique, 0x10001d91, 8), (unique, 0x10001d99, 8), (unique, 0x10001da1...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x3ca12c` | **COPY** | `(ram, 0x99b288, 4)` | `(unique, 0x10001cd9, 4)` | Direct copy/assignment of a value |
| 647 | `0x3ca12c` | **COPY** | `(ram, 0x99b290, 8)` | `(unique, 0x10001da9, 8)` | Direct copy/assignment of a value |
| 648 | `0x3ca134` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 649 | `0x3ca13c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 650 | `0x3ca13c` | **PTRADD** | `(register, 0x4058, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x3ca140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e81, 8), (const, 0x0, 8)` | Store value to memory address |
| 652 | `0x3ca140` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x3ca140` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x3ca140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x3ca140` | **CAST** | `(unique, 0x10001e81, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 656 | `0x3ca144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017f9, 8), (const, 0x0, 4)` | Store value to memory address |
| 657 | `0x3ca144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001811, 8), (const, 0x0, 4)` | Store value to memory address |
| 658 | `0x3ca144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 8)` | Store value to memory address |
| 659 | `0x3ca144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001851, 8), (const, 0x0, 4)` | Store value to memory address |
| 660 | `0x3ca144` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x3ca144` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x3ca144` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x3ca144` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x3ca144` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x3ca144` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x3ca144` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x3ca144` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x3ca144` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x3ca144` | **PTRSUB** | `(unique, 0x100017f1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x3ca144` | **PTRSUB** | `(unique, 0x100017f9, 8)` | `(unique, 0x100017f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x3ca144` | **PTRSUB** | `(unique, 0x10001801, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x3ca144` | **PTRSUB** | `(unique, 0x10001809, 8)` | `(unique, 0x10001801, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x3ca144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001809, 8), (const, 0x0, 4)` | Store value to memory address |
| 674 | `0x3ca144` | **PTRSUB** | `(unique, 0x10001811, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x3ca144` | **PTRSUB** | `(unique, 0x10001819, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x3ca144` | **PTRSUB** | `(unique, 0x10001821, 8)` | `(unique, 0x10001819, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x3ca144` | **PTRSUB** | `(unique, 0x10001829, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x3ca144` | **PTRSUB** | `(unique, 0x10001831, 8)` | `(unique, 0x10001829, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x3ca144` | **PTRSUB** | `(unique, 0x10001839, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x3ca144` | **PTRSUB** | `(unique, 0x10001841, 8)` | `(unique, 0x10001839, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x3ca144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001821, 8), (const, 0x0, 1)` | Store value to memory address |
| 682 | `0x3ca144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001831, 8), (const, 0x0, 1)` | Store value to memory address |
| 683 | `0x3ca144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e89, 8), (const, 0x0, 2)` | Store value to memory address |
| 684 | `0x3ca144` | **PTRSUB** | `(unique, 0x10001849, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x3ca144` | **PTRSUB** | `(unique, 0x10001851, 8)` | `(unique, 0x10001849, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x3ca144` | **PTRSUB** | `(unique, 0x10001859, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x3ca144` | **PTRSUB** | `(unique, 0x10001861, 8)` | `(unique, 0x10001859, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x3ca144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001861, 8), (const, 0x0, 4)` | Store value to memory address |
| 689 | `0x3ca144` | **CAST** | `(unique, 0x10001e89, 8)` | `(unique, 0x10001841, 8)` | Type cast without changing bit representation |
| 690 | `0x3ca14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000966, 8), (const, 0x2, 4)` | Store value to memory address |
| 691 | `0x3ca14c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x3ca14c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(unique, 0x22f00, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x3ca14c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x3ca14c` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x3ca15c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 696 | `0x3ca160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 697 | `0x3ca160` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x3ca160` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x3ca160` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x3ca160` | **PTRADD** | `(unique, 0x10000976, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x3ca160` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x10000976, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x3ca160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000097e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x3ca160` | **COPY** | `(unique, 0x10001b21, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 704 | `0x3ca16c` | **INT_ZEXT** | `(unique, 0x100009ae, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 705 | `0x3ca16c` | **INT_ZEXT** | `(unique, 0x100009b6, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 706 | `0x3ca170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 707 | `0x3ca170` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x3ca170` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x3ca170` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xb78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x3ca170` | **PTRADD** | `(unique, 0x100009be, 8)` | `(ram, 0x99b290, 8), (unique, 0x100009ae, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x3ca170` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(unique, 0x100009be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x3ca170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x3ca174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 714 | `0x3ca174` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x3ca174` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x3ca174` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x3ca174` | **PTRADD** | `(unique, 0x100009d6, 8)` | `(unique, 0x10001b21, 8), (unique, 0x100009b6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x3ca174` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x100009d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x3ca174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009de, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x3ca180` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 721 | `0x3ca184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 722 | `0x3ca184` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x3ca184` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x3ca184` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x3ca184` | **PTRADD** | `(unique, 0x100009f6, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x3ca184` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(unique, 0x100009f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x3ca184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x3ca184` | **COPY** | `(unique, 0x10001b29, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 729 | `0x3ca190` | **INT_ZEXT** | `(unique, 0x10000a2e, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 730 | `0x3ca190` | **INT_ZEXT** | `(unique, 0x10000a36, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 731 | `0x3ca194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 732 | `0x3ca194` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x3ca194` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x3ca194` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x3ca194` | **PTRADD** | `(unique, 0x10000a3e, 8)` | `(ram, 0x99b290, 8), (unique, 0x10000a2e, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x3ca194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a3e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x3ca198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 738 | `0x3ca198` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x3ca198` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x3ca198` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x3ca198` | **PTRADD** | `(unique, 0x10000a4e, 8)` | `(unique, 0x10001b29, 8), (unique, 0x10000a36, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x3ca198` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a4e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x3ca19c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 744 | `0x3ca19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x3ca1a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10001667, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 746 | `0x3ca1a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 747 | `0x3ca1a0` | **INT_NOTEQUAL** | `(unique, 0x1000166b, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 748 | `0x3ca1a0` | **CBRANCH** | `` | `(ram, 0x3c9fb4, 1), (unique, 0x1000166b, 1)` | Conditional branch based on boolean condition |
| 749 | `0x3ca1a0` | **MULTIEQUAL** | `(unique, 0x10001667, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x3ca1a0` | **MULTIEQUAL** | `(unique, 0x1000166c, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x3ca1a0` | **MULTIEQUAL** | `(unique, 0x10001670, 4)` | `(unique, 0x10001e31, 4), (unique, 0x10001e35, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x3ca1a0` | **MULTIEQUAL** | `(unique, 0x10001674, 8)` | `(unique, 0x10001b29, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x3ca1a0` | **MULTIEQUAL** | `(unique, 0x1000167c, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x3ca1a0` | **COPY** | `(unique, 0x10001e2d, 4)` | `(unique, 0x10001670, 4)` | Direct copy/assignment of a value |
| 755 | `0x3ca1a0` | **COPY** | `(unique, 0x10001e31, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 756 | `0x3ca1a4` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x10001670, 4)` | Zero-extend integer to a larger bit-width |
| 757 | `0x3ca1a8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 758 | `0x3ca1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x3ca1ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10001670, 4), (const, 0x1, 4)` | Integer addition |
| 760 | `0x3ca1b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000166c, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 761 | `0x3ca1b4` | **CBRANCH** | `` | `(ram, 0x3ca210, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 762 | `0x3ca1b4` | **COPY** | `(unique, 0x10001c21, 8)` | `(unique, 0x10001674, 8)` | Direct copy/assignment of a value |
| 763 | `0x3ca1b4` | **COPY** | `(unique, 0x10001c4d, 4)` | `(unique, 0x10001670, 4)` | Direct copy/assignment of a value |
| 764 | `0x3ca1b4` | **COPY** | `(unique, 0x10001ced, 4)` | `(unique, 0x1000166c, 4)` | Direct copy/assignment of a value |
| 765 | `0x3ca1b4` | **COPY** | `(unique, 0x10001dd1, 8)` | `(unique, 0x1000167c, 8)` | Direct copy/assignment of a value |
| 766 | `0x3ca1bc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 767 | `0x3ca1cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 768 | `0x3ca1cc` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 769 | `0x3ca1d4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 770 | `0x3ca1d4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x28, 8)` | Integer multiplication |
| 771 | `0x3ca1d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 772 | `0x3ca1d8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(unique, 0x1000166c, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x3ca1d8` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(unique, 0x10001e2d, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x3ca1d8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(unique, 0x1000167c, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x3ca1e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10001674, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 776 | `0x3ca1e0` | **CBRANCH** | `` | `(ram, 0x3ca204, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 777 | `0x3ca1e0` | **COPY** | `(unique, 0x10001c51, 4)` | `(unique, 0x10001670, 4)` | Direct copy/assignment of a value |
| 778 | `0x3ca1e0` | **COPY** | `(unique, 0x10001cf1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 779 | `0x3ca1e0` | **COPY** | `(unique, 0x10001dd9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 780 | `0x3ca1e8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x28, 8)` | Integer multiplication |
| 781 | `0x3ca1f4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10001674, 8), (...` | Direct function call |
| 782 | `0x3ca1f4` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x3ca1f4` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x3ca1f4` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x3ca1fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10001674, 8)` | Direct function call |
| 786 | `0x3ca1fc` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x3ca1fc` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x3ca1fc` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x3ca200` | **COPY** | `(unique, 0x10001c55, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 790 | `0x3ca200` | **COPY** | `(unique, 0x10001cf5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 791 | `0x3ca210` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10001c21, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x3ca210` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10001c4d, 4), (unique, 0x10001c51, 4), (unique, 0x10001c55...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x3ca210` | **MULTIEQUAL** | `(unique, 0x10001cf9, 4)` | `(unique, 0x10001ced, 4), (unique, 0x10001cf1, 4), (unique, 0x10001cf5...` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x3ca210` | **MULTIEQUAL** | `(unique, 0x10001de9, 8)` | `(unique, 0x10001dd1, 8), (unique, 0x10001dd9, 8), (unique, 0x10001dd9...` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x3ca210` | **COPY** | `(ram, 0x99b288, 4)` | `(unique, 0x10001cf9, 4)` | Direct copy/assignment of a value |
| 796 | `0x3ca210` | **COPY** | `(ram, 0x99b290, 8)` | `(unique, 0x10001de9, 8)` | Direct copy/assignment of a value |
| 797 | `0x3ca218` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 798 | `0x3ca220` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 799 | `0x3ca220` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 800 | `0x3ca224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e91, 8), (const, 0x0, 8)` | Store value to memory address |
| 801 | `0x3ca224` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x3ca224` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x3ca224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x3ca224` | **CAST** | `(unique, 0x10001e91, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 805 | `0x3ca228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001871, 8), (const, 0x0, 4)` | Store value to memory address |
| 806 | `0x3ca228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001889, 8), (const, 0x0, 4)` | Store value to memory address |
| 807 | `0x3ca228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 8)` | Store value to memory address |
| 808 | `0x3ca228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 809 | `0x3ca228` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x3ca228` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x3ca228` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x3ca228` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x3ca228` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x3ca228` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x3ca228` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x3ca228` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x3ca228` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x3ca228` | **PTRSUB** | `(unique, 0x10001869, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x3ca228` | **PTRSUB** | `(unique, 0x10001871, 8)` | `(unique, 0x10001869, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x3ca228` | **PTRSUB** | `(unique, 0x10001879, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x3ca228` | **PTRSUB** | `(unique, 0x10001881, 8)` | `(unique, 0x10001879, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x3ca228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001881, 8), (const, 0x0, 4)` | Store value to memory address |
| 823 | `0x3ca228` | **PTRSUB** | `(unique, 0x10001889, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x3ca228` | **PTRSUB** | `(unique, 0x10001891, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x3ca228` | **PTRSUB** | `(unique, 0x10001899, 8)` | `(unique, 0x10001891, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x3ca228` | **PTRSUB** | `(unique, 0x100018a1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x3ca228` | **PTRSUB** | `(unique, 0x100018a9, 8)` | `(unique, 0x100018a1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x3ca228` | **PTRSUB** | `(unique, 0x100018b1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x3ca228` | **PTRSUB** | `(unique, 0x100018b9, 8)` | `(unique, 0x100018b1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x3ca228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001899, 8), (const, 0x0, 1)` | Store value to memory address |
| 831 | `0x3ca228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018a9, 8), (const, 0x0, 1)` | Store value to memory address |
| 832 | `0x3ca228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e99, 8), (const, 0x0, 2)` | Store value to memory address |
| 833 | `0x3ca228` | **PTRSUB** | `(unique, 0x100018c1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x3ca228` | **PTRSUB** | `(unique, 0x100018c9, 8)` | `(unique, 0x100018c1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x3ca228` | **PTRSUB** | `(unique, 0x100018d1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x3ca228` | **PTRSUB** | `(unique, 0x100018d9, 8)` | `(unique, 0x100018d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x3ca228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 838 | `0x3ca228` | **CAST** | `(unique, 0x10001e99, 8)` | `(unique, 0x100018b9, 8)` | Type cast without changing bit representation |
| 839 | `0x3ca230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa6, 8), (const, 0x3, 4)` | Store value to memory address |
| 840 | `0x3ca230` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x3ca230` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(unique, 0x22f00, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x3ca230` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x3ca230` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x3ca240` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 845 | `0x3ca244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 846 | `0x3ca244` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3ca244` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x3ca244` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x3ca244` | **PTRADD** | `(unique, 0x10000ab6, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x3ca244` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(unique, 0x10000ab6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x3ca244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000abe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x3ca244` | **COPY** | `(unique, 0x10001b31, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 853 | `0x3ca250` | **INT_ZEXT** | `(unique, 0x10000aee, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 854 | `0x3ca250` | **INT_ZEXT** | `(unique, 0x10000af6, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 855 | `0x3ca254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 856 | `0x3ca254` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x3ca254` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x3ca254` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x3ca254` | **PTRADD** | `(unique, 0x10000afe, 8)` | `(ram, 0x99b290, 8), (unique, 0x10000aee, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x3ca254` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(unique, 0x10000afe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x3ca254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b06, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x3ca25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 863 | `0x3ca25c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x3ca25c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x3ca25c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x3ca25c` | **PTRADD** | `(unique, 0x10000b16, 8)` | `(unique, 0x10001b31, 8), (unique, 0x10000af6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 867 | `0x3ca25c` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(unique, 0x10000b16, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x3ca25c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b1e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x3ca268` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 870 | `0x3ca26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 871 | `0x3ca26c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x3ca26c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x3ca26c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x3ca26c` | **PTRADD** | `(unique, 0x10000b36, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x3ca26c` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(unique, 0x10000b36, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x3ca26c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b3e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x3ca26c` | **COPY** | `(unique, 0x10001b39, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 878 | `0x3ca278` | **INT_ZEXT** | `(unique, 0x10000b6e, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 879 | `0x3ca278` | **INT_ZEXT** | `(unique, 0x10000b76, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 880 | `0x3ca27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 881 | `0x3ca27c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x3ca27c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x3ca27c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x3ca27c` | **PTRADD** | `(unique, 0x10000b7e, 8)` | `(ram, 0x99b290, 8), (unique, 0x10000b6e, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x3ca27c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b7e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x3ca280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 887 | `0x3ca280` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x3ca280` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x3ca280` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x3ca280` | **PTRADD** | `(unique, 0x10000b8e, 8)` | `(unique, 0x10001b39, 8), (unique, 0x10000b76, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 891 | `0x3ca280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b8e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x3ca284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 893 | `0x3ca284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x3ca288` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10001376, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 895 | `0x3ca288` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 896 | `0x3ca288` | **INT_NOTEQUAL** | `(unique, 0x1000137a, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 897 | `0x3ca288` | **CBRANCH** | `` | `(ram, 0x3ca380, 1), (unique, 0x1000137a, 1)` | Conditional branch based on boolean condition |
| 898 | `0x3ca288` | **MULTIEQUAL** | `(unique, 0x10001376, 4)` | `(unique, 0x48f00, 4), (unique, 0x10001667, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x3ca288` | **MULTIEQUAL** | `(unique, 0x1000137b, 4)` | `(ram, 0x99b288, 4), (unique, 0x1000166c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x3ca288` | **MULTIEQUAL** | `(unique, 0x1000137f, 4)` | `(unique, 0x10001e29, 4), (unique, 0x10001e2d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x3ca288` | **MULTIEQUAL** | `(unique, 0x10001383, 8)` | `(ram, 0x99b290, 8), (unique, 0x1000167c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x3ca288` | **COPY** | `(unique, 0x10001e29, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 903 | `0x3ca290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ed30, 8), (register, 0x4008, 8)` | Direct function call |
| 904 | `0x3ca290` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(unique, 0x1000137b, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x3ca290` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(unique, 0x1000137f, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x3ca290` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(unique, 0x10001383, 8), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x3ca290` | **COPY** | `(unique, 0x10001ad1, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 908 | `0x3ca294` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x99b28c, 4)` | Zero-extend integer to a larger bit-width |
| 909 | `0x3ca29c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b28c, 4), (const, 0x1, 4)` | Integer addition |
| 910 | `0x3ca2a0` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x99b288, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 911 | `0x3ca2a4` | **CBRANCH** | `` | `(ram, 0x3ca304, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 912 | `0x3ca2a4` | **COPY** | `(unique, 0x10001c59, 4)` | `(unique, 0x10001ad1, 4)` | Direct copy/assignment of a value |
| 913 | `0x3ca2a4` | **COPY** | `(unique, 0x10001cdd, 4)` | `(ram, 0x99b288, 4)` | Direct copy/assignment of a value |
| 914 | `0x3ca2a4` | **COPY** | `(unique, 0x10001db1, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 915 | `0x3ca2ac` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 916 | `0x3ca2bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 917 | `0x3ca2bc` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 918 | `0x3ca2c4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 919 | `0x3ca2c4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x28, 8)` | Integer multiplication |
| 920 | `0x3ca2c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 921 | `0x3ca2c8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x3ca2c8` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x3ca2c8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x3ca2c8` | **COPY** | `(unique, 0x10001b41, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 925 | `0x3ca2d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99b290, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 926 | `0x3ca2d4` | **CBRANCH** | `` | `(ram, 0x3ca2f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 927 | `0x3ca2d4` | **COPY** | `(unique, 0x10001c5d, 4)` | `(unique, 0x10001ad1, 4)` | Direct copy/assignment of a value |
| 928 | `0x3ca2d4` | **COPY** | `(unique, 0x10001ce1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 929 | `0x3ca2d4` | **COPY** | `(unique, 0x10001db9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 930 | `0x3ca2dc` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x28, 8)` | Integer multiplication |
| 931 | `0x3ca2e8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x99b290, 8), (regis...` | Direct function call |
| 932 | `0x3ca2e8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x3ca2e8` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x3ca2e8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x3ca2f0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10001b41, 8)` | Direct function call |
| 936 | `0x3ca2f0` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x3ca2f0` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x3ca2f0` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x3ca2f4` | **COPY** | `(unique, 0x10001c61, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 940 | `0x3ca2f4` | **COPY** | `(unique, 0x10001ce5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 941 | `0x3ca2f4` | **COPY** | `(unique, 0x10001dc1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 942 | `0x3ca308` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10001c59, 4), (unique, 0x10001c5d, 4), (unique, 0x10001c61...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x3ca308` | **MULTIEQUAL** | `(unique, 0x10001ce9, 4)` | `(unique, 0x10001cdd, 4), (unique, 0x10001ce1, 4), (unique, 0x10001ce5...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x3ca308` | **MULTIEQUAL** | `(unique, 0x10001dc9, 8)` | `(unique, 0x10001db1, 8), (unique, 0x10001db9, 8), (unique, 0x10001dc1...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x3ca308` | **COPY** | `(ram, 0x99b288, 4)` | `(unique, 0x10001ce9, 4)` | Direct copy/assignment of a value |
| 946 | `0x3ca308` | **COPY** | `(ram, 0x99b290, 8)` | `(unique, 0x10001dc9, 8)` | Direct copy/assignment of a value |
| 947 | `0x3ca310` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 948 | `0x3ca318` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 949 | `0x3ca318` | **PTRADD** | `(register, 0x4058, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 950 | `0x3ca31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ea1, 8), (const, 0x0, 8)` | Store value to memory address |
| 951 | `0x3ca31c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x3ca31c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x93e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x3ca31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x3ca31c` | **CAST** | `(unique, 0x10001ea1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 955 | `0x3ca320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 956 | `0x3ca320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001901, 8), (const, 0x0, 4)` | Store value to memory address |
| 957 | `0x3ca320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 8)` | Store value to memory address |
| 958 | `0x3ca320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001941, 8), (const, 0x0, 4)` | Store value to memory address |
| 959 | `0x3ca320` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x3ca320` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x3ca320` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x3ca320` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x3ca320` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x3ca320` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x3ca320` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x3ca320` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x3ca320` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x3ca320` | **PTRSUB** | `(unique, 0x100018e1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x3ca320` | **PTRSUB** | `(unique, 0x100018e9, 8)` | `(unique, 0x100018e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x3ca320` | **PTRSUB** | `(unique, 0x100018f1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x3ca320` | **PTRSUB** | `(unique, 0x100018f9, 8)` | `(unique, 0x100018f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x3ca320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018f9, 8), (const, 0x0, 4)` | Store value to memory address |
| 973 | `0x3ca320` | **PTRSUB** | `(unique, 0x10001901, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x3ca320` | **PTRSUB** | `(unique, 0x10001909, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x3ca320` | **PTRSUB** | `(unique, 0x10001911, 8)` | `(unique, 0x10001909, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x3ca320` | **PTRSUB** | `(unique, 0x10001919, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x3ca320` | **PTRSUB** | `(unique, 0x10001921, 8)` | `(unique, 0x10001919, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x3ca320` | **PTRSUB** | `(unique, 0x10001929, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x3ca320` | **PTRSUB** | `(unique, 0x10001931, 8)` | `(unique, 0x10001929, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x3ca320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001911, 8), (const, 0x0, 1)` | Store value to memory address |
| 981 | `0x3ca320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001921, 8), (const, 0x0, 1)` | Store value to memory address |
| 982 | `0x3ca320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ea9, 8), (const, 0x0, 2)` | Store value to memory address |
| 983 | `0x3ca320` | **PTRSUB** | `(unique, 0x10001939, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x3ca320` | **PTRSUB** | `(unique, 0x10001941, 8)` | `(unique, 0x10001939, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x3ca320` | **PTRSUB** | `(unique, 0x10001949, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x3ca320` | **PTRSUB** | `(unique, 0x10001951, 8)` | `(unique, 0x10001949, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x3ca320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001951, 8), (const, 0x0, 4)` | Store value to memory address |
| 988 | `0x3ca320` | **CAST** | `(unique, 0x10001ea9, 8)` | `(unique, 0x10001931, 8)` | Type cast without changing bit representation |
| 989 | `0x3ca328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bde, 8), (const, 0x6, 4)` | Store value to memory address |
| 990 | `0x3ca328` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x3ca328` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(unique, 0x22f00, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x3ca328` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x946, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x3ca328` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x3ca338` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 995 | `0x3ca33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 996 | `0x3ca33c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x3ca33c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x3ca33c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x3ca33c` | **PTRADD** | `(unique, 0x10000bee, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1000 | `0x3ca33c` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(unique, 0x10000bee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x3ca33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bf6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x3ca33c` | **COPY** | `(unique, 0x10001b49, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1003 | `0x3ca348` | **INT_ZEXT** | `(unique, 0x10000c26, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1004 | `0x3ca348` | **INT_ZEXT** | `(unique, 0x10000c2e, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1005 | `0x3ca34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 1006 | `0x3ca34c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x3ca34c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x3ca34c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x3ca34c` | **PTRADD** | `(unique, 0x10000c36, 8)` | `(ram, 0x99b290, 8), (unique, 0x10000c26, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1010 | `0x3ca34c` | **PTRSUB** | `(unique, 0x10000c3e, 8)` | `(unique, 0x10000c36, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x3ca34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c3e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x3ca354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1013 | `0x3ca354` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x3ca354` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x3ca354` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x3ca354` | **PTRADD** | `(unique, 0x10000c4e, 8)` | `(unique, 0x10001b49, 8), (unique, 0x10000c2e, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x3ca354` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(unique, 0x10000c4e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x3ca354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c56, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x3ca360` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1020 | `0x3ca364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 1021 | `0x3ca364` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x3ca364` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x3ca364` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x3ca364` | **PTRADD** | `(unique, 0x10000c6e, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1025 | `0x3ca364` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(unique, 0x10000c6e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x3ca364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c76, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x3ca364` | **COPY** | `(unique, 0x10001b51, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1028 | `0x3ca370` | **INT_ZEXT** | `(unique, 0x10000ca6, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1029 | `0x3ca370` | **INT_ZEXT** | `(unique, 0x10000cae, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1030 | `0x3ca374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1031 | `0x3ca374` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x3ca374` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x3ca374` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x3ca374` | **PTRADD** | `(unique, 0x10000cb6, 8)` | `(ram, 0x99b290, 8), (unique, 0x10000ca6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x3ca374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x3ca378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1037 | `0x3ca378` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x3ca378` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x3ca378` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x3ca378` | **PTRADD** | `(unique, 0x10000cc6, 8)` | `(unique, 0x10001b51, 8), (unique, 0x10000cae, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x3ca378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cc6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x3ca37c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1043 | `0x3ca37c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x3ca380` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x10001376, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x3ca380` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (unique, 0x1000137b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x3ca380` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (unique, 0x1000137f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x3ca380` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (unique, 0x10001383, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x3ca384` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1049 | `0x3ca384` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x208, 4)` | Bitwise AND |
| 1050 | `0x3ca388` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1051 | `0x3ca388` | **CBRANCH** | `` | `(ram, 0x3ca44c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1052 | `0x3ca390` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ed30, 8), (register, 0x4008, 8)` | Direct function call |
| 1053 | `0x3ca390` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x3ca390` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x3ca390` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x3ca394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1057 | `0x3ca394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x3ca398` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1059 | `0x3ca398` | **CBRANCH** | `` | `(ram, 0x3ca44c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1060 | `0x3ca39c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1061 | `0x3ca3a0` | **COPY** | `(unique, 0x10001c65, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1062 | `0x3ca3a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1063 | `0x3ca3a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10001c65, 4), (unique, 0x10001c69, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x3ca3a4` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x3ca3a4` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x3ca3a4` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x3ca3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x3ca3a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1069 | `0x3ca3a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1070 | `0x3ca3a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1071 | `0x3ca3a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1072 | `0x3ca3a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1073 | `0x3ca3a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1074 | `0x3ca3a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1075 | `0x3ca3b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1076 | `0x3ca3b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x10001606, 8)` | Load value from memory address |
| 1077 | `0x3ca3b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1078 | `0x3ca3b4` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x3ca3b4` | **PTRSUB** | `(unique, 0x100014bc, 8)` | `(unique, 0x10000cf6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x3ca3b4` | **PTRSUB** | `(unique, 0x10001606, 8)` | `(unique, 0x10001eb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x3ca3b4` | **PTRSUB** | `(unique, 0x10001eb1, 8)` | `(unique, 0x100014bc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1082 | `0x3ca3b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x12, 4)` | Integer addition |
| 1083 | `0x3ca3b8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1084 | `0x3ca3bc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1085 | `0x3ca3c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1086 | `0x3ca3c0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 1087 | `0x3ca3c0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x3ca3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000160e, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 1089 | `0x3ca3c4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1090 | `0x3ca3c4` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x3ca3c4` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x3ca3c4` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x3ca3c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x3ca3c4` | **PTRSUB** | `(unique, 0x10000d06, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x3ca3c4` | **PTRSUB** | `(unique, 0x100014c4, 8)` | `(unique, 0x10000d06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x3ca3c4` | **PTRSUB** | `(unique, 0x1000160e, 8)` | `(unique, 0x10001eb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x3ca3c4` | **PTRSUB** | `(unique, 0x10001eb9, 8)` | `(unique, 0x100014c4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1098 | `0x3ca3c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1099 | `0x3ca3c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x3ca3d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1101 | `0x3ca3d0` | **PTRADD** | `(unique, 0x10000d26, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1102 | `0x3ca3d0` | **PTRSUB** | `(unique, 0x10000d2e, 8)` | `(unique, 0x10000d26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x3ca3d0` | **PTRSUB** | `(unique, 0x100014cc, 8)` | `(unique, 0x10000d2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x3ca3d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ec1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x3ca3d0` | **PTRSUB** | `(unique, 0x10001ec1, 8)` | `(unique, 0x100014cc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1106 | `0x3ca3d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x12, 4)` | Integer addition |
| 1107 | `0x3ca3d4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1108 | `0x3ca3d8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1109 | `0x3ca3dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x3ca3dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 1111 | `0x3ca3dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x3ca3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1113 | `0x3ca3e0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1114 | `0x3ca3e0` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x3ca3e0` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x3ca3e0` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x3ca3e0` | **PTRADD** | `(unique, 0x10000d3e, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1118 | `0x3ca3e0` | **PTRSUB** | `(unique, 0x10000d46, 8)` | `(unique, 0x10000d3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x3ca3e0` | **PTRSUB** | `(unique, 0x100014dc, 8)` | `(unique, 0x10000d46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x3ca3e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ec9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x3ca3e0` | **PTRSUB** | `(unique, 0x10001ec9, 8)` | `(unique, 0x100014dc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1122 | `0x3ca3e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1123 | `0x3ca3e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x3ca3ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1125 | `0x3ca3ec` | **PTRADD** | `(unique, 0x10000d6e, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x3ca3ec` | **PTRSUB** | `(unique, 0x10000d76, 8)` | `(unique, 0x10000d6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x3ca3ec` | **PTRSUB** | `(unique, 0x100014ec, 8)` | `(unique, 0x10000d76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x3ca3ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ed1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x3ca3ec` | **PTRSUB** | `(unique, 0x10001ed1, 8)` | `(unique, 0x100014ec, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1130 | `0x3ca3f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1131 | `0x3ca3f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x12, 4)` | Integer addition |
| 1132 | `0x3ca3f4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1133 | `0x3ca3f8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1134 | `0x3ca3fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1135 | `0x3ca3fc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 1136 | `0x3ca3fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x3ca400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1138 | `0x3ca400` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1139 | `0x3ca400` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x3ca400` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x3ca400` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x3ca400` | **PTRADD** | `(unique, 0x10000d8e, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1143 | `0x3ca400` | **PTRSUB** | `(unique, 0x10000d96, 8)` | `(unique, 0x10000d8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x3ca400` | **PTRSUB** | `(unique, 0x100014fc, 8)` | `(unique, 0x10000d96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x3ca400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ed9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x3ca400` | **PTRSUB** | `(unique, 0x10001ed9, 8)` | `(unique, 0x100014fc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1147 | `0x3ca404` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001636, 8)` | Load value from memory address |
| 1148 | `0x3ca404` | **PTRSUB** | `(unique, 0x10000da6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x3ca404` | **PTRSUB** | `(unique, 0x1000150c, 8)` | `(unique, 0x10000da6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x3ca404` | **PTRSUB** | `(unique, 0x10001636, 8)` | `(unique, 0x10001ee1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x3ca404` | **PTRSUB** | `(unique, 0x10001ee1, 8)` | `(unique, 0x1000150c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1152 | `0x3ca408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1153 | `0x3ca408` | **PTRSUB** | `(unique, 0x10000dae, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x3ca408` | **PTRSUB** | `(unique, 0x10001514, 8)` | `(unique, 0x10000dae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x3ca408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ee9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x3ca408` | **PTRSUB** | `(unique, 0x10001ee9, 8)` | `(unique, 0x10001514, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1157 | `0x3ca40c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1158 | `0x3ca40c` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x3ca40c` | **PTRSUB** | `(unique, 0x10001524, 8)` | `(unique, 0x10000dbe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x3ca40c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ef1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x3ca40c` | **PTRSUB** | `(unique, 0x10001ef1, 8)` | `(unique, 0x10001524, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1162 | `0x3ca410` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x12, 4)` | Integer addition |
| 1163 | `0x3ca410` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1164 | `0x3ca414` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1165 | `0x3ca418` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1166 | `0x3ca418` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 1167 | `0x3ca418` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x3ca41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000164e, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1169 | `0x3ca41c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1170 | `0x3ca41c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x3ca41c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x3ca41c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x3ca41c` | **PTRSUB** | `(unique, 0x10000dce, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x3ca41c` | **PTRSUB** | `(unique, 0x10001534, 8)` | `(unique, 0x10000dce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x3ca41c` | **PTRSUB** | `(unique, 0x1000164e, 8)` | `(unique, 0x10001ef9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x3ca41c` | **PTRSUB** | `(unique, 0x10001ef9, 8)` | `(unique, 0x10001534, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1177 | `0x3ca420` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x12, 4)` | Integer addition |
| 1178 | `0x3ca420` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1179 | `0x3ca424` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x12, 4)` | Integer addition |
| 1180 | `0x3ca424` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1181 | `0x3ca428` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1182 | `0x3ca42c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x3ca42c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 1184 | `0x3ca42c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x3ca430` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1186 | `0x3ca434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1187 | `0x3ca434` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1188 | `0x3ca434` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x3ca434` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x3ca434` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x3ca434` | **PTRSUB** | `(unique, 0x10000dd6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x3ca434` | **PTRSUB** | `(unique, 0x1000153c, 8)` | `(unique, 0x10000dd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x3ca434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f01, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x3ca434` | **PTRSUB** | `(unique, 0x10001f01, 8)` | `(unique, 0x1000153c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1195 | `0x3ca438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1196 | `0x3ca438` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 1197 | `0x3ca438` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x3ca43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1199 | `0x3ca43c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1200 | `0x3ca43c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x3ca43c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x3ca43c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x3ca43c` | **PTRSUB** | `(unique, 0x10000de6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x3ca43c` | **PTRSUB** | `(unique, 0x1000154c, 8)` | `(unique, 0x10000de6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x3ca43c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f09, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x3ca43c` | **PTRSUB** | `(unique, 0x10001f09, 8)` | `(unique, 0x1000154c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1207 | `0x3ca440` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1208 | `0x3ca440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x3ca444` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10001f11, 4)` | Unsigned integer less-than (<) |
| 1210 | `0x3ca444` | **CAST** | `(unique, 0x10001f11, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1211 | `0x3ca448` | **CBRANCH** | `` | `(ram, 0x3ca3a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x3ca448` | **COPY** | `(unique, 0x10001c69, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1213 | `0x3ca44c` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x3ca44c` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x3ca44c` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x3ca450` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4008, 8)` | Direct function call |
| 1217 | `0x3ca450` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x3ca450` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x3ca450` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x3ca458` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1221 | `0x3ca458` | **CBRANCH** | `` | `(ram, 0x3ca79c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1222 | `0x3ca460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1223 | `0x3ca460` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x3ca460` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x3ca460` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x3ca464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e06, 8)` | Load value from memory address |
| 1227 | `0x3ca464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x3ca464` | **PTRSUB** | `(unique, 0x10000e06, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x3ca46c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1230 | `0x3ca470` | **CBRANCH** | `` | `(ram, 0x3ca4ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1231 | `0x3ca478` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4008, 8)` | Direct function call |
| 1232 | `0x3ca478` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x3ca478` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x3ca478` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x3ca47c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1236 | `0x3ca47c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x3ca47c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x3ca47c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x3ca484` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 1240 | `0x3ca484` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x3ca488` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1242 | `0x3ca488` | **CBRANCH** | `` | `(ram, 0x3ca4b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1243 | `0x3ca48c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer subtraction |
| 1244 | `0x3ca48c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1245 | `0x3ca490` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1246 | `0x3ca494` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001f19, 4)` | Sign-extend integer to a larger bit-width |
| 1247 | `0x3ca494` | **CAST** | `(unique, 0x10001f19, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 1248 | `0x3ca498` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 1249 | `0x3ca4a0` | **CBRANCH** | `` | `(ram, 0x3ca964, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1250 | `0x3ca4a0` | **COPY** | `(unique, 0x10001c81, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 1251 | `0x3ca4b0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 1252 | `0x3ca4b0` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x3ca4b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001f15, 4)` | Sign-extend integer to a larger bit-width |
| 1254 | `0x3ca4b4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x49300, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x3ca4b4` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x3ca4b4` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x3ca4b4` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x3ca4b4` | **CAST** | `(unique, 0x10001f15, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 1259 | `0x3ca4b8` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 1260 | `0x3ca4b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x3ca4b8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x49300, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x3ca4b8` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x3ca4b8` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x3ca4b8` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x3ca4b8` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x3ca4bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1267 | `0x3ca4bc` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x3ca4bc` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x3ca4bc` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x3ca4c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001f21, 4)` | Signed integer less-than (<) |
| 1271 | `0x3ca4c8` | **CBRANCH** | `` | `(ram, 0x3ca570, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1272 | `0x3ca4c8` | **CAST** | `(unique, 0x10001f21, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 1273 | `0x3ca4d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 1274 | `0x3ca4d4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1275 | `0x3ca4d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x3ca4dc` | **INT_ADD** | `(unique, 0x10001f2d, 8)` | `(unique, 0x10001f25, 8), (const, 0x1, 8)` | Integer addition |
| 1277 | `0x3ca4dc` | **CAST** | `(unique, 0x10001f25, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1278 | `0x3ca4dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f2d, 8)` | Type cast without changing bit representation |
| 1279 | `0x3ca4e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1280 | `0x3ca4e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x3ca4e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x3ca4e0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x3ca4e0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x3ca4e0` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x3ca4e0` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x3ca4e0` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x3ca4e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1288 | `0x3ca4e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e3e, 8)` | Load value from memory address |
| 1289 | `0x3ca4e4` | **PTRADD** | `(unique, 0x10001f35, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1290 | `0x3ca4e4` | **PTRSUB** | `(unique, 0x10000e3e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x3ca4e4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001f35, 8)` | Type cast without changing bit representation |
| 1292 | `0x3ca4e8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1293 | `0x3ca4ec` | **CBRANCH** | `` | `(ram, 0x3ca51c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1294 | `0x3ca4f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1295 | `0x3ca4f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1296 | `0x3ca4f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1297 | `0x3ca4f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1298 | `0x3ca4f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1299 | `0x3ca4fc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x437f0000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1300 | `0x3ca500` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1301 | `0x3ca504` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1302 | `0x3ca508` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1303 | `0x3ca508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 1304 | `0x3ca508` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1305 | `0x3ca508` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x3ca508` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x3ca508` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x3ca50c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1309 | `0x3ca50c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1310 | `0x3ca514` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1311 | `0x3ca518` | **BRANCH** | `` | `(ram, 0x3ca538, 1)` | Unconditional jump to target address |
| 1312 | `0x3ca518` | **COPY** | `(unique, 0x10001c09, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1313 | `0x3ca518` | **COPY** | `(unique, 0x10001c85, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1314 | `0x3ca51c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1315 | `0x3ca520` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1316 | `0x3ca524` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1317 | `0x3ca524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 1318 | `0x3ca524` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1319 | `0x3ca524` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x3ca524` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x3ca524` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x3ca528` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1323 | `0x3ca528` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1324 | `0x3ca52c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x3ca530` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1326 | `0x3ca534` | **COPY** | `(unique, 0x10001c89, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1327 | `0x3ca538` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1328 | `0x3ca538` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10001c09, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x3ca538` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x3ca538` | **MULTIEQUAL** | `(unique, 0x1000050a, 4)` | `(unique, 0x10001c85, 4), (unique, 0x10001c89, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x3ca538` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x3ca538` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x3ca538` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x3ca53c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1335 | `0x3ca53c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1336 | `0x3ca53c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x3ca53c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x3ca53c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x3ca540` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1340 | `0x3ca544` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1341 | `0x3ca544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1342 | `0x3ca544` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x3ca544` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x3ca544` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x3ca548` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1346 | `0x3ca54c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1347 | `0x3ca550` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000050a, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1348 | `0x3ca554` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1349 | `0x3ca558` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1350 | `0x3ca558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1351 | `0x3ca558` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1352 | `0x3ca558` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x3ca558` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x3ca558` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x3ca55c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 1356 | `0x3ca560` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1357 | `0x3ca564` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1358 | `0x3ca56c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1359 | `0x3ca56c` | **CBRANCH** | `` | `(ram, 0x3ca4e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1360 | `0x3ca570` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x99b28c, 4)` | Zero-extend integer to a larger bit-width |
| 1361 | `0x3ca570` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x3ca570` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x3ca570` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x3ca574` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b28c, 4), (const, 0x1, 4)` | Integer addition |
| 1365 | `0x3ca578` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x99b288, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1366 | `0x3ca57c` | **CBRANCH** | `` | `(ram, 0x3ca5dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1367 | `0x3ca57c` | **COPY** | `(unique, 0x10001cad, 4)` | `(ram, 0x99b288, 4)` | Direct copy/assignment of a value |
| 1368 | `0x3ca57c` | **COPY** | `(unique, 0x10001d51, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1369 | `0x3ca584` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1370 | `0x3ca594` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1371 | `0x3ca594` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1372 | `0x3ca59c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1373 | `0x3ca59c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x28, 8)` | Integer multiplication |
| 1374 | `0x3ca5a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1375 | `0x3ca5a0` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x3ca5a0` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x3ca5a0` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x3ca5a0` | **COPY** | `(unique, 0x10001b59, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1379 | `0x3ca5ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99b290, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1380 | `0x3ca5ac` | **CBRANCH** | `` | `(ram, 0x3ca5d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x3ca5ac` | **COPY** | `(unique, 0x10001cb1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1382 | `0x3ca5ac` | **COPY** | `(unique, 0x10001d59, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1383 | `0x3ca5b4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x28, 8)` | Integer multiplication |
| 1384 | `0x3ca5c0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x99b290, 8), (regis...` | Direct function call |
| 1385 | `0x3ca5c0` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x3ca5c0` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x3ca5c0` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x3ca5c8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10001b59, 8)` | Direct function call |
| 1389 | `0x3ca5c8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x3ca5c8` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x3ca5c8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x3ca5cc` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(ram, 0x99b28c, 4)` | Zero-extend integer to a larger bit-width |
| 1393 | `0x3ca5cc` | **COPY** | `(unique, 0x10001cb5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1394 | `0x3ca5cc` | **COPY** | `(unique, 0x10001d61, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1395 | `0x3ca5e0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x3ca5e0` | **MULTIEQUAL** | `(unique, 0x10001cb9, 4)` | `(unique, 0x10001cad, 4), (unique, 0x10001cb1, 4), (unique, 0x10001cb5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x3ca5e0` | **MULTIEQUAL** | `(unique, 0x10001d69, 8)` | `(unique, 0x10001d51, 8), (unique, 0x10001d59, 8), (unique, 0x10001d61...` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x3ca5e0` | **COPY** | `(ram, 0x99b288, 4)` | `(unique, 0x10001cb9, 4)` | Direct copy/assignment of a value |
| 1399 | `0x3ca5e0` | **COPY** | `(ram, 0x99b290, 8)` | `(unique, 0x10001d69, 8)` | Direct copy/assignment of a value |
| 1400 | `0x3ca5e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 1401 | `0x3ca5e8` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1402 | `0x3ca5ec` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1403 | `0x3ca5f0` | **PTRADD** | `(register, 0x4058, 8)` | `(ram, 0x99b290, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1404 | `0x3ca5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f3d, 8), (const, 0x0, 8)` | Store value to memory address |
| 1405 | `0x3ca5f4` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x3ca5f4` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x3ca5f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x3ca5f4` | **CAST** | `(unique, 0x10001f3d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1409 | `0x3ca5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001961, 8), (const, 0x0, 4)` | Store value to memory address |
| 1410 | `0x3ca5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001979, 8), (const, 0x0, 4)` | Store value to memory address |
| 1411 | `0x3ca5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 8)` | Store value to memory address |
| 1412 | `0x3ca5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019b9, 8), (const, 0x0, 4)` | Store value to memory address |
| 1413 | `0x3ca5f8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x3ca5f8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x3ca5f8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x3ca5f8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x3ca5f8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x3ca5f8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x3ca5f8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x3ca5f8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x10001959, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x10001961, 8)` | `(unique, 0x10001959, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x10001969, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x10001971, 8)` | `(unique, 0x10001969, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x3ca5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001971, 8), (const, 0x0, 4)` | Store value to memory address |
| 1427 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x10001979, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x10001981, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x10001989, 8)` | `(unique, 0x10001981, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x10001991, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x10001999, 8)` | `(unique, 0x10001991, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x100019a1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x100019a9, 8)` | `(unique, 0x100019a1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x3ca5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001989, 8), (const, 0x0, 1)` | Store value to memory address |
| 1435 | `0x3ca5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001999, 8), (const, 0x0, 1)` | Store value to memory address |
| 1436 | `0x3ca5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f45, 8), (const, 0x0, 2)` | Store value to memory address |
| 1437 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x100019b1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x100019b9, 8)` | `(unique, 0x100019b1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x100019c1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x3ca5f8` | **PTRSUB** | `(unique, 0x100019c9, 8)` | `(unique, 0x100019c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x3ca5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 1442 | `0x3ca5f8` | **CAST** | `(unique, 0x10001f45, 8)` | `(unique, 0x100019a9, 8)` | Type cast without changing bit representation |
| 1443 | `0x3ca600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eae, 8), (const, 0x4, 4)` | Store value to memory address |
| 1444 | `0x3ca600` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x3ca600` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(unique, 0x22f00, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x3ca600` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x3ca600` | **PTRSUB** | `(unique, 0x10000eae, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x3ca610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 1449 | `0x3ca610` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x3ca610` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x3ca610` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x3ca610` | **PTRADD** | `(unique, 0x10000ebe, 8)` | `(ram, 0x99b290, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1453 | `0x3ca610` | **PTRSUB** | `(unique, 0x10000ec6, 8)` | `(unique, 0x10000ebe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x3ca610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ec6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x3ca610` | **COPY** | `(unique, 0x10001b61, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1456 | `0x3ca620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 1457 | `0x3ca620` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x3ca620` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x3ca620` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x3ca620` | **PTRADD** | `(unique, 0x10000ef6, 8)` | `(ram, 0x99b290, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1461 | `0x3ca620` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(unique, 0x10000ef6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x3ca620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000efe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x3ca628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1464 | `0x3ca628` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x3ca628` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x3ca628` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x3ca628` | **PTRADD** | `(unique, 0x10000f0e, 8)` | `(unique, 0x10001b61, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1468 | `0x3ca628` | **PTRSUB** | `(unique, 0x10000f16, 8)` | `(unique, 0x10000f0e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x3ca628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f16, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x3ca634` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x3ca634` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x3ca634` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x3ca634` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x3ca634` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x3ca634` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x3ca634` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x3ca638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 1478 | `0x3ca638` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x3ca638` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x3ca638` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x3ca638` | **PTRADD** | `(unique, 0x10000f36, 8)` | `(ram, 0x99b290, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1482 | `0x3ca638` | **PTRSUB** | `(unique, 0x10000f3e, 8)` | `(unique, 0x10000f36, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x3ca638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f3e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x3ca638` | **COPY** | `(unique, 0x10001b69, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1485 | `0x3ca64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 1486 | `0x3ca64c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x3ca64c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x3ca64c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x3ca64c` | **PTRADD** | `(unique, 0x10000f6e, 8)` | `(ram, 0x99b290, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1490 | `0x3ca64c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f6e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x3ca650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1)` | Store value to memory address |
| 1492 | `0x3ca650` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x3ca650` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x3ca650` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x3ca650` | **PTRADD** | `(unique, 0x10000f7e, 8)` | `(unique, 0x10001b69, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1496 | `0x3ca650` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000f7e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x3ca654` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d110, 8), (register, 0x4000, 8)` | Direct function call |
| 1498 | `0x3ca654` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x3ca654` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x3ca654` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x3ca658` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 1502 | `0x3ca658` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1503 | `0x3ca660` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 1504 | `0x3ca664` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1505 | `0x3ca664` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x3ca664` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x3ca664` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x3ca668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 1509 | `0x3ca674` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1510 | `0x3ca674` | **CBRANCH** | `` | `(ram, 0x3ca6bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1511 | `0x3ca678` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1512 | `0x3ca67c` | **COPY** | `(unique, 0x10001be1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1513 | `0x3ca680` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x3ca680` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10001be1, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x3ca680` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x3ca680` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x3ca680` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x3ca680` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1519 | `0x3ca684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1520 | `0x3ca688` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1521 | `0x3ca68c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1522 | `0x3ca68c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1523 | `0x3ca68c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x3ca68c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x3ca68c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x3ca690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1527 | `0x3ca698` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1528 | `0x3ca698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1529 | `0x3ca698` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100019d1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1530 | `0x3ca698` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x3ca698` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x3ca698` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x3ca698` | **INT_RIGHT** | `(unique, 0x100019d1, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1534 | `0x3ca69c` | **INT_ADD** | `(unique, 0x10001f69, 8)` | `(unique, 0x10001f61, 8), (const, 0x2, 8)` | Integer addition |
| 1535 | `0x3ca69c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1536 | `0x3ca69c` | **CAST** | `(unique, 0x10001f61, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1537 | `0x3ca69c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001f69, 8)` | Type cast without changing bit representation |
| 1538 | `0x3ca6a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1539 | `0x3ca6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1540 | `0x3ca6a0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1541 | `0x3ca6a0` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x3ca6a0` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x3ca6a0` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x3ca6a4` | **INT_ADD** | `(unique, 0x10001f79, 8)` | `(unique, 0x10001f71, 8), (const, 0x3, 8)` | Integer addition |
| 1545 | `0x3ca6a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1546 | `0x3ca6a4` | **CAST** | `(unique, 0x10001f71, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1547 | `0x3ca6a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f79, 8)` | Type cast without changing bit representation |
| 1548 | `0x3ca6a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1549 | `0x3ca6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1550 | `0x3ca6a8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x3ca6a8` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x3ca6a8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x3ca6ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 1554 | `0x3ca6b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1555 | `0x3ca6b4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1556 | `0x3ca6b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1557 | `0x3ca6b8` | **CBRANCH** | `` | `(ram, 0x3ca680, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1558 | `0x3ca6bc` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x99b28c, 4)` | Zero-extend integer to a larger bit-width |
| 1559 | `0x3ca6bc` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x3ca6bc` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x3ca6bc` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x3ca6bc` | **COPY** | `(unique, 0x10001ad5, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 1563 | `0x3ca6c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b28c, 4), (const, 0x1, 4)` | Integer addition |
| 1564 | `0x3ca6c4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x99b288, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1565 | `0x3ca6c8` | **CBRANCH** | `` | `(ram, 0x3ca728, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1566 | `0x3ca6c8` | **COPY** | `(unique, 0x10001c6d, 4)` | `(unique, 0x10001ad5, 4)` | Direct copy/assignment of a value |
| 1567 | `0x3ca6c8` | **COPY** | `(unique, 0x10001c9d, 4)` | `(ram, 0x99b288, 4)` | Direct copy/assignment of a value |
| 1568 | `0x3ca6c8` | **COPY** | `(unique, 0x10001d31, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1569 | `0x3ca6d0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1570 | `0x3ca6e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1571 | `0x3ca6e0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1572 | `0x3ca6e8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1573 | `0x3ca6e8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x28, 8)` | Integer multiplication |
| 1574 | `0x3ca6ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1575 | `0x3ca6ec` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x3ca6ec` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x3ca6ec` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x3ca6ec` | **COPY** | `(unique, 0x10001b71, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1579 | `0x3ca6f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99b290, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1580 | `0x3ca6f8` | **CBRANCH** | `` | `(ram, 0x3ca71c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1581 | `0x3ca6f8` | **COPY** | `(unique, 0x10001c71, 4)` | `(unique, 0x10001ad5, 4)` | Direct copy/assignment of a value |
| 1582 | `0x3ca6f8` | **COPY** | `(unique, 0x10001ca1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1583 | `0x3ca6f8` | **COPY** | `(unique, 0x10001d39, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1584 | `0x3ca700` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x28, 8)` | Integer multiplication |
| 1585 | `0x3ca70c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x99b290, 8), (regis...` | Direct function call |
| 1586 | `0x3ca70c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x3ca70c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x3ca70c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x3ca714` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10001b71, 8)` | Direct function call |
| 1590 | `0x3ca714` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x3ca714` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x3ca714` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x3ca718` | **COPY** | `(unique, 0x10001c75, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 1594 | `0x3ca718` | **COPY** | `(unique, 0x10001ca5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1595 | `0x3ca718` | **COPY** | `(unique, 0x10001d41, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1596 | `0x3ca72c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10001c6d, 4), (unique, 0x10001c71, 4), (unique, 0x10001c75...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x3ca72c` | **MULTIEQUAL** | `(unique, 0x10001ca9, 4)` | `(unique, 0x10001c9d, 4), (unique, 0x10001ca1, 4), (unique, 0x10001ca5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x3ca72c` | **MULTIEQUAL** | `(unique, 0x10001d49, 8)` | `(unique, 0x10001d31, 8), (unique, 0x10001d39, 8), (unique, 0x10001d41...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x3ca72c` | **COPY** | `(ram, 0x99b288, 4)` | `(unique, 0x10001ca9, 4)` | Direct copy/assignment of a value |
| 1600 | `0x3ca72c` | **COPY** | `(ram, 0x99b290, 8)` | `(unique, 0x10001d49, 8)` | Direct copy/assignment of a value |
| 1601 | `0x3ca734` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 1602 | `0x3ca73c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1603 | `0x3ca73c` | **PTRADD** | `(register, 0x4058, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1604 | `0x3ca740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f81, 8), (const, 0x0, 8)` | Store value to memory address |
| 1605 | `0x3ca740` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x3ca740` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x3ca740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x3ca740` | **CAST** | `(unique, 0x10001f81, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1609 | `0x3ca744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019dd, 8), (const, 0x0, 4)` | Store value to memory address |
| 1610 | `0x3ca744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019f5, 8), (const, 0x0, 4)` | Store value to memory address |
| 1611 | `0x3ca744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0x0, 8)` | Store value to memory address |
| 1612 | `0x3ca744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a35, 8), (const, 0x0, 4)` | Store value to memory address |
| 1613 | `0x3ca744` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x3ca744` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x3ca744` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x3ca744` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x3ca744` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x3ca744` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x3ca744` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x3ca744` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x3ca744` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x3ca744` | **PTRSUB** | `(unique, 0x100019d5, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x3ca744` | **PTRSUB** | `(unique, 0x100019dd, 8)` | `(unique, 0x100019d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x3ca744` | **PTRSUB** | `(unique, 0x100019e5, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x3ca744` | **PTRSUB** | `(unique, 0x100019ed, 8)` | `(unique, 0x100019e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x3ca744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019ed, 8), (const, 0x0, 4)` | Store value to memory address |
| 1627 | `0x3ca744` | **PTRSUB** | `(unique, 0x100019f5, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x3ca744` | **PTRSUB** | `(unique, 0x100019fd, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x3ca744` | **PTRSUB** | `(unique, 0x10001a05, 8)` | `(unique, 0x100019fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x3ca744` | **PTRSUB** | `(unique, 0x10001a0d, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x3ca744` | **PTRSUB** | `(unique, 0x10001a15, 8)` | `(unique, 0x10001a0d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x3ca744` | **PTRSUB** | `(unique, 0x10001a1d, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x3ca744` | **PTRSUB** | `(unique, 0x10001a25, 8)` | `(unique, 0x10001a1d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x3ca744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a05, 8), (const, 0x0, 1)` | Store value to memory address |
| 1635 | `0x3ca744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a15, 8), (const, 0x0, 1)` | Store value to memory address |
| 1636 | `0x3ca744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f89, 8), (const, 0x0, 2)` | Store value to memory address |
| 1637 | `0x3ca744` | **PTRSUB** | `(unique, 0x10001a2d, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x3ca744` | **PTRSUB** | `(unique, 0x10001a35, 8)` | `(unique, 0x10001a2d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x3ca744` | **PTRSUB** | `(unique, 0x10001a3d, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x3ca744` | **PTRSUB** | `(unique, 0x10001a45, 8)` | `(unique, 0x10001a3d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x3ca744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a45, 8), (const, 0x0, 4)` | Store value to memory address |
| 1642 | `0x3ca744` | **CAST** | `(unique, 0x10001f89, 8)` | `(unique, 0x10001a25, 8)` | Type cast without changing bit representation |
| 1643 | `0x3ca74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fce, 8), (const, 0x5, 4)` | Store value to memory address |
| 1644 | `0x3ca74c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x3ca74c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(unique, 0x22f00, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x3ca74c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x3ca74c` | **PTRSUB** | `(unique, 0x10000fce, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x3ca75c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1649 | `0x3ca760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 1650 | `0x3ca760` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x3ca760` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x3ca760` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x3ca760` | **PTRADD** | `(unique, 0x10000fde, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1654 | `0x3ca760` | **PTRSUB** | `(unique, 0x10000fe6, 8)` | `(unique, 0x10000fde, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x3ca760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fe6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x3ca760` | **COPY** | `(unique, 0x10001b79, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1657 | `0x3ca76c` | **INT_ZEXT** | `(unique, 0x10001016, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1658 | `0x3ca76c` | **INT_ZEXT** | `(unique, 0x1000101e, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1659 | `0x3ca770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 1660 | `0x3ca770` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x3ca770` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x3ca770` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x3ca770` | **PTRADD** | `(unique, 0x10001026, 8)` | `(ram, 0x99b290, 8), (unique, 0x10001016, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1664 | `0x3ca770` | **PTRSUB** | `(unique, 0x1000102e, 8)` | `(unique, 0x10001026, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x3ca770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000102e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x3ca774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1667 | `0x3ca774` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x3ca774` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x3ca774` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x3ca774` | **PTRADD** | `(unique, 0x1000103e, 8)` | `(unique, 0x10001b79, 8), (unique, 0x1000101e, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1671 | `0x3ca774` | **PTRSUB** | `(unique, 0x10001046, 8)` | `(unique, 0x1000103e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x3ca774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001046, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x3ca780` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1674 | `0x3ca784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 1675 | `0x3ca784` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x3ca784` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x3ca784` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x3ca784` | **PTRADD** | `(unique, 0x1000105e, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1679 | `0x3ca784` | **PTRSUB** | `(unique, 0x10001066, 8)` | `(unique, 0x1000105e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x3ca784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x3ca784` | **COPY** | `(unique, 0x10001b81, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1682 | `0x3ca790` | **INT_ZEXT** | `(unique, 0x10001096, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1683 | `0x3ca790` | **INT_ZEXT** | `(unique, 0x1000109e, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1684 | `0x3ca794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1685 | `0x3ca794` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x3ca794` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x3ca794` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x3ca794` | **PTRADD** | `(unique, 0x100010a6, 8)` | `(ram, 0x99b290, 8), (unique, 0x10001096, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1689 | `0x3ca794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1690 | `0x3ca798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1691 | `0x3ca798` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x3ca798` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x3ca798` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x3ca798` | **PTRADD** | `(unique, 0x100010b6, 8)` | `(unique, 0x10001b81, 8), (unique, 0x1000109e, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1695 | `0x3ca798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010b6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x3ca79c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(ram, 0x99b28c, 4)` | Zero-extend integer to a larger bit-width |
| 1697 | `0x3ca79c` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x3ca79c` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x3ca79c` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x3ca79c` | **COPY** | `(unique, 0x10001ad9, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 1701 | `0x3ca7a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b28c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1702 | `0x3ca7a0` | **CBRANCH** | `` | `(ram, 0x3ca7d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1703 | `0x3ca7a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1704 | `0x3ca7ac` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1705 | `0x3ca7b0` | **PTRSUB** | `(unique, 0x100010c6, 8)` | `(ram, 0x99b290, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1706 | `0x3ca7b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100010c6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1707 | `0x3ca7b0` | **COPY** | `(unique, 0x10001be9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1708 | `0x3ca7b4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1709 | `0x3ca7b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x3ca7b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10001be9, 8), (unique, 0x10001bf1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x3ca7b4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x3ca7b4` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x3ca7b4` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x3ca7b4` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x3ca7b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1716 | `0x3ca7b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1717 | `0x3ca7bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 1718 | `0x3ca7bc` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x3ca7bc` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x3ca7bc` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x3ca7bc` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1722 | `0x3ca7c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 1723 | `0x3ca7c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (register, 0x40c0, 4)` | Integer addition |
| 1724 | `0x3ca7c8` | **CBRANCH** | `` | `(ram, 0x3ca7b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1725 | `0x3ca7c8` | **COPY** | `(unique, 0x10001bf1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1726 | `0x3ca7d0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1727 | `0x3ca7d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1728 | `0x3ca7d4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x3ca7d4` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x3ca7d4` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x3ca7d4` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x3ca7d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x3ca7d8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | Integer multiplication |
| 1734 | `0x3ca7d8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 1735 | `0x3ca7dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1736 | `0x3ca7dc` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x3ca7dc` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x3ca7dc` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x3ca7e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10001ad9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1740 | `0x3ca7e4` | **CBRANCH** | `` | `(ram, 0x3ca8c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1741 | `0x3ca7ec` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1742 | `0x3ca7f0` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1743 | `0x3ca7fc` | **BRANCH** | `` | `(ram, 0x3ca804, 1)` | Unconditional jump to target address |
| 1744 | `0x3ca7fc` | **COPY** | `(unique, 0x10001bc1, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1745 | `0x3ca800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1746 | `0x3ca800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x3ca804` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001bc1, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x3ca804` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x3ca804` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x3ca804` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x3ca804` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x3ca804` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x3ca808` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1754 | `0x3ca808` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1755 | `0x3ca808` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1756 | `0x3ca808` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1757 | `0x3ca808` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1758 | `0x3ca808` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1759 | `0x3ca808` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1760 | `0x3ca808` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1761 | `0x3ca80c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4098, 4)` | Signed integer less-than (<) |
| 1762 | `0x3ca80c` | **CBRANCH** | `` | `(ram, 0x3ca858, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1763 | `0x3ca80c` | **COPY** | `(unique, 0x10001bc9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1764 | `0x3ca814` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1765 | `0x3ca814` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 1766 | `0x3ca814` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1767 | `0x3ca814` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 1768 | `0x3ca814` | **PTRADD** | `(unique, 0x10001126, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1769 | `0x3ca814` | **PTRSUB** | `(unique, 0x1000112e, 8)` | `(unique, 0x10001126, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x3ca814` | **PTRADD** | `(unique, 0x1000113e, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1771 | `0x3ca814` | **PTRSUB** | `(unique, 0x10001146, 8)` | `(unique, 0x1000113e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x3ca814` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000112e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x3ca814` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10001146, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x3ca818` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1775 | `0x3ca818` | **PTRADD** | `(unique, 0x10001156, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1776 | `0x3ca818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001156, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x3ca81c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1778 | `0x3ca820` | **INT_ADD** | `(unique, 0x10001f99, 8)` | `(unique, 0x10001f91, 8), (unique, 0x48200, 8)` | Integer addition |
| 1779 | `0x3ca820` | **CAST** | `(unique, 0x10001f91, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1780 | `0x3ca820` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001f99, 8)` | Type cast without changing bit representation |
| 1781 | `0x3ca824` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x47e00, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x3ca824` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x3ca824` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x3ca824` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x3ca824` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x3ca824` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x3ca824` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x3ca830` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40b8, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1789 | `0x3ca830` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x3ca830` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x3ca830` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x3ca838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1793 | `0x3ca838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x3ca83c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 1795 | `0x3ca840` | **INT_ADD** | `(unique, 0x10001fa9, 8)` | `(unique, 0x10001fa1, 8), (register, 0x40d0, 8)` | Integer addition |
| 1796 | `0x3ca840` | **CAST** | `(unique, 0x10001fa1, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 1797 | `0x3ca840` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001fa9, 8)` | Type cast without changing bit representation |
| 1798 | `0x3ca848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1799 | `0x3ca848` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1800 | `0x3ca848` | **PTRADD** | `(unique, 0x10001176, 8)` | `(ram, 0x99b290, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1801 | `0x3ca848` | **PTRSUB** | `(unique, 0x1000117e, 8)` | `(unique, 0x10001176, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x3ca848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000117e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x3ca850` | **INT_ADD** | `(unique, 0x10001fb9, 8)` | `(unique, 0x10001fb1, 8), (register, 0x4048, 8)` | Integer addition |
| 1804 | `0x3ca850` | **CAST** | `(unique, 0x10001fb1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1805 | `0x3ca850` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001fb9, 8)` | Type cast without changing bit representation |
| 1806 | `0x3ca854` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1807 | `0x3ca854` | **CBRANCH** | `` | `(ram, 0x3ca824, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1808 | `0x3ca854` | **COPY** | `(unique, 0x10001bd1, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1809 | `0x3ca858` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001bc9, 8), (unique, 0x10001bd1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x3ca858` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x3ca858` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x3ca858` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x3ca85c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1814 | `0x3ca85c` | **PTRADD** | `(unique, 0x10001196, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1815 | `0x3ca85c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001196, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x3ca860` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1817 | `0x3ca860` | **CBRANCH** | `` | `(ram, 0x3ca888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1818 | `0x3ca870` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1819 | `0x3ca870` | **PTRADD** | `(unique, 0x100011ae, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1820 | `0x3ca870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011ae, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1821 | `0x3ca874` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1822 | `0x3ca874` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x3ca874` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x3ca874` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x3ca874` | **COPY** | `(unique, 0x10001b89, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1826 | `0x3ca880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1827 | `0x3ca880` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x3ca880` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x3ca880` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x3ca880` | **PTRADD** | `(unique, 0x100011ce, 8)` | `(ram, 0x99b290, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1831 | `0x3ca880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x3ca884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1833 | `0x3ca884` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x3ca884` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x3ca884` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x3ca884` | **PTRADD** | `(unique, 0x100011de, 8)` | `(unique, 0x10001b89, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1837 | `0x3ca884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011de, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x3ca888` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b28c, 4)` | Zero-extend integer to a larger bit-width |
| 1839 | `0x3ca888` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10001b89, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x3ca888` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x3ca888` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x3ca888` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x3ca888` | **COPY** | `(unique, 0x10001add, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 1844 | `0x3ca88c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 1845 | `0x3ca890` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0x99b28c, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1846 | `0x3ca894` | **CBRANCH** | `` | `(ram, 0x3ca800, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1847 | `0x3ca898` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b28c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1848 | `0x3ca898` | **CBRANCH** | `` | `(ram, 0x3ca8cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1849 | `0x3ca8a0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1850 | `0x3ca8a4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 1851 | `0x3ca8a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x3ca8a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x3ca8a8` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x3ca8a8` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x3ca8a8` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x3ca8ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1857 | `0x3ca8b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 1858 | `0x3ca8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 1859 | `0x3ca8b4` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x3ca8b4` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x3ca8b4` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x3ca8b4` | **PTRSUB** | `(unique, 0x100011ee, 8)` | `(ram, 0x99b290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1863 | `0x3ca8b4` | **INT_ADD** | `(unique, 0x10001fc9, 8)` | `(unique, 0x10001fc1, 8), (register, 0x4050, 8)` | Integer addition |
| 1864 | `0x3ca8b4` | **CAST** | `(unique, 0x10001fc1, 8)` | `(unique, 0x100011ee, 8)` | Type cast without changing bit representation |
| 1865 | `0x3ca8b4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001fc9, 8)` | Type cast without changing bit representation |
| 1866 | `0x3ca8b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer addition |
| 1867 | `0x3ca8bc` | **CBRANCH** | `` | `(ram, 0x3ca8a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1868 | `0x3ca8c4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1869 | `0x3ca8c8` | **BRANCH** | `` | `(ram, 0x3ca8d0, 1)` | Unconditional jump to target address |
| 1870 | `0x3ca8d0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x10001add, 4), (unique, 0x10001add, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x3ca8d0` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x3ca8d0` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x3ca8d0` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x3ca8d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x3ca8e0` | **CALL** | `` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x10001fd1, 8), (...` | Direct function call |
| 1876 | `0x3ca8e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4048, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x3ca8e0` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x3ca8e0` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x3ca8e0` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x3ca8e0` | **CAST** | `(unique, 0x10001fd1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1881 | `0x3ca8e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b28c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1882 | `0x3ca8e8` | **CBRANCH** | `` | `(ram, 0x3ca918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1883 | `0x3ca8ec` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1884 | `0x3ca8f4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x3ca8f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x3ca8f4` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x3ca8f4` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x3ca8f4` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x3ca8fc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 1890 | `0x3ca8fc` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1891 | `0x3ca900` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ee50, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1892 | `0x3ca900` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x3ca900` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x3ca900` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x3ca900` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x3ca904` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1897 | `0x3ca904` | **CBRANCH** | `` | `(ram, 0x3ca93c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1898 | `0x3ca90c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 1899 | `0x3ca910` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x99b28c, 4)` | Unsigned integer less-than (<) |
| 1900 | `0x3ca914` | **CBRANCH** | `` | `(ram, 0x3ca8f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1901 | `0x3ca918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1902 | `0x3ca918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x3ca918` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x3ca918` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x3ca918` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x3ca918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1907 | `0x3ca924` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | Integer multiplication |
| 1908 | `0x3ca928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 1909 | `0x3ca928` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x3ca928` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x3ca928` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x3ca928` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x3ca92c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1914 | `0x3ca92c` | **CBRANCH** | `` | `(ram, 0x3ca93c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1915 | `0x3ca934` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1916 | `0x3ca934` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x3ca934` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x3ca934` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x3ca934` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x3ca938` | **BRANCH** | `` | `(ram, 0x3ca940, 1)` | Unconditional jump to target address |
| 1921 | `0x3ca93c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1922 | `0x3ca93c` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x3ca93c` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x3ca93c` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x3ca940` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 1926 | `0x3ca940` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x3ca940` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x3ca940` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x3ca940` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x3ca940` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1931 | `0x3ca960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1932 | `0x3ca960` | **COPY** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4)` | Direct copy/assignment of a value |
| 1933 | `0x3ca960` | **COPY** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 1934 | `0x3ca960` | **COPY** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1935 | `0x3ca960` | **COPY** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4)` | Direct copy/assignment of a value |
| 1936 | `0x3ca960` | **COPY** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 1937 | `0x3ca960` | **COPY** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 1938 | `0x3ca960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1939 | `0x3ca964` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49300, 4), (const, 0x7, 4)` | Bitwise AND |
| 1940 | `0x3ca964` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1941 | `0x3ca968` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x49300, 4), (const, 0x7, 4)` | Bitwise AND |
| 1942 | `0x3ca968` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1943 | `0x3ca970` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 1944 | `0x3ca970` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1945 | `0x3ca970` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001ba1, 8), (unique, 0x10001ba9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x3ca970` | **COPY** | `(unique, 0x10001ba1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 1947 | `0x3ca970` | **COPY** | `(unique, 0x10001ba9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1948 | `0x3ca974` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 1949 | `0x3ca97c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1950 | `0x3ca97c` | **CBRANCH** | `` | `(ram, 0x3ca9c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1951 | `0x3ca97c` | **COPY** | `(unique, 0x10001bb1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1952 | `0x3ca980` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49300, 4), (register, 0x4058, 4)` | Integer subtraction |
| 1953 | `0x3ca980` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1954 | `0x3ca984` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1955 | `0x3ca988` | **PTRADD** | `(unique, 0x1000121e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1956 | `0x3ca988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000121e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x3ca98c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 1958 | `0x3ca990` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 1959 | `0x3ca994` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x3ca994` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x3ca994` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x3ca994` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x3ca994` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1964 | `0x3ca998` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 1965 | `0x3ca998` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1966 | `0x3ca998` | **LOAD** | `(register, 0x5048, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1967 | `0x3ca998` | **LOAD** | `(register, 0x504c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1968 | `0x3ca998` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1969 | `0x3ca998` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1970 | `0x3ca998` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1971 | `0x3ca99c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1972 | `0x3ca99c` | **LOAD** | `(register, 0x5204, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1973 | `0x3ca99c` | **LOAD** | `(register, 0x5208, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1974 | `0x3ca99c` | **LOAD** | `(register, 0x520c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1975 | `0x3ca99c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1976 | `0x3ca99c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1977 | `0x3ca99c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1978 | `0x3ca9a0` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 1979 | `0x3ca9a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1980 | `0x3ca9a8` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xa3, 4), (unique, 0x1000022e, 16), (register, 0x5020, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1981 | `0x3ca9a8` | **PIECE** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000232, 4), (unique, 0x1000022e, 4)` | Concatenate two values into a larger one |
| 1982 | `0x3ca9a8` | **PIECE** | `(unique, 0x1000022e, 12)` | `(unique, 0x10000236, 4), (unique, 0x1000022e, 8)` | Concatenate two values into a larger one |
| 1983 | `0x3ca9a8` | **PIECE** | `(unique, 0x1000022e, 16)` | `(unique, 0x1000023a, 4), (unique, 0x1000022e, 12)` | Concatenate two values into a larger one |
| 1984 | `0x3ca9a8` | **COPY** | `(unique, 0x1000023a, 4)` | `(register, 0x504c, 4)` | Direct copy/assignment of a value |
| 1985 | `0x3ca9a8` | **COPY** | `(unique, 0x10000236, 4)` | `(register, 0x5048, 4)` | Direct copy/assignment of a value |
| 1986 | `0x3ca9a8` | **COPY** | `(unique, 0x10000232, 4)` | `(register, 0x5044, 4)` | Direct copy/assignment of a value |
| 1987 | `0x3ca9a8` | **COPY** | `(unique, 0x1000022e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1988 | `0x3ca9ac` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xa3, 4), (unique, 0x1000028a, 16), (register, 0x5000, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1989 | `0x3ca9ac` | **PIECE** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000028e, 4), (unique, 0x1000028a, 4)` | Concatenate two values into a larger one |
| 1990 | `0x3ca9ac` | **PIECE** | `(unique, 0x1000028a, 12)` | `(unique, 0x10000292, 4), (unique, 0x1000028a, 8)` | Concatenate two values into a larger one |
| 1991 | `0x3ca9ac` | **PIECE** | `(unique, 0x1000028a, 16)` | `(unique, 0x10000296, 4), (unique, 0x1000028a, 12)` | Concatenate two values into a larger one |
| 1992 | `0x3ca9ac` | **COPY** | `(unique, 0x10000296, 4)` | `(register, 0x520c, 4)` | Direct copy/assignment of a value |
| 1993 | `0x3ca9ac` | **COPY** | `(unique, 0x10000292, 4)` | `(register, 0x5208, 4)` | Direct copy/assignment of a value |
| 1994 | `0x3ca9ac` | **COPY** | `(unique, 0x1000028e, 4)` | `(register, 0x5204, 4)` | Direct copy/assignment of a value |
| 1995 | `0x3ca9ac` | **COPY** | `(unique, 0x1000028a, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 1996 | `0x3ca9b0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1997 | `0x3ca9b0` | **CBRANCH** | `` | `(ram, 0x3ca994, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1998 | `0x3ca9b4` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xa3, 4), (register, 0x5000, 16), (register, 0x5020, 16), (co...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1999 | `0x3ca9b8` | **CALLOTHER** | `(unique, 0x10001f1d, 4)` | `(const, 0xa5, 4), (register, 0x5000, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2000 | `0x3ca9b8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001f1d, 4)` | Type cast without changing bit representation |
| 2001 | `0x3ca9c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2002 | `0x3ca9c0` | **CBRANCH** | `` | `(ram, 0x3ca9d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2003 | `0x3ca9c0` | **COPY** | `(unique, 0x10001bb9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2004 | `0x3ca9c0` | **COPY** | `(unique, 0x10001c7d, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 2005 | `0x3ca9c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001bb1, 8), (unique, 0x10001bb9, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x3ca9c4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10001c81, 4), (unique, 0x10001c7d, 4), (unique, 0x10001c81...` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x3ca9c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2008 | `0x3ca9c4` | **COPY** | `(unique, 0x10001bf9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2009 | `0x3ca9c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 2010 | `0x3ca9c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001bf9, 8), (unique, 0x10001c01, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x3ca9c8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x3ca9c8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2013 | `0x3ca9cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 2014 | `0x3ca9d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2015 | `0x3ca9d4` | **CBRANCH** | `` | `(ram, 0x3ca9c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2016 | `0x3ca9d4` | **COPY** | `(unique, 0x10001c01, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2017 | `0x3ca9d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x3ca9e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3d8f5c29, 4)` | Floating-point less-than |
| 2019 | `0x3ca9e4` | **CBRANCH** | `` | `(ram, 0x3ca4b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2020 | `0x3ca9e8` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 2021 | `0x3ca9ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2022 | `0x3ca9ec` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x3ca9ec` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x3ca9ec` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x3ca9f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001f4d, 4)` | Signed integer less-than (<) |
| 2026 | `0x3ca9f8` | **CBRANCH** | `` | `(ram, 0x3caa64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2027 | `0x3ca9f8` | **CAST** | `(unique, 0x10001f4d, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 2028 | `0x3caa04` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2029 | `0x3caa08` | **COPY** | `(unique, 0x10001bd9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2030 | `0x3caa0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000127e, 8)` | Load value from memory address |
| 2031 | `0x3caa0c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10001bd9, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x3caa0c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x3caa0c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x3caa0c` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x3caa0c` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x3caa0c` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x3caa0c` | **PTRSUB** | `(unique, 0x1000127e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2038 | `0x3caa10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 2039 | `0x3caa14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| 2040 | `0x3caa18` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2041 | `0x3caa1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2042 | `0x3caa1c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2043 | `0x3caa1c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x3caa1c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x3caa1c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x3caa20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2047 | `0x3caa20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x3caa24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| 2049 | `0x3caa28` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2050 | `0x3caa2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2051 | `0x3caa2c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2052 | `0x3caa2c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x3caa2c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x3caa2c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x3caa2c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2056 | `0x3caa30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2057 | `0x3caa30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x3caa34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| 2059 | `0x3caa38` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2060 | `0x3caa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2061 | `0x3caa3c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2062 | `0x3caa3c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x3caa3c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x3caa3c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x3caa3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2066 | `0x3caa40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2067 | `0x3caa40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x3caa44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2069 | `0x3caa48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| 2070 | `0x3caa4c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2071 | `0x3caa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2072 | `0x3caa50` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2073 | `0x3caa50` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x3caa50` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x3caa50` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x3caa50` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2077 | `0x3caa54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 2078 | `0x3caa58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2079 | `0x3caa60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2080 | `0x3caa60` | **CBRANCH** | `` | `(ram, 0x3caa0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2081 | `0x3caa64` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x99b28c, 4)` | Zero-extend integer to a larger bit-width |
| 2082 | `0x3caa64` | **MULTIEQUAL** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (ram, 0x99b288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x3caa64` | **MULTIEQUAL** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (ram, 0x99b28c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x3caa64` | **MULTIEQUAL** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (ram, 0x99b290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x3caa68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b28c, 4), (const, 0x1, 4)` | Integer addition |
| 2086 | `0x3caa6c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x99b288, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2087 | `0x3caa70` | **CBRANCH** | `` | `(ram, 0x3caad0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2088 | `0x3caa70` | **COPY** | `(unique, 0x10001c8d, 4)` | `(ram, 0x99b288, 4)` | Direct copy/assignment of a value |
| 2089 | `0x3caa70` | **COPY** | `(unique, 0x10001d11, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 2090 | `0x3caa78` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2091 | `0x3caa88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2092 | `0x3caa88` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2093 | `0x3caa90` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2094 | `0x3caa90` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x28, 8)` | Integer multiplication |
| 2095 | `0x3caa94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2096 | `0x3caa94` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x3caa94` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x3caa94` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x3caa94` | **COPY** | `(unique, 0x10001b91, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 2100 | `0x3caaa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99b290, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2101 | `0x3caaa0` | **CBRANCH** | `` | `(ram, 0x3caac4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2102 | `0x3caaa0` | **COPY** | `(unique, 0x10001c91, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2103 | `0x3caaa0` | **COPY** | `(unique, 0x10001d19, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2104 | `0x3caaa8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x28, 8)` | Integer multiplication |
| 2105 | `0x3caab4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x99b290, 8), (regis...` | Direct function call |
| 2106 | `0x3caab4` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x3caab4` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x3caab4` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x3caabc` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10001b91, 8)` | Direct function call |
| 2110 | `0x3caabc` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x3caabc` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x3caabc` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x3caac0` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(ram, 0x99b28c, 4)` | Zero-extend integer to a larger bit-width |
| 2114 | `0x3caac0` | **COPY** | `(unique, 0x10001c95, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2115 | `0x3caac0` | **COPY** | `(unique, 0x10001d21, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2116 | `0x3caad4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x3caad4` | **MULTIEQUAL** | `(unique, 0x10001c99, 4)` | `(unique, 0x10001c8d, 4), (unique, 0x10001c91, 4), (unique, 0x10001c95...` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x3caad4` | **MULTIEQUAL** | `(unique, 0x10001d29, 8)` | `(unique, 0x10001d11, 8), (unique, 0x10001d19, 8), (unique, 0x10001d21...` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x3caad4` | **COPY** | `(ram, 0x99b288, 4)` | `(unique, 0x10001c99, 4)` | Direct copy/assignment of a value |
| 2120 | `0x3caad4` | **COPY** | `(ram, 0x99b290, 8)` | `(unique, 0x10001d29, 8)` | Direct copy/assignment of a value |
| 2121 | `0x3caadc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 2122 | `0x3caadc` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2123 | `0x3caae0` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x99b290, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2124 | `0x3caae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f51, 8), (const, 0x0, 8)` | Store value to memory address |
| 2125 | `0x3caae4` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x3caae4` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x3caae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2128 | `0x3caae4` | **CAST** | `(unique, 0x10001f51, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2129 | `0x3caae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a55, 8), (const, 0x0, 4)` | Store value to memory address |
| 2130 | `0x3caae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a6d, 8), (const, 0x0, 4)` | Store value to memory address |
| 2131 | `0x3caae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 8)` | Store value to memory address |
| 2132 | `0x3caae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aad, 8), (const, 0x0, 4)` | Store value to memory address |
| 2133 | `0x3caae8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x3caae8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x3caae8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x3caae8` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x3caae8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x3caae8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xce7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x3caae8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xce9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x3caae8` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x3caae8` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2142 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001a4d, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2143 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001a55, 8)` | `(unique, 0x10001a4d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2144 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001a5d, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2145 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001a65, 8)` | `(unique, 0x10001a5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x3caae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a65, 8), (const, 0x0, 4)` | Store value to memory address |
| 2147 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001a6d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2148 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001a75, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001a7d, 8)` | `(unique, 0x10001a75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2150 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001a85, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001a8d, 8)` | `(unique, 0x10001a85, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001a95, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2153 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001a9d, 8)` | `(unique, 0x10001a95, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2154 | `0x3caae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a7d, 8), (const, 0x0, 1)` | Store value to memory address |
| 2155 | `0x3caae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a8d, 8), (const, 0x0, 1)` | Store value to memory address |
| 2156 | `0x3caae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f59, 8), (const, 0x0, 2)` | Store value to memory address |
| 2157 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001aa5, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2158 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001aad, 8)` | `(unique, 0x10001aa5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2159 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001ab5, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x3caae8` | **PTRSUB** | `(unique, 0x10001abd, 8)` | `(unique, 0x10001ab5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2161 | `0x3caae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001abd, 8), (const, 0x0, 4)` | Store value to memory address |
| 2162 | `0x3caae8` | **CAST** | `(unique, 0x10001f59, 8)` | `(unique, 0x10001a9d, 8)` | Type cast without changing bit representation |
| 2163 | `0x3caaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012fe, 8), (const, 0x4, 4)` | Store value to memory address |
| 2164 | `0x3caaf4` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x3caaf4` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(unique, 0x22f00, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x3caaf4` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x3caaf4` | **PTRSUB** | `(unique, 0x100012fe, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2168 | `0x3cab04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 2169 | `0x3cab04` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x3cab04` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x3cab04` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x3cab04` | **PTRADD** | `(unique, 0x1000130e, 8)` | `(ram, 0x99b290, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2173 | `0x3cab04` | **PTRSUB** | `(unique, 0x10001316, 8)` | `(unique, 0x1000130e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x3cab04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001316, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2175 | `0x3cab04` | **COPY** | `(unique, 0x10001b99, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 2176 | `0x3cab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 2177 | `0x3cab14` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x3cab14` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x3cab14` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x3cab14` | **PTRADD** | `(unique, 0x10001346, 8)` | `(ram, 0x99b290, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2181 | `0x3cab14` | **PTRSUB** | `(unique, 0x1000134e, 8)` | `(unique, 0x10001346, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x3cab14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000134e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2183 | `0x3cab1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2184 | `0x3cab1c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x3cab1c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x3cab1c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x3cab1c` | **PTRADD** | `(unique, 0x1000135e, 8)` | `(unique, 0x10001b99, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2188 | `0x3cab1c` | **PTRSUB** | `(unique, 0x10001366, 8)` | `(unique, 0x1000135e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2189 | `0x3cab1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001366, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2190 | `0x3cab24` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 2191 | `0x3cab28` | **BRANCH** | `` | `(ram, 0x3ca634, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_DIV | Unsigned integer division |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| INT_XOR | Bitwise exclusive OR |
| INT_SUB | Integer subtraction |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_DIV | Floating-point division |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 1665 | 14457 | 12792 |
| stream | (register, 0x40e0, 8) | ? | — | 1724 | 7381 | 5657 |
| stream | (register, 0x40e0, 8) | ? | — | 1770 | 7381 | 5611 |
| geometry | (register, 0x4008, 8) | ? | — | 535 | 14291 | 13756 |
| lVar41 | (unique, 0x23700, 8) | ? | — | 318 | 6168 | 5850 |
| lVar41 | (unique, 0x23700, 8) | ? | — | 1201 | 6186 | 4985 |
| lVar41 | (unique, 0x23700, 8) | ? | — | 1646 | 6537 | 4891 |
| lVar41 | (register, 0x4040, 8) | ? | — | 300 | 14358 | 14058 |
| lVar41 | (register, 0x4040, 8) | ? | — | 283 | 6168 | 5885 |
| lVar41 | (register, 0x4040, 8) | ? | — | 1785 | 6192 | 4407 |
| lVar41 | (register, 0x4040, 8) | ? | — | 815 | 6192 | 5377 |
| lVar41 | (register, 0x4040, 8) | ? | — | 2258 | 6192 | 3934 |
| lVar41 | (register, 0x4040, 8) | ? | — | 1201 | 14211 | 13010 |
| lVar41 | (register, 0x4040, 8) | ? | — | 1185 | 6186 | 5001 |
| lVar41 | (register, 0x4050, 8) | ? | — | 1646 | 14288 | 12642 |
| lVar41 | (register, 0x4050, 8) | ? | — | 1618 | 6537 | 4919 |
| lVar41 | (register, 0x40b0, 8) | ? | — | 167 | 3174 | 3007 |
| local_64 | (unique, 0x10001add, 4) | ? | — | 11831 | 14673 | 2842 |
| local_64 | (register, 0x4048, 4) | ? | — | 11831 | 12055 | 224 |
| local_64 | (register, 0x4048, 4) | ? | — | 11830 | 11831 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 12055 | 12070 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 12056 | 12070 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 12056 | 12070 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 12057 | 12069 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 12057 | 12058 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 12058 | 12058 | 0 |
| __src | (unique, 0x24100, 8) | ? | — | 7189 | 14864 | 7675 |
| __src | (register, 0x40b0, 8) | ? | — | 1504 | 14863 | 13359 |
| __src | (register, 0x40b0, 8) | ? | — | 1490 | 7189 | 5699 |
| puVar39 | (register, 0x4070, 8) | ? | — | 2209 | 14295 | 12086 |
| pRVar40 | (unique, 0x23700, 8) | ? | — | 6354 | 14006 | 7652 |
| pRVar40 | (register, 0x4048, 8) | ? | — | 6354 | 14006 | 7652 |
| pRVar40 | (register, 0x4048, 8) | ? | — | 2612 | 6354 | 3742 |
| pRVar40 | (register, 0x40b0, 8) | ? | — | 66 | 145 | 79 |
| uVar43 | (unique, 0x22f00, 4) | ? | — | 3066 | 14754 | 11688 |
| uVar43 | (unique, 0x22f00, 4) | ? | — | 2462 | 14766 | 12304 |
| uVar43 | (unique, 0x22f00, 4) | ? | — | 553 | 14731 | 14178 |
| uVar43 | (unique, 0x23d00, 4) | ? | — | 1440 | 11814 | 10374 |
| uVar43 | (unique, 0x78c00, 4) | ? | — | 849 | 11887 | 11038 |
| uVar43 | (unique, 0x10001ac9, 4) | ? | — | 14668 | 14719 | 51 |
| uVar43 | (unique, 0x10001acd, 4) | ? | — | 14669 | 14722 | 53 |
| uVar43 | (unique, 0x10001ad1, 4) | ? | — | 14670 | 14728 | 58 |
| uVar43 | (unique, 0x10001ad5, 4) | ? | — | 14671 | 14733 | 62 |
| uVar43 | (unique, 0x10001c35, 4) | ? | — | 11605 | 14718 | 3113 |
| uVar43 | (unique, 0x10001c39, 4) | ? | — | 11605 | 14719 | 3114 |
| uVar43 | (unique, 0x10001c3d, 4) | ? | — | 11605 | 14720 | 3115 |
| uVar43 | (unique, 0x10001c41, 4) | ? | — | 11676 | 14721 | 3045 |
| uVar43 | (unique, 0x10001c45, 4) | ? | — | 11676 | 14722 | 3046 |
| uVar43 | (unique, 0x10001c49, 4) | ? | — | 11676 | 14723 | 3047 |
| uVar43 | (unique, 0x10001c59, 4) | ? | — | 11708 | 14727 | 3019 |
| uVar43 | (unique, 0x10001c5d, 4) | ? | — | 11708 | 14728 | 3020 |
| uVar43 | (unique, 0x10001c61, 4) | ? | — | 11708 | 14729 | 3021 |
| uVar43 | (unique, 0x10001c6d, 4) | ? | — | 11807 | 14732 | 2925 |
| uVar43 | (unique, 0x10001c71, 4) | ? | — | 11807 | 14733 | 2926 |
| uVar43 | (unique, 0x10001c75, 4) | ? | — | 11807 | 14734 | 2927 |
| uVar43 | (unique, 0x10001c7d, 4) | ? | — | 11886 | 14736 | 2850 |
| uVar43 | (unique, 0x10001c81, 4) | ? | — | 11886 | 14737 | 2851 |
| uVar43 | (unique, 0x10001cbd, 4) | ? | — | 13391 | 14752 | 1361 |
| uVar43 | (unique, 0x10001cc1, 4) | ? | — | 13391 | 14753 | 1362 |
| uVar43 | (unique, 0x10001cc5, 4) | ? | — | 13391 | 14754 | 1363 |
| uVar43 | (unique, 0x10001cc9, 4) | ? | — | 13391 | 14755 | 1364 |
| uVar43 | (unique, 0x10001ced, 4) | ? | — | 13405 | 14764 | 1359 |
| uVar43 | (unique, 0x10001cf1, 4) | ? | — | 13405 | 14765 | 1360 |
| uVar43 | (unique, 0x10001cf5, 4) | ? | — | 13405 | 14766 | 1361 |
| uVar43 | (unique, 0x10001cf9, 4) | ? | — | 13405 | 14767 | 1362 |
| uVar43 | (register, 0x4048, 4) | ? | — | 849 | 11887 | 11038 |
| uVar43 | (register, 0x4048, 4) | ? | — | 11886 | 11887 | 1 |
| uVar43 | (register, 0x40c0, 4) | ? | — | 443 | 13984 | 13541 |
| uVar43 | (register, 0x40c0, 4) | ? | — | 2896 | 14040 | 11144 |
| uVar43 | (register, 0x40c0, 4) | ? | — | 2353 | 14119 | 11766 |
| uVar43 | (register, 0x40c0, 4) | ? | — | 1335 | 14245 | 12910 |
| uVar43 | (register, 0x40c0, 4) | ? | — | 1450 | 11814 | 10364 |
| uVar43 | (register, 0x40c0, 4) | ? | — | 11814 | 11815 | 1 |
| uVar43 | (register, 0x40c0, 4) | ? | — | 1427 | 11812 | 10385 |
| uVar43 | (register, 0x40c0, 4) | ? | — | 11811 | 11812 | 1 |
| pRVar44 | (register, 0x40d0, 8) | ? | — | 1163 | 14199 | 13036 |
| pRVar42 | (register, 0x40b8, 8) | ? | — | 182 | 13932 | 13750 |
| __dest | (unique, 0x24100, 8) | ? | — | 7227 | 14860 | 7633 |
| __dest | (unique, 0x24100, 8) | ? | — | 7227 | 14862 | 7635 |
| __dest | (register, 0x40b8, 8) | ? | — | 1504 | 14861 | 13357 |
| puVar33 | (unique, 0x10001be9, 8) | ? | — | 6382 | 14707 | 8325 |
| puVar33 | (unique, 0x10001bf1, 8) | ? | — | 6382 | 14708 | 8326 |
| puVar33 | (register, 0x4048, 8) | ? | — | 1427 | 14253 | 12826 |
| puVar34 | (unique, 0x23700, 8) | ? | — | 6352 | 14313 | 7961 |
| puVar34 | (unique, 0x10001bd9, 8) | ? | — | 6352 | 14705 | 8353 |
| puVar34 | (register, 0x4048, 8) | ? | — | 934 | 14313 | 13379 |
| pRVar31 | (unique, 0xc000, 8) | ? | — | 968 | 14310 | 13342 |
| pRVar31 | (unique, 0x23700, 8) | ? | — | 6381 | 13928 | 7547 |
| pRVar31 | (unique, 0x23700, 8) | ? | — | 6381 | 13931 | 7550 |
| pRVar31 | (unique, 0x23700, 8) | ? | — | 6968 | 14294 | 7326 |
| pRVar31 | (unique, 0x23700, 8) | ? | — | 6968 | 14302 | 7334 |
| pRVar31 | (unique, 0x23700, 8) | ? | — | 6365 | 14166 | 7801 |
| pRVar31 | (unique, 0x23700, 8) | ? | — | 6365 | 14175 | 7810 |
| pRVar31 | (unique, 0x24100, 8) | ? | — | 295 | 14358 | 14063 |
| pRVar31 | (unique, 0x10001bf9, 8) | ? | — | 6561 | 14709 | 8148 |
| pRVar31 | (unique, 0x10001c01, 8) | ? | — | 6561 | 14710 | 8149 |
| pRVar31 | (register, 0x4048, 8) | ? | — | 221 | 13931 | 13710 |
| pRVar31 | (register, 0x4048, 8) | ? | — | 1857 | 14711 | 12854 |
| pRVar31 | (register, 0x4050, 8) | ? | — | 844 | 14304 | 13460 |
| pRVar31 | (register, 0x4068, 8) | ? | — | 2176 | 14302 | 12126 |
| puVar32 | (unique, 0x23700, 8) | ? | — | 2795 | 6818 | 4023 |
| puVar32 | (unique, 0x23700, 8) | ? | — | 1234 | 6380 | 5146 |
| puVar32 | (unique, 0x10001be1, 8) | ? | — | 6380 | 14706 | 8326 |
| puVar32 | (unique, 0x10001c11, 8) | ? | — | 6818 | 14712 | 7894 |
| puVar32 | (register, 0x4048, 8) | ? | — | 1207 | 6380 | 5173 |
| puVar32 | (register, 0x4060, 8) | ? | — | 2678 | 6818 | 4140 |
| uVar37 | (unique, 0x3b200, 1) | ? | — | 11900 | 11902 | 2 |
| uVar37 | (unique, 0x3b200, 1) | ? | — | 11901 | 11902 | 1 |
| uVar37 | (unique, 0x3b200, 1) | ? | — | 11903 | 11905 | 2 |
| uVar37 | (unique, 0x3b200, 1) | ? | — | 11904 | 11905 | 1 |
| uVar37 | (unique, 0x3b200, 1) | ? | — | 11906 | 11908 | 2 |
| uVar37 | (unique, 0x3b200, 1) | ? | — | 11907 | 11908 | 1 |
| uVar37 | (register, 0x4068, 1) | ? | — | 2678 | 11902 | 9224 |
| uVar37 | (register, 0x4068, 1) | ? | — | 2724 | 11905 | 9181 |
| uVar37 | (register, 0x4068, 1) | ? | — | 2770 | 11908 | 9138 |
| iVar38 | (unique, 0x3b200, 4) | ? | — | 4241 | 11901 | 7660 |
| iVar38 | (unique, 0x3b200, 4) | ? | — | 3024 | 4241 | 1217 |
| iVar38 | (unique, 0x3b200, 4) | ? | — | 4243 | 11900 | 7657 |
| iVar38 | (unique, 0x3b200, 4) | ? | — | 2673 | 4243 | 1570 |
| iVar38 | (unique, 0x3b200, 4) | ? | — | 4236 | 11904 | 7668 |
| iVar38 | (unique, 0x3b200, 4) | ? | — | 3005 | 4236 | 1231 |
| iVar38 | (unique, 0x3b200, 4) | ? | — | 4238 | 11903 | 7665 |
| iVar38 | (unique, 0x3b200, 4) | ? | — | 2719 | 4238 | 1519 |
| iVar38 | (unique, 0x3b200, 4) | ? | — | 4229 | 11907 | 7678 |
| iVar38 | (unique, 0x3b200, 4) | ? | — | 2986 | 4229 | 1243 |
| iVar38 | (unique, 0x3b200, 4) | ? | — | 4231 | 11906 | 7675 |
| iVar38 | (unique, 0x3b200, 4) | ? | — | 2765 | 4231 | 1466 |
| iVar38 | (register, 0x4068, 4) | ? | — | 3009 | 4241 | 1232 |
| iVar38 | (register, 0x4068, 4) | ? | — | 2656 | 4243 | 1587 |
| iVar38 | (register, 0x4068, 4) | ? | — | 2990 | 4236 | 1246 |
| iVar38 | (register, 0x4068, 4) | ? | — | 2702 | 4238 | 1536 |
| iVar38 | (register, 0x4068, 4) | ? | — | 2971 | 4229 | 1258 |
| iVar38 | (register, 0x4068, 4) | ? | — | 2748 | 4231 | 1483 |
| iVar35 | (unique, 0x22f00, 4) | ? | — | 311 | 11567 | 11256 |
| iVar35 | (unique, 0x22f00, 4) | ? | — | 2781 | 11620 | 8839 |
| iVar35 | (unique, 0x22f00, 4) | ? | — | 1918 | 11743 | 9825 |
| iVar35 | (unique, 0x22f00, 4) | ? | — | 921 | 11852 | 10931 |
| iVar35 | (unique, 0x22f00, 4) | ? | — | 1513 | 11825 | 10312 |
| iVar35 | (unique, 0x48f00, 4) | ? | — | 2581 | 2599 | 18 |
| iVar35 | (unique, 0x48f00, 4) | ? | — | 1448 | 11818 | 10370 |
| iVar35 | (unique, 0x48f00, 4) | ? | — | 1774 | 11818 | 10044 |
| iVar35 | (unique, 0x4cd00, 4) | ? | — | 166 | 281 | 115 |
| iVar35 | (register, 0x4040, 4) | ? | — | 2781 | 11620 | 8839 |
| iVar35 | (register, 0x4040, 4) | ? | — | 11619 | 11620 | 1 |
| iVar35 | (register, 0x4040, 4) | ? | — | 1918 | 11743 | 9825 |
| iVar35 | (register, 0x4040, 4) | ? | — | 11742 | 11743 | 1 |
| iVar35 | (register, 0x4040, 4) | ? | — | 921 | 11852 | 10931 |
| iVar35 | (register, 0x4040, 4) | ? | — | 11851 | 11852 | 1 |
| iVar35 | (register, 0x4048, 4) | ? | — | 311 | 11567 | 11256 |
| iVar35 | (register, 0x4048, 4) | ? | — | 11566 | 11567 | 1 |
| iVar35 | (register, 0x4058, 4) | ? | — | 2147 | 6607 | 4460 |
| iVar35 | (register, 0x4098, 4) | ? | — | 1477 | 11818 | 10341 |
| iVar35 | (register, 0x4098, 4) | ? | — | 1513 | 11825 | 10312 |
| iVar35 | (register, 0x4098, 4) | ? | — | 11824 | 11825 | 1 |
| pRVar36 | (unique, 0x23700, 8) | ? | — | 6692 | 14173 | 7481 |
| pRVar36 | (unique, 0x10001c09, 8) | ? | — | 6692 | 14711 | 8019 |
| pRVar36 | (register, 0x4058, 8) | ? | — | 1906 | 6692 | 4786 |
| fVar47 | (unique, 0x1000050a, 4) | ? | — | 1929 | 11927 | 9998 |
| fVar47 | (unique, 0x10001c85, 4) | ? | — | 11927 | 14738 | 2811 |
| fVar47 | (unique, 0x10001c89, 4) | ? | — | 11927 | 14739 | 2812 |
| fVar47 | (register, 0x5020, 4) | ? | — | 1872 | 14738 | 12866 |
| fVar48 | (register, 0x5000, 4) | ? | — | 11847 | 13171 | 1324 |
| fVar48 | (register, 0x5000, 4) | ? | — | 13171 | 14843 | 1672 |
| fVar48 | (register, 0x5020, 4) | ? | — | 844 | 13171 | 12327 |
| fVar48 | (register, 0x5040, 4) | ? | — | 1831 | 2098 | 267 |
| fVar48 | (register, 0x5040, 4) | ? | — | 1900 | 8459 | 6559 |
| fVar48 | (register, 0x5040, 4) | ? | — | 1894 | 8459 | 6565 |
| fVar48 | (register, 0x5040, 4) | ? | — | 2121 | 8459 | 6338 |
| fVar48 | (register, 0x5040, 4) | ? | — | 1906 | 1929 | 23 |
| fVar48 | (register, 0x5060, 4) | ? | — | 2634 | 11625 | 8991 |
| fVar48 | (register, 0x5060, 4) | ? | — | 2680 | 11639 | 8959 |
| fVar48 | (register, 0x5060, 4) | ? | — | 2726 | 11651 | 8925 |
| uVar45 | (unique, 0x23700, 8) | ? | — | 811 | 2143 | 1332 |
| uVar45 | (unique, 0x47e00, 8) | ? | — | 1483 | 6363 | 4880 |
| uVar45 | (unique, 0x48200, 8) | ? | — | 3033 | 3087 | 54 |
| uVar45 | (unique, 0x48200, 8) | ? | — | 362 | 418 | 56 |
| uVar45 | (unique, 0x48200, 8) | ? | — | 2815 | 2871 | 56 |
| uVar45 | (unique, 0x48200, 8) | ? | — | 2271 | 2328 | 57 |
| uVar45 | (unique, 0x48200, 8) | ? | — | 1016 | 7370 | 6354 |
| uVar45 | (unique, 0x48200, 8) | ? | — | 1972 | 7373 | 5401 |
| uVar45 | (unique, 0x48200, 8) | ? | — | 1254 | 1310 | 56 |
| uVar45 | (register, 0x4048, 8) | ? | — | 1504 | 6363 | 4859 |
| uVar45 | (register, 0x4048, 8) | ? | — | 1528 | 6363 | 4835 |
| uVar45 | (register, 0x4048, 8) | ? | — | 1592 | 1628 | 36 |
| uVar45 | (register, 0x40b0, 8) | ? | — | 1399 | 1428 | 29 |
| uVar45 | (register, 0x40d8, 8) | ? | — | 7371 | 14209 | 6838 |
| uVar45 | (register, 0x40d8, 8) | ? | — | 7354 | 14333 | 6979 |
| uVar45 | (register, 0x40d8, 8) | ? | — | 1082 | 7370 | 6288 |
| uVar45 | (register, 0x40d8, 8) | ? | — | 7365 | 14195 | 6830 |
| uVar45 | (register, 0x40d8, 8) | ? | — | 2038 | 7373 | 5335 |
| auVar46 | (register, 0x5000, 16) | ? | — | 2250 | 7651 | 5401 |
| auVar46 | (register, 0x5000, 16) | ? | — | 7591 | 7651 | 60 |
| auVar46 | (register, 0x5000, 16) | ? | — | 2250 | 7651 | 5401 |
| auVar46 | (register, 0x5000, 16) | ? | — | 2253 | 2254 | 1 |
| auVar49 | (register, 0x5020, 16) | ? | — | 2249 | 8145 | 5896 |
| auVar49 | (register, 0x5020, 16) | ? | — | 8073 | 8145 | 72 |
| auVar49 | (register, 0x5020, 16) | ? | — | 2249 | 8145 | 5896 |
| RVar50 | (register, 0x5040, 4) | ? | — | 2176 | 14642 | 12466 |
| puVar11 | (register, 0x3104, 8) | ? | — | 2192 | 14297 | 12105 |
| puVar12 | (register, 0x3104, 8) | ? | — | 2200 | 14298 | 12098 |
| p_Var9 | (unique, 0x10001d71, 8) | ? | — | 13857 | 14785 | 928 |
| p_Var9 | (unique, 0x10001d79, 8) | ? | — | 13857 | 14786 | 929 |
| p_Var9 | (unique, 0x10001d89, 8) | ? | — | 13857 | 14788 | 931 |
| p_Var9 | (unique, 0x10001dd1, 8) | ? | — | 13871 | 14797 | 926 |
| p_Var9 | (unique, 0x10001dd9, 8) | ? | — | 13871 | 14798 | 927 |
| p_Var9 | (unique, 0x10001de9, 8) | ? | — | 13871 | 14800 | 929 |
| puVar10 | (register, 0x3104, 8) | ? | — | 2184 | 14296 | 12112 |
| puVar15 | (register, 0x3104, 8) | ? | — | 2233 | 14301 | 12068 |
| bVar16 | (register, 0x4000, 1) | ? | — | 1682 | 1685 | 3 |
| bVar16 | (register, 0x4040, 1) | ? | — | 506 | 13132 | 12626 |
| bVar16 | (register, 0x4040, 1) | ? | — | 13130 | 13132 | 2 |
| bVar16 | (register, 0x4040, 1) | ? | — | 13131 | 13132 | 1 |
| puVar13 | (register, 0x3104, 8) | ? | — | 2217 | 14299 | 12082 |
| puVar14 | (register, 0x3104, 8) | ? | — | 2225 | 14300 | 12075 |
| pRVar3 | (unique, 0x24100, 8) | ? | — | 1196 | 14855 | 13659 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 14292 | 14701 | 409 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 566 | 4244 | 3678 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 606 | 4240 | 3634 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 650 | 4239 | 3589 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 716 | 4226 | 3510 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 4244 | 4506 | 262 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 583 | 4244 | 3661 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 4240 | 4453 | 213 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 623 | 4240 | 3617 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 4239 | 4454 | 215 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 667 | 4239 | 3572 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 4226 | 4457 | 231 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 751 | 4226 | 3475 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 14146 | 14158 | 12 |
| auVar7 | (unique, 0x1000022e, 16) | ? | — | 2249 | 8385 | 6136 |
| auVar8 | (unique, 0x1000028a, 16) | ? | — | 2250 | 10118 | 7868 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 676 | 6754 | 6078 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 679 | 6863 | 6184 |
| pRVar25 | (register, 0x4000, 8) | ? | — | 1717 | 1718 | 1 |
| puVar26 | (unique, 0x24100, 8) | ? | — | 328 | 14819 | 14491 |
| puVar26 | (register, 0x4000, 8) | ? | — | 888 | 14705 | 13817 |
| puVar26 | (register, 0x4000, 8) | ? | — | 1787 | 14845 | 13058 |
| puVar26 | (register, 0x40b8, 8) | ? | — | 1156 | 7225 | 6069 |
| pRVar23 | (register, 0x4000, 8) | ? | — | 1161 | 14211 | 13050 |
| puVar24 | (unique, 0x23700, 8) | ? | — | 6551 | 14846 | 8295 |
| puVar24 | (unique, 0x23700, 8) | ? | — | 1952 | 6551 | 4599 |
| puVar24 | (register, 0x4000, 8) | ? | — | 2587 | 14712 | 12125 |
| puVar24 | (register, 0x4000, 8) | ? | — | 1168 | 14706 | 13538 |
| puVar24 | (register, 0x4050, 8) | ? | — | 1885 | 6551 | 4666 |
| lVar29 | (unique, 0x23700, 8) | ? | — | 245 | 6189 | 5944 |
| lVar29 | (register, 0x4040, 8) | ? | — | 245 | 6189 | 5944 |
| lVar29 | (register, 0x4040, 8) | ? | — | 190 | 6189 | 5999 |
| lVar29 | (register, 0x4058, 8) | ? | — | 2241 | 6681 | 4440 |
| lVar29 | (register, 0x4058, 8) | ? | — | 2143 | 14292 | 12149 |
| lVar29 | (register, 0x4058, 8) | ? | — | 2241 | 6681 | 4440 |
| uVar30 | (unique, 0x23700, 8) | ? | — | 1420 | 6190 | 4770 |
| uVar30 | (unique, 0x23700, 8) | ? | — | 1624 | 6161 | 4537 |
| uVar30 | (unique, 0x3b500, 8) | ? | — | 2143 | 4250 | 2107 |
| uVar30 | (unique, 0x10001ba1, 8) | ? | — | 4250 | 14698 | 10448 |
| uVar30 | (unique, 0x10001ba9, 8) | ? | — | 4250 | 14699 | 10449 |
| uVar30 | (register, 0x4040, 8) | ? | — | 1420 | 6190 | 4770 |
| uVar30 | (register, 0x4040, 8) | ? | — | 1404 | 6190 | 4786 |
| uVar30 | (register, 0x4040, 8) | ? | — | 1624 | 6161 | 4537 |
| uVar30 | (register, 0x4040, 8) | ? | — | 1615 | 6161 | 4546 |
| uVar27 | (unique, 0x22f00, 4) | ? | — | 395 | 14770 | 14375 |
| uVar27 | (unique, 0x22f00, 4) | ? | — | 2848 | 14758 | 11910 |
| uVar27 | (unique, 0x22f00, 4) | ? | — | 2305 | 14762 | 12457 |
| uVar27 | (unique, 0x22f00, 4) | ? | — | 684 | 4235 | 3551 |
| uVar27 | (unique, 0x22f00, 4) | ? | — | 709 | 4234 | 3525 |
| uVar27 | (unique, 0x22f00, 4) | ? | — | 2005 | 14750 | 12745 |
| uVar27 | (unique, 0x22f00, 4) | ? | — | 1049 | 14742 | 13693 |
| uVar27 | (unique, 0x22f00, 4) | ? | — | 1287 | 14746 | 13459 |
| uVar27 | (unique, 0x22f00, 4) | ? | — | 1596 | 11821 | 10225 |
| uVar27 | (unique, 0x22f00, 4) | ? | — | 1694 | 11834 | 10140 |
| uVar27 | (unique, 0x3b200, 4) | ? | — | 4235 | 4455 | 220 |
| uVar27 | (unique, 0x3b200, 4) | ? | — | 701 | 4235 | 3534 |
| uVar27 | (unique, 0x3b200, 4) | ? | — | 4234 | 4456 | 222 |
| uVar27 | (unique, 0x3b200, 4) | ? | — | 733 | 4234 | 3501 |
| uVar27 | (unique, 0x49300, 4) | ? | — | 802 | 14850 | 14048 |
| uVar27 | (unique, 0x49300, 4) | ? | — | 2261 | 11735 | 9474 |
| uVar27 | (unique, 0x10001670, 4) | ? | — | 2427 | 14810 | 12383 |
| uVar27 | (unique, 0x10001ac5, 4) | ? | — | 14667 | 14716 | 49 |
| uVar27 | (unique, 0x10001ad9, 4) | ? | — | 1455 | 14672 | 13217 |
| uVar27 | (unique, 0x10001c29, 4) | ? | — | 11589 | 14715 | 3126 |
| uVar27 | (unique, 0x10001c2d, 4) | ? | — | 11589 | 14716 | 3127 |
| uVar27 | (unique, 0x10001c31, 4) | ? | — | 11589 | 14717 | 3128 |
| uVar27 | (unique, 0x10001c4d, 4) | ? | — | 11691 | 14724 | 3033 |
| uVar27 | (unique, 0x10001c51, 4) | ? | — | 11691 | 14725 | 3034 |
| uVar27 | (unique, 0x10001c55, 4) | ? | — | 11691 | 14726 | 3035 |
| uVar27 | (unique, 0x10001c65, 4) | ? | — | 11716 | 14730 | 3014 |
| uVar27 | (unique, 0x10001c69, 4) | ? | — | 11716 | 14731 | 3015 |
| uVar27 | (unique, 0x10001c8d, 4) | ? | — | 13362 | 14740 | 1378 |
| uVar27 | (unique, 0x10001c91, 4) | ? | — | 13362 | 14741 | 1379 |
| uVar27 | (unique, 0x10001c95, 4) | ? | — | 13362 | 14742 | 1380 |
| uVar27 | (unique, 0x10001c99, 4) | ? | — | 13362 | 14743 | 1381 |
| uVar27 | (unique, 0x10001c9d, 4) | ? | — | 13385 | 14744 | 1359 |
| uVar27 | (unique, 0x10001ca1, 4) | ? | — | 13385 | 14745 | 1360 |
| uVar27 | (unique, 0x10001ca5, 4) | ? | — | 13385 | 14746 | 1361 |
| uVar27 | (unique, 0x10001ca9, 4) | ? | — | 13385 | 14747 | 1362 |
| uVar27 | (unique, 0x10001cad, 4) | ? | — | 13386 | 14748 | 1362 |
| uVar27 | (unique, 0x10001cb1, 4) | ? | — | 13386 | 14749 | 1363 |
| uVar27 | (unique, 0x10001cb5, 4) | ? | — | 13386 | 14750 | 1364 |
| uVar27 | (unique, 0x10001cb9, 4) | ? | — | 13386 | 14751 | 1365 |
| uVar27 | (unique, 0x10001ccd, 4) | ? | — | 13398 | 14756 | 1358 |
| uVar27 | (unique, 0x10001cd1, 4) | ? | — | 13398 | 14757 | 1359 |
| uVar27 | (unique, 0x10001cd5, 4) | ? | — | 13398 | 14758 | 1360 |
| uVar27 | (unique, 0x10001cd9, 4) | ? | — | 13398 | 14759 | 1361 |
| uVar27 | (unique, 0x10001cdd, 4) | ? | — | 13404 | 14760 | 1356 |
| uVar27 | (unique, 0x10001ce1, 4) | ? | — | 13404 | 14761 | 1357 |
| uVar27 | (unique, 0x10001ce5, 4) | ? | — | 13404 | 14762 | 1358 |
| uVar27 | (unique, 0x10001ce9, 4) | ? | — | 13404 | 14763 | 1359 |
| uVar27 | (unique, 0x10001cfd, 4) | ? | — | 13406 | 14768 | 1362 |
| uVar27 | (unique, 0x10001d01, 4) | ? | — | 13406 | 14769 | 1363 |
| uVar27 | (unique, 0x10001d05, 4) | ? | — | 13406 | 14770 | 1364 |
| uVar27 | (unique, 0x10001d09, 4) | ? | — | 13406 | 14771 | 1365 |
| uVar27 | (unique, 0x10001e21, 4) | ? | — | 13879 | 14807 | 928 |
| uVar27 | (unique, 0x10001e25, 4) | ? | — | 13879 | 14808 | 929 |
| uVar27 | (unique, 0x10001e31, 4) | ? | — | 14448 | 14811 | 363 |
| uVar27 | (unique, 0x10001e35, 4) | ? | — | 14448 | 14812 | 364 |
| uVar27 | (register, 0x4040, 4) | ? | — | 83 | 13920 | 13837 |
| uVar27 | (register, 0x4040, 4) | ? | — | 11533 | 11535 | 2 |
| uVar27 | (register, 0x4040, 4) | ? | — | 11535 | 13879 | 2344 |
| uVar27 | (register, 0x4040, 4) | ? | — | 553 | 14589 | 14036 |
| uVar27 | (register, 0x4050, 4) | ? | — | 1146 | 11778 | 10632 |
| uVar27 | (register, 0x4050, 4) | ? | — | 11776 | 11778 | 2 |
| uVar27 | (register, 0x4050, 4) | ? | — | 11777 | 11778 | 1 |
| uVar27 | (register, 0x4050, 4) | ? | — | 1596 | 14638 | 13042 |
| uVar27 | (register, 0x4050, 4) | ? | — | 11820 | 11821 | 1 |
| uVar27 | (register, 0x4098, 4) | ? | — | 1677 | 11834 | 10157 |
| uVar27 | (register, 0x4098, 4) | ? | — | 11833 | 11834 | 1 |
| uVar27 | (register, 0x40b8, 4) | ? | — | 11736 | 14844 | 3108 |
| uVar27 | (register, 0x40b8, 4) | ? | — | 11735 | 14841 | 3106 |
| uVar27 | (register, 0x40c0, 4) | ? | — | 3112 | 13954 | 10842 |
| uVar27 | (register, 0x40c0, 4) | ? | — | 2508 | 14080 | 11572 |
| RVar28 | (unique, 0x48f00, 4) | ? | — | 2418 | 11610 | 9192 |
| RVar28 | (unique, 0x48f00, 4) | ? | — | 2573 | 14336 | 11763 |
| RVar28 | (unique, 0x48f00, 4) | ? | — | 2960 | 14445 | 11485 |
| RVar28 | (unique, 0x48f00, 4) | ? | — | 508 | 14445 | 13937 |
| RVar28 | (unique, 0x10001376, 4) | ? | — | 2575 | 14336 | 11761 |
| RVar28 | (unique, 0x10001667, 4) | ? | — | 2962 | 14445 | 11483 |
| RVar28 | (register, 0x4040, 4) | ? | — | 528 | 11610 | 11082 |
| p_Var19 | (unique, 0x10001b01, 8) | ? | — | 425 | 14678 | 14253 |
| p_Var19 | (unique, 0x10001b19, 8) | ? | — | 2878 | 14681 | 11803 |
| p_Var19 | (unique, 0x10001b41, 8) | ? | — | 2335 | 14686 | 12351 |
| p_Var19 | (unique, 0x10001b59, 8) | ? | — | 2035 | 14689 | 12654 |
| p_Var19 | (unique, 0x10001b71, 8) | ? | — | 1317 | 14692 | 13375 |
| p_Var19 | (unique, 0x10001b91, 8) | ? | — | 1079 | 14696 | 13617 |
| p_Var19 | (unique, 0x10001c19, 8) | ? | — | 7162 | 14713 | 7551 |
| p_Var19 | (unique, 0x10001c21, 8) | ? | — | 7166 | 14714 | 7548 |
| p_Var19 | (register, 0x4000, 8) | ? | — | 3075 | 14786 | 11711 |
| p_Var19 | (register, 0x4000, 8) | ? | — | 2471 | 14798 | 12327 |
| p_Var19 | (register, 0x4048, 8) | ? | — | 6384 | 13997 | 7613 |
| p_Var19 | (register, 0x4048, 8) | ? | — | 6384 | 13996 | 7612 |
| p_Var19 | (register, 0x4048, 8) | ? | — | 6384 | 13966 | 7582 |
| p_Var19 | (register, 0x4058, 8) | ? | — | 13937 | 14500 | 563 |
| p_Var19 | (register, 0x4058, 8) | ? | — | 14047 | 14560 | 513 |
| p_Var19 | (register, 0x40a8, 8) | ? | — | 7162 | 13937 | 6775 |
| p_Var19 | (register, 0x40a8, 8) | ? | — | 7166 | 14047 | 6881 |
| pRVar20 | (register, 0x4000, 8) | ? | — | 2265 | 2412 | 147 |
| pRVar20 | (register, 0x4000, 8) | ? | — | 535 | 14146 | 13611 |
| pRVar20 | (register, 0x40b8, 8) | ? | — | 2431 | 2567 | 136 |
| pvVar17 | (register, 0x4000, 8) | ? | — | 269 | 14818 | 14549 |
| pvVar17 | (register, 0x4000, 8) | ? | — | 3176 | 7194 | 4018 |
| pvVar17 | (register, 0x4000, 8) | ? | — | 1453 | 14859 | 13406 |
| pvVar17 | (register, 0x40b0, 8) | ? | — | 503 | 7194 | 6691 |
| p_Var18 | (unique, 0x10001674, 8) | ? | — | 2473 | 14714 | 12241 |
| p_Var18 | (unique, 0x10001ae1, 8) | ? | — | 13908 | 14674 | 766 |
| p_Var18 | (unique, 0x10001ae9, 8) | ? | — | 3077 | 14713 | 11636 |
| p_Var18 | (unique, 0x10001af1, 8) | ? | — | 13958 | 14676 | 718 |
| p_Var18 | (unique, 0x10001af9, 8) | ? | — | 7163 | 14677 | 7514 |
| p_Var18 | (unique, 0x10001b09, 8) | ? | — | 13988 | 14679 | 691 |
| p_Var18 | (unique, 0x10001b11, 8) | ? | — | 7163 | 14680 | 7517 |
| p_Var18 | (unique, 0x10001b21, 8) | ? | — | 14028 | 14682 | 654 |
| p_Var18 | (unique, 0x10001b29, 8) | ? | — | 14043 | 14683 | 640 |
| p_Var18 | (unique, 0x10001b31, 8) | ? | — | 14068 | 14684 | 616 |
| p_Var18 | (unique, 0x10001b39, 8) | ? | — | 14083 | 14685 | 602 |
| p_Var18 | (unique, 0x10001b49, 8) | ? | — | 14107 | 14687 | 580 |
| p_Var18 | (unique, 0x10001b51, 8) | ? | — | 14122 | 14688 | 566 |
| p_Var18 | (unique, 0x10001b61, 8) | ? | — | 14195 | 14690 | 495 |
| p_Var18 | (unique, 0x10001b69, 8) | ? | — | 14209 | 14691 | 482 |
| p_Var18 | (unique, 0x10001b79, 8) | ? | — | 14233 | 14693 | 460 |
| p_Var18 | (unique, 0x10001b81, 8) | ? | — | 14248 | 14694 | 446 |
| p_Var18 | (unique, 0x10001b89, 8) | ? | — | 6172 | 14695 | 8523 |
| p_Var18 | (unique, 0x10001b99, 8) | ? | — | 14333 | 14697 | 364 |
| p_Var18 | (unique, 0x10001bc1, 8) | ? | — | 6173 | 14702 | 8529 |
| p_Var18 | (unique, 0x10001bc9, 8) | ? | — | 6174 | 14703 | 8529 |
| p_Var18 | (unique, 0x10001bd1, 8) | ? | — | 6174 | 14704 | 8530 |
| p_Var18 | (unique, 0x10001d11, 8) | ? | — | 13828 | 14773 | 945 |
| p_Var18 | (unique, 0x10001d19, 8) | ? | — | 13828 | 14774 | 946 |
| p_Var18 | (unique, 0x10001d21, 8) | ? | — | 13828 | 14775 | 947 |
| p_Var18 | (unique, 0x10001d29, 8) | ? | — | 13828 | 14776 | 948 |
| p_Var18 | (unique, 0x10001d31, 8) | ? | — | 13851 | 14777 | 926 |
| p_Var18 | (unique, 0x10001d39, 8) | ? | — | 13851 | 14778 | 927 |
| p_Var18 | (unique, 0x10001d41, 8) | ? | — | 13851 | 14779 | 928 |
| p_Var18 | (unique, 0x10001d49, 8) | ? | — | 13851 | 14780 | 929 |
| p_Var18 | (unique, 0x10001d51, 8) | ? | — | 13852 | 14781 | 929 |
| p_Var18 | (unique, 0x10001d59, 8) | ? | — | 13852 | 14782 | 930 |
| p_Var18 | (unique, 0x10001d61, 8) | ? | — | 13852 | 14783 | 931 |
| p_Var18 | (unique, 0x10001d69, 8) | ? | — | 13852 | 14784 | 932 |
| p_Var18 | (unique, 0x10001d91, 8) | ? | — | 13864 | 14789 | 925 |
| p_Var18 | (unique, 0x10001d99, 8) | ? | — | 13864 | 14790 | 926 |
| p_Var18 | (unique, 0x10001da1, 8) | ? | — | 13864 | 14791 | 927 |
| p_Var18 | (unique, 0x10001da9, 8) | ? | — | 13864 | 14792 | 928 |
| p_Var18 | (unique, 0x10001db1, 8) | ? | — | 13870 | 14793 | 923 |
| p_Var18 | (unique, 0x10001db9, 8) | ? | — | 13870 | 14794 | 924 |
| p_Var18 | (unique, 0x10001dc1, 8) | ? | — | 13870 | 14795 | 925 |
| p_Var18 | (unique, 0x10001dc9, 8) | ? | — | 13870 | 14796 | 926 |
| p_Var18 | (unique, 0x10001df1, 8) | ? | — | 13872 | 14801 | 929 |
| p_Var18 | (unique, 0x10001df9, 8) | ? | — | 13872 | 14802 | 930 |
| p_Var18 | (unique, 0x10001e01, 8) | ? | — | 13872 | 14803 | 931 |
| p_Var18 | (unique, 0x10001e09, 8) | ? | — | 13872 | 14804 | 932 |
| p_Var18 | (register, 0x4000, 8) | ? | — | 3180 | 14806 | 11626 |
| p_Var18 | (register, 0x4000, 8) | ? | — | 404 | 14803 | 14399 |
| p_Var18 | (register, 0x4000, 8) | ? | — | 2857 | 14791 | 11934 |
| p_Var18 | (register, 0x4000, 8) | ? | — | 2314 | 14795 | 12481 |
| p_Var18 | (register, 0x4000, 8) | ? | — | 2014 | 14783 | 12769 |
| p_Var18 | (register, 0x4000, 8) | ? | — | 1058 | 14775 | 13717 |
| p_Var18 | (register, 0x4000, 8) | ? | — | 1296 | 14779 | 13483 |
| p_Var18 | (register, 0x4040, 8) | ? | — | 6173 | 14703 | 8530 |
| p_Var18 | (register, 0x4040, 8) | ? | — | 6172 | 6173 | 1 |
| p_Var18 | (register, 0x4040, 8) | ? | — | 6172 | 14279 | 8107 |
| p_Var18 | (register, 0x4050, 8) | ? | — | 14314 | 14664 | 350 |
| p_Var18 | (register, 0x4058, 8) | ? | — | 13887 | 14480 | 593 |
| p_Var18 | (register, 0x4058, 8) | ? | — | 13967 | 14520 | 553 |
| p_Var18 | (register, 0x4058, 8) | ? | — | 14007 | 14540 | 533 |
| p_Var18 | (register, 0x4058, 8) | ? | — | 14086 | 14580 | 494 |
| p_Var18 | (register, 0x4058, 8) | ? | — | 14176 | 14607 | 431 |
| p_Var18 | (register, 0x4058, 8) | ? | — | 14212 | 14628 | 416 |
| p_Var18 | (register, 0x40a8, 8) | ? | — | 7173 | 14449 | 7276 |
| p_Var18 | (register, 0x40a8, 8) | ? | — | 7163 | 7173 | 10 |
| skin_00 | (register, 0x4000, 8) | ? | — | 797 | 799 | 2 |
| pRVar22 | (unique, 0x10001bb1, 8) | ? | — | 5741 | 14700 | 8959 |
| pRVar22 | (unique, 0x10001bb9, 8) | ? | — | 5741 | 14701 | 8960 |
| pRVar22 | (register, 0x4000, 8) | ? | — | 5741 | 14303 | 8562 |
| pRVar22 | (register, 0x4000, 8) | ? | — | 799 | 14700 | 13901 |
| skin | (register, 0x4000, 8) | ? | — | 772 | 14161 | 13389 |
| pRVar21 | (unique, 0x23700, 8) | ? | — | 7187 | 14311 | 7124 |
| pRVar21 | (unique, 0x23700, 8) | ? | — | 7191 | 14174 | 6983 |
| pRVar21 | (register, 0x4000, 8) | ? | — | 778 | 14166 | 13388 |
| pRVar21 | (register, 0x40b0, 8) | ? | — | 7191 | 14174 | 6983 |
| pRVar21 | (register, 0x40b0, 8) | ? | — | 7187 | 14311 | 7124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 3 |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar25 | RwStream * | (register, 0x4000, 8) |
| puVar26 | undefined2 * | (register, 0x4000, 8) |
| puVar26 | undefined2 * | (register, 0x4000, 8) |
| pRVar23 | RwUInt32 * | (register, 0x4000, 8) |
| puVar24 | undefined1 * | (register, 0x4000, 8) |
| puVar24 | undefined1 * | (register, 0x4000, 8) |
| p_Var19 | _rpGeometryStreamBuilder * | (register, 0x4000, 8) |
| p_Var19 | _rpGeometryStreamBuilder * | (register, 0x4000, 8) |
| pRVar20 | RwRGBA * | (register, 0x4000, 8) |
| pRVar20 | RwRGBA * | (register, 0x4000, 8) |
| pvVar17 | void * | (register, 0x4000, 8) |
| pvVar17 | void * | (register, 0x4000, 8) |
| pvVar17 | void * | (register, 0x4000, 8) |
| p_Var18 | _rpGeometryStreamBuilder * | (register, 0x4000, 8) |
| p_Var18 | _rpGeometryStreamBuilder * | (register, 0x4000, 8) |
| p_Var18 | _rpGeometryStreamBuilder * | (register, 0x4000, 8) |
| p_Var18 | _rpGeometryStreamBuilder * | (register, 0x4000, 8) |
| p_Var18 | _rpGeometryStreamBuilder * | (register, 0x4000, 8) |
| p_Var18 | _rpGeometryStreamBuilder * | (register, 0x4000, 8) |
| p_Var18 | _rpGeometryStreamBuilder * | (register, 0x4000, 8) |
| skin_00 | RpSkin * | (register, 0x4000, 8) |
| pRVar22 | RwMatrixWeights * | (register, 0x4000, 8) |
| pRVar22 | RwMatrixWeights * | (register, 0x4000, 8) |
| skin | RpSkin * | (register, 0x4000, 8) |
| pRVar21 | RwMatrixWeights * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| stream | (register, 0x40e0, 8) | 0x3ca940 | COPY@0x3ca940 |
| lVar41 | (register, 0x4040, 8) | 0x3c9db0 | PTRADD@0x3c9db0, INT_MULT@0x3c9db8, INT_ADD@0x3c9dc0 |
| lVar41 | (register, 0x4040, 8) | 0x3ca4b8 | INT_LEFT@0x3ca4b8 |
| lVar41 | (register, 0x4040, 8) | 0x3ca680 | PTRADD@0x3ca680, INT_ADD@0x3ca688 |
| lVar41 | (register, 0x4050, 8) | 0x3ca8a8 | INT_ADD@0x3ca8b4, INT_ADD@0x3ca8b8 |
| local_64 | (register, 0x4048, 4) | 0x3ca8d0 | INDIRECT@0x3ca8e0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3ca8f4 | INDIRECT@0x3ca900 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3ca918 | INDIRECT@0x3ca928 |
| __src | (register, 0x40b0, 8) | 0x3ca824 | CALL@0x3ca830, CAST@0x3ca850 |
| pRVar40 | (register, 0x4048, 8) | 0x3ca004 | PTRSUB@0x3ca004, PTRSUB@0x3ca038, PTRSUB@0x3ca06c, PTRADD@0x3ca0ac |
| uVar43 | (unique, 0x10001cc9, 4) | 0x3c9e50 | COPY@0x3c9e50 |
| uVar43 | (unique, 0x10001cf9, 4) | 0x3ca210 | COPY@0x3ca210 |
| uVar43 | (register, 0x4048, 4) | 0x3ca9c8 | INT_SUB@0x3ca9cc |
| uVar43 | (register, 0x4048, 4) | 0x3ca9c4 | MULTIEQUAL@0x3ca9c8 |
| uVar43 | (register, 0x40c0, 4) | 0x3c9f3c | INT_ADD@0x3c9f44, INT_ZEXT@0x3c9f4c, INT_ZEXT@0x3c9f68, INT_ZEXT@0x3c9f78, INT_ZEXT@0x3... |
| uVar43 | (register, 0x40c0, 4) | 0x3ca12c | INT_ADD@0x3ca134, INT_ZEXT@0x3ca13c, INT_ZEXT@0x3ca15c, INT_ZEXT@0x3ca16c, INT_ZEXT@0x3... |
| uVar43 | (register, 0x40c0, 4) | 0x3ca308 | INT_ADD@0x3ca310, INT_ZEXT@0x3ca318, INT_ZEXT@0x3ca338, INT_ZEXT@0x3ca348, INT_ZEXT@0x3... |
| uVar43 | (register, 0x40c0, 4) | 0x3ca72c | INT_ADD@0x3ca734, INT_ZEXT@0x3ca73c, INT_ZEXT@0x3ca75c, INT_ZEXT@0x3ca76c, INT_ZEXT@0x3... |
| uVar43 | (register, 0x40c0, 4) | 0x3ca7d4 | INT_MULT@0x3ca7d8, INT_ZEXT@0x3ca7f0, STORE@0x3ca8b4, INT_MULT@0x3ca924 |
| uVar43 | (register, 0x40c0, 4) | 0x3ca7b4 | STORE@0x3ca7bc, INT_ADD@0x3ca7c4 |
| __dest | (register, 0x40b8, 8) | 0x3ca824 | CALL@0x3ca830, CAST@0x3ca840 |
| puVar33 | (register, 0x4048, 8) | 0x3ca7b4 | PTRADD@0x3ca7b4, PTRADD@0x3ca7bc, STORE@0x3ca7bc |
| puVar34 | (register, 0x4048, 8) | 0x3caa0c | STORE@0x3caa1c, PTRADD@0x3caa2c, PTRADD@0x3caa3c, PTRADD@0x3caa50, PTRADD@0x3caa58 |
| pRVar31 | (register, 0x4048, 8) | 0x3c9d6c | PTRADD@0x3c9d6c, LOAD@0x3c9d78, PTRADD@0x3c9d8c |
| pRVar31 | (register, 0x4048, 8) | 0x3ca4e0 | PTRADD@0x3ca4e0, PTRADD@0x3ca4e4, PTRADD@0x3ca528, PTRADD@0x3ca4f0, LOAD@0x3ca4f0, PTRA... |
| pRVar31 | (register, 0x4050, 8) | 0x3ca9c8 | PTRADD@0x3ca9c8, LOAD@0x3ca9c8 |
| pRVar31 | (register, 0x4068, 8) | 0x3ca994 | PTRADD@0x3ca994, LOAD@0x3ca998, PTRADD@0x3ca998, PTRADD@0x3ca998, PTRADD@0x3ca998, PTRA... |
| puVar32 | (register, 0x4048, 8) | 0x3ca680 | STORE@0x3ca68c, PTRADD@0x3ca698, PTRADD@0x3ca6a0, PTRADD@0x3ca6a8, PTRADD@0x3ca6b0 |
| puVar32 | (register, 0x4060, 8) | 0x3ca004 | STORE@0x3ca034, PTRADD@0x3ca068, PTRADD@0x3ca09c, PTRADD@0x3ca0a0, PTRADD@0x3ca0b0 |
| uVar37 | (register, 0x4068, 1) | 0x3ca034 | STORE@0x3ca034 |
| uVar37 | (register, 0x4068, 1) | 0x3ca068 | STORE@0x3ca068 |
| uVar37 | (register, 0x4068, 1) | 0x3ca09c | STORE@0x3ca09c |
| iVar38 | (unique, 0x3b200, 4) | 0x3ca030 | SUBPIECE@0x3ca030 |
| iVar38 | (unique, 0x3b200, 4) | 0x3ca01c | SUBPIECE@0x3ca01c |
| iVar38 | (unique, 0x3b200, 4) | 0x3ca064 | SUBPIECE@0x3ca064 |
| iVar38 | (unique, 0x3b200, 4) | 0x3ca050 | SUBPIECE@0x3ca050 |
| iVar38 | (unique, 0x3b200, 4) | 0x3ca098 | SUBPIECE@0x3ca098 |
| iVar38 | (unique, 0x3b200, 4) | 0x3ca084 | SUBPIECE@0x3ca084 |
| iVar35 | (register, 0x4040, 4) | 0x3ca004 | INT_ADD@0x3ca0a8 |
| iVar35 | (register, 0x4040, 4) | 0x3ca4e0 | INT_ADD@0x3ca548 |
| iVar35 | (register, 0x4040, 4) | 0x3caa0c | INT_ADD@0x3caa10 |
| iVar35 | (register, 0x4048, 4) | 0x3c9db0 | INT_ADD@0x3c9dbc |
| iVar35 | (register, 0x4098, 4) | 0x3ca804 | INT_SLESS@0x3ca80c |
| iVar35 | (register, 0x4098, 4) | 0x3ca824 | INT_ADD@0x3ca83c |
| pRVar36 | (register, 0x4058, 8) | 0x3ca538 | LOAD@0x3ca540 |
| fVar47 | (unique, 0x1000050a, 4) | 0x3ca538 | FLOAT_MULT@0x3ca550 |
| fVar48 | (register, 0x5000, 4) | 0x3ca9d8 | FLOAT_LESS@0x3ca9e0 |
| fVar48 | (register, 0x5040, 4) | 0x3ca538 | TRUNC@0x3ca538 |
| uVar45 | (register, 0x4048, 8) | 0x3ca824 | CALL@0x3ca830 |
| uVar45 | (register, 0x40d8, 8) | 0x3ca634 | PTRADD@0x3ca638, PTRADD@0x3ca64c, PTRADD@0x3ca650 |
| uVar45 | (register, 0x40d8, 8) | 0x3caad4 | SUBPIECE@0x3caadc, PTRADD@0x3caae0, PTRADD@0x3cab04, PTRADD@0x3cab14, PTRADD@0x3cab1c, ... |
| uVar45 | (register, 0x40d8, 8) | 0x3ca5e0 | SUBPIECE@0x3ca5e8, PTRADD@0x3ca5f0, PTRADD@0x3ca610, PTRADD@0x3ca620, PTRADD@0x3ca628, ... |
| auVar46 | (register, 0x5000, 16) | 0x3ca994 | CALLOTHER@0x3ca9ac |
| auVar49 | (register, 0x5020, 16) | 0x3ca994 | CALLOTHER@0x3ca9a8 |
| p_Var9 | (unique, 0x10001d89, 8) | 0x3c9e50 | COPY@0x3c9e50 |
| p_Var9 | (unique, 0x10001de9, 8) | 0x3ca210 | COPY@0x3ca210 |
| bVar16 | (register, 0x4040, 1) | 0x3c9fa4 | STORE@0x3c9fa4 |
| uVar1 | (unique, 0x3b200, 4) | 0x3ca3c0 | SUBPIECE@0x3ca3c4 |
| uVar1 | (unique, 0x3b200, 4) | 0x3ca3dc | SUBPIECE@0x3ca3e0 |
| uVar1 | (unique, 0x3b200, 4) | 0x3ca3fc | SUBPIECE@0x3ca400 |
| uVar1 | (unique, 0x3b200, 4) | 0x3ca438 | SUBPIECE@0x3ca43c |
| puVar26 | (register, 0x40b8, 8) | 0x3ca634 | STORE@0x3ca64c |
| puVar24 | (register, 0x4050, 8) | 0x3ca4e0 | PTRADD@0x3ca524, PTRADD@0x3ca508, STORE@0x3ca53c, PTRADD@0x3ca544, PTRADD@0x3ca558, PTR... |
| lVar29 | (register, 0x4040, 8) | 0x3c9d6c | INT_ADD@0x3c9d84 |
| lVar29 | (register, 0x4058, 8) | 0x3ca994 | INT_ADD@0x3ca9a0 |
| uVar30 | (unique, 0x3b500, 8) | 0x3ca970 | INT_SUB@0x3ca974, INT_NOTEQUAL@0x3ca9c0 |
| uVar30 | (register, 0x4040, 8) | 0x3ca7b4 | INT_ADD@0x3ca7b8 |
| uVar30 | (register, 0x4040, 8) | 0x3ca8a8 | INT_ADD@0x3ca8ac |
| uVar27 | (unique, 0x3b200, 4) | 0x3ca418 | SUBPIECE@0x3ca41c |
| uVar27 | (unique, 0x3b200, 4) | 0x3ca42c | SUBPIECE@0x3ca434 |
| uVar27 | (unique, 0x10001670, 4) | 0x3ca1a0 | COPY@0x3ca1a0, INT_ZEXT@0x3ca1a4, INT_ADD@0x3ca1ac, COPY@0x3ca1b4, COPY@0x3ca1e0 |
| uVar27 | (unique, 0x10001c99, 4) | 0x3caad4 | COPY@0x3caad4 |
| uVar27 | (unique, 0x10001ca9, 4) | 0x3ca72c | COPY@0x3ca72c |
| uVar27 | (unique, 0x10001cb9, 4) | 0x3ca5e0 | COPY@0x3ca5e0 |
| uVar27 | (unique, 0x10001cd9, 4) | 0x3ca12c | COPY@0x3ca12c |
| uVar27 | (unique, 0x10001ce9, 4) | 0x3ca308 | COPY@0x3ca308 |
| uVar27 | (unique, 0x10001d09, 4) | 0x3c9f3c | COPY@0x3c9f3c |
| uVar27 | (register, 0x4040, 4) | 0x3c9cd8 | INT_ADD@0x3c9ce0, INT_ZEXT@0x3c9ce4, INT_ZEXT@0x3c9d00, INT_ZEXT@0x3c9d10, INT_ZEXT@0x3... |
| uVar27 | (register, 0x4040, 4) | 0x3c9ccc | MULTIEQUAL@0x3c9cd8 |
| uVar27 | (register, 0x4040, 4) | 0x3ca3a4 | INT_ADD@0x3ca3b0, INT_ZEXT@0x3ca3a8, INT_ZEXT@0x3ca3a8, INT_ZEXT@0x3ca3a8, INT_ZEXT@0x3... |
| uVar27 | (register, 0x4050, 4) | 0x3ca634 | STORE@0x3ca638 |
| uVar27 | (register, 0x4050, 4) | 0x3ca804 | INT_ZEXT@0x3ca808, INT_ZEXT@0x3ca808, INT_ZEXT@0x3ca808, INT_ZEXT@0x3ca808, INT_ZEXT@0x... |
| uVar27 | (register, 0x4098, 4) | 0x3ca8f4 | INT_ZEXT@0x3ca8fc, INT_ADD@0x3ca90c |
| uVar27 | (register, 0x40b8, 4) | 0x3ca4b8 | CAST@0x3ca4c8 |
| uVar27 | (register, 0x40b8, 4) | 0x3ca4b4 | CAST@0x3ca4b4, MULTIEQUAL@0x3ca4b8 |
| uVar27 | (register, 0x40c0, 4) | 0x3c9e50 | INT_ADD@0x3c9e58, INT_ZEXT@0x3c9e5c, INT_ZEXT@0x3c9e80, INT_ZEXT@0x3c9e90, INT_ZEXT@0x3... |
| uVar27 | (register, 0x40c0, 4) | 0x3ca210 | INT_ADD@0x3ca218, INT_ZEXT@0x3ca220, INT_ZEXT@0x3ca240, INT_ZEXT@0x3ca250, INT_ZEXT@0x3... |
| RVar28 | (unique, 0x10001376, 4) | 0x3ca288 | INT_RIGHT@0x3ca288, MULTIEQUAL@0x3ca380 |
| RVar28 | (unique, 0x10001667, 4) | 0x3ca1a0 | INT_RIGHT@0x3ca1a0, MULTIEQUAL@0x3ca288 |
| RVar28 | (register, 0x4040, 4) | 0x3ca380 | INT_XOR@0x3ca384 |
| p_Var19 | (register, 0x4048, 8) | 0x3c9fa4 | PTRSUB@0x3c9fa4 |
| p_Var19 | (register, 0x40a8, 8) | 0x3c9e50 | PTRADD@0x3c9e5c |
| p_Var19 | (register, 0x40a8, 8) | 0x3ca210 | PTRADD@0x3ca220 |
| pvVar17 | (register, 0x40b0, 8) | 0x3c9ecc | STORE@0x3c9fa0 |
| p_Var18 | (unique, 0x10001674, 8) | 0x3ca1a0 | COPY@0x3ca1b4, INT_NOTEQUAL@0x3ca1e0, CALL@0x3ca1f4, CALL@0x3ca1fc |
| p_Var18 | (unique, 0x10001d29, 8) | 0x3caad4 | COPY@0x3caad4 |
| p_Var18 | (unique, 0x10001d49, 8) | 0x3ca72c | COPY@0x3ca72c |
| p_Var18 | (unique, 0x10001d69, 8) | 0x3ca5e0 | COPY@0x3ca5e0 |
| p_Var18 | (unique, 0x10001da9, 8) | 0x3ca12c | COPY@0x3ca12c |
| p_Var18 | (unique, 0x10001dc9, 8) | 0x3ca308 | COPY@0x3ca308 |
| p_Var18 | (unique, 0x10001e09, 8) | 0x3c9f3c | COPY@0x3c9f3c |
| p_Var18 | (register, 0x4040, 8) | 0x3ca804 | COPY@0x3ca80c, PTRADD@0x3ca814, PTRADD@0x3ca814, PTRADD@0x3ca818 |
| p_Var18 | (register, 0x4040, 8) | 0x3ca888 | MULTIEQUAL@0x3ca804 |
| p_Var18 | (register, 0x4040, 8) | 0x3ca858 | PTRADD@0x3ca85c, PTRADD@0x3ca870, MULTIEQUAL@0x3ca888 |
| p_Var18 | (register, 0x40a8, 8) | 0x3c9fa8 | MULTIEQUAL@0x3ca1a0 |
| p_Var18 | (register, 0x40a8, 8) | 0x3c9fa4 | MULTIEQUAL@0x3c9fa8 |
| pRVar22 | (register, 0x4000, 8) | 0x3ca9c4 | PTRSUB@0x3ca9c4 |
| pRVar21 | (register, 0x40b0, 8) | 0x3ca4e0 | PTRSUB@0x3ca52c, PTRADD@0x3ca54c |
| pRVar21 | (register, 0x40b0, 8) | 0x3caa0c | PTRSUB@0x3caa0c, PTRSUB@0x3caa20, PTRSUB@0x3caa30, PTRSUB@0x3caa40, PTRADD@0x3caa44 |

### SSA Def-Use Graph

Nodes: 436 | Edges: 1288

## Decompiler AST

Nodes: 4530 | Edges: 4529

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c9c54 | — |
| block_1 | BlockNode | B1 | 0x3ca940 | — |
| block_2 | BlockNode | B2 | 0x3c9c84 | — |
| block_3 | BlockNode | B3 | 0x3c9cac | — |
| block_4 | BlockNode | B4 | 0x3c9cc0 | — |
| block_5 | BlockNode | B5 | 0x3c9ccc | — |
| block_6 | BlockNode | B6 | 0x3c9ca0 | — |
| block_7 | BlockNode | B7 | 0x3c9cd8 | — |
| block_8 | BlockNode | B8 | 0x3c9d4c | — |
| block_9 | BlockNode | B9 | 0x3c9ec0 | — |
| block_10 | BlockNode | B10 | 0x3c9d58 | — |
| block_11 | BlockNode | B11 | 0x3c9d6c | — |
| block_12 | BlockNode | B12 | 0x3c9d78 | — |
| block_13 | BlockNode | B13 | 0x3c9de8 | — |
| block_14 | BlockNode | B14 | 0x3c9df8 | — |
| block_15 | BlockNode | B15 | 0x3c9e24 | — |
| block_16 | BlockNode | B16 | 0x3c9e50 | — |
| block_17 | BlockNode | B17 | 0x3c9d84 | — |
| block_18 | BlockNode | B18 | 0x3c9d94 | — |
| block_19 | BlockNode | B19 | 0x3c9da8 | — |
| block_20 | BlockNode | B20 | 0x3c9db0 | — |
| block_21 | BlockNode | B21 | 0x3c9ecc | — |
| block_22 | BlockNode | B22 | 0x3c9edc | — |
| block_23 | BlockNode | B23 | 0x3c9f0c | — |
| block_24 | BlockNode | B24 | 0x3c9f3c | — |
| block_25 | BlockNode | B25 | 0x3c9fa4 | — |
| block_26 | BlockNode | B26 | 0x3c9fa8 | — |
| block_27 | BlockNode | B27 | 0x3c9fbc | — |
| block_28 | BlockNode | B28 | 0x3c9fd8 | — |
| block_29 | BlockNode | B29 | 0x3ca004 | — |
| block_30 | BlockNode | B30 | 0x3ca024 | — |
| block_31 | BlockNode | B31 | 0x3ca030 | — |
| block_32 | BlockNode | B32 | 0x3ca030 | — |
| block_33 | BlockNode | B33 | 0x3ca010 | — |
| block_34 | BlockNode | B34 | 0x3ca01c | — |
| block_35 | BlockNode | B35 | 0x3ca01c | — |
| block_36 | BlockNode | B36 | 0x3ca034 | — |
| block_37 | BlockNode | B37 | 0x3ca058 | — |
| block_38 | BlockNode | B38 | 0x3ca064 | — |
| block_39 | BlockNode | B39 | 0x3ca064 | — |
| block_40 | BlockNode | B40 | 0x3ca044 | — |
| block_41 | BlockNode | B41 | 0x3ca050 | — |
| block_42 | BlockNode | B42 | 0x3ca050 | — |
| block_43 | BlockNode | B43 | 0x3ca068 | — |
| block_44 | BlockNode | B44 | 0x3ca08c | — |
| block_45 | BlockNode | B45 | 0x3ca098 | — |
| block_46 | BlockNode | B46 | 0x3ca098 | — |
| block_47 | BlockNode | B47 | 0x3ca078 | — |
| block_48 | BlockNode | B48 | 0x3ca084 | — |
| block_49 | BlockNode | B49 | 0x3ca084 | — |
| block_50 | BlockNode | B50 | 0x3ca09c | — |
| block_51 | BlockNode | B51 | 0x3ca0bc | — |
| block_52 | BlockNode | B52 | 0x3ca0cc | — |
| block_53 | BlockNode | B53 | 0x3ca0fc | — |
| block_54 | BlockNode | B54 | 0x3ca12c | — |
| block_55 | BlockNode | B55 | 0x3ca1a0 | — |
| block_56 | BlockNode | B56 | 0x3ca1a4 | — |
| block_57 | BlockNode | B57 | 0x3ca1b8 | — |
| block_58 | BlockNode | B58 | 0x3ca1e4 | — |
| block_59 | BlockNode | B59 | 0x3ca210 | — |
| block_60 | BlockNode | B60 | 0x3ca288 | — |
| block_61 | BlockNode | B61 | 0x3ca28c | — |
| block_62 | BlockNode | B62 | 0x3ca2a8 | — |
| block_63 | BlockNode | B63 | 0x3ca2d8 | — |
| block_64 | BlockNode | B64 | 0x3ca308 | — |
| block_65 | BlockNode | B65 | 0x3ca380 | — |
| block_66 | BlockNode | B66 | 0x3ca38c | — |
| block_67 | BlockNode | B67 | 0x3ca39c | — |
| block_68 | BlockNode | B68 | 0x3ca3a4 | — |
| block_69 | BlockNode | B69 | 0x3ca3c0 | — |
| block_70 | BlockNode | B70 | 0x3ca3c0 | — |
| block_71 | BlockNode | B71 | 0x3ca3dc | — |
| block_72 | BlockNode | B72 | 0x3ca3dc | — |
| block_73 | BlockNode | B73 | 0x3ca3fc | — |
| block_74 | BlockNode | B74 | 0x3ca3fc | — |
| block_75 | BlockNode | B75 | 0x3ca418 | — |
| block_76 | BlockNode | B76 | 0x3ca418 | — |
| block_77 | BlockNode | B77 | 0x3ca42c | — |
| block_78 | BlockNode | B78 | 0x3ca42c | — |
| block_79 | BlockNode | B79 | 0x3ca438 | — |
| block_80 | BlockNode | B80 | 0x3ca438 | — |
| block_81 | BlockNode | B81 | 0x3ca44c | — |
| block_82 | BlockNode | B82 | 0x3ca45c | — |
| block_83 | BlockNode | B83 | 0x3ca4ac | — |
| block_84 | BlockNode | B84 | 0x3ca474 | — |
| block_85 | BlockNode | B85 | 0x3ca4b4 | — |
| block_86 | BlockNode | B86 | 0x3ca48c | — |
| block_87 | BlockNode | B87 | 0x3ca964 | — |
| block_88 | BlockNode | B88 | 0x3ca970 | — |
| block_89 | BlockNode | B89 | 0x3ca970 | — |
| block_90 | BlockNode | B90 | 0x3ca980 | — |
| block_91 | BlockNode | B91 | 0x3ca994 | — |
| block_92 | BlockNode | B92 | 0x3ca9b4 | — |
| block_93 | BlockNode | B93 | 0x3ca9c4 | — |
| block_94 | BlockNode | B94 | 0x3ca9c8 | — |
| block_95 | BlockNode | B95 | 0x3ca9d8 | — |
| block_96 | BlockNode | B96 | 0x3ca4b8 | — |
| block_97 | BlockNode | B97 | 0x3ca4cc | — |
| block_98 | BlockNode | B98 | 0x3ca4e0 | — |
| block_99 | BlockNode | B99 | 0x3ca51c | — |
| block_100 | BlockNode | B100 | 0x3ca4f0 | — |
| block_101 | BlockNode | B101 | 0x3ca538 | — |
| block_102 | BlockNode | B102 | 0x3ca570 | — |
| block_103 | BlockNode | B103 | 0x3ca580 | — |
| block_104 | BlockNode | B104 | 0x3ca5b0 | — |
| block_105 | BlockNode | B105 | 0x3ca5e0 | — |
| block_106 | BlockNode | B106 | 0x3ca9e8 | — |
| block_107 | BlockNode | B107 | 0x3ca9fc | — |
| block_108 | BlockNode | B108 | 0x3caa0c | — |
| block_109 | BlockNode | B109 | 0x3caa64 | — |
| block_110 | BlockNode | B110 | 0x3caa74 | — |
| block_111 | BlockNode | B111 | 0x3caaa4 | — |
| block_112 | BlockNode | B112 | 0x3caad4 | — |
| block_113 | BlockNode | B113 | 0x3ca634 | — |
| block_114 | BlockNode | B114 | 0x3ca678 | — |
| block_115 | BlockNode | B115 | 0x3ca680 | — |
| block_116 | BlockNode | B116 | 0x3ca6bc | — |
| block_117 | BlockNode | B117 | 0x3ca6cc | — |
| block_118 | BlockNode | B118 | 0x3ca6fc | — |
| block_119 | BlockNode | B119 | 0x3ca72c | — |
| block_120 | BlockNode | B120 | 0x3ca79c | — |
| block_121 | BlockNode | B121 | 0x3ca7d0 | — |
| block_122 | BlockNode | B122 | 0x3ca7a4 | — |
| block_123 | BlockNode | B123 | 0x3ca7b4 | — |
| block_124 | BlockNode | B124 | 0x3ca7d4 | — |
| block_125 | BlockNode | B125 | 0x3ca8c4 | — |
| block_126 | BlockNode | B126 | 0x3ca7e8 | — |
| block_127 | BlockNode | B127 | 0x3ca804 | — |
| block_128 | BlockNode | B128 | 0x3ca810 | — |
| block_129 | BlockNode | B129 | 0x3ca824 | — |
| block_130 | BlockNode | B130 | 0x3ca858 | — |
| block_131 | BlockNode | B131 | 0x3ca864 | — |
| block_132 | BlockNode | B132 | 0x3ca888 | — |
| block_133 | BlockNode | B133 | 0x3ca898 | — |
| block_134 | BlockNode | B134 | 0x3ca89c | — |
| block_135 | BlockNode | B135 | 0x3ca8a8 | — |
| block_136 | BlockNode | B136 | 0x3ca8d0 | — |
| block_137 | BlockNode | B137 | 0x3ca8ec | — |
| block_138 | BlockNode | B138 | 0x3ca8f4 | — |
| block_139 | BlockNode | B139 | 0x3ca908 | — |
| block_140 | BlockNode | B140 | 0x3ca918 | — |
| block_141 | BlockNode | B141 | 0x3ca93c | — |
| block_142 | BlockNode | B142 | 0x3ca930 | — |
| block_143 | BlockNode | B143 | 0x3ca940 | — |
| block_144 | BlockNode | B144 | 0x3ca800 | — |
| stmt_0 | StmtNode | load | 0x3c9c78 | 0 |
| expr_1 | ExprNode | (unique, 0x10001685, 4) (const, 0x1b1, 4), (unique, 0x1000054e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c9c78 | 1 |
| expr_3 | ExprNode | (unique, 0x1000054e, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c9c80 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100004b9, 1), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3c9c80 | 3 |
| expr_7 | ExprNode | None (ram, 0x3ca940, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c9c80 | 4 |
| expr_9 | ExprNode | (unique, 0x100004b9, 1) (unique, 0x10001685, 4), (const, 0x1000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c9c8c | 5 |
| expr_11 | ExprNode | (ram, 0x99b28c, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x3c9c90 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c9c90 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3c9c98 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c9c98 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c9c9c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b288, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3c9c9c | 11 |
| expr_23 | ExprNode | None (ram, 0x3c9cac, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c9ca4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3c9ca8 | 13 |
| expr_27 | ExprNode | None (ram, 0x3c9cd8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c9ca8 | 14 |
| expr_29 | ExprNode | (unique, 0x10001e11, 8) (ram, 0x99b290, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3c9cb0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c9cb0 | 16 |
| expr_33 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0xc6c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c9cb0 | 17 |
| expr_35 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0xc6c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c9cb0 | 18 |
| expr_37 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0xc6c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c9cbc | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (ram, 0x99b290, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3c9cbc | 20 |
| expr_41 | ExprNode | None (ram, 0x3c9ccc, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c9cbc | 21 |
| expr_43 | ExprNode | (unique, 0x10000544, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c9cbc | 22 |
| expr_45 | ExprNode | (unique, 0x10001e21, 4) (unique, 0x10000544, 4) | — | — |
| stmt_46 | StmtNode | call | 0x3c9cc4 | 23 |
| expr_47 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x99b290, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c9cc4 | 24 |
| expr_49 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0xc74, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c9cc4 | 25 |
| expr_51 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0xc74, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c9cc4 | 26 |
| expr_53 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0xc74, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c9cc8 | 27 |
| expr_55 | ExprNode | (unique, 0x10001e25, 4) (ram, 0x99b28c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c9ccc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x10001e21, 4), (unique, 0x10001e25, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c9cd0 | 29 |
| expr_59 | ExprNode | (ram, 0x99b288, 4) (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c9cd4 | 30 |
| expr_61 | ExprNode | (unique, 0x10001e19, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c9cd8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c9cd8 | 32 |
| expr_65 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (ram, 0x99b288, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c9cd8 | 33 |
| expr_67 | ExprNode | (ram, 0x99b290, 8) (unique, 0x10001e11, 8), (unique, 0x10001e19, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c9ce0 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c9ce4 | 35 |
| expr_71 | ExprNode | (unique, 0x83300, 8) (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c9ce4 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3c9ce8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001e39, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c9ce8 | 38 |
| expr_77 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c9ce8 | 39 |
| expr_79 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x5d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c9ce8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c9ce8 | 41 |
| expr_83 | ExprNode | (unique, 0x10001e39, 8) (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3c9cec | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001691, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | store | 0x3c9cec | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100016a9, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | store | 0x3c9cec | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3c9cec | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100016e9, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c9cec | 46 |
| expr_93 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0xcda, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c9cec | 47 |
| expr_95 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0xcdb, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c9cec | 48 |
| expr_97 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0xcdd, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c9cec | 49 |
| expr_99 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0xcde, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c9cec | 50 |
| expr_101 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0xcda, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c9cec | 51 |
| expr_103 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0xcdb, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c9cec | 52 |
| expr_105 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0xcdd, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c9cec | 53 |
| expr_107 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0xcde, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c9cec | 54 |
| expr_109 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c9cec | 55 |
| expr_111 | ExprNode | (unique, 0x10001689, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c9cec | 56 |
| expr_113 | ExprNode | (unique, 0x10001691, 8) (unique, 0x10001689, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c9cec | 57 |
| expr_115 | ExprNode | (unique, 0x10001699, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c9cec | 58 |
| expr_117 | ExprNode | (unique, 0x100016a1, 8) (unique, 0x10001699, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3c9cec | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100016a1, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c9cec | 60 |
| expr_121 | ExprNode | (unique, 0x100016a9, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c9cec | 61 |
| expr_123 | ExprNode | (unique, 0x100016b1, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c9cec | 62 |
| expr_125 | ExprNode | (unique, 0x100016b9, 8) (unique, 0x100016b1, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c9cec | 63 |
| expr_127 | ExprNode | (unique, 0x100016c1, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c9cec | 64 |
| expr_129 | ExprNode | (unique, 0x100016c9, 8) (unique, 0x100016c1, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c9cec | 65 |
| expr_131 | ExprNode | (unique, 0x100016d1, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c9cec | 66 |
| expr_133 | ExprNode | (unique, 0x100016d9, 8) (unique, 0x100016d1, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3c9cec | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100016b9, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | store | 0x3c9cec | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100016c9, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | store | 0x3c9cec | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001e41, 8), (const, 0x0, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c9cec | 70 |
| expr_141 | ExprNode | (unique, 0x100016e1, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c9cec | 71 |
| expr_143 | ExprNode | (unique, 0x100016e9, 8) (unique, 0x100016e1, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c9cec | 72 |
| expr_145 | ExprNode | (unique, 0x100016f1, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c9cec | 73 |
| expr_147 | ExprNode | (unique, 0x100016f9, 8) (unique, 0x100016f1, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | store | 0x3c9cec | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100016f9, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c9cec | 75 |
| expr_151 | ExprNode | (unique, 0x10001e41, 8) (unique, 0x100016d9, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3c9cf4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a6, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c9cf4 | 77 |
| expr_155 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x66, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c9cf4 | 78 |
| expr_157 | ExprNode | (ram, 0x99b28c, 4) (unique, 0x22f00, 4), (const, 0x66, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c9cf4 | 79 |
| expr_159 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x66, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c9cf4 | 80 |
| expr_161 | ExprNode | (unique, 0x100005a6, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c9d00 | 81 |
| expr_163 | ExprNode | (unique, 0x83300, 8) (register, 0x4040, 4) | — | — |
| stmt_164 | StmtNode | store | 0x3c9d04 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c9d04 | 83 |
| expr_167 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x71, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c9d04 | 84 |
| expr_169 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0x71, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c9d04 | 85 |
| expr_171 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x71, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c9d04 | 86 |
| expr_173 | ExprNode | (unique, 0x100005b6, 8) (ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x2... | — | — |
| stmt_174 | StmtNode | assignment | 0x3c9d04 | 87 |
| expr_175 | ExprNode | (unique, 0x100005be, 8) (unique, 0x100005b6, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c9d04 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005be, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c9d04 | 89 |
| expr_179 | ExprNode | (unique, 0x10001ae1, 8) (ram, 0x99b290, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c9d10 | 90 |
| expr_181 | ExprNode | (unique, 0x100005ee, 8) (register, 0x4040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c9d10 | 91 |
| expr_183 | ExprNode | (unique, 0x100005f6, 8) (register, 0x4040, 4) | — | — |
| stmt_184 | StmtNode | store | 0x3c9d14 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c9d14 | 93 |
| expr_187 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x7d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c9d14 | 94 |
| expr_189 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0x7d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c9d14 | 95 |
| expr_191 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x7d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c9d14 | 96 |
| expr_193 | ExprNode | (unique, 0x100005fe, 8) (ram, 0x99b290, 8), (unique, 0x100005ee, 8), (const, ... | — | — |
| stmt_194 | StmtNode | assignment | 0x3c9d14 | 97 |
| expr_195 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100005fe, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c9d14 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000606, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3c9d18 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c9d18 | 100 |
| expr_201 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x81, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c9d18 | 101 |
| expr_203 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0x81, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c9d18 | 102 |
| expr_205 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x81, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c9d18 | 103 |
| expr_207 | ExprNode | (unique, 0x10000616, 8) (unique, 0x10001ae1, 8), (unique, 0x100005f6, 8), (co... | — | — |
| stmt_208 | StmtNode | assignment | 0x3c9d18 | 104 |
| expr_209 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000616, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c9d18 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000061e, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c9d24 | 106 |
| expr_213 | ExprNode | (unique, 0x83300, 8) (register, 0x4040, 4) | — | — |
| stmt_214 | StmtNode | store | 0x3c9d28 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c9d28 | 108 |
| expr_217 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x89, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c9d28 | 109 |
| expr_219 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0x89, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c9d28 | 110 |
| expr_221 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x89, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c9d28 | 111 |
| expr_223 | ExprNode | (unique, 0x10000636, 8) (ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x2... | — | — |
| stmt_224 | StmtNode | assignment | 0x3c9d28 | 112 |
| expr_225 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x10000636, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c9d28 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000063e, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c9d28 | 114 |
| expr_229 | ExprNode | (unique, 0x10001ae9, 8) (ram, 0x99b290, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c9d34 | 115 |
| expr_231 | ExprNode | (unique, 0x1000066e, 8) (register, 0x4040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c9d34 | 116 |
| expr_233 | ExprNode | (unique, 0x10000676, 8) (register, 0x4040, 4) | — | — |
| stmt_234 | StmtNode | store | 0x3c9d38 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c9d38 | 118 |
| expr_237 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x91, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c9d38 | 119 |
| expr_239 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0x91, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c9d38 | 120 |
| expr_241 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x91, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c9d38 | 121 |
| expr_243 | ExprNode | (unique, 0x1000067e, 8) (ram, 0x99b290, 8), (unique, 0x1000066e, 8), (const, ... | — | — |
| stmt_244 | StmtNode | assignment | 0x3c9d38 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000067e, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | store | 0x3c9d3c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c9d3c | 124 |
| expr_249 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x95, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c9d3c | 125 |
| expr_251 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0x95, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c9d3c | 126 |
| expr_253 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x95, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c9d3c | 127 |
| expr_255 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x10001ae9, 8), (unique, 0x10000676, 8), (co... | — | — |
| stmt_256 | StmtNode | assignment | 0x3c9d3c | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000068e, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c9d3c | 129 |
| expr_259 | ExprNode | (unique, 0x10001ac5, 4) (ram, 0x99b28c, 4) | — | — |
| stmt_260 | StmtNode | load | 0x3c9d40 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c9d40 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c9d48 | 132 |
| expr_265 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x3c9d48 | 133 |
| expr_267 | ExprNode | None (ram, 0x3c9fa8, 1), (unique, 0x2400, 1) | — | — |
| stmt_268 | StmtNode | load | 0x3c9d4c | 134 |
| expr_269 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c9d4c | 135 |
| expr_271 | ExprNode | (register, 0x40b0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c9d4c | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c9d54 | 137 |
| expr_275 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x3c9d54 | 138 |
| expr_277 | ExprNode | None (ram, 0x3c9ec0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_278 | StmtNode | load | 0x3c9d58 | 139 |
| expr_279 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c9d58 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c9d64 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c9d68 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3c9d6c | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006c6, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c9d6c | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c9d6c | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c9d6c | 146 |
| expr_293 | ExprNode | (unique, 0x10001e49, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_294 | StmtNode | assignment | 0x3c9d6c | 147 |
| expr_295 | ExprNode | (unique, 0x100006c6, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c9d6c | 148 |
| expr_297 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10001e49, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c9d74 | 149 |
| expr_299 | ExprNode | (unique, 0x2800, 1) (const, 0x427ffe00, 4), (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x3c9d74 | 150 |
| expr_301 | ExprNode | None (ram, 0x3c9de8, 1), (unique, 0x2800, 1) | — | — |
| stmt_302 | StmtNode | load | 0x3c9d78 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c9d80 | 152 |
| expr_305 | ExprNode | (unique, 0x2800, 1) (const, 0x427ffe00, 4), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x3c9d80 | 153 |
| expr_307 | ExprNode | None (ram, 0x3c9de8, 1), (unique, 0x2800, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c9d84 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c9d8c | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c9d90 | 156 |
| expr_313 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x3c9d90 | 157 |
| expr_315 | ExprNode | None (ram, 0x3c9d6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c9d94 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (register, 0x40b0, 8), (const, 0x2, 8) | — | — |
| stmt_318 | StmtNode | call | 0x3c9d98 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c9d98 | 160 |
| expr_321 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x10d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c9d98 | 161 |
| expr_323 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0x10d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c9d98 | 162 |
| expr_325 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x10d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c9da4 | 163 |
| expr_327 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x3c9da4 | 164 |
| expr_329 | ExprNode | None (ram, 0x3c9ecc, 1), (unique, 0x2400, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c9da8 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c9dac | 166 |
| expr_333 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c9db0 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c9db0 | 168 |
| expr_337 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c9db0 | 169 |
| expr_339 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (ram, 0x99b288, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c9db0 | 170 |
| expr_341 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (ram, 0x99b28c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c9db0 | 171 |
| expr_343 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (ram, 0x99b290, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c9db0 | 172 |
| expr_345 | ExprNode | (unique, 0x100006d6, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c9db0 | 173 |
| expr_347 | ExprNode | (unique, 0x24100, 8) (unique, 0x100006d6, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_348 | StmtNode | load | 0x3c9db4 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c9db8 | 175 |
| expr_351 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c9db8 | 176 |
| expr_353 | ExprNode | (unique, 0x10001e69, 8) (unique, 0x10001e61, 8), (unique, 0x8800, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c9c78 | (unique, 0x10001685, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001685, 4) | (const, 0x1b1, 4), (unique, 0x1000054e, 8) | exact |
| 1 | 0x3c9c78 | (unique, 0x1000054e, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000054e, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3c9c80 | (unique, 0x30c00, 1) = int_equal((unique, 0x100004b9, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100004b9, 1), (const, 0x0, 4) | inferred |
| 3 | 0x3c9c80 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ca940, 1) |  | (ram, 0x3ca940, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x3c9c80 | (unique, 0x100004b9, 1) = int_and((unique, 0x10001685, 4), (const, 0x1000000, 4)) | (unique, 0x100004b9, 1) | (unique, 0x10001685, 4), (const, 0x1000000, 4) | inferred |
| 5 | 0x3c9c8c | (ram, 0x99b28c, 4) = copy((const, 0x0, 4)) | (ram, 0x99b28c, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x3c9c90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3c9c90 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 8 | 0x3c9c98 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3c9c98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 10 | 0x3c9c9c | (unique, 0x31500, 1) = int_equal((ram, 0x99b288, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b288, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3c9c9c | if ((unique, 0x31500, 1)) goto (ram, 0x3c9cac, 1) |  | (ram, 0x3c9cac, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x3c9ca4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x3c9ca8 | branch((ram, 0x3c9cd8, 1)) |  | (ram, 0x3c9cd8, 1) | inferred |
| 14 | 0x3c9ca8 | (unique, 0x10001e11, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10001e11, 8) | (ram, 0x99b290, 8) | inferred |
| 15 | 0x3c9cb0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xa0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xa0, 8) | inferred |
| 16 | 0x3c9cb0 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc6c, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc6c, 4) | inferred |
| 17 | 0x3c9cb0 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xc6c, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xc6c, 4) | inferred |
| 18 | 0x3c9cb0 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc6c, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc6c, 4) | inferred |
| 19 | 0x3c9cbc | (unique, 0x31600, 1) = int_notequal((ram, 0x99b290, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99b290, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3c9cbc | if ((unique, 0x31600, 1)) goto (ram, 0x3c9ccc, 1) |  | (ram, 0x3c9ccc, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x3c9cbc | (unique, 0x10000544, 4) = copy((const, 0x0, 4)) | (unique, 0x10000544, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x3c9cbc | (unique, 0x10001e21, 4) = copy((unique, 0x10000544, 4)) | (unique, 0x10001e21, 4) | (unique, 0x10000544, 4) | inferred |
| 23 | 0x3c9cc4 | (ram, 0x32dd10, 8)((ram, 0x99b290, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x99b290, 8) | inferred |
| 24 | 0x3c9cc4 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc74, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc74, 4) | inferred |
| 25 | 0x3c9cc4 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xc74, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xc74, 4) | inferred |
| 26 | 0x3c9cc4 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc74, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc74, 4) | inferred |
| 27 | 0x3c9cc8 | (unique, 0x10001e25, 4) = copy((ram, 0x99b28c, 4)) | (unique, 0x10001e25, 4) | (ram, 0x99b28c, 4) | inferred |
| 28 | 0x3c9ccc | (register, 0x4040, 4) = phi((unique, 0x10001e21, 4), (unique, 0x10001e25, 4)) | (register, 0x4040, 4) | (unique, 0x10001e21, 4), (unique, 0x10001e25, 4) | inferred |
| 29 | 0x3c9cd0 | (ram, 0x99b288, 4) = copy((const, 0x4, 4)) | (ram, 0x99b288, 4) | (const, 0x4, 4) | inferred |
| 30 | 0x3c9cd4 | (unique, 0x10001e19, 8) = copy((register, 0x4000, 8)) | (unique, 0x10001e19, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x3c9cd8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 32 | 0x3c9cd8 | (ram, 0x99b288, 4) = phi((ram, 0x99b288, 4), (ram, 0x99b288, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (ram, 0x99b288, 4) | inferred |
| 33 | 0x3c9cd8 | (ram, 0x99b290, 8) = phi((unique, 0x10001e11, 8), (unique, 0x10001e19, 8)) | (ram, 0x99b290, 8) | (unique, 0x10001e11, 8), (unique, 0x10001e19, 8) | inferred |
| 34 | 0x3c9ce0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 35 | 0x3c9ce4 | (unique, 0x83300, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x83300, 8) | (register, 0x4040, 4) | inferred |
| 36 | 0x3c9ce4 | (register, 0x4058, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)) | (register, 0x4058, 8) | (ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8) | inferred |
| 37 | 0x3c9ce8 | *((unique, 0x10001e39, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10001e39, 8), (const, 0x0, 8) | exact |
| 38 | 0x3c9ce8 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x5d, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x5d, 4) | inferred |
| 39 | 0x3c9ce8 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x5d, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x5d, 4) | inferred |
| 40 | 0x3c9ce8 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 41 | 0x3c9ce8 | (unique, 0x10001e39, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001e39, 8) | (unique, 0xc200, 8) | inferred |
| 42 | 0x3c9cec | *((unique, 0x10001691, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001691, 8), (const, 0x0, 4) | exact |
| 43 | 0x3c9cec | *((unique, 0x100016a9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100016a9, 8), (const, 0x0, 4) | exact |
| 44 | 0x3c9cec | *((unique, 0x100001a6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 8) | exact |
| 45 | 0x3c9cec | *((unique, 0x100016e9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100016e9, 8), (const, 0x0, 4) | exact |
| 46 | 0x3c9cec | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xcda, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xcda, 4) | inferred |
| 47 | 0x3c9cec | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xcdb, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xcdb, 4) | inferred |
| 48 | 0x3c9cec | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xcdd, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xcdd, 4) | inferred |
| 49 | 0x3c9cec | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xcde, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xcde, 4) | inferred |
| 50 | 0x3c9cec | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xcda, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xcda, 4) | inferred |
| 51 | 0x3c9cec | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xcdb, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xcdb, 4) | inferred |
| 52 | 0x3c9cec | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xcdd, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xcdd, 4) | inferred |
| 53 | 0x3c9cec | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xcde, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xcde, 4) | inferred |
| 54 | 0x3c9cec | (unique, 0x100001a6, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x100001a6, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 55 | 0x3c9cec | (unique, 0x10001689, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10001689, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 56 | 0x3c9cec | (unique, 0x10001691, 8) = ptrsub((unique, 0x10001689, 8), (const, 0x4, 8)) | (unique, 0x10001691, 8) | (unique, 0x10001689, 8), (const, 0x4, 8) | inferred |
| 57 | 0x3c9cec | (unique, 0x10001699, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10001699, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 58 | 0x3c9cec | (unique, 0x100016a1, 8) = ptrsub((unique, 0x10001699, 8), (const, 0x8, 8)) | (unique, 0x100016a1, 8) | (unique, 0x10001699, 8), (const, 0x8, 8) | inferred |
| 59 | 0x3c9cec | *((unique, 0x100016a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100016a1, 8), (const, 0x0, 4) | exact |
| 60 | 0x3c9cec | (unique, 0x100016a9, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100016a9, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3c9cec | (unique, 0x100016b1, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100016b1, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 62 | 0x3c9cec | (unique, 0x100016b9, 8) = ptrsub((unique, 0x100016b1, 8), (const, 0x0, 8)) | (unique, 0x100016b9, 8) | (unique, 0x100016b1, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3c9cec | (unique, 0x100016c1, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100016c1, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 64 | 0x3c9cec | (unique, 0x100016c9, 8) = ptrsub((unique, 0x100016c1, 8), (const, 0x1, 8)) | (unique, 0x100016c9, 8) | (unique, 0x100016c1, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3c9cec | (unique, 0x100016d1, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100016d1, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 66 | 0x3c9cec | (unique, 0x100016d9, 8) = ptrsub((unique, 0x100016d1, 8), (const, 0x2, 8)) | (unique, 0x100016d9, 8) | (unique, 0x100016d1, 8), (const, 0x2, 8) | inferred |
| 67 | 0x3c9cec | *((unique, 0x100016b9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100016b9, 8), (const, 0x0, 1) | exact |
| 68 | 0x3c9cec | *((unique, 0x100016c9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100016c9, 8), (const, 0x0, 1) | exact |
| 69 | 0x3c9cec | *((unique, 0x10001e41, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10001e41, 8), (const, 0x0, 2) | exact |
| 70 | 0x3c9cec | (unique, 0x100016e1, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100016e1, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 71 | 0x3c9cec | (unique, 0x100016e9, 8) = ptrsub((unique, 0x100016e1, 8), (const, 0xc, 8)) | (unique, 0x100016e9, 8) | (unique, 0x100016e1, 8), (const, 0xc, 8) | inferred |
| 72 | 0x3c9cec | (unique, 0x100016f1, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100016f1, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 73 | 0x3c9cec | (unique, 0x100016f9, 8) = ptrsub((unique, 0x100016f1, 8), (const, 0x10, 8)) | (unique, 0x100016f9, 8) | (unique, 0x100016f1, 8), (const, 0x10, 8) | inferred |
| 74 | 0x3c9cec | *((unique, 0x100016f9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100016f9, 8), (const, 0x0, 4) | exact |
| 75 | 0x3c9cec | (unique, 0x10001e41, 8) = cast((unique, 0x100016d9, 8)) | (unique, 0x10001e41, 8) | (unique, 0x100016d9, 8) | inferred |
| 76 | 0x3c9cf4 | *((unique, 0x100005a6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a6, 8), (const, 0x0, 4) | exact |
| 77 | 0x3c9cf4 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x66, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x66, 4) | inferred |
| 78 | 0x3c9cf4 | (ram, 0x99b28c, 4) = indirect((unique, 0x22f00, 4), (const, 0x66, 4)) | (ram, 0x99b28c, 4) | (unique, 0x22f00, 4), (const, 0x66, 4) | inferred |
| 79 | 0x3c9cf4 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x66, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x66, 4) | inferred |
| 80 | 0x3c9cf4 | (unique, 0x100005a6, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 81 | 0x3c9d00 | (unique, 0x83300, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x83300, 8) | (register, 0x4040, 4) | inferred |
| 82 | 0x3c9d04 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 83 | 0x3c9d04 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x71, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x71, 4) | inferred |
| 84 | 0x3c9d04 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x71, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x71, 4) | inferred |
| 85 | 0x3c9d04 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x71, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x71, 4) | inferred |
| 86 | 0x3c9d04 | (unique, 0x100005b6, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)) | (unique, 0x100005b6, 8) | (ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8) | inferred |
| 87 | 0x3c9d04 | (unique, 0x100005be, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x4, 8)) | (unique, 0x100005be, 8) | (unique, 0x100005b6, 8), (const, 0x4, 8) | inferred |
| 88 | 0x3c9d04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005be, 8), (const, 0x4, 8) | inferred |
| 89 | 0x3c9d04 | (unique, 0x10001ae1, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10001ae1, 8) | (ram, 0x99b290, 8) | inferred |
| 90 | 0x3c9d10 | (unique, 0x100005ee, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x100005ee, 8) | (register, 0x4040, 4) | inferred |
| 91 | 0x3c9d10 | (unique, 0x100005f6, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x100005f6, 8) | (register, 0x4040, 4) | inferred |
| 92 | 0x3c9d14 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 93 | 0x3c9d14 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x7d, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x7d, 4) | inferred |
| 94 | 0x3c9d14 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x7d, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x7d, 4) | inferred |
| 95 | 0x3c9d14 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x7d, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x7d, 4) | inferred |
| 96 | 0x3c9d14 | (unique, 0x100005fe, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x100005ee, 8), (const, 0x28, 8)) | (unique, 0x100005fe, 8) | (ram, 0x99b290, 8), (unique, 0x100005ee, 8), (const, 0x28, 8) | inferred |
| 97 | 0x3c9d14 | (unique, 0x10000606, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x4, 8)) | (unique, 0x10000606, 8) | (unique, 0x100005fe, 8), (const, 0x4, 8) | inferred |
| 98 | 0x3c9d14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000606, 8), (const, 0x10, 8) | inferred |
| 99 | 0x3c9d18 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 100 | 0x3c9d18 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x81, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x81, 4) | inferred |
| 101 | 0x3c9d18 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x81, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x81, 4) | inferred |
| 102 | 0x3c9d18 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x81, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x81, 4) | inferred |
| 103 | 0x3c9d18 | (unique, 0x10000616, 8) = ptradd((unique, 0x10001ae1, 8), (unique, 0x100005f6, 8), (const, 0x28, 8)) | (unique, 0x10000616, 8) | (unique, 0x10001ae1, 8), (unique, 0x100005f6, 8), (const, 0x28, 8) | inferred |
| 104 | 0x3c9d18 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x4, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000616, 8), (const, 0x4, 8) | inferred |
| 105 | 0x3c9d18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000061e, 8), (const, 0x1, 8) | inferred |
| 106 | 0x3c9d24 | (unique, 0x83300, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x83300, 8) | (register, 0x4040, 4) | inferred |
| 107 | 0x3c9d28 | *((unique, 0xc000, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | exact |
| 108 | 0x3c9d28 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x89, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x89, 4) | inferred |
| 109 | 0x3c9d28 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x89, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x89, 4) | inferred |
| 110 | 0x3c9d28 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x89, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x89, 4) | inferred |
| 111 | 0x3c9d28 | (unique, 0x10000636, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)) | (unique, 0x10000636, 8) | (ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8) | inferred |
| 112 | 0x3c9d28 | (unique, 0x1000063e, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x4, 8)) | (unique, 0x1000063e, 8) | (unique, 0x10000636, 8), (const, 0x4, 8) | inferred |
| 113 | 0x3c9d28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000063e, 8), (const, 0x8, 8) | inferred |
| 114 | 0x3c9d28 | (unique, 0x10001ae9, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10001ae9, 8) | (ram, 0x99b290, 8) | inferred |
| 115 | 0x3c9d34 | (unique, 0x1000066e, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x1000066e, 8) | (register, 0x4040, 4) | inferred |
| 116 | 0x3c9d34 | (unique, 0x10000676, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x10000676, 8) | (register, 0x4040, 4) | inferred |
| 117 | 0x3c9d38 | *((unique, 0xc200, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | exact |
| 118 | 0x3c9d38 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x91, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x91, 4) | inferred |
| 119 | 0x3c9d38 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x91, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x91, 4) | inferred |
| 120 | 0x3c9d38 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x91, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x91, 4) | inferred |
| 121 | 0x3c9d38 | (unique, 0x1000067e, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x1000066e, 8), (const, 0x28, 8)) | (unique, 0x1000067e, 8) | (ram, 0x99b290, 8), (unique, 0x1000066e, 8), (const, 0x28, 8) | inferred |
| 122 | 0x3c9d38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000067e, 8), (const, 0x18, 8) | inferred |
| 123 | 0x3c9d3c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 124 | 0x3c9d3c | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x95, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x95, 4) | inferred |
| 125 | 0x3c9d3c | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x95, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x95, 4) | inferred |
| 126 | 0x3c9d3c | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x95, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x95, 4) | inferred |
| 127 | 0x3c9d3c | (unique, 0x1000068e, 8) = ptradd((unique, 0x10001ae9, 8), (unique, 0x10000676, 8), (const, 0x28, 8)) | (unique, 0x1000068e, 8) | (unique, 0x10001ae9, 8), (unique, 0x10000676, 8), (const, 0x28, 8) | inferred |
| 128 | 0x3c9d3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000068e, 8), (const, 0x20, 8) | inferred |
| 129 | 0x3c9d3c | (unique, 0x10001ac5, 4) = copy((ram, 0x99b28c, 4)) | (unique, 0x10001ac5, 4) | (ram, 0x99b28c, 4) | inferred |
| 130 | 0x3c9d40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x3c9d40 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 132 | 0x3c9d48 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 133 | 0x3c9d48 | if ((unique, 0x2400, 1)) goto (ram, 0x3c9fa8, 1) |  | (ram, 0x3c9fa8, 1), (unique, 0x2400, 1) | inferred |
| 134 | 0x3c9d4c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x3c9d4c | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 136 | 0x3c9d4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 137 | 0x3c9d54 | (unique, 0x2b00, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 138 | 0x3c9d54 | if ((unique, 0x2b00, 1)) goto (ram, 0x3c9ec0, 1) |  | (ram, 0x3c9ec0, 1), (unique, 0x2b00, 1) | inferred |
| 139 | 0x3c9d58 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x3c9d58 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 141 | 0x3c9d64 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 142 | 0x3c9d68 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 143 | 0x3c9d6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006c6, 8) | exact |
| 144 | 0x3c9d6c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x3c9d6c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x3c9d6c | (unique, 0x10001e49, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10001e49, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 147 | 0x3c9d6c | (unique, 0x100006c6, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 148 | 0x3c9d6c | (unique, 0xcb00, 8) = cast((unique, 0x10001e49, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001e49, 8) | inferred |
| 149 | 0x3c9d74 | (unique, 0x2800, 1) = float_less((const, 0x427ffe00, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x427ffe00, 4), (register, 0x5020, 4) | inferred |
| 150 | 0x3c9d74 | if ((unique, 0x2800, 1)) goto (ram, 0x3c9de8, 1) |  | (ram, 0x3c9de8, 1), (unique, 0x2800, 1) | inferred |
| 151 | 0x3c9d78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 152 | 0x3c9d80 | (unique, 0x2800, 1) = float_less((const, 0x427ffe00, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x427ffe00, 4), (register, 0x5020, 4) | inferred |
| 153 | 0x3c9d80 | if ((unique, 0x2800, 1)) goto (ram, 0x3c9de8, 1) |  | (ram, 0x3c9de8, 1), (unique, 0x2800, 1) | inferred |
| 154 | 0x3c9d84 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 155 | 0x3c9d8c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 156 | 0x3c9d90 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 157 | 0x3c9d90 | if ((unique, 0x2400, 1)) goto (ram, 0x3c9d6c, 1) |  | (ram, 0x3c9d6c, 1), (unique, 0x2400, 1) | inferred |
| 158 | 0x3c9d94 | (register, 0x4000, 8) = int_left((register, 0x40b0, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 159 | 0x3c9d98 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x3c9d98 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x10d, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x10d, 4) | inferred |
| 161 | 0x3c9d98 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x10d, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x10d, 4) | inferred |
| 162 | 0x3c9d98 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x10d, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x10d, 4) | inferred |
| 163 | 0x3c9da4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 164 | 0x3c9da4 | if ((unique, 0x2400, 1)) goto (ram, 0x3c9ecc, 1) |  | (ram, 0x3c9ecc, 1), (unique, 0x2400, 1) | inferred |
| 165 | 0x3c9da8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 166 | 0x3c9dac | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x3c9db0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 168 | 0x3c9db0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 169 | 0x3c9db0 | (ram, 0x99b288, 4) = phi((ram, 0x99b288, 4), (ram, 0x99b288, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (ram, 0x99b288, 4) | inferred |
| 170 | 0x3c9db0 | (ram, 0x99b28c, 4) = phi((ram, 0x99b28c, 4), (ram, 0x99b28c, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (ram, 0x99b28c, 4) | inferred |
| 171 | 0x3c9db0 | (ram, 0x99b290, 8) = phi((ram, 0x99b290, 8), (ram, 0x99b290, 8)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (ram, 0x99b290, 8) | inferred |
| 172 | 0x3c9db0 | (unique, 0x100006d6, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 173 | 0x3c9db0 | (unique, 0x24100, 8) = ptradd((unique, 0x100006d6, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100006d6, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 174 | 0x3c9db4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 175 | 0x3c9db8 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 176 | 0x3c9db8 | (unique, 0x10001e69, 8) = (unique, 0x10001e61, 8) + (unique, 0x8800, 8) | (unique, 0x10001e69, 8) | (unique, 0x10001e61, 8), (unique, 0x8800, 8) | exact |
| 177 | 0x3c9db8 | (unique, 0x10001e61, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001e61, 8) | (register, 0x4000, 8) | inferred |
| 178 | 0x3c9db8 | (unique, 0x24100, 8) = cast((unique, 0x10001e69, 8)) | (unique, 0x24100, 8) | (unique, 0x10001e69, 8) | inferred |
| 179 | 0x3c9dbc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 180 | 0x3c9dc0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 181 | 0x3c9dc4 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x44000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x44000000, 4) | inferred |
| 182 | 0x3c9dc4 | (register, 0x4060, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4060, 4) | (unique, 0x170900, 4) | inferred |
| 183 | 0x3c9dc8 | *((unique, 0x24100, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | exact |
| 184 | 0x3c9dc8 | (unique, 0x74a00, 2) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 185 | 0x3c9dc8 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x148, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x148, 4) | inferred |
| 186 | 0x3c9dc8 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x148, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x148, 4) | inferred |
| 187 | 0x3c9dc8 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x148, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x148, 4) | inferred |
| 188 | 0x3c9dcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x3c9dcc | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 190 | 0x3c9dd0 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x44000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x44000000, 4) | inferred |
| 191 | 0x3c9dd0 | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 192 | 0x3c9dd4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 193 | 0x3c9dd4 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 194 | 0x3c9dd4 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x155, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x155, 4) | inferred |
| 195 | 0x3c9dd4 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x155, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x155, 4) | inferred |
| 196 | 0x3c9dd4 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x155, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x155, 4) | inferred |
| 197 | 0x3c9dd4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 198 | 0x3c9dd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x3c9dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 200 | 0x3c9de0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 201 | 0x3c9de0 | if ((unique, 0x2400, 1)) goto (ram, 0x3c9db0, 1) |  | (ram, 0x3c9db0, 1), (unique, 0x2400, 1) | inferred |
| 202 | 0x3c9de8 | (unique, 0x48200, 8) = int_zext((ram, 0x99b28c, 4)) | (unique, 0x48200, 8) | (ram, 0x99b28c, 4) | inferred |
| 203 | 0x3c9dec | (unique, 0x22f00, 4) = (ram, 0x99b28c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99b28c, 4), (const, 0x1, 4) | exact |
| 204 | 0x3c9df0 | (register, 0x105, 1) = int_less((ram, 0x99b288, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x99b288, 4), (unique, 0x22f00, 4) | inferred |
| 205 | 0x3c9df4 | if ((register, 0x105, 1)) goto (ram, 0x3c9e50, 1) |  | (ram, 0x3c9e50, 1), (register, 0x105, 1) | inferred |
| 206 | 0x3c9df4 | (unique, 0x10001c19, 8) = copy((unique, 0x10001ae9, 8)) | (unique, 0x10001c19, 8) | (unique, 0x10001ae9, 8) | inferred |
| 207 | 0x3c9df4 | (unique, 0x10001c29, 4) = copy((unique, 0x10001ac5, 4)) | (unique, 0x10001c29, 4) | (unique, 0x10001ac5, 4) | inferred |
| 208 | 0x3c9df4 | (unique, 0x10001cbd, 4) = copy((ram, 0x99b288, 4)) | (unique, 0x10001cbd, 4) | (ram, 0x99b288, 4) | inferred |
| 209 | 0x3c9df4 | (unique, 0x10001d71, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10001d71, 8) | (ram, 0x99b290, 8) | inferred |
| 210 | 0x3c9dfc | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 211 | 0x3c9e0c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 212 | 0x3c9e0c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 213 | 0x3c9e14 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 214 | 0x3c9e14 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x28, 8) | inferred |
| 215 | 0x3c9e18 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 216 | 0x3c9e18 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc03, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc03, 4) | inferred |
| 217 | 0x3c9e18 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xc03, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xc03, 4) | inferred |
| 218 | 0x3c9e18 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc03, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc03, 4) | inferred |
| 219 | 0x3c9e20 | (unique, 0x31600, 1) = int_notequal((unique, 0x10001ae9, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10001ae9, 8), (const, 0x0, 8) | inferred |
| 220 | 0x3c9e20 | if ((unique, 0x31600, 1)) goto (ram, 0x3c9e44, 1) |  | (ram, 0x3c9e44, 1), (unique, 0x31600, 1) | inferred |
| 221 | 0x3c9e20 | (unique, 0x10001c2d, 4) = copy((unique, 0x10001ac5, 4)) | (unique, 0x10001c2d, 4) | (unique, 0x10001ac5, 4) | inferred |
| 222 | 0x3c9e20 | (unique, 0x10001cc1, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10001cc1, 4) | (unique, 0x22f00, 4) | inferred |
| 223 | 0x3c9e20 | (unique, 0x10001d79, 8) = copy((register, 0x4000, 8)) | (unique, 0x10001d79, 8) | (register, 0x4000, 8) | inferred |
| 224 | 0x3c9e28 | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x28, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x28, 8) | inferred |
| 225 | 0x3c9e34 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x10001ae9, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10001ae9, 8),... | inferred |
| 226 | 0x3c9e34 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc13, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc13, 4) | inferred |
| 227 | 0x3c9e34 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xc13, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xc13, 4) | inferred |
| 228 | 0x3c9e34 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc13, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc13, 4) | inferred |
| 229 | 0x3c9e3c | (ram, 0x32dd10, 8)((unique, 0x10001ae9, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10001ae9, 8) | inferred |
| 230 | 0x3c9e3c | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc16, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc16, 4) | inferred |
| 231 | 0x3c9e3c | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xc16, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xc16, 4) | inferred |
| 232 | 0x3c9e3c | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc16, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc16, 4) | inferred |
| 233 | 0x3c9e40 | (unique, 0x10001c31, 4) = copy((ram, 0x99b28c, 4)) | (unique, 0x10001c31, 4) | (ram, 0x99b28c, 4) | inferred |
| 234 | 0x3c9e40 | (unique, 0x10001cc5, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10001cc5, 4) | (unique, 0x22f00, 4) | inferred |
| 235 | 0x3c9e50 | (register, 0x40a8, 8) = phi((unique, 0x10001c19, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (unique, 0x10001c19, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 236 | 0x3c9e50 | (register, 0x40c0, 4) = phi((unique, 0x10001c29, 4), (unique, 0x10001c2d, 4), (unique, 0x10001c31, 4)) | (register, 0x40c0, 4) | (unique, 0x10001c29, 4), (unique, 0x10001c2d, 4), (unique, 0x10001c... | inferred |
| 237 | 0x3c9e50 | (unique, 0x10001cc9, 4) = phi((unique, 0x10001cbd, 4), (unique, 0x10001cc1, 4), (unique, 0x10001cc5, 4)) | (unique, 0x10001cc9, 4) | (unique, 0x10001cbd, 4), (unique, 0x10001cc1, 4), (unique, 0x10001c... | inferred |
| 238 | 0x3c9e50 | (unique, 0x10001d89, 8) = phi((unique, 0x10001d71, 8), (unique, 0x10001d79, 8), (unique, 0x10001d79, 8)) | (unique, 0x10001d89, 8) | (unique, 0x10001d71, 8), (unique, 0x10001d79, 8), (unique, 0x10001d... | inferred |
| 239 | 0x3c9e50 | (ram, 0x99b288, 4) = copy((unique, 0x10001cc9, 4)) | (ram, 0x99b288, 4) | (unique, 0x10001cc9, 4) | inferred |
| 240 | 0x3c9e50 | (ram, 0x99b290, 8) = copy((unique, 0x10001d89, 8)) | (ram, 0x99b290, 8) | (unique, 0x10001d89, 8) | inferred |
| 241 | 0x3c9e58 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 242 | 0x3c9e5c | (unique, 0x83300, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x83300, 8) | (register, 0x40c0, 4) | inferred |
| 243 | 0x3c9e5c | (register, 0x4058, 8) = ptradd((register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x28, 8)) | (register, 0x4058, 8) | (register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x28, 8) | inferred |
| 244 | 0x3c9e60 | *((unique, 0x10001e51, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10001e51, 8), (const, 0x0, 8) | exact |
| 245 | 0x3c9e60 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc32, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc32, 4) | inferred |
| 246 | 0x3c9e60 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc32, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc32, 4) | inferred |
| 247 | 0x3c9e60 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 248 | 0x3c9e60 | (unique, 0x10001e51, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001e51, 8) | (unique, 0xc200, 8) | inferred |
| 249 | 0x3c9e64 | *((unique, 0x10001709, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001709, 8), (const, 0x0, 4) | exact |
| 250 | 0x3c9e64 | *((unique, 0x10001721, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001721, 8), (const, 0x0, 4) | exact |
| 251 | 0x3c9e64 | *((unique, 0x10000226, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 8) | exact |
| 252 | 0x3c9e64 | *((unique, 0x10001761, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001761, 8), (const, 0x0, 4) | exact |
| 253 | 0x3c9e64 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xd0c, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xd0c, 4) | inferred |
| 254 | 0x3c9e64 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xd0d, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xd0d, 4) | inferred |
| 255 | 0x3c9e64 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xd0f, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xd0f, 4) | inferred |
| 256 | 0x3c9e64 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xd10, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xd10, 4) | inferred |
| 257 | 0x3c9e64 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xd0c, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xd0c, 4) | inferred |
| 258 | 0x3c9e64 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xd0d, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xd0d, 4) | inferred |
| 259 | 0x3c9e64 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xd0f, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xd0f, 4) | inferred |
| 260 | 0x3c9e64 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xd10, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xd10, 4) | inferred |
| 261 | 0x3c9e64 | (unique, 0x10000226, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000226, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 262 | 0x3c9e64 | (unique, 0x10001701, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10001701, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 263 | 0x3c9e64 | (unique, 0x10001709, 8) = ptrsub((unique, 0x10001701, 8), (const, 0x4, 8)) | (unique, 0x10001709, 8) | (unique, 0x10001701, 8), (const, 0x4, 8) | inferred |
| 264 | 0x3c9e64 | (unique, 0x10001711, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10001711, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 265 | 0x3c9e64 | (unique, 0x10001719, 8) = ptrsub((unique, 0x10001711, 8), (const, 0x8, 8)) | (unique, 0x10001719, 8) | (unique, 0x10001711, 8), (const, 0x8, 8) | inferred |
| 266 | 0x3c9e64 | *((unique, 0x10001719, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001719, 8), (const, 0x0, 4) | exact |
| 267 | 0x3c9e64 | (unique, 0x10001721, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10001721, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 268 | 0x3c9e64 | (unique, 0x10001729, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10001729, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 269 | 0x3c9e64 | (unique, 0x10001731, 8) = ptrsub((unique, 0x10001729, 8), (const, 0x0, 8)) | (unique, 0x10001731, 8) | (unique, 0x10001729, 8), (const, 0x0, 8) | inferred |
| 270 | 0x3c9e64 | (unique, 0x10001739, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10001739, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 271 | 0x3c9e64 | (unique, 0x10001741, 8) = ptrsub((unique, 0x10001739, 8), (const, 0x1, 8)) | (unique, 0x10001741, 8) | (unique, 0x10001739, 8), (const, 0x1, 8) | inferred |
| 272 | 0x3c9e64 | (unique, 0x10001749, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10001749, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 273 | 0x3c9e64 | (unique, 0x10001751, 8) = ptrsub((unique, 0x10001749, 8), (const, 0x2, 8)) | (unique, 0x10001751, 8) | (unique, 0x10001749, 8), (const, 0x2, 8) | inferred |
| 274 | 0x3c9e64 | *((unique, 0x10001731, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001731, 8), (const, 0x0, 1) | exact |
| 275 | 0x3c9e64 | *((unique, 0x10001741, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001741, 8), (const, 0x0, 1) | exact |
| 276 | 0x3c9e64 | *((unique, 0x10001e59, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10001e59, 8), (const, 0x0, 2) | exact |
| 277 | 0x3c9e64 | (unique, 0x10001759, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10001759, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 278 | 0x3c9e64 | (unique, 0x10001761, 8) = ptrsub((unique, 0x10001759, 8), (const, 0xc, 8)) | (unique, 0x10001761, 8) | (unique, 0x10001759, 8), (const, 0xc, 8) | inferred |
| 279 | 0x3c9e64 | (unique, 0x10001769, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10001769, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 280 | 0x3c9e64 | (unique, 0x10001771, 8) = ptrsub((unique, 0x10001769, 8), (const, 0x10, 8)) | (unique, 0x10001771, 8) | (unique, 0x10001769, 8), (const, 0x10, 8) | inferred |
| 281 | 0x3c9e64 | *((unique, 0x10001771, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001771, 8), (const, 0x0, 4) | exact |
| 282 | 0x3c9e64 | (unique, 0x10001e59, 8) = cast((unique, 0x10001751, 8)) | (unique, 0x10001e59, 8) | (unique, 0x10001751, 8) | inferred |
| 283 | 0x3c9e70 | *((unique, 0x10000736, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000736, 8), (const, 0x1, 4) | exact |
| 284 | 0x3c9e70 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc3b, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc3b, 4) | inferred |
| 285 | 0x3c9e70 | (ram, 0x99b28c, 4) = indirect((unique, 0x22f00, 4), (const, 0xc3b, 4)) | (ram, 0x99b28c, 4) | (unique, 0x22f00, 4), (const, 0xc3b, 4) | inferred |
| 286 | 0x3c9e70 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc3b, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc3b, 4) | inferred |
| 287 | 0x3c9e70 | (unique, 0x10000736, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000736, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 288 | 0x3c9e7c | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 289 | 0x3c9e80 | (unique, 0x83300, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x83300, 8) | (register, 0x40c0, 4) | inferred |
| 290 | 0x3c9e84 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 291 | 0x3c9e84 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc46, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc46, 4) | inferred |
| 292 | 0x3c9e84 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xc46, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xc46, 4) | inferred |
| 293 | 0x3c9e84 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc46, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc46, 4) | inferred |
| 294 | 0x3c9e84 | (unique, 0x10000746, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)) | (unique, 0x10000746, 8) | (ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8) | inferred |
| 295 | 0x3c9e84 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x4, 8)) | (unique, 0x1000074e, 8) | (unique, 0x10000746, 8), (const, 0x4, 8) | inferred |
| 296 | 0x3c9e84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000074e, 8), (const, 0x4, 8) | inferred |
| 297 | 0x3c9e84 | (unique, 0x10001af1, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10001af1, 8) | (ram, 0x99b290, 8) | inferred |
| 298 | 0x3c9e90 | (unique, 0x1000077e, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x1000077e, 8) | (register, 0x40c0, 4) | inferred |
| 299 | 0x3c9e90 | (unique, 0x10000786, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x10000786, 8) | (register, 0x40c0, 4) | inferred |
| 300 | 0x3c9e94 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 301 | 0x3c9e94 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc50, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc50, 4) | inferred |
| 302 | 0x3c9e94 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xc50, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xc50, 4) | inferred |
| 303 | 0x3c9e94 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc50, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc50, 4) | inferred |
| 304 | 0x3c9e94 | (unique, 0x1000078e, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x1000077e, 8), (const, 0x28, 8)) | (unique, 0x1000078e, 8) | (ram, 0x99b290, 8), (unique, 0x1000077e, 8), (const, 0x28, 8) | inferred |
| 305 | 0x3c9e94 | (unique, 0x10000796, 8) = ptrsub((unique, 0x1000078e, 8), (const, 0x4, 8)) | (unique, 0x10000796, 8) | (unique, 0x1000078e, 8), (const, 0x4, 8) | inferred |
| 306 | 0x3c9e94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000796, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000796, 8), (const, 0x10, 8) | inferred |
| 307 | 0x3c9e98 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 308 | 0x3c9e98 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc54, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc54, 4) | inferred |
| 309 | 0x3c9e98 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xc54, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xc54, 4) | inferred |
| 310 | 0x3c9e98 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc54, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc54, 4) | inferred |
| 311 | 0x3c9e98 | (unique, 0x100007a6, 8) = ptradd((unique, 0x10001af1, 8), (unique, 0x10000786, 8), (const, 0x28, 8)) | (unique, 0x100007a6, 8) | (unique, 0x10001af1, 8), (unique, 0x10000786, 8), (const, 0x28, 8) | inferred |
| 312 | 0x3c9e98 | (unique, 0x100007ae, 8) = ptrsub((unique, 0x100007a6, 8), (const, 0x4, 8)) | (unique, 0x100007ae, 8) | (unique, 0x100007a6, 8), (const, 0x4, 8) | inferred |
| 313 | 0x3c9e98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007ae, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007ae, 8), (const, 0x1, 8) | inferred |
| 314 | 0x3c9ea4 | (unique, 0x83300, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x83300, 8) | (register, 0x40c0, 4) | inferred |
| 315 | 0x3c9ea8 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 316 | 0x3c9ea8 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc5c, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc5c, 4) | inferred |
| 317 | 0x3c9ea8 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xc5c, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xc5c, 4) | inferred |
| 318 | 0x3c9ea8 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc5c, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc5c, 4) | inferred |
| 319 | 0x3c9ea8 | (unique, 0x100007c6, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)) | (unique, 0x100007c6, 8) | (ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8) | inferred |
| 320 | 0x3c9ea8 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x100007c6, 8), (const, 0x4, 8)) | (unique, 0x100007ce, 8) | (unique, 0x100007c6, 8), (const, 0x4, 8) | inferred |
| 321 | 0x3c9ea8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ce, 8), (const, 0x8, 8) | inferred |
| 322 | 0x3c9ea8 | (unique, 0x10001af9, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10001af9, 8) | (ram, 0x99b290, 8) | inferred |
| 323 | 0x3c9eb4 | (unique, 0x83300, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x83300, 8) | (register, 0x40c0, 4) | inferred |
| 324 | 0x3c9eb4 | (register, 0x4048, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)) | (register, 0x4048, 8) | (ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8) | inferred |
| 325 | 0x3c9eb8 | *((unique, 0xc200, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | exact |
| 326 | 0x3c9eb8 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc64, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc64, 4) | inferred |
| 327 | 0x3c9eb8 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xc64, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xc64, 4) | inferred |
| 328 | 0x3c9eb8 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc64, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc64, 4) | inferred |
| 329 | 0x3c9eb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 330 | 0x3c9ebc | branch((ram, 0x3c9fa4, 1)) |  | (ram, 0x3c9fa4, 1) | inferred |
| 331 | 0x3c9ec0 | (register, 0x4000, 8) = int_left((register, 0x40b0, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 332 | 0x3c9ec4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 333 | 0x3c9ec4 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc68, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc68, 4) | inferred |
| 334 | 0x3c9ec4 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xc68, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xc68, 4) | inferred |
| 335 | 0x3c9ec4 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc68, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc68, 4) | inferred |
| 336 | 0x3c9ecc | (unique, 0x48200, 8) = int_zext((ram, 0x99b28c, 4)) | (unique, 0x48200, 8) | (ram, 0x99b28c, 4) | inferred |
| 337 | 0x3c9ecc | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 338 | 0x3c9ecc | (ram, 0x99b288, 4) = phi((ram, 0x99b288, 4), (ram, 0x99b288, 4), (ram, 0x99b288, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (ram, 0x99b288, 4), (ram, 0x99b288, 4) | inferred |
| 339 | 0x3c9ecc | (ram, 0x99b28c, 4) = phi((ram, 0x99b28c, 4), (ram, 0x99b28c, 4), (ram, 0x99b28c, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (ram, 0x99b28c, 4), (ram, 0x99b28c, 4) | inferred |
| 340 | 0x3c9ecc | (ram, 0x99b290, 8) = phi((ram, 0x99b290, 8), (ram, 0x99b290, 8), (ram, 0x99b290, 8)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (ram, 0x99b290, 8), (ram, 0x99b290, 8) | inferred |
| 341 | 0x3c9ecc | (unique, 0x10001ac9, 4) = copy((ram, 0x99b28c, 4)) | (unique, 0x10001ac9, 4) | (ram, 0x99b28c, 4) | inferred |
| 342 | 0x3c9ed0 | (unique, 0x22f00, 4) = (ram, 0x99b28c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99b28c, 4), (const, 0x1, 4) | exact |
| 343 | 0x3c9ed4 | (register, 0x105, 1) = int_less((ram, 0x99b288, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x99b288, 4), (unique, 0x22f00, 4) | inferred |
| 344 | 0x3c9ed8 | if ((register, 0x105, 1)) goto (ram, 0x3c9f38, 1) |  | (ram, 0x3c9f38, 1), (register, 0x105, 1) | inferred |
| 345 | 0x3c9ed8 | (unique, 0x10001c35, 4) = copy((unique, 0x10001ac9, 4)) | (unique, 0x10001c35, 4) | (unique, 0x10001ac9, 4) | inferred |
| 346 | 0x3c9ed8 | (unique, 0x10001cfd, 4) = copy((ram, 0x99b288, 4)) | (unique, 0x10001cfd, 4) | (ram, 0x99b288, 4) | inferred |
| 347 | 0x3c9ed8 | (unique, 0x10001df1, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10001df1, 8) | (ram, 0x99b290, 8) | inferred |
| 348 | 0x3c9ee0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 349 | 0x3c9ef0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 350 | 0x3c9ef0 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 351 | 0x3c9ef8 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 352 | 0x3c9ef8 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x28, 8) | inferred |
| 353 | 0x3c9efc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 354 | 0x3c9efc | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x194, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x194, 4) | inferred |
| 355 | 0x3c9efc | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x194, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x194, 4) | inferred |
| 356 | 0x3c9efc | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x194, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x194, 4) | inferred |
| 357 | 0x3c9efc | (unique, 0x10001b01, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10001b01, 8) | (ram, 0x99b290, 8) | inferred |
| 358 | 0x3c9f08 | (unique, 0x31600, 1) = int_notequal((ram, 0x99b290, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99b290, 8), (const, 0x0, 8) | inferred |
| 359 | 0x3c9f08 | if ((unique, 0x31600, 1)) goto (ram, 0x3c9f2c, 1) |  | (ram, 0x3c9f2c, 1), (unique, 0x31600, 1) | inferred |
| 360 | 0x3c9f08 | (unique, 0x10001c39, 4) = copy((unique, 0x10001ac9, 4)) | (unique, 0x10001c39, 4) | (unique, 0x10001ac9, 4) | inferred |
| 361 | 0x3c9f08 | (unique, 0x10001d01, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10001d01, 4) | (unique, 0x22f00, 4) | inferred |
| 362 | 0x3c9f08 | (unique, 0x10001df9, 8) = copy((register, 0x4000, 8)) | (unique, 0x10001df9, 8) | (register, 0x4000, 8) | inferred |
| 363 | 0x3c9f10 | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x28, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x28, 8) | inferred |
| 364 | 0x3c9f1c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x99b290, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x99b290, 8), (reg... | inferred |
| 365 | 0x3c9f1c | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x1a6, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x1a6, 4) | inferred |
| 366 | 0x3c9f1c | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x1a6, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x1a6, 4) | inferred |
| 367 | 0x3c9f1c | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x1a6, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x1a6, 4) | inferred |
| 368 | 0x3c9f24 | (ram, 0x32dd10, 8)((unique, 0x10001b01, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10001b01, 8) | inferred |
| 369 | 0x3c9f24 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x1a9, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x1a9, 4) | inferred |
| 370 | 0x3c9f24 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x1a9, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x1a9, 4) | inferred |
| 371 | 0x3c9f24 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x1a9, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x1a9, 4) | inferred |
| 372 | 0x3c9f28 | (unique, 0x10001c3d, 4) = copy((ram, 0x99b28c, 4)) | (unique, 0x10001c3d, 4) | (ram, 0x99b28c, 4) | inferred |
| 373 | 0x3c9f28 | (unique, 0x10001d05, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10001d05, 4) | (unique, 0x22f00, 4) | inferred |
| 374 | 0x3c9f28 | (unique, 0x10001e01, 8) = copy((register, 0x4000, 8)) | (unique, 0x10001e01, 8) | (register, 0x4000, 8) | inferred |
| 375 | 0x3c9f3c | (register, 0x40c0, 4) = phi((unique, 0x10001c35, 4), (unique, 0x10001c39, 4), (unique, 0x10001c3d, 4)) | (register, 0x40c0, 4) | (unique, 0x10001c35, 4), (unique, 0x10001c39, 4), (unique, 0x10001c... | inferred |
| 376 | 0x3c9f3c | (unique, 0x10001d09, 4) = phi((unique, 0x10001cfd, 4), (unique, 0x10001d01, 4), (unique, 0x10001d05, 4)) | (unique, 0x10001d09, 4) | (unique, 0x10001cfd, 4), (unique, 0x10001d01, 4), (unique, 0x10001d... | inferred |
| 377 | 0x3c9f3c | (unique, 0x10001e09, 8) = phi((unique, 0x10001df1, 8), (unique, 0x10001df9, 8), (unique, 0x10001e01, 8)) | (unique, 0x10001e09, 8) | (unique, 0x10001df1, 8), (unique, 0x10001df9, 8), (unique, 0x10001e... | inferred |
| 378 | 0x3c9f3c | (ram, 0x99b288, 4) = copy((unique, 0x10001d09, 4)) | (ram, 0x99b288, 4) | (unique, 0x10001d09, 4) | inferred |
| 379 | 0x3c9f3c | (ram, 0x99b290, 8) = copy((unique, 0x10001e09, 8)) | (ram, 0x99b290, 8) | (unique, 0x10001e09, 8) | inferred |
| 380 | 0x3c9f44 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 381 | 0x3c9f48 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 382 | 0x3c9f4c | (unique, 0x83300, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x83300, 8) | (register, 0x40c0, 4) | inferred |
| 383 | 0x3c9f4c | (register, 0x4058, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)) | (register, 0x4058, 8) | (ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8) | inferred |
| 384 | 0x3c9f50 | *((unique, 0x10001e71, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10001e71, 8), (const, 0x0, 8) | exact |
| 385 | 0x3c9f50 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x1c6, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x1c6, 4) | inferred |
| 386 | 0x3c9f50 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x1c6, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x1c6, 4) | inferred |
| 387 | 0x3c9f50 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 388 | 0x3c9f50 | (unique, 0x10001e71, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001e71, 8) | (unique, 0xc200, 8) | inferred |
| 389 | 0x3c9f54 | *((unique, 0x10001781, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001781, 8), (const, 0x0, 4) | exact |
| 390 | 0x3c9f54 | *((unique, 0x10001799, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001799, 8), (const, 0x0, 4) | exact |
| 391 | 0x3c9f54 | *((unique, 0x100001b6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x0, 8) | exact |
| 392 | 0x3c9f54 | *((unique, 0x100017d9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100017d9, 8), (const, 0x0, 4) | exact |
| 393 | 0x3c9f54 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xce0, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xce0, 4) | inferred |
| 394 | 0x3c9f54 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xce1, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xce1, 4) | inferred |
| 395 | 0x3c9f54 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xce3, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xce3, 4) | inferred |
| 396 | 0x3c9f54 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xce4, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xce4, 4) | inferred |
| 397 | 0x3c9f54 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xce0, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xce0, 4) | inferred |
| 398 | 0x3c9f54 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xce1, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xce1, 4) | inferred |
| 399 | 0x3c9f54 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xce3, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xce3, 4) | inferred |
| 400 | 0x3c9f54 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xce4, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xce4, 4) | inferred |
| 401 | 0x3c9f54 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x100001b6, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 402 | 0x3c9f54 | (unique, 0x10001779, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10001779, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 403 | 0x3c9f54 | (unique, 0x10001781, 8) = ptrsub((unique, 0x10001779, 8), (const, 0x4, 8)) | (unique, 0x10001781, 8) | (unique, 0x10001779, 8), (const, 0x4, 8) | inferred |
| 404 | 0x3c9f54 | (unique, 0x10001789, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10001789, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 405 | 0x3c9f54 | (unique, 0x10001791, 8) = ptrsub((unique, 0x10001789, 8), (const, 0x8, 8)) | (unique, 0x10001791, 8) | (unique, 0x10001789, 8), (const, 0x8, 8) | inferred |
| 406 | 0x3c9f54 | *((unique, 0x10001791, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001791, 8), (const, 0x0, 4) | exact |
| 407 | 0x3c9f54 | (unique, 0x10001799, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10001799, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 408 | 0x3c9f54 | (unique, 0x100017a1, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100017a1, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 409 | 0x3c9f54 | (unique, 0x100017a9, 8) = ptrsub((unique, 0x100017a1, 8), (const, 0x0, 8)) | (unique, 0x100017a9, 8) | (unique, 0x100017a1, 8), (const, 0x0, 8) | inferred |
| 410 | 0x3c9f54 | (unique, 0x100017b1, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100017b1, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 411 | 0x3c9f54 | (unique, 0x100017b9, 8) = ptrsub((unique, 0x100017b1, 8), (const, 0x1, 8)) | (unique, 0x100017b9, 8) | (unique, 0x100017b1, 8), (const, 0x1, 8) | inferred |
| 412 | 0x3c9f54 | (unique, 0x100017c1, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100017c1, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 413 | 0x3c9f54 | (unique, 0x100017c9, 8) = ptrsub((unique, 0x100017c1, 8), (const, 0x2, 8)) | (unique, 0x100017c9, 8) | (unique, 0x100017c1, 8), (const, 0x2, 8) | inferred |
| 414 | 0x3c9f54 | *((unique, 0x100017a9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100017a9, 8), (const, 0x0, 1) | exact |
| 415 | 0x3c9f54 | *((unique, 0x100017b9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100017b9, 8), (const, 0x0, 1) | exact |
| 416 | 0x3c9f54 | *((unique, 0x10001e79, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10001e79, 8), (const, 0x0, 2) | exact |
| 417 | 0x3c9f54 | (unique, 0x100017d1, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100017d1, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 418 | 0x3c9f54 | (unique, 0x100017d9, 8) = ptrsub((unique, 0x100017d1, 8), (const, 0xc, 8)) | (unique, 0x100017d9, 8) | (unique, 0x100017d1, 8), (const, 0xc, 8) | inferred |
| 419 | 0x3c9f54 | (unique, 0x100017e1, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100017e1, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 420 | 0x3c9f54 | (unique, 0x100017e9, 8) = ptrsub((unique, 0x100017e1, 8), (const, 0x10, 8)) | (unique, 0x100017e9, 8) | (unique, 0x100017e1, 8), (const, 0x10, 8) | inferred |
| 421 | 0x3c9f54 | *((unique, 0x100017e9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100017e9, 8), (const, 0x0, 4) | exact |
| 422 | 0x3c9f54 | (unique, 0x10001e79, 8) = cast((unique, 0x100017c9, 8)) | (unique, 0x10001e79, 8) | (unique, 0x100017c9, 8) | inferred |
| 423 | 0x3c9f5c | *((unique, 0x10000826, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000826, 8), (const, 0x1, 4) | exact |
| 424 | 0x3c9f5c | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x1ce, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x1ce, 4) | inferred |
| 425 | 0x3c9f5c | (ram, 0x99b28c, 4) = indirect((unique, 0x22f00, 4), (const, 0x1ce, 4)) | (ram, 0x99b28c, 4) | (unique, 0x22f00, 4), (const, 0x1ce, 4) | inferred |
| 426 | 0x3c9f5c | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x1ce, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x1ce, 4) | inferred |
| 427 | 0x3c9f5c | (unique, 0x10000826, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 428 | 0x3c9f68 | (unique, 0x83300, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x83300, 8) | (register, 0x40c0, 4) | inferred |
| 429 | 0x3c9f6c | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 430 | 0x3c9f6c | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x1d7, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x1d7, 4) | inferred |
| 431 | 0x3c9f6c | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x1d7, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x1d7, 4) | inferred |
| 432 | 0x3c9f6c | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x1d7, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x1d7, 4) | inferred |
| 433 | 0x3c9f6c | (unique, 0x10000836, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)) | (unique, 0x10000836, 8) | (ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8) | inferred |
| 434 | 0x3c9f6c | (unique, 0x1000083e, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x4, 8)) | (unique, 0x1000083e, 8) | (unique, 0x10000836, 8), (const, 0x4, 8) | inferred |
| 435 | 0x3c9f6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083e, 8), (const, 0x4, 8) | inferred |
| 436 | 0x3c9f6c | (unique, 0x10001b09, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10001b09, 8) | (ram, 0x99b290, 8) | inferred |
| 437 | 0x3c9f78 | (unique, 0x1000086e, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x1000086e, 8) | (register, 0x40c0, 4) | inferred |
| 438 | 0x3c9f78 | (unique, 0x10000876, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x10000876, 8) | (register, 0x40c0, 4) | inferred |
| 439 | 0x3c9f7c | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 440 | 0x3c9f7c | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x1e2, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x1e2, 4) | inferred |
| 441 | 0x3c9f7c | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x1e2, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x1e2, 4) | inferred |
| 442 | 0x3c9f7c | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x1e2, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x1e2, 4) | inferred |
| 443 | 0x3c9f7c | (unique, 0x1000087e, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x1000086e, 8), (const, 0x28, 8)) | (unique, 0x1000087e, 8) | (ram, 0x99b290, 8), (unique, 0x1000086e, 8), (const, 0x28, 8) | inferred |
| 444 | 0x3c9f7c | (unique, 0x10000886, 8) = ptrsub((unique, 0x1000087e, 8), (const, 0x4, 8)) | (unique, 0x10000886, 8) | (unique, 0x1000087e, 8), (const, 0x4, 8) | inferred |
| 445 | 0x3c9f7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000886, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000886, 8), (const, 0x10, 8) | inferred |
| 446 | 0x3c9f80 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 447 | 0x3c9f80 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x1e6, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x1e6, 4) | inferred |
| 448 | 0x3c9f80 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x1e6, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x1e6, 4) | inferred |
| 449 | 0x3c9f80 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x1e6, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x1e6, 4) | inferred |
| 450 | 0x3c9f80 | (unique, 0x10000896, 8) = ptradd((unique, 0x10001b09, 8), (unique, 0x10000876, 8), (const, 0x28, 8)) | (unique, 0x10000896, 8) | (unique, 0x10001b09, 8), (unique, 0x10000876, 8), (const, 0x28, 8) | inferred |
| 451 | 0x3c9f80 | (unique, 0x1000089e, 8) = ptrsub((unique, 0x10000896, 8), (const, 0x4, 8)) | (unique, 0x1000089e, 8) | (unique, 0x10000896, 8), (const, 0x4, 8) | inferred |
| 452 | 0x3c9f80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000089e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000089e, 8), (const, 0x1, 8) | inferred |
| 453 | 0x3c9f8c | (unique, 0x83300, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x83300, 8) | (register, 0x40c0, 4) | inferred |
| 454 | 0x3c9f90 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 455 | 0x3c9f90 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x1ef, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x1ef, 4) | inferred |
| 456 | 0x3c9f90 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x1ef, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x1ef, 4) | inferred |
| 457 | 0x3c9f90 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x1ef, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x1ef, 4) | inferred |
| 458 | 0x3c9f90 | (unique, 0x100008b6, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)) | (unique, 0x100008b6, 8) | (ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8) | inferred |
| 459 | 0x3c9f90 | (unique, 0x100008be, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x4, 8)) | (unique, 0x100008be, 8) | (unique, 0x100008b6, 8), (const, 0x4, 8) | inferred |
| 460 | 0x3c9f90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008be, 8), (const, 0x8, 8) | inferred |
| 461 | 0x3c9f90 | (unique, 0x10001b11, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10001b11, 8) | (ram, 0x99b290, 8) | inferred |
| 462 | 0x3c9f9c | (unique, 0x83300, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x83300, 8) | (register, 0x40c0, 4) | inferred |
| 463 | 0x3c9f9c | (register, 0x4048, 8) = ptradd((ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8)) | (register, 0x4048, 8) | (ram, 0x99b290, 8), (unique, 0x83300, 8), (const, 0x28, 8) | inferred |
| 464 | 0x3c9fa0 | *((unique, 0xc200, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | exact |
| 465 | 0x3c9fa0 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x1f7, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x1f7, 4) | inferred |
| 466 | 0x3c9fa0 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x1f7, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x1f7, 4) | inferred |
| 467 | 0x3c9fa0 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x1f7, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x1f7, 4) | inferred |
| 468 | 0x3c9fa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 469 | 0x3c9fa4 | *((register, 0x4048, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 1) | exact |
| 470 | 0x3c9fa4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 471 | 0x3c9fa4 | (register, 0x40a8, 8) = phi((unique, 0x10001b11, 8), (unique, 0x10001af9, 8)) | (register, 0x40a8, 8) | (unique, 0x10001b11, 8), (unique, 0x10001af9, 8) | inferred |
| 472 | 0x3c9fa4 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 473 | 0x3c9fa4 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x1fa, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x1fa, 4) | inferred |
| 474 | 0x3c9fa4 | (ram, 0x99b288, 4) = phi((ram, 0x99b288, 4), (ram, 0x99b288, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (ram, 0x99b288, 4) | inferred |
| 475 | 0x3c9fa4 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x1fa, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x1fa, 4) | inferred |
| 476 | 0x3c9fa4 | (ram, 0x99b28c, 4) = phi((ram, 0x99b28c, 4), (ram, 0x99b28c, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (ram, 0x99b28c, 4) | inferred |
| 477 | 0x3c9fa4 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x1fa, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x1fa, 4) | inferred |
| 478 | 0x3c9fa4 | (ram, 0x99b290, 8) = phi((ram, 0x99b290, 8), (ram, 0x99b290, 8)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (ram, 0x99b290, 8) | inferred |
| 479 | 0x3c9fa4 | (register, 0x4048, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 480 | 0x3c9fa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 481 | 0x3c9fa8 | (register, 0x40a8, 8) = phi((unique, 0x10001ae9, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10001ae9, 8), (register, 0x40a8, 8) | inferred |
| 482 | 0x3c9fa8 | (ram, 0x99b288, 4) = phi((ram, 0x99b288, 4), (ram, 0x99b288, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (ram, 0x99b288, 4) | inferred |
| 483 | 0x3c9fa8 | (ram, 0x99b28c, 4) = phi((ram, 0x99b28c, 4), (ram, 0x99b28c, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (ram, 0x99b28c, 4) | inferred |
| 484 | 0x3c9fa8 | (ram, 0x99b290, 8) = phi((ram, 0x99b290, 8), (ram, 0x99b290, 8)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (ram, 0x99b290, 8) | inferred |
| 485 | 0x3c9fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 486 | 0x3c9fac | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 487 | 0x3c9fac | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 488 | 0x3c9fac | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 489 | 0x3c9fac | if ((unique, 0x30c00, 1)) goto (ram, 0x3c9fbc, 1) |  | (ram, 0x3c9fbc, 1), (unique, 0x30c00, 1) | inferred |
| 490 | 0x3c9fac | (unique, 0x10001e35, 4) = copy((ram, 0x99b28c, 4)) | (unique, 0x10001e35, 4) | (ram, 0x99b28c, 4) | inferred |
| 491 | 0x3c9fbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 492 | 0x3c9fbc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 493 | 0x3c9fc0 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 494 | 0x3c9fc4 | (register, 0x4000, 8) = int_sext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 495 | 0x3c9fc8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 496 | 0x3c9fc8 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xa1b, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xa1b, 4) | inferred |
| 497 | 0x3c9fc8 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xa1b, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xa1b, 4) | inferred |
| 498 | 0x3c9fc8 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xa1b, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xa1b, 4) | inferred |
| 499 | 0x3c9fd4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 145 | **Edges:** 222

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9c54\n0x3c9c80"]
    BB1["Block 1\n0x3ca940\n0x3ca960"]
    BB2["Block 2\n0x3c9c84\n0x3c9c9c"]
    BB3["Block 3\n0x3c9cac\n0x3c9cbc"]
    BB4["Block 4\n0x3c9cc0\n0x3c9cc8"]
    BB5["Block 5\n0x3c9ccc\n0x3c9cd4"]
    BB6["Block 6\n0x3c9ca0\n0x3c9ca8"]
    BB7["Block 7\n0x3c9cd8\n0x3c9d48"]
    BB8["Block 8\n0x3c9d4c\n0x3c9d54"]
    BB9["Block 9\n0x3c9ec0\n0x3c9ec8"]
    BB10["Block 10\n0x3c9d58\n0x3c9d68"]
    BB11["Block 11\n0x3c9d6c\n0x3c9d74"]
    BB12["Block 12\n0x3c9d78\n0x3c9d80"]
    BB13["Block 13\n0x3c9de8\n0x3c9df4"]
    BB14["Block 14\n0x3c9df8\n0x3c9e20"]
    BB15["Block 15\n0x3c9e24\n0x3c9e40"]
    BB16["Block 16\n0x3c9e50\n0x3c9ebc"]
    BB17["Block 17\n0x3c9d84\n0x3c9d90"]
    BB18["Block 18\n0x3c9d94\n0x3c9da4"]
    BB19["Block 19\n0x3c9da8\n0x3c9dac"]
    BB20["Block 20\n0x3c9db0\n0x3c9de0"]
    BB21["Block 21\n0x3c9ecc\n0x3c9ed8"]
    BB22["Block 22\n0x3c9edc\n0x3c9f08"]
    BB23["Block 23\n0x3c9f0c\n0x3c9f28"]
    BB24["Block 24\n0x3c9f3c\n0x3c9fa0"]
    BB25["Block 25\n0x3c9fa4\n0x3c9fa4"]
    BB26["Block 26\n0x3c9fa8\n0x3c9fac"]
    BB27["Block 27\n0x3c9fbc\n0x3c9fd4"]
    BB28["Block 28\n0x3c9fd8\n0x3ca000"]
    BB29["Block 29\n0x3ca004\n0x3ca00c"]
    BB30["Block 30\n0x3ca024\n0x3ca030"]
    BB31["Block 31\n0x3ca030\n0x3ca030"]
    BB32["Block 32\n0x3ca030\n0x3ca030"]
    BB33["Block 33\n0x3ca010\n0x3ca01c"]
    BB34["Block 34\n0x3ca01c\n0x3ca01c"]
    BB35["Block 35\n0x3ca01c\n0x3ca020"]
    BB36["Block 36\n0x3ca034\n0x3ca040"]
    BB37["Block 37\n0x3ca058\n0x3ca064"]
    BB38["Block 38\n0x3ca064\n0x3ca064"]
    BB39["Block 39\n0x3ca064\n0x3ca064"]
    BB40["Block 40\n0x3ca044\n0x3ca050"]
    BB41["Block 41\n0x3ca050\n0x3ca050"]
    BB42["Block 42\n0x3ca050\n0x3ca054"]
    BB43["Block 43\n0x3ca068\n0x3ca074"]
    BB44["Block 44\n0x3ca08c\n0x3ca098"]
    BB45["Block 45\n0x3ca098\n0x3ca098"]
    BB46["Block 46\n0x3ca098\n0x3ca098"]
    BB47["Block 47\n0x3ca078\n0x3ca084"]
    BB48["Block 48\n0x3ca084\n0x3ca084"]
    BB49["Block 49\n0x3ca084\n0x3ca088"]
    BB50["Block 50\n0x3ca09c\n0x3ca0b8"]
    BB51["Block 51\n0x3ca0bc\n0x3ca0c8"]
    BB52["Block 52\n0x3ca0cc\n0x3ca0f8"]
    BB53["Block 53\n0x3ca0fc\n0x3ca118"]
    BB54["Block 54\n0x3ca12c\n0x3ca1a0"]
    BB55["Block 55\n0x3ca1a0\n0x3ca1a0"]
    BB56["Block 56\n0x3ca1a4\n0x3ca1b4"]
    BB57["Block 57\n0x3ca1b8\n0x3ca1e0"]
    BB58["Block 58\n0x3ca1e4\n0x3ca200"]
    BB59["Block 59\n0x3ca210\n0x3ca288"]
    BB60["Block 60\n0x3ca288\n0x3ca288"]
    BB61["Block 61\n0x3ca28c\n0x3ca2a4"]
    BB62["Block 62\n0x3ca2a8\n0x3ca2d4"]
    BB63["Block 63\n0x3ca2d8\n0x3ca2f4"]
    BB64["Block 64\n0x3ca308\n0x3ca37c"]
    BB65["Block 65\n0x3ca380\n0x3ca388"]
    BB66["Block 66\n0x3ca38c\n0x3ca398"]
    BB67["Block 67\n0x3ca39c\n0x3ca3a0"]
    BB68["Block 68\n0x3ca3a4\n0x3ca3c0"]
    BB69["Block 69\n0x3ca3c0\n0x3ca3c0"]
    BB70["Block 70\n0x3ca3c0\n0x3ca3dc"]
    BB71["Block 71\n0x3ca3dc\n0x3ca3dc"]
    BB72["Block 72\n0x3ca3dc\n0x3ca3fc"]
    BB73["Block 73\n0x3ca3fc\n0x3ca3fc"]
    BB74["Block 74\n0x3ca3fc\n0x3ca418"]
    BB75["Block 75\n0x3ca418\n0x3ca418"]
    BB76["Block 76\n0x3ca418\n0x3ca42c"]
    BB77["Block 77\n0x3ca42c\n0x3ca42c"]
    BB78["Block 78\n0x3ca42c\n0x3ca438"]
    BB79["Block 79\n0x3ca438\n0x3ca438"]
    BB80["Block 80\n0x3ca438\n0x3ca448"]
    BB81["Block 81\n0x3ca44c\n0x3ca458"]
    BB82["Block 82\n0x3ca45c\n0x3ca470"]
    BB83["Block 83\n0x3ca4ac\n0x3ca4b0"]
    BB84["Block 84\n0x3ca474\n0x3ca488"]
    BB85["Block 85\n0x3ca4b4\n0x3ca4b4"]
    BB86["Block 86\n0x3ca48c\n0x3ca4a0"]
    BB87["Block 87\n0x3ca964\n0x3ca970"]
    BB88["Block 88\n0x3ca970\n0x3ca970"]
    BB89["Block 89\n0x3ca970\n0x3ca97c"]
    BB90["Block 90\n0x3ca980\n0x3ca990"]
    BB91["Block 91\n0x3ca994\n0x3ca9b0"]
    BB92["Block 92\n0x3ca9b4\n0x3ca9c0"]
    BB93["Block 93\n0x3ca9c4\n0x3ca9c4"]
    BB94["Block 94\n0x3ca9c8\n0x3ca9d4"]
    BB95["Block 95\n0x3ca9d8\n0x3ca9e4"]
    BB96["Block 96\n0x3ca4b8\n0x3ca4c8"]
    BB97["Block 97\n0x3ca4cc\n0x3ca4dc"]
    BB98["Block 98\n0x3ca4e0\n0x3ca4ec"]
    BB99["Block 99\n0x3ca51c\n0x3ca534"]
    BB100["Block 100\n0x3ca4f0\n0x3ca518"]
    BB101["Block 101\n0x3ca538\n0x3ca56c"]
    BB102["Block 102\n0x3ca570\n0x3ca57c"]
    BB103["Block 103\n0x3ca580\n0x3ca5ac"]
    BB104["Block 104\n0x3ca5b0\n0x3ca5cc"]
    BB105["Block 105\n0x3ca5e0\n0x3ca62c"]
    BB106["Block 106\n0x3ca9e8\n0x3ca9f8"]
    BB107["Block 107\n0x3ca9fc\n0x3caa08"]
    BB108["Block 108\n0x3caa0c\n0x3caa60"]
    BB109["Block 109\n0x3caa64\n0x3caa70"]
    BB110["Block 110\n0x3caa74\n0x3caaa0"]
    BB111["Block 111\n0x3caaa4\n0x3caac0"]
    BB112["Block 112\n0x3caad4\n0x3cab28"]
    BB113["Block 113\n0x3ca634\n0x3ca674"]
    BB114["Block 114\n0x3ca678\n0x3ca67c"]
    BB115["Block 115\n0x3ca680\n0x3ca6b8"]
    BB116["Block 116\n0x3ca6bc\n0x3ca6c8"]
    BB117["Block 117\n0x3ca6cc\n0x3ca6f8"]
    BB118["Block 118\n0x3ca6fc\n0x3ca718"]
    BB119["Block 119\n0x3ca72c\n0x3ca798"]
    BB120["Block 120\n0x3ca79c\n0x3ca7a0"]
    BB121["Block 121\n0x3ca7d0\n0x3ca7d0"]
    BB122["Block 122\n0x3ca7a4\n0x3ca7b0"]
    BB123["Block 123\n0x3ca7b4\n0x3ca7c8"]
    BB124["Block 124\n0x3ca7d4\n0x3ca7e4"]
    BB125["Block 125\n0x3ca8c4\n0x3ca8c8"]
    BB126["Block 126\n0x3ca7e8\n0x3ca7fc"]
    BB127["Block 127\n0x3ca804\n0x3ca80c"]
    BB128["Block 128\n0x3ca810\n0x3ca820"]
    BB129["Block 129\n0x3ca824\n0x3ca854"]
    BB130["Block 130\n0x3ca858\n0x3ca860"]
    BB131["Block 131\n0x3ca864\n0x3ca884"]
    BB132["Block 132\n0x3ca888\n0x3ca894"]
    BB133["Block 133\n0x3ca898\n0x3ca898"]
    BB134["Block 134\n0x3ca89c\n0x3ca8a4"]
    BB135["Block 135\n0x3ca8a8\n0x3ca8bc"]
    BB136["Block 136\n0x3ca8d0\n0x3ca8e8"]
    BB137["Block 137\n0x3ca8ec\n0x3ca8f0"]
    BB138["Block 138\n0x3ca8f4\n0x3ca904"]
    BB139["Block 139\n0x3ca908\n0x3ca914"]
    BB140["Block 140\n0x3ca918\n0x3ca92c"]
    BB141["Block 141\n0x3ca93c\n0x3ca93c"]
    BB142["Block 142\n0x3ca930\n0x3ca938"]
    BB143["Block 143\n0x3ca940\n0x3ca960"]
    BB144["Block 144\n0x3ca800\n0x3ca800"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB143
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB26
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB21
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB25
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB11
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB55
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB51
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB43
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB50
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB29
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB60
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB65
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB81
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB81
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB68
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB120
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB85
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB96
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB93
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB93
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB91
    BB92 -->|"branch false"| BB95
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB94
    BB95 -->|"branch false"| BB106
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB102
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB101
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB98
    BB102 -->|"branch false"| BB105
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"fallthrough"| BB113
    BB106 -->|"branch false"| BB109
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB108
    BB109 -->|"branch false"| BB112
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB116
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB115
    BB116 -->|"branch false"| BB119
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB124
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB123
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB136
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB130
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB129
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB144
    BB132 -->|"branch true"| BB133
    BB133 -->|"branch false"| BB136
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB136
    BB135 -->|"branch true"| BB135
    BB136 -->|"branch false"| BB140
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB139
    BB138 -->|"branch true"| BB141
    BB139 -->|"branch false"| BB140
    BB139 -->|"branch true"| BB138
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB143
    BB142 -->|"fallthrough"| BB143
    BB144 -->|"fallthrough"| BB127
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c9c54 | 0x3c9c80 | 0 | 2 |
| 1 | 0x3ca940 | 0x3ca960 | 1 | 0 |
| 2 | 0x3c9c84 | 0x3c9c9c | 1 | 2 |
| 3 | 0x3c9cac | 0x3c9cbc | 1 | 2 |
| 4 | 0x3c9cc0 | 0x3c9cc8 | 1 | 1 |
| 5 | 0x3c9ccc | 0x3c9cd4 | 2 | 1 |
| 6 | 0x3c9ca0 | 0x3c9ca8 | 1 | 1 |
| 7 | 0x3c9cd8 | 0x3c9d48 | 2 | 2 |
| 8 | 0x3c9d4c | 0x3c9d54 | 1 | 2 |
| 9 | 0x3c9ec0 | 0x3c9ec8 | 1 | 1 |
| 10 | 0x3c9d58 | 0x3c9d68 | 1 | 1 |
| 11 | 0x3c9d6c | 0x3c9d74 | 2 | 2 |
| 12 | 0x3c9d78 | 0x3c9d80 | 1 | 2 |
| 13 | 0x3c9de8 | 0x3c9df4 | 2 | 2 |
| 14 | 0x3c9df8 | 0x3c9e20 | 1 | 2 |
| 15 | 0x3c9e24 | 0x3c9e40 | 1 | 1 |
| 16 | 0x3c9e50 | 0x3c9ebc | 3 | 1 |
| 17 | 0x3c9d84 | 0x3c9d90 | 1 | 2 |
| 18 | 0x3c9d94 | 0x3c9da4 | 1 | 2 |
| 19 | 0x3c9da8 | 0x3c9dac | 1 | 1 |
| 20 | 0x3c9db0 | 0x3c9de0 | 2 | 2 |
| 21 | 0x3c9ecc | 0x3c9ed8 | 3 | 2 |
| 22 | 0x3c9edc | 0x3c9f08 | 1 | 2 |
| 23 | 0x3c9f0c | 0x3c9f28 | 1 | 1 |
| 24 | 0x3c9f3c | 0x3c9fa0 | 3 | 1 |
| 25 | 0x3c9fa4 | 0x3c9fa4 | 2 | 1 |
| 26 | 0x3c9fa8 | 0x3c9fac | 2 | 2 |
| 27 | 0x3c9fbc | 0x3c9fd4 | 1 | 2 |
| 28 | 0x3c9fd8 | 0x3ca000 | 1 | 1 |
| 29 | 0x3ca004 | 0x3ca00c | 2 | 2 |
| 30 | 0x3ca024 | 0x3ca030 | 1 | 2 |
| 31 | 0x3ca030 | 0x3ca030 | 1 | 1 |
| 32 | 0x3ca030 | 0x3ca030 | 2 | 1 |
| 33 | 0x3ca010 | 0x3ca01c | 1 | 2 |
| 34 | 0x3ca01c | 0x3ca01c | 1 | 1 |
| 35 | 0x3ca01c | 0x3ca020 | 2 | 1 |
| 36 | 0x3ca034 | 0x3ca040 | 2 | 2 |
| 37 | 0x3ca058 | 0x3ca064 | 1 | 2 |
| 38 | 0x3ca064 | 0x3ca064 | 1 | 1 |
| 39 | 0x3ca064 | 0x3ca064 | 2 | 1 |
| 40 | 0x3ca044 | 0x3ca050 | 1 | 2 |
| 41 | 0x3ca050 | 0x3ca050 | 1 | 1 |
| 42 | 0x3ca050 | 0x3ca054 | 2 | 1 |
| 43 | 0x3ca068 | 0x3ca074 | 2 | 2 |
| 44 | 0x3ca08c | 0x3ca098 | 1 | 2 |
| 45 | 0x3ca098 | 0x3ca098 | 1 | 1 |
| 46 | 0x3ca098 | 0x3ca098 | 2 | 1 |
| 47 | 0x3ca078 | 0x3ca084 | 1 | 2 |
| 48 | 0x3ca084 | 0x3ca084 | 1 | 1 |
| 49 | 0x3ca084 | 0x3ca088 | 2 | 1 |
| 50 | 0x3ca09c | 0x3ca0b8 | 2 | 2 |
| 51 | 0x3ca0bc | 0x3ca0c8 | 2 | 2 |
| 52 | 0x3ca0cc | 0x3ca0f8 | 1 | 2 |
| 53 | 0x3ca0fc | 0x3ca118 | 1 | 1 |
| 54 | 0x3ca12c | 0x3ca1a0 | 3 | 1 |
| 55 | 0x3ca1a0 | 0x3ca1a0 | 2 | 2 |
| 56 | 0x3ca1a4 | 0x3ca1b4 | 1 | 2 |
| 57 | 0x3ca1b8 | 0x3ca1e0 | 1 | 2 |
| 58 | 0x3ca1e4 | 0x3ca200 | 1 | 1 |
| 59 | 0x3ca210 | 0x3ca288 | 3 | 1 |
| 60 | 0x3ca288 | 0x3ca288 | 2 | 2 |
| 61 | 0x3ca28c | 0x3ca2a4 | 1 | 2 |
| 62 | 0x3ca2a8 | 0x3ca2d4 | 1 | 2 |
| 63 | 0x3ca2d8 | 0x3ca2f4 | 1 | 1 |
| 64 | 0x3ca308 | 0x3ca37c | 3 | 1 |
| 65 | 0x3ca380 | 0x3ca388 | 2 | 2 |
| 66 | 0x3ca38c | 0x3ca398 | 1 | 2 |
| 67 | 0x3ca39c | 0x3ca3a0 | 1 | 1 |
| 68 | 0x3ca3a4 | 0x3ca3c0 | 2 | 2 |
| 69 | 0x3ca3c0 | 0x3ca3c0 | 1 | 1 |
| 70 | 0x3ca3c0 | 0x3ca3dc | 2 | 2 |
| 71 | 0x3ca3dc | 0x3ca3dc | 1 | 1 |
| 72 | 0x3ca3dc | 0x3ca3fc | 2 | 2 |
| 73 | 0x3ca3fc | 0x3ca3fc | 1 | 1 |
| 74 | 0x3ca3fc | 0x3ca418 | 2 | 2 |
| 75 | 0x3ca418 | 0x3ca418 | 1 | 1 |
| 76 | 0x3ca418 | 0x3ca42c | 2 | 2 |
| 77 | 0x3ca42c | 0x3ca42c | 1 | 1 |
| 78 | 0x3ca42c | 0x3ca438 | 2 | 2 |
| 79 | 0x3ca438 | 0x3ca438 | 1 | 1 |
| 80 | 0x3ca438 | 0x3ca448 | 2 | 2 |
| 81 | 0x3ca44c | 0x3ca458 | 3 | 2 |
| 82 | 0x3ca45c | 0x3ca470 | 1 | 2 |
| 83 | 0x3ca4ac | 0x3ca4b0 | 1 | 1 |
| 84 | 0x3ca474 | 0x3ca488 | 1 | 2 |
| 85 | 0x3ca4b4 | 0x3ca4b4 | 2 | 1 |
| 86 | 0x3ca48c | 0x3ca4a0 | 1 | 2 |
| 87 | 0x3ca964 | 0x3ca970 | 1 | 2 |
| 88 | 0x3ca970 | 0x3ca970 | 1 | 1 |
| 89 | 0x3ca970 | 0x3ca97c | 2 | 2 |
| 90 | 0x3ca980 | 0x3ca990 | 1 | 1 |
| 91 | 0x3ca994 | 0x3ca9b0 | 2 | 2 |
| 92 | 0x3ca9b4 | 0x3ca9c0 | 1 | 2 |
| 93 | 0x3ca9c4 | 0x3ca9c4 | 3 | 1 |
| 94 | 0x3ca9c8 | 0x3ca9d4 | 2 | 2 |
| 95 | 0x3ca9d8 | 0x3ca9e4 | 2 | 2 |
| 96 | 0x3ca4b8 | 0x3ca4c8 | 2 | 2 |
| 97 | 0x3ca4cc | 0x3ca4dc | 1 | 1 |
| 98 | 0x3ca4e0 | 0x3ca4ec | 2 | 2 |
| 99 | 0x3ca51c | 0x3ca534 | 1 | 1 |
| 100 | 0x3ca4f0 | 0x3ca518 | 1 | 1 |
| 101 | 0x3ca538 | 0x3ca56c | 2 | 2 |
| 102 | 0x3ca570 | 0x3ca57c | 2 | 2 |
| 103 | 0x3ca580 | 0x3ca5ac | 1 | 2 |
| 104 | 0x3ca5b0 | 0x3ca5cc | 1 | 1 |
| 105 | 0x3ca5e0 | 0x3ca62c | 3 | 1 |
| 106 | 0x3ca9e8 | 0x3ca9f8 | 1 | 2 |
| 107 | 0x3ca9fc | 0x3caa08 | 1 | 1 |
| 108 | 0x3caa0c | 0x3caa60 | 2 | 2 |
| 109 | 0x3caa64 | 0x3caa70 | 2 | 2 |
| 110 | 0x3caa74 | 0x3caaa0 | 1 | 2 |
| 111 | 0x3caaa4 | 0x3caac0 | 1 | 1 |
| 112 | 0x3caad4 | 0x3cab28 | 3 | 1 |
| 113 | 0x3ca634 | 0x3ca674 | 2 | 2 |
| 114 | 0x3ca678 | 0x3ca67c | 1 | 1 |
| 115 | 0x3ca680 | 0x3ca6b8 | 2 | 2 |
| 116 | 0x3ca6bc | 0x3ca6c8 | 2 | 2 |
| 117 | 0x3ca6cc | 0x3ca6f8 | 1 | 2 |
| 118 | 0x3ca6fc | 0x3ca718 | 1 | 1 |
| 119 | 0x3ca72c | 0x3ca798 | 3 | 1 |
| 120 | 0x3ca79c | 0x3ca7a0 | 2 | 2 |
| 121 | 0x3ca7d0 | 0x3ca7d0 | 1 | 1 |
| 122 | 0x3ca7a4 | 0x3ca7b0 | 1 | 1 |
| 123 | 0x3ca7b4 | 0x3ca7c8 | 2 | 2 |
| 124 | 0x3ca7d4 | 0x3ca7e4 | 2 | 2 |
| 125 | 0x3ca8c4 | 0x3ca8c8 | 1 | 1 |
| 126 | 0x3ca7e8 | 0x3ca7fc | 1 | 1 |
| 127 | 0x3ca804 | 0x3ca80c | 2 | 2 |
| 128 | 0x3ca810 | 0x3ca820 | 1 | 1 |
| 129 | 0x3ca824 | 0x3ca854 | 2 | 2 |
| 130 | 0x3ca858 | 0x3ca860 | 2 | 2 |
| 131 | 0x3ca864 | 0x3ca884 | 1 | 1 |
| 132 | 0x3ca888 | 0x3ca894 | 2 | 2 |
| 133 | 0x3ca898 | 0x3ca898 | 1 | 2 |
| 134 | 0x3ca89c | 0x3ca8a4 | 1 | 1 |
| 135 | 0x3ca8a8 | 0x3ca8bc | 2 | 2 |
| 136 | 0x3ca8d0 | 0x3ca8e8 | 3 | 2 |
| 137 | 0x3ca8ec | 0x3ca8f0 | 1 | 1 |
| 138 | 0x3ca8f4 | 0x3ca904 | 2 | 2 |
| 139 | 0x3ca908 | 0x3ca914 | 1 | 2 |
| 140 | 0x3ca918 | 0x3ca92c | 2 | 2 |
| 141 | 0x3ca93c | 0x3ca93c | 2 | 1 |
| 142 | 0x3ca930 | 0x3ca938 | 1 | 1 |
| 143 | 0x3ca940 | 0x3ca960 | 2 | 0 |
| 144 | 0x3ca800 | 0x3ca800 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 138 | **Edges:** 205

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9c54\n0x3c9c83"]
    BB1["Block 1\n0x3c9c84\n0x3c9c9f"]
    BB2["Block 2\n0x3c9ca0\n0x3c9cab"]
    BB3["Block 3\n0x3c9cac\n0x3c9cbf"]
    BB4["Block 4\n0x3c9cc0\n0x3c9ccb"]
    BB5["Block 5\n0x3c9ccc\n0x3c9cd7"]
    BB6["Block 6\n0x3c9cd8\n0x3c9d4b"]
    BB7["Block 7\n0x3c9d4c\n0x3c9d57"]
    BB8["Block 8\n0x3c9d58\n0x3c9d6b"]
    BB9["Block 9\n0x3c9d6c\n0x3c9d77"]
    BB10["Block 10\n0x3c9d78\n0x3c9d83"]
    BB11["Block 11\n0x3c9d84\n0x3c9d93"]
    BB12["Block 12\n0x3c9d94\n0x3c9da7"]
    BB13["Block 13\n0x3c9da8\n0x3c9daf"]
    BB14["Block 14\n0x3c9db0\n0x3c9de3"]
    BB15["Block 15\n0x3c9de4\n0x3c9de7"]
    BB16["Block 16\n0x3c9de8\n0x3c9df7"]
    BB17["Block 17\n0x3c9df8\n0x3c9e23"]
    BB18["Block 18\n0x3c9e24\n0x3c9e43"]
    BB19["Block 19\n0x3c9e44\n0x3c9e4f"]
    BB20["Block 20\n0x3c9e50\n0x3c9ebf"]
    BB21["Block 21\n0x3c9ec0\n0x3c9ecb"]
    BB22["Block 22\n0x3c9ecc\n0x3c9edb"]
    BB23["Block 23\n0x3c9edc\n0x3c9f0b"]
    BB24["Block 24\n0x3c9f0c\n0x3c9f2b"]
    BB25["Block 25\n0x3c9f2c\n0x3c9f37"]
    BB26["Block 26\n0x3c9f38\n0x3c9f3b"]
    BB27["Block 27\n0x3c9f3c\n0x3c9fa3"]
    BB28["Block 28\n0x3c9fa4\n0x3c9fa7"]
    BB29["Block 29\n0x3c9fa8\n0x3c9faf"]
    BB30["Block 30\n0x3c9fb0\n0x3c9fb3"]
    BB31["Block 31\n0x3c9fb4\n0x3c9fb7"]
    BB32["Block 32\n0x3c9fb8\n0x3c9fbb"]
    BB33["Block 33\n0x3c9fbc\n0x3c9fd7"]
    BB34["Block 34\n0x3c9fd8\n0x3ca003"]
    BB35["Block 35\n0x3ca004\n0x3ca00f"]
    BB36["Block 36\n0x3ca010\n0x3ca023"]
    BB37["Block 37\n0x3ca024\n0x3ca033"]
    BB38["Block 38\n0x3ca034\n0x3ca043"]
    BB39["Block 39\n0x3ca044\n0x3ca057"]
    BB40["Block 40\n0x3ca058\n0x3ca067"]
    BB41["Block 41\n0x3ca068\n0x3ca077"]
    BB42["Block 42\n0x3ca078\n0x3ca08b"]
    BB43["Block 43\n0x3ca08c\n0x3ca09b"]
    BB44["Block 44\n0x3ca09c\n0x3ca0bb"]
    BB45["Block 45\n0x3ca0bc\n0x3ca0cb"]
    BB46["Block 46\n0x3ca0cc\n0x3ca0fb"]
    BB47["Block 47\n0x3ca0fc\n0x3ca11b"]
    BB48["Block 48\n0x3ca11c\n0x3ca127"]
    BB49["Block 49\n0x3ca128\n0x3ca12b"]
    BB50["Block 50\n0x3ca12c\n0x3ca1a3"]
    BB51["Block 51\n0x3ca1a4\n0x3ca1b7"]
    BB52["Block 52\n0x3ca1b8\n0x3ca1e3"]
    BB53["Block 53\n0x3ca1e4\n0x3ca203"]
    BB54["Block 54\n0x3ca204\n0x3ca20f"]
    BB55["Block 55\n0x3ca210\n0x3ca28b"]
    BB56["Block 56\n0x3ca28c\n0x3ca2a7"]
    BB57["Block 57\n0x3ca2a8\n0x3ca2d7"]
    BB58["Block 58\n0x3ca2d8\n0x3ca2f7"]
    BB59["Block 59\n0x3ca2f8\n0x3ca303"]
    BB60["Block 60\n0x3ca304\n0x3ca307"]
    BB61["Block 61\n0x3ca308\n0x3ca37f"]
    BB62["Block 62\n0x3ca380\n0x3ca38b"]
    BB63["Block 63\n0x3ca38c\n0x3ca39b"]
    BB64["Block 64\n0x3ca39c\n0x3ca3a3"]
    BB65["Block 65\n0x3ca3a4\n0x3ca44b"]
    BB66["Block 66\n0x3ca44c\n0x3ca45b"]
    BB67["Block 67\n0x3ca45c\n0x3ca473"]
    BB68["Block 68\n0x3ca474\n0x3ca48b"]
    BB69["Block 69\n0x3ca48c\n0x3ca4a3"]
    BB70["Block 70\n0x3ca4a4\n0x3ca4ab"]
    BB71["Block 71\n0x3ca4ac\n0x3ca4b3"]
    BB72["Block 72\n0x3ca4b4\n0x3ca4b7"]
    BB73["Block 73\n0x3ca4b8\n0x3ca4cb"]
    BB74["Block 74\n0x3ca4cc\n0x3ca4df"]
    BB75["Block 75\n0x3ca4e0\n0x3ca4ef"]
    BB76["Block 76\n0x3ca4f0\n0x3ca51b"]
    BB77["Block 77\n0x3ca51c\n0x3ca537"]
    BB78["Block 78\n0x3ca538\n0x3ca56f"]
    BB79["Block 79\n0x3ca570\n0x3ca57f"]
    BB80["Block 80\n0x3ca580\n0x3ca5af"]
    BB81["Block 81\n0x3ca5b0\n0x3ca5cf"]
    BB82["Block 82\n0x3ca5d0\n0x3ca5db"]
    BB83["Block 83\n0x3ca5dc\n0x3ca5df"]
    BB84["Block 84\n0x3ca5e0\n0x3ca633"]
    BB85["Block 85\n0x3ca634\n0x3ca677"]
    BB86["Block 86\n0x3ca678\n0x3ca67f"]
    BB87["Block 87\n0x3ca680\n0x3ca6bb"]
    BB88["Block 88\n0x3ca6bc\n0x3ca6cb"]
    BB89["Block 89\n0x3ca6cc\n0x3ca6fb"]
    BB90["Block 90\n0x3ca6fc\n0x3ca71b"]
    BB91["Block 91\n0x3ca71c\n0x3ca727"]
    BB92["Block 92\n0x3ca728\n0x3ca72b"]
    BB93["Block 93\n0x3ca72c\n0x3ca79b"]
    BB94["Block 94\n0x3ca79c\n0x3ca7a3"]
    BB95["Block 95\n0x3ca7a4\n0x3ca7b3"]
    BB96["Block 96\n0x3ca7b4\n0x3ca7cb"]
    BB97["Block 97\n0x3ca7cc\n0x3ca7cf"]
    BB98["Block 98\n0x3ca7d0\n0x3ca7d3"]
    BB99["Block 99\n0x3ca7d4\n0x3ca7e7"]
    BB100["Block 100\n0x3ca7e8\n0x3ca7ff"]
    BB101["Block 101\n0x3ca800\n0x3ca803"]
    BB102["Block 102\n0x3ca804\n0x3ca80f"]
    BB103["Block 103\n0x3ca810\n0x3ca823"]
    BB104["Block 104\n0x3ca824\n0x3ca857"]
    BB105["Block 105\n0x3ca858\n0x3ca863"]
    BB106["Block 106\n0x3ca864\n0x3ca887"]
    BB107["Block 107\n0x3ca888\n0x3ca897"]
    BB108["Block 108\n0x3ca898\n0x3ca89b"]
    BB109["Block 109\n0x3ca89c\n0x3ca8a7"]
    BB110["Block 110\n0x3ca8a8\n0x3ca8bf"]
    BB111["Block 111\n0x3ca8c0\n0x3ca8c3"]
    BB112["Block 112\n0x3ca8c4\n0x3ca8cb"]
    BB113["Block 113\n0x3ca8cc\n0x3ca8cf"]
    BB114["Block 114\n0x3ca8d0\n0x3ca8eb"]
    BB115["Block 115\n0x3ca8ec\n0x3ca8f3"]
    BB116["Block 116\n0x3ca8f4\n0x3ca907"]
    BB117["Block 117\n0x3ca908\n0x3ca917"]
    BB118["Block 118\n0x3ca918\n0x3ca92f"]
    BB119["Block 119\n0x3ca930\n0x3ca93b"]
    BB120["Block 120\n0x3ca93c\n0x3ca93f"]
    BB121["Block 121\n0x3ca940\n0x3ca963"]
    BB122["Block 122\n0x3ca964\n0x3ca97f"]
    BB123["Block 123\n0x3ca980\n0x3ca993"]
    BB124["Block 124\n0x3ca994\n0x3ca9b3"]
    BB125["Block 125\n0x3ca9b4\n0x3ca9c3"]
    BB126["Block 126\n0x3ca9c4\n0x3ca9c7"]
    BB127["Block 127\n0x3ca9c8\n0x3ca9d7"]
    BB128["Block 128\n0x3ca9d8\n0x3ca9e7"]
    BB129["Block 129\n0x3ca9e8\n0x3ca9fb"]
    BB130["Block 130\n0x3ca9fc\n0x3caa0b"]
    BB131["Block 131\n0x3caa0c\n0x3caa63"]
    BB132["Block 132\n0x3caa64\n0x3caa73"]
    BB133["Block 133\n0x3caa74\n0x3caaa3"]
    BB134["Block 134\n0x3caaa4\n0x3caac3"]
    BB135["Block 135\n0x3caac4\n0x3caacf"]
    BB136["Block 136\n0x3caad0\n0x3caad3"]
    BB137["Block 137\n0x3caad4\n0x3cab2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB121
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB29
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB51
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB56
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB62
    BB33 -->|"CONDITIONAL JUMP"| BB45
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB35
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB31
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB62
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB94
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB72
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB122
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB126
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB79
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB78
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB75
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB84
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB88
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB92
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB93
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB98
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB99
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB112
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB102
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB105
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB101
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB113
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"UNCONDITIONAL JUMP"| BB114
    BB112 -->|"UNCONDITIONAL JUMP"| BB114
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB118
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB120
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB116
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB120
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"UNCONDITIONAL JUMP"| BB121
    BB120 -->|"FALL THROUGH"| BB121
    BB122 -->|"CONDITIONAL JUMP"| BB126
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB128
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB73
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB132
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB136
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB135
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"UNCONDITIONAL JUMP"| BB137
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"UNCONDITIONAL JUMP"| BB85
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c9c54 | 0x3c9c83 | 12 |
| 1 | 0x3c9c84 | 0x3c9c9f | 7 |
| 2 | 0x3c9ca0 | 0x3c9cab | 3 |
| 3 | 0x3c9cac | 0x3c9cbf | 5 |
| 4 | 0x3c9cc0 | 0x3c9ccb | 3 |
| 5 | 0x3c9ccc | 0x3c9cd7 | 3 |
| 6 | 0x3c9cd8 | 0x3c9d4b | 29 |
| 7 | 0x3c9d4c | 0x3c9d57 | 3 |
| 8 | 0x3c9d58 | 0x3c9d6b | 5 |
| 9 | 0x3c9d6c | 0x3c9d77 | 3 |
| 10 | 0x3c9d78 | 0x3c9d83 | 3 |
| 11 | 0x3c9d84 | 0x3c9d93 | 4 |
| 12 | 0x3c9d94 | 0x3c9da7 | 5 |
| 13 | 0x3c9da8 | 0x3c9daf | 2 |
| 14 | 0x3c9db0 | 0x3c9de3 | 13 |
| 15 | 0x3c9de4 | 0x3c9de7 | 1 |
| 16 | 0x3c9de8 | 0x3c9df7 | 4 |
| 17 | 0x3c9df8 | 0x3c9e23 | 11 |
| 18 | 0x3c9e24 | 0x3c9e43 | 8 |
| 19 | 0x3c9e44 | 0x3c9e4f | 3 |
| 20 | 0x3c9e50 | 0x3c9ebf | 28 |
| 21 | 0x3c9ec0 | 0x3c9ecb | 3 |
| 22 | 0x3c9ecc | 0x3c9edb | 4 |
| 23 | 0x3c9edc | 0x3c9f0b | 12 |
| 24 | 0x3c9f0c | 0x3c9f2b | 8 |
| 25 | 0x3c9f2c | 0x3c9f37 | 3 |
| 26 | 0x3c9f38 | 0x3c9f3b | 1 |
| 27 | 0x3c9f3c | 0x3c9fa3 | 26 |
| 28 | 0x3c9fa4 | 0x3c9fa7 | 1 |
| 29 | 0x3c9fa8 | 0x3c9faf | 2 |
| 30 | 0x3c9fb0 | 0x3c9fb3 | 1 |
| 31 | 0x3c9fb4 | 0x3c9fb7 | 1 |
| 32 | 0x3c9fb8 | 0x3c9fbb | 1 |
| 33 | 0x3c9fbc | 0x3c9fd7 | 7 |
| 34 | 0x3c9fd8 | 0x3ca003 | 11 |
| 35 | 0x3ca004 | 0x3ca00f | 3 |
| 36 | 0x3ca010 | 0x3ca023 | 5 |
| 37 | 0x3ca024 | 0x3ca033 | 4 |
| 38 | 0x3ca034 | 0x3ca043 | 4 |
| 39 | 0x3ca044 | 0x3ca057 | 5 |
| 40 | 0x3ca058 | 0x3ca067 | 4 |
| 41 | 0x3ca068 | 0x3ca077 | 4 |
| 42 | 0x3ca078 | 0x3ca08b | 5 |
| 43 | 0x3ca08c | 0x3ca09b | 4 |
| 44 | 0x3ca09c | 0x3ca0bb | 8 |
| 45 | 0x3ca0bc | 0x3ca0cb | 4 |
| 46 | 0x3ca0cc | 0x3ca0fb | 12 |
| 47 | 0x3ca0fc | 0x3ca11b | 8 |
| 48 | 0x3ca11c | 0x3ca127 | 3 |
| 49 | 0x3ca128 | 0x3ca12b | 1 |
| 50 | 0x3ca12c | 0x3ca1a3 | 30 |
| 51 | 0x3ca1a4 | 0x3ca1b7 | 5 |
| 52 | 0x3ca1b8 | 0x3ca1e3 | 11 |
| 53 | 0x3ca1e4 | 0x3ca203 | 8 |
| 54 | 0x3ca204 | 0x3ca20f | 3 |
| 55 | 0x3ca210 | 0x3ca28b | 31 |
| 56 | 0x3ca28c | 0x3ca2a7 | 7 |
| 57 | 0x3ca2a8 | 0x3ca2d7 | 12 |
| 58 | 0x3ca2d8 | 0x3ca2f7 | 8 |
| 59 | 0x3ca2f8 | 0x3ca303 | 3 |
| 60 | 0x3ca304 | 0x3ca307 | 1 |
| 61 | 0x3ca308 | 0x3ca37f | 30 |
| 62 | 0x3ca380 | 0x3ca38b | 3 |
| 63 | 0x3ca38c | 0x3ca39b | 4 |
| 64 | 0x3ca39c | 0x3ca3a3 | 2 |
| 65 | 0x3ca3a4 | 0x3ca44b | 42 |
| 66 | 0x3ca44c | 0x3ca45b | 4 |
| 67 | 0x3ca45c | 0x3ca473 | 6 |
| 68 | 0x3ca474 | 0x3ca48b | 6 |
| 69 | 0x3ca48c | 0x3ca4a3 | 6 |
| 70 | 0x3ca4a4 | 0x3ca4ab | 2 |
| 71 | 0x3ca4ac | 0x3ca4b3 | 2 |
| 72 | 0x3ca4b4 | 0x3ca4b7 | 1 |
| 73 | 0x3ca4b8 | 0x3ca4cb | 5 |
| 74 | 0x3ca4cc | 0x3ca4df | 5 |
| 75 | 0x3ca4e0 | 0x3ca4ef | 4 |
| 76 | 0x3ca4f0 | 0x3ca51b | 11 |
| 77 | 0x3ca51c | 0x3ca537 | 7 |
| 78 | 0x3ca538 | 0x3ca56f | 14 |
| 79 | 0x3ca570 | 0x3ca57f | 4 |
| 80 | 0x3ca580 | 0x3ca5af | 12 |
| 81 | 0x3ca5b0 | 0x3ca5cf | 8 |
| 82 | 0x3ca5d0 | 0x3ca5db | 3 |
| 83 | 0x3ca5dc | 0x3ca5df | 1 |
| 84 | 0x3ca5e0 | 0x3ca633 | 21 |
| 85 | 0x3ca634 | 0x3ca677 | 17 |
| 86 | 0x3ca678 | 0x3ca67f | 2 |
| 87 | 0x3ca680 | 0x3ca6bb | 15 |
| 88 | 0x3ca6bc | 0x3ca6cb | 4 |
| 89 | 0x3ca6cc | 0x3ca6fb | 12 |
| 90 | 0x3ca6fc | 0x3ca71b | 8 |
| 91 | 0x3ca71c | 0x3ca727 | 3 |
| 92 | 0x3ca728 | 0x3ca72b | 1 |
| 93 | 0x3ca72c | 0x3ca79b | 28 |
| 94 | 0x3ca79c | 0x3ca7a3 | 2 |
| 95 | 0x3ca7a4 | 0x3ca7b3 | 4 |
| 96 | 0x3ca7b4 | 0x3ca7cb | 6 |
| 97 | 0x3ca7cc | 0x3ca7cf | 1 |
| 98 | 0x3ca7d0 | 0x3ca7d3 | 1 |
| 99 | 0x3ca7d4 | 0x3ca7e7 | 5 |
| 100 | 0x3ca7e8 | 0x3ca7ff | 6 |
| 101 | 0x3ca800 | 0x3ca803 | 1 |
| 102 | 0x3ca804 | 0x3ca80f | 3 |
| 103 | 0x3ca810 | 0x3ca823 | 5 |
| 104 | 0x3ca824 | 0x3ca857 | 13 |
| 105 | 0x3ca858 | 0x3ca863 | 3 |
| 106 | 0x3ca864 | 0x3ca887 | 9 |
| 107 | 0x3ca888 | 0x3ca897 | 4 |
| 108 | 0x3ca898 | 0x3ca89b | 1 |
| 109 | 0x3ca89c | 0x3ca8a7 | 3 |
| 110 | 0x3ca8a8 | 0x3ca8bf | 6 |
| 111 | 0x3ca8c0 | 0x3ca8c3 | 1 |
| 112 | 0x3ca8c4 | 0x3ca8cb | 2 |
| 113 | 0x3ca8cc | 0x3ca8cf | 1 |
| 114 | 0x3ca8d0 | 0x3ca8eb | 7 |
| 115 | 0x3ca8ec | 0x3ca8f3 | 2 |
| 116 | 0x3ca8f4 | 0x3ca907 | 5 |
| 117 | 0x3ca908 | 0x3ca917 | 4 |
| 118 | 0x3ca918 | 0x3ca92f | 6 |
| 119 | 0x3ca930 | 0x3ca93b | 3 |
| 120 | 0x3ca93c | 0x3ca93f | 1 |
| 121 | 0x3ca940 | 0x3ca963 | 9 |
| 122 | 0x3ca964 | 0x3ca97f | 7 |
| 123 | 0x3ca980 | 0x3ca993 | 5 |
| 124 | 0x3ca994 | 0x3ca9b3 | 8 |
| 125 | 0x3ca9b4 | 0x3ca9c3 | 4 |
| 126 | 0x3ca9c4 | 0x3ca9c7 | 1 |
| 127 | 0x3ca9c8 | 0x3ca9d7 | 4 |
| 128 | 0x3ca9d8 | 0x3ca9e7 | 4 |
| 129 | 0x3ca9e8 | 0x3ca9fb | 5 |
| 130 | 0x3ca9fc | 0x3caa0b | 4 |
| 131 | 0x3caa0c | 0x3caa63 | 22 |
| 132 | 0x3caa64 | 0x3caa73 | 4 |
| 133 | 0x3caa74 | 0x3caaa3 | 12 |
| 134 | 0x3caaa4 | 0x3caac3 | 8 |
| 135 | 0x3caac4 | 0x3caacf | 3 |
| 136 | 0x3caad0 | 0x3caad3 | 1 |
| 137 | 0x3caad4 | 0x3cab2b | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 8 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 8 | 25 |
| 7 | 26 |
| 26 | 27 |
| 27 | 28 |
| 29 | 30 |
| 29 | 33 |
| 36 | 37 |
| 36 | 40 |
| 43 | 44 |
| 43 | 47 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 56 | 59 |
| 55 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 61 | 64 |
| 60 | 65 |
| 65 | 66 |
| 66 | 67 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 82 | 85 |
| 84 | 86 |
| 86 | 87 |
| 89 | 90 |
| 90 | 91 |
| 91 | 92 |
| 93 | 94 |
| 96 | 97 |
| 97 | 98 |
| 98 | 99 |
| 98 | 100 |
| 98 | 101 |
| 96 | 102 |
| 102 | 103 |
| 103 | 104 |
| 102 | 105 |
| 95 | 106 |
| 106 | 107 |
| 107 | 108 |
| 106 | 109 |
| 109 | 110 |
| 110 | 111 |
| 109 | 112 |
| 113 | 114 |
| 114 | 115 |
| 113 | 116 |
| 116 | 117 |
| 117 | 118 |
| 116 | 119 |
| 120 | 121 |
| 120 | 122 |
| 122 | 123 |
| 120 | 124 |
| 124 | 125 |
| 124 | 126 |
| 126 | 127 |

---

[Next part →](rpGeometryNativeWrite_0x3c9c54_2.md)