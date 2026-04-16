# Function: `RpGeometryStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bd4f8` |
| **Signature** | `RpGeometry * RpGeometryStreamRead(RwStream * stream)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 222 |
| **Body Range** | `0x3bd4f8` .. `0x3bd86f` |

## Function Metadata

**Comment:**

bageomet.cpp:2831
DWARF DIE: 1b16f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bd4f8
 * Signature: RpGeometry * RpGeometryStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwMemRealToFloat32 @ 0x31dfe0 | (global)
 * CALLEE: RpGeometryCreate @ 0x3bc7a8 | (global)
 * CALLEE: RpGeometryAddMorphTargets @ 0x3bc9e4 | (global)
 * CALLEE: RwStreamReadReal @ 0x320480 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3bc668 | (global)
 * CALLEE: _rpMaterialSetDefaultSurfaceProperties @ 0x32eb60 | (global)
 * CALLEE: _rpMaterialListStreamRead @ 0x31b0f0 | (global)
 * CALLEE: _rwPluginRegistryReadDataChunks @ 0x330430 | (global)
 * CALLEE: RpGeometryUnlock @ 0x3bc590 | (global)
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RwReal * | RwReal
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RwStream * | RwStream
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: long | long
 * TYPE: RpTriangle * | RpTriangle
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: undefined4 | undefined4
 */

/* bageomet.cpp:2831
   DWARF DIE: 1b16f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * RpGeometryStreamRead(RwStream *stream)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  RwBool RVar4;
  RwUInt32 RVar5;
  RwInt32 RVar6;
  RwUInt32 RVar7;
  RpGeometry *geometry;
  RwStream *pRVar8;
  RpMaterialList *pRVar9;
  RwPluginRegistry *pRVar10;
  RpGeometry *pRVar11;
  RwReal *reals;
  long lVar12;
  RpTriangle *buffer;
  long lVar13;
  int iVar14;
  RpMorphTarget *pRVar15;
  RwError local_80;
  undefined8 uStack_78;
  int local_70;
  int local_6c;
  uint local_64;
  RwSurfaceProperties RStack_60;
  RwUInt32 local_50;
  RwInt32 local_4c;
  RwInt32 RStack_48;
  int local_44;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RpGeometry * geometry@[???]
                       Unresolved local var: RwSurfaceProperties surfProps@[???]
                       Unresolved local var: _rpGeometry geom@[???] */
  RVar4 = RwStreamFindChunk(stream,1,(RwUInt32 *)0x0,&local_64);
  uVar3 = local_64;
  if (RVar4 == 0) {
    return (RpGeometry *)0x0;
  }
  if (local_64 - 0x34000 >> 2 < 0x801) {
    RVar5 = RwStreamRead(stream,&local_50,0x10);
    if (uVar3 < 0x34001) {
      if (RVar5 != 0x10) {
        return (RpGeometry *)0x0;
      }
      RVar5 = RwStreamRead(stream,&RStack_60,0xc);
      if (RVar5 != 0xc) {
        return (RpGeometry *)0x0;
      }
      RwMemNative32(&RStack_60,0xc);
      RwMemRealToFloat32(&RStack_60,0xc);
    }
    else if (RVar5 != 0x10) {
      return (RpGeometry *)0x0;
    }
    RwMemNative32(&local_50,0x10);
    geometry = RpGeometryCreate(RStack_48,local_4c,local_50);
    if (geometry == (RpGeometry *)0x0) {
      return (RpGeometry *)0x0;
    }
    if ((local_44 < 2) || (RVar6 = RpGeometryAddMorphTargets(geometry,local_44 + -1), -1 < RVar6)) {
      if (((geometry->flags & 0x1000000) == 0) && (geometry->numVertices != 0)) {
        if (((byte)local_50 >> 3 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 sizeLum@[???] */
          RVar5 = geometry->numVertices * 4;
          RVar7 = RwStreamRead(stream,geometry->preLitLum,RVar5);
          if (RVar7 != RVar5) goto LAB_003bd864;
          RwMemNative32(geometry->preLitLum,RVar5);
        }
        if (0 < geometry->numTexCoordSets) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwUInt32 sizeTC@[???] */
          iVar14 = geometry->numVertices;
          lVar13 = 9;
          do {
            pRVar8 = RwStreamReadReal(stream,&geometry->texCoords[lVar13 + -9]->u,iVar14 << 3);
            if (pRVar8 == (RwStream *)0x0) goto LAB_003bd864;
            lVar12 = lVar13 + -8;
            lVar13 = lVar13 + 1;
          } while (lVar12 < geometry->numTexCoordSets);
        }
        iVar14 = geometry->numTriangles;
        if (iVar14 != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwInt32 numTris@[???]
                       Unresolved local var: RpTriangle * destTri@[???]
                       Unresolved local var: RwUInt32 size@[???] */
          buffer = geometry->triangles;
          RVar5 = iVar14 * 8;
          RVar7 = RwStreamRead(stream,buffer,RVar5);
          if (RVar7 != RVar5) goto LAB_003bd864;
          RwMemNative32(buffer,RVar5);
          do {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: RwUInt16 hi@[???]
                       Unresolved local var: RwUInt16 lo@[???]
                       Unresolved local var: _rpTriangle * srceTri@[???] */
            uVar1 = *(undefined4 *)buffer->vertIndex;
            uVar2 = *(undefined4 *)(buffer->vertIndex + 2);
            iVar14 = iVar14 + -1;
            buffer->vertIndex[1] = (RwUInt16)uVar1;
            buffer->matIndex = (RwInt16)uVar2;
            buffer->vertIndex[0] = (RwUInt16)((uint)uVar1 >> 0x10);
            buffer->vertIndex[2] = (RwUInt16)((uint)uVar2 >> 0x10);
            buffer = buffer + 1;
          } while (iVar14 != 0);
        }
      }
                    /* Begin: lexical_block_3
                       Unresolved local var: RwInt32 i@[???] */
      if (0 < geometry->numMorphTargets) {
        lVar12 = 0;
        lVar13 = 0;
        do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: _rpMorphTarget kf@[???]
                       Unresolved local var: RpMorphTarget * morphTarget@[???] */
          pRVar15 = geometry->morphTarget;
          RVar5 = RwStreamRead(stream,&local_80,0x18);
          if (RVar5 != 0x18) goto LAB_003bd864;
          RwMemNative32(&local_80,0x18);
          RwMemFloat32ToReal(&local_80,0xc);
          RwMemFloat32ToReal((void *)((long)&uStack_78 + 4),4);
          *(undefined8 *)((long)&(pRVar15->boundingSphere).center.z + lVar12) = uStack_78;
          *(ulong *)((long)&(pRVar15->boundingSphere).center.x + lVar12) =
               CONCAT44(local_80.errorCode,local_80.pluginID);
          if (local_70 == 0) {
LAB_003bd788:
            if (local_6c != 0) {
              reals = *(RwReal **)((long)&pRVar15->normals + lVar12);
              RVar5 = geometry->numVertices * 0xc;
              goto LAB_003bd7a4;
            }
          }
          else {
            reals = *(RwReal **)((long)&pRVar15->verts + lVar12);
            if (local_6c == 0) {
              pRVar8 = RwStreamReadReal(stream,reals,geometry->numVertices * 0xc);
              if (pRVar8 != (RwStream *)0x0) goto LAB_003bd788;
              goto LAB_003bd864;
            }
            RVar5 = geometry->numVertices * 0x18;
LAB_003bd7a4:
            pRVar8 = RwStreamReadReal(stream,reals,RVar5);
            if (pRVar8 == (RwStream *)0x0) goto LAB_003bd864;
          }
          lVar13 = lVar13 + 1;
          lVar12 = lVar12 + 0x28;
        } while (lVar13 < geometry->numMorphTargets);
      }
      RVar4 = RwStreamFindChunk(stream,8,(RwUInt32 *)0x0,&local_64);
      if (RVar4 == 0) {
        return (RpGeometry *)0x0;
      }
      if (0x800 < local_64 - 0x34000 >> 2) {
        RpGeometryDestroy(geometry);
        goto LAB_003bd53c;
      }
      if (local_64 < 0x34001) {
        _rpMaterialSetDefaultSurfaceProperties(&RStack_60);
      }
      pRVar9 = _rpMaterialListStreamRead(stream,&geometry->matList);
      if (pRVar9 != (RpMaterialList *)0x0) {
        if (local_64 < 0x34001) {
          _rpMaterialSetDefaultSurfaceProperties((RwSurfaceProperties *)0x0);
        }
        pRVar10 = _rwPluginRegistryReadDataChunks(&geometryTKList,stream,geometry);
        if ((pRVar10 != (RwPluginRegistry *)0x0) &&
           (pRVar11 = RpGeometryUnlock(geometry), pRVar11 != (RpGeometry *)0x0)) {
          return geometry;
        }
      }
    }
LAB_003bd864:
    RpGeometryDestroy(geometry);
  }
  else {
LAB_003bd53c:
    local_80.pluginID = 0;
    local_80.errorCode = _rwerror(-0x7ffffffc);
    RwErrorSet(&local_80);
  }
  return (RpGeometry *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bd4f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bd4f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bd4f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bd4f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bd514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bd520` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 6 | `0x3bd520` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3bd520` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3bd520` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3bd520` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3bd520` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3bd520` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3bd520` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3bd520` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3bd520` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3bd520` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3bd520` | **COPY** | `(unique, 0x100003f8, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 17 | `0x3bd524` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x3bd524` | **CBRANCH** | `` | `(ram, 0x3bd558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3bd52c` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x34000, 4)` | Integer subtraction |
| 20 | `0x3bd530` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x3bd534` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 22 | `0x3bd538` | **CBRANCH** | `` | `(ram, 0x3bd578, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3bd544` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x3bd548` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 25 | `0x3bd548` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3bd554` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x8, 8)` | Direct function call |
| 27 | `0x3bd554` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3bd554` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x4000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3bd55c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x3bd55c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x3bd55c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x3bd55c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x3bd55c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x3bd55c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x3bd55c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x3bd55c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x3bd574` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x3bd574` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x3bd574` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 40 | `0x3bd574` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 41 | `0x3bd574` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x3bd574` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x3bd574` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 44 | `0x3bd574` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 45 | `0x3bd578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3bd584` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 47 | `0x3bd584` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3bd584` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3bd584` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3bd584` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3bd584` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3bd584` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3bd584` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3bd584` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3bd584` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3bd584` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3bd58c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100003f8, 4), (const, 0x34001, 4)` | Unsigned integer less-than (<) |
| 58 | `0x3bd58c` | **CBRANCH** | `` | `(ram, 0x3bd5cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3bd590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 60 | `0x3bd594` | **CBRANCH** | `` | `(ram, 0x3bd558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3bd598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3bd5a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 63 | `0x3bd5a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3bd5a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3bd5a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3bd5a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3bd5a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3bd5a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3bd5a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3bd5a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3bd5a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3bd5a4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3bd5a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 74 | `0x3bd5ac` | **CBRANCH** | `` | `(ram, 0x3bd558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3bd5b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3bd5b8` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 77 | `0x3bd5b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3bd5b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3bd5b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3bd5b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3bd5b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3bd5b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3bd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3bd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3bd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3bd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3bd5bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3bd5c4` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 89 | `0x3bd5c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3bd5c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3bd5c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3bd5c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3bd5c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3bd5c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3bd5c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3bd5c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3bd5c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3bd5c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3bd5c8` | **BRANCH** | `` | `(ram, 0x3bd5d4, 1)` | Unconditional jump to target address |
| 100 | `0x3bd5cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 101 | `0x3bd5d0` | **CBRANCH** | `` | `(ram, 0x3bd558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3bd5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3bd5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3bd5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3bd5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3bd5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3bd5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3bd5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3bd5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3bd5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3bd5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3bd5d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3bd5dc` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x10, 4)` | Direct function call |
| 114 | `0x3bd5dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3bd5dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3bd5dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3bd5dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3bd5dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3bd5dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3bd5dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3bd5dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3bd5dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3bd5dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3bd5e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bc7a8, 8), (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffff...` | Direct function call |
| 125 | `0x3bd5e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3bd5e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3bd5e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3bd5e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3bd5e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3bd5e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3bd5e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3bd5e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3bd5e8` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x3bd5f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x3bd5f0` | **CBRANCH** | `` | `(ram, 0x3bd55c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3bd5fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 137 | `0x3bd5fc` | **CBRANCH** | `` | `(ram, 0x3bd610, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3bd600` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 139 | `0x3bd608` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bc9e4, 8), (register, 0x4000, 8), (unique, 0x78c00, 4)` | Direct function call |
| 140 | `0x3bd608` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3bd608` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3bd608` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3bd608` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3bd608` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3bd608` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3bd608` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3bd60c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 148 | `0x3bd60c` | **CBRANCH** | `` | `(ram, 0x3bd864, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3bd610` | **LOAD** | `(unique, 0x100003ec, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 150 | `0x3bd610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3bd610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3bd610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3bd610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3bd610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3bd610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3bd610` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3bd610` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3bd614` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000175, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 159 | `0x3bd614` | **CBRANCH** | `` | `(ram, 0x3bd6ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x3bd614` | **INT_AND** | `(unique, 0x10000175, 1)` | `(unique, 0x100003ec, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 161 | `0x3bd618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x3bd618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3bd61c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x3bd61c` | **CBRANCH** | `` | `(ram, 0x3bd6ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3bd624` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000177, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x3bd624` | **CBRANCH** | `` | `(ram, 0x3bd650, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x3bd624` | **INT_RIGHT** | `(unique, 0x10000176, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x3bd624` | **INT_AND** | `(unique, 0x10000177, 1)` | `(unique, 0x10000176, 1), (const, 0x1, 1)` | Bitwise AND |
| 169 | `0x3bd628` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x3bd628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3bd62c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 172 | `0x3bd638` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 173 | `0x3bd638` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3bd638` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3bd638` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3bd638` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3bd638` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3bd638` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3bd63c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x4fd00, 4)` | Integer inequality comparison (!=) |
| 180 | `0x3bd640` | **CBRANCH** | `` | `(ram, 0x3bd864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3bd644` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x3bd644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3bd64c` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 184 | `0x3bd64c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3bd64c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3bd64c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3bd64c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3bd64c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3bd64c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3bd650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x3bd650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3bd650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3bd650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3bd650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3bd650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3bd650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3bd650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3bd658` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 199 | `0x3bd658` | **CBRANCH** | `` | `(ram, 0x3bd690, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3bd65c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x3bd65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3bd660` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 203 | `0x3bd664` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 204 | `0x3bd668` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 205 | `0x3bd668` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3bd668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3bd668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3bd668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3bd668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3bd668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3bd668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3bd668` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3bd668` | **INT_ADD** | `(unique, 0x1000037c, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 214 | `0x3bd668` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000231, 8), (unique, 0x1000037c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x3bd674` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x100003fc, 8), (...` | Direct function call |
| 216 | `0x3bd674` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3bd674` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3bd674` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3bd674` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3bd674` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3bd674` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3bd674` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x3bd678` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 224 | `0x3bd678` | **CBRANCH** | `` | `(ram, 0x3bd864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x3bd67c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x3bd67c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 227 | `0x3bd67c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3bd680` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 229 | `0x3bd684` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 230 | `0x3bd68c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 231 | `0x3bd68c` | **CBRANCH** | `` | `(ram, 0x3bd668, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 232 | `0x3bd690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x3bd690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3bd690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3bd690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3bd690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3bd690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3bd690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3bd690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3bd694` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x3bd694` | **CBRANCH** | `` | `(ram, 0x3bd6ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 242 | `0x3bd698` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x3bd698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3bd69c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 245 | `0x3bd6ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 246 | `0x3bd6ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3bd6ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3bd6ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3bd6ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3bd6ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3bd6ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3bd6b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x4fd00, 4)` | Integer inequality comparison (!=) |
| 253 | `0x3bd6b4` | **CBRANCH** | `` | `(ram, 0x3bd864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3bd6c0` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x40a8, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 255 | `0x3bd6c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3bd6c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3bd6c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3bd6c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3bd6c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3bd6c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3bd6c4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000404, 8)` | Load value from memory address |
| 262 | `0x3bd6c4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8)` | Load value from memory address |
| 263 | `0x3bd6c4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3bd6c4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3bd6c4` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3bd6c4` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3bd6c4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000261, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x3bd6c4` | **CAST** | `(unique, 0x10000404, 8)` | `(unique, 0x10000259, 8)` | Type cast without changing bit representation |
| 269 | `0x3bd6c4` | **CAST** | `(unique, 0x1000040c, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 270 | `0x3bd6c8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 271 | `0x3bd6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 272 | `0x3bd6d0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x3bd6d0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3bd6d0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000271, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x3bd6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 276 | `0x3bd6d8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x3bd6d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3bd6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 279 | `0x3bd6dc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x100003f0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x3bd6dc` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3bd6dc` | **INT_RIGHT** | `(unique, 0x100003f0, 4)` | `(unique, 0x10000414, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x3bd6dc` | **CAST** | `(unique, 0x10000414, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 283 | `0x3bd6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 284 | `0x3bd6e0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x100003f4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x3bd6e0` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3bd6e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000291, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3bd6e0` | **INT_RIGHT** | `(unique, 0x100003f4, 4)` | `(unique, 0x10000418, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 288 | `0x3bd6e0` | **CAST** | `(unique, 0x10000418, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 289 | `0x3bd6e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x3bd6e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 291 | `0x3bd6e8` | **CBRANCH** | `` | `(ram, 0x3bd6c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 292 | `0x3bd6ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x3bd6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3bd6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3bd6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3bd6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3bd6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3bd6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3bd6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3bd6f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 301 | `0x3bd6f4` | **CBRANCH** | `` | `(ram, 0x3bd7c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 302 | `0x3bd6fc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 303 | `0x3bd700` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 304 | `0x3bd704` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3bd704` | **INT_ADD** | `(unique, 0x10000424, 8)` | `(unique, 0x1000041c, 8), (const, 0x4, 8)` | Integer addition |
| 306 | `0x3bd704` | **CAST** | `(unique, 0x1000041c, 8)` | `(unique, 0x100002b1, 8)` | Type cast without changing bit representation |
| 307 | `0x3bd704` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000424, 8)` | Type cast without changing bit representation |
| 308 | `0x3bd708` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x3bd708` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3bd708` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3bd708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3bd708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3bd708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3bd708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3bd708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3bd708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3bd708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3bd718` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 319 | `0x3bd718` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3bd718` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3bd718` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3bd718` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3bd718` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3bd718` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3bd71c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Integer inequality comparison (!=) |
| 326 | `0x3bd720` | **CBRANCH** | `` | `(ram, 0x3bd864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x3bd72c` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x8, 8), (const, 0x18, 4)` | Direct function call |
| 328 | `0x3bd72c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3bd72c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3bd72c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3bd72c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3bd72c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3bd72c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3bd738` | **CALL** | `` | `(ram, 0x330e70, 8), (register, 0x8, 8), (const, 0xc, 4)` | Direct function call |
| 335 | `0x3bd738` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3bd738` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3bd738` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3bd738` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3bd738` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3bd738` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3bd744` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 342 | `0x3bd744` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3bd744` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3bd744` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3bd744` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3bd744` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3bd744` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3bd748` | **PIECE** | `(unique, 0x10000180, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 349 | `0x3bd750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 350 | `0x3bd750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000180, 8)` | Store value to memory address |
| 351 | `0x3bd750` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3bd750` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3bd750` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3bd750` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x3bd750` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x3bd750` | **INT_ADD** | `(unique, 0x10000434, 8)` | `(unique, 0x1000042c, 8), (register, 0x40b0, 8)` | Integer addition |
| 357 | `0x3bd750` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x3bd750` | **INT_ADD** | `(unique, 0x10000444, 8)` | `(unique, 0x1000043c, 8), (register, 0x40b0, 8)` | Integer addition |
| 359 | `0x3bd750` | **CAST** | `(unique, 0x1000042c, 8)` | `(unique, 0x100003c4, 8)` | Type cast without changing bit representation |
| 360 | `0x3bd750` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000434, 8)` | Type cast without changing bit representation |
| 361 | `0x3bd750` | **CAST** | `(unique, 0x1000043c, 8)` | `(unique, 0x100003dc, 8)` | Type cast without changing bit representation |
| 362 | `0x3bd750` | **CAST** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000444, 8)` | Type cast without changing bit representation |
| 363 | `0x3bd758` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 364 | `0x3bd758` | **CBRANCH** | `` | `(ram, 0x3bd788, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 365 | `0x3bd75c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x3bd75c` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3bd75c` | **INT_ADD** | `(unique, 0x10000454, 8)` | `(unique, 0x1000044c, 8), (register, 0x40b0, 8)` | Integer addition |
| 368 | `0x3bd75c` | **CAST** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000319, 8)` | Type cast without changing bit representation |
| 369 | `0x3bd75c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000454, 8)` | Type cast without changing bit representation |
| 370 | `0x3bd760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x3bd760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x3bd76c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 373 | `0x3bd76c` | **CBRANCH** | `` | `(ram, 0x3bd778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 374 | `0x3bd770` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Integer multiplication |
| 375 | `0x3bd774` | **BRANCH** | `` | `(ram, 0x3bd7a4, 1)` | Unconditional jump to target address |
| 376 | `0x3bd778` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer multiplication |
| 377 | `0x3bd780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 378 | `0x3bd780` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3bd780` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3bd780` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3bd780` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3bd780` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3bd780` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3bd784` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 385 | `0x3bd784` | **CBRANCH** | `` | `(ram, 0x3bd864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 386 | `0x3bd788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x3bd788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3bd788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x3bd788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x3bd788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x3bd788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3bd78c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff94, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 393 | `0x3bd78c` | **CBRANCH** | `` | `(ram, 0x3bd7b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 394 | `0x3bd790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x3bd790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x3bd798` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x3bd798` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x3bd798` | **INT_ADD** | `(unique, 0x10000464, 8)` | `(unique, 0x1000045c, 8), (register, 0x40b0, 8)` | Integer addition |
| 399 | `0x3bd798` | **CAST** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000349, 8)` | Type cast without changing bit representation |
| 400 | `0x3bd798` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000464, 8)` | Type cast without changing bit representation |
| 401 | `0x3bd7a0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer multiplication |
| 402 | `0x3bd7a4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x3bd7a4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x3bd7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x3bd7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3bd7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x3bd7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3bd7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x3bd7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x3bd7a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 411 | `0x3bd7a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3bd7a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3bd7a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3bd7a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3bd7a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3bd7a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3bd7ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 418 | `0x3bd7ac` | **CBRANCH** | `` | `(ram, 0x3bd864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 419 | `0x3bd7b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 420 | `0x3bd7b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 421 | `0x3bd7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x3bd7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x3bd7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3bd7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3bd7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3bd7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3bd7b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x3bd7b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 429 | `0x3bd7b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Integer addition |
| 430 | `0x3bd7c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 431 | `0x3bd7c0` | **CBRANCH** | `` | `(ram, 0x3bd708, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 432 | `0x3bd7c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3bd7c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x3bd7d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x8, 4), (const, 0...` | Direct function call |
| 435 | `0x3bd7d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3bd7d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 437 | `0x3bd7d8` | **CBRANCH** | `` | `(ram, 0x3bd558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 438 | `0x3bd7e8` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x34000, 4)` | Integer subtraction |
| 439 | `0x3bd7ec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 440 | `0x3bd7f0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x800, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 441 | `0x3bd7f4` | **CBRANCH** | `` | `(ram, 0x3bd804, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 442 | `0x3bd7fc` | **CALL** | `` | `(ram, 0x3bc668, 8), (register, 0x4000, 8)` | Direct function call |
| 443 | `0x3bd800` | **BRANCH** | `` | `(ram, 0x3bd53c, 1)` | Unconditional jump to target address |
| 444 | `0x3bd80c` | **INT_LESS** | `(register, 0x105, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x34001, 4)` | Unsigned integer less-than (<) |
| 445 | `0x3bd810` | **CBRANCH** | `` | `(ram, 0x3bd81c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 446 | `0x3bd814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x3bd818` | **CALL** | `` | `(ram, 0x32eb60, 8), (unique, 0x23700, 8)` | Direct function call |
| 448 | `0x3bd818` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3bd81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x3bd81c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x3bd824` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b0f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 452 | `0x3bd824` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3bd828` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 454 | `0x3bd828` | **CBRANCH** | `` | `(ram, 0x3bd864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 455 | `0x3bd830` | **INT_LESS** | `(register, 0x105, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x34001, 4)` | Unsigned integer less-than (<) |
| 456 | `0x3bd834` | **CBRANCH** | `` | `(ram, 0x3bd840, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 457 | `0x3bd83c` | **CALL** | `` | `(ram, 0x32eb60, 8), (const, 0x0, 8)` | Direct function call |
| 458 | `0x3bd850` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330430, 8), (unique, 0x10000199, 8), (register, 0x4000, 8), (...` | Direct function call |
| 459 | `0x3bd850` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0x95bec0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x3bd854` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 461 | `0x3bd854` | **CBRANCH** | `` | `(ram, 0x3bd864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 462 | `0x3bd85c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bc590, 8), (register, 0x4000, 8)` | Direct function call |
| 463 | `0x3bd860` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 464 | `0x3bd860` | **CBRANCH** | `` | `(ram, 0x3bd55c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 465 | `0x3bd868` | **CALL** | `` | `(ram, 0x3bc668, 8), (register, 0x4000, 8)` | Direct function call |
| 466 | `0x3bd86c` | **BRANCH** | `` | `(ram, 0x3bd558, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (register, 0x4000, 4) | ? | — | 74 | 2465 | 2391 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2437 | 2437 | 0 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2437 | 2438 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2465 | 2465 | 0 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2438 | 2482 | 44 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2439 | 2440 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2440 | 2441 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2441 | 2482 | 41 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2442 | 2482 | 40 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2442 | 2443 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2443 | 2481 | 38 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2444 | 2481 | 37 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2445 | 2481 | 36 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2445 | 2446 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2446 | 2479 | 33 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2476 | 2479 | 3 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2447 | 2477 | 30 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2447 | 2477 | 30 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2448 | 2476 | 28 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2448 | 2449 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2449 | 2470 | 21 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2470 | 2474 | 4 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2450 | 2474 | 24 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2450 | 2451 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2451 | 2452 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2452 | 2453 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2390 | 2472 | 82 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2454 | 2469 | 15 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2469 | 2472 | 3 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2455 | 2472 | 17 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2455 | 2471 | 16 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2471 | 2474 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2668 | 2668 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2668 | 2669 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2669 | 2713 | 44 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2670 | 2671 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2671 | 2672 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2672 | 2713 | 41 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2673 | 2713 | 40 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 224 | 2674 | 2450 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2674 | 3230 | 556 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2621 | 2621 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 50 | 3340 | 3290 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2622 | 2666 | 44 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2623 | 2624 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2624 | 2625 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2625 | 2666 | 41 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2626 | 2666 | 40 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2626 | 2627 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2627 | 2665 | 38 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2628 | 2665 | 37 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2629 | 2665 | 36 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2629 | 2630 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2630 | 2663 | 33 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2660 | 2663 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2631 | 2661 | 30 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2631 | 2661 | 30 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2632 | 2660 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2632 | 2633 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2633 | 2654 | 21 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2654 | 2658 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2634 | 2658 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2634 | 2635 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2635 | 2636 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2636 | 2637 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2637 | 2656 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2638 | 2653 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2653 | 2656 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2639 | 2656 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2639 | 2655 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2655 | 2658 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2640 | 2657 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 574 | 2659 | 2085 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2641 | 2659 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2642 | 2659 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 634 | 2642 | 2008 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2575 | 2575 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2575 | 2576 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2576 | 2620 | 44 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2577 | 2578 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2578 | 2579 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2579 | 2620 | 41 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2580 | 2620 | 40 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2580 | 2581 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2581 | 2619 | 38 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2582 | 2619 | 37 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2583 | 2619 | 36 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2583 | 2584 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2584 | 2617 | 33 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2614 | 2617 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2585 | 2615 | 30 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2585 | 2615 | 30 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2586 | 2614 | 28 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2586 | 2587 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2587 | 2608 | 21 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2608 | 2612 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2588 | 2612 | 24 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2588 | 2589 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2589 | 2590 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2590 | 2591 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 512 | 2610 | 2098 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2592 | 2607 | 15 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 680 | 2610 | 1930 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2593 | 2610 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2593 | 2609 | 16 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2609 | 2612 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2529 | 2529 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2529 | 2530 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2530 | 2574 | 44 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2531 | 2532 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2532 | 2533 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2533 | 2574 | 41 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2534 | 2574 | 40 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2534 | 2535 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2535 | 2573 | 38 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2536 | 2573 | 37 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2537 | 2573 | 36 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2537 | 2538 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2538 | 2571 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2568 | 2571 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2539 | 2569 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2539 | 2569 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2540 | 2568 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2540 | 2541 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2541 | 2562 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2562 | 2566 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2542 | 2566 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2542 | 2543 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2543 | 2544 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2544 | 2545 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 494 | 2564 | 2070 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2546 | 2561 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2561 | 2564 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2547 | 2564 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2547 | 2563 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2563 | 2566 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2806 | 2806 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2806 | 2807 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2807 | 2851 | 44 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2808 | 2809 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2809 | 2810 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2810 | 2851 | 41 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2811 | 2851 | 40 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2811 | 2812 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 241 | 2812 | 2571 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2714 | 2714 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2714 | 2715 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2715 | 2759 | 44 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2716 | 2717 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2717 | 2718 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2718 | 2759 | 41 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2719 | 2759 | 40 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 224 | 2719 | 2495 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 663 | 664 | 1 |
| reals | (register, 0x4008, 8) | ? | — | 519 | 1728 | 1209 |
| reals | (register, 0x4008, 8) | ? | — | 497 | 1728 | 1231 |
| reals | (register, 0x4008, 8) | ? | — | 693 | 1728 | 1035 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 628 | 629 | 1 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 658 | 659 | 1 |
| geometry | (register, 0x4000, 8) | ? | — | 224 | 3310 | 3086 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 327 | 328 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 674 | 675 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 519 | 520 | 1 |
| RVar6 | (register, 0x4000, 4) | ? | — | 247 | 250 | 3 |
| RVar7 | (register, 0x4000, 4) | ? | — | 281 | 286 | 5 |
| RVar7 | (register, 0x4000, 4) | ? | — | 365 | 370 | 5 |
| pRVar15 | (register, 0x40c0, 8) | ? | — | 442 | 3305 | 2863 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 337 | 2072 | 1735 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 528 | 2087 | 1559 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 333 | 3314 | 2981 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 316 | 2072 | 1756 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 528 | 2087 | 1559 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 433 | 2087 | 1654 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 314 | 317 | 3 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 353 | 2343 | 1990 |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 389 | 2343 | 1954 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 389 | 2343 | 1954 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 535 | 2075 | 1540 |
| lVar12 | (register, 0x4048, 8) | ? | — | 333 | 350 | 17 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 535 | 3327 | 2792 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 432 | 2075 | 1643 |
| buffer | (unique, 0x23700, 8) | ? | — | 2058 | 3284 | 1226 |
| buffer | (register, 0x40a8, 8) | ? | — | 2058 | 3284 | 1226 |
| buffer | (register, 0x40a8, 8) | ? | — | 358 | 2058 | 1700 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2483 | 2483 | 0 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2483 | 2484 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2484 | 2528 | 44 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2485 | 2486 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2486 | 2487 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2487 | 2528 | 41 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2488 | 2528 | 40 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2488 | 2489 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2489 | 2527 | 38 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2490 | 2527 | 37 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2491 | 2527 | 36 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2491 | 2492 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2492 | 2525 | 33 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2522 | 2525 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2493 | 2523 | 30 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2493 | 2523 | 30 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2494 | 2522 | 28 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2494 | 2495 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2495 | 2516 | 21 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2516 | 2520 | 4 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2496 | 2520 | 24 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2496 | 2497 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2497 | 2498 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2498 | 2499 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 788 | 2518 | 1730 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2500 | 2515 | 15 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2515 | 2518 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2501 | 2518 | 17 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2501 | 2517 | 16 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2517 | 2520 | 3 |
| RVar4 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| RVar4 | (register, 0x4000, 4) | ? | — | 561 | 562 | 1 |
| RVar5 | (unique, 0x4fd00, 4) | ? | — | 276 | 297 | 21 |
| RVar5 | (unique, 0x4fd00, 4) | ? | — | 359 | 380 | 21 |
| RVar5 | (unique, 0x4fd00, 4) | ? | — | 514 | 2369 | 1855 |
| RVar5 | (unique, 0x4fd00, 4) | ? | — | 702 | 2369 | 1667 |
| RVar5 | (register, 0x4000, 4) | ? | — | 125 | 709 | 584 |
| RVar5 | (register, 0x4000, 4) | ? | — | 164 | 170 | 6 |
| RVar5 | (register, 0x4000, 4) | ? | — | 449 | 455 | 6 |
| RVar5 | (register, 0x4010, 4) | ? | — | 519 | 2369 | 1850 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 385 | 3345 | 2960 |
| uVar3 | (unique, 0x100003f8, 4) | ? | — | 138 | 3340 | 3202 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 382 | 3344 | 2962 |
| RStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2760 | 2760 | 0 |
| RStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2760 | 2761 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2761 | 2805 | 44 |
| RStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2762 | 2763 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2763 | 2764 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2764 | 2805 | 41 |
| RStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2765 | 2805 | 40 |
| RStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 224 | 2765 | 2541 |
| stream | (register, 0x4000, 8) | ? | — | 43 | 674 | 631 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar11 | RpGeometry * | (register, 0x4000, 8) |
| pRVar9 | RpMaterialList * | (register, 0x4000, 8) |
| pRVar10 | RwPluginRegistry * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3bd5d4 | INDIRECT@0x3bd5dc |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3bd610 | INDIRECT@0x3bd638, MULTIEQUAL@0x3bd650, MULTIEQUAL@0x3bd6ec, MULTIEQUAL@0x3bd6ec |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3bd650 | MULTIEQUAL@0x3bd668, MULTIEQUAL@0x3bd690 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3bd668 | INDIRECT@0x3bd674 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3bd690 | INDIRECT@0x3bd6ac, MULTIEQUAL@0x3bd6ec |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3bd6ec | MULTIEQUAL@0x3bd708 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3bd708 | INDIRECT@0x3bd718 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3bd788 | MULTIEQUAL@0x3bd7a4, MULTIEQUAL@0x3bd7b0 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3bd7a4 | INDIRECT@0x3bd7a8 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3bd7b0 | MULTIEQUAL@0x3bd708 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3bd5d4 | INDIRECT@0x3bd5dc |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bd5d4 | INDIRECT@0x3bd5dc |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bd610 | INDIRECT@0x3bd638, MULTIEQUAL@0x3bd650, MULTIEQUAL@0x3bd6ec, MULTIEQUAL@0x3bd6ec |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bd650 | MULTIEQUAL@0x3bd668, MULTIEQUAL@0x3bd690 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bd668 | INDIRECT@0x3bd674 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bd690 | INDIRECT@0x3bd6ac, MULTIEQUAL@0x3bd6ec |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bd6ec | MULTIEQUAL@0x3bd708, MULTIEQUAL@0x3bd7c4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bd708 | INDIRECT@0x3bd718 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bd788 | MULTIEQUAL@0x3bd7a4, MULTIEQUAL@0x3bd7b0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bd7a4 | INDIRECT@0x3bd7a8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bd7b0 | MULTIEQUAL@0x3bd708, MULTIEQUAL@0x3bd7c4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bd7c4 | INDIRECT@0x3bd7d4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bd81c | INDIRECT@0x3bd824 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bd5d4 | INDIRECT@0x3bd5dc |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bd610 | INDIRECT@0x3bd638, MULTIEQUAL@0x3bd650, MULTIEQUAL@0x3bd6ec, MULTIEQUAL@0x3bd6ec |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bd650 | MULTIEQUAL@0x3bd668, MULTIEQUAL@0x3bd690 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bd668 | INDIRECT@0x3bd674 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bd690 | INDIRECT@0x3bd6ac, MULTIEQUAL@0x3bd6ec |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bd6ec | MULTIEQUAL@0x3bd708 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bd708 | INDIRECT@0x3bd718 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bd788 | INT_NOTEQUAL@0x3bd78c, MULTIEQUAL@0x3bd7a4, MULTIEQUAL@0x3bd7b0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bd7a4 | INDIRECT@0x3bd7a8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bd7b0 | MULTIEQUAL@0x3bd708 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bd5d4 | INDIRECT@0x3bd5dc |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bd610 | INDIRECT@0x3bd638, MULTIEQUAL@0x3bd650, MULTIEQUAL@0x3bd6ec, MULTIEQUAL@0x3bd6ec |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bd650 | MULTIEQUAL@0x3bd668, MULTIEQUAL@0x3bd690 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bd668 | INDIRECT@0x3bd674 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bd690 | INDIRECT@0x3bd6ac, MULTIEQUAL@0x3bd6ec |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bd6ec | MULTIEQUAL@0x3bd708 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bd708 | INDIRECT@0x3bd718 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bd788 | MULTIEQUAL@0x3bd7a4, MULTIEQUAL@0x3bd7b0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bd7a4 | INDIRECT@0x3bd7a8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bd7b0 | MULTIEQUAL@0x3bd708 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bd5d4 | INDIRECT@0x3bd5dc |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3bd5d4 | INDIRECT@0x3bd5dc |
| reals | (register, 0x4008, 8) | 0x3bd7a4 | CALL@0x3bd7a8 |
| lVar13 | (register, 0x40b0, 8) | 0x3bd668 | INT_ADD@0x3bd668, INT_ADD@0x3bd680, INT_ADD@0x3bd684 |
| lVar13 | (register, 0x40b8, 8) | 0x3bd708 | INT_ADD@0x3bd7b4 |
| iVar14 | (register, 0x40b8, 4) | 0x3bd6c4 | INT_ADD@0x3bd6c8 |
| lVar12 | (register, 0x40b0, 8) | 0x3bd708 | INT_ADD@0x3bd750, INT_ADD@0x3bd750, INT_ADD@0x3bd75c, INT_ADD@0x3bd798, INT_ADD@0x3bd7b8 |
| buffer | (register, 0x40a8, 8) | 0x3bd6c4 | PTRSUB@0x3bd6c4, PTRSUB@0x3bd6c4, PTRSUB@0x3bd6d0, PTRSUB@0x3bd6d8, PTRSUB@0x3bd6dc, PT... |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3bd5d4 | INDIRECT@0x3bd5dc |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3bd610 | INDIRECT@0x3bd638, MULTIEQUAL@0x3bd650, MULTIEQUAL@0x3bd6ec, MULTIEQUAL@0x3bd6ec |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3bd650 | MULTIEQUAL@0x3bd668, MULTIEQUAL@0x3bd690 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3bd668 | INDIRECT@0x3bd674 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3bd690 | INDIRECT@0x3bd6ac, MULTIEQUAL@0x3bd6ec |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3bd6ec | MULTIEQUAL@0x3bd708 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3bd708 | INDIRECT@0x3bd718 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3bd788 | MULTIEQUAL@0x3bd7a4, MULTIEQUAL@0x3bd7b0 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3bd7a4 | INDIRECT@0x3bd7a8 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3bd7b0 | MULTIEQUAL@0x3bd708 |
| RVar5 | (register, 0x4010, 4) | 0x3bd7a4 | CALL@0x3bd7a8 |
| RStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bd5d4 | INDIRECT@0x3bd5dc |

### SSA Def-Use Graph

Nodes: 236 | Edges: 596

## Decompiler AST

Nodes: 989 | Edges: 988

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bd4f8 | — |
| block_1 | BlockNode | B1 | 0x3bd558 | — |
| block_2 | BlockNode | B2 | 0x3bd528 | — |
| block_3 | BlockNode | B3 | 0x3bd578 | — |
| block_4 | BlockNode | B4 | 0x3bd5cc | — |
| block_5 | BlockNode | B5 | 0x3bd558 | — |
| block_6 | BlockNode | B6 | 0x3bd590 | — |
| block_7 | BlockNode | B7 | 0x3bd558 | — |
| block_8 | BlockNode | B8 | 0x3bd598 | — |
| block_9 | BlockNode | B9 | 0x3bd558 | — |
| block_10 | BlockNode | B10 | 0x3bd5b0 | — |
| block_11 | BlockNode | B11 | 0x3bd5d4 | — |
| block_12 | BlockNode | B12 | 0x3bd55c | — |
| block_13 | BlockNode | B13 | 0x3bd5f4 | — |
| block_14 | BlockNode | B14 | 0x3bd600 | — |
| block_15 | BlockNode | B15 | 0x3bd610 | — |
| block_16 | BlockNode | B16 | 0x3bd618 | — |
| block_17 | BlockNode | B17 | 0x3bd620 | — |
| block_18 | BlockNode | B18 | 0x3bd628 | — |
| block_19 | BlockNode | B19 | 0x3bd644 | — |
| block_20 | BlockNode | B20 | 0x3bd650 | — |
| block_21 | BlockNode | B21 | 0x3bd65c | — |
| block_22 | BlockNode | B22 | 0x3bd668 | — |
| block_23 | BlockNode | B23 | 0x3bd67c | — |
| block_24 | BlockNode | B24 | 0x3bd690 | — |
| block_25 | BlockNode | B25 | 0x3bd698 | — |
| block_26 | BlockNode | B26 | 0x3bd6b8 | — |
| block_27 | BlockNode | B27 | 0x3bd6c4 | — |
| block_28 | BlockNode | B28 | 0x3bd6ec | — |
| block_29 | BlockNode | B29 | 0x3bd6f8 | — |
| block_30 | BlockNode | B30 | 0x3bd708 | — |
| block_31 | BlockNode | B31 | 0x3bd724 | — |
| block_32 | BlockNode | B32 | 0x3bd75c | — |
| block_33 | BlockNode | B33 | 0x3bd778 | — |
| block_34 | BlockNode | B34 | 0x3bd788 | — |
| block_35 | BlockNode | B35 | 0x3bd790 | — |
| block_36 | BlockNode | B36 | 0x3bd770 | — |
| block_37 | BlockNode | B37 | 0x3bd7a4 | — |
| block_38 | BlockNode | B38 | 0x3bd7b0 | — |
| block_39 | BlockNode | B39 | 0x3bd7c4 | — |
| block_40 | BlockNode | B40 | 0x3bd558 | — |
| block_41 | BlockNode | B41 | 0x3bd7dc | — |
| block_42 | BlockNode | B42 | 0x3bd7f8 | — |
| block_43 | BlockNode | B43 | 0x3bd804 | — |
| block_44 | BlockNode | B44 | 0x3bd814 | — |
| block_45 | BlockNode | B45 | 0x3bd81c | — |
| block_46 | BlockNode | B46 | 0x3bd82c | — |
| block_47 | BlockNode | B47 | 0x3bd838 | — |
| block_48 | BlockNode | B48 | 0x3bd840 | — |
| block_49 | BlockNode | B49 | 0x3bd858 | — |
| block_50 | BlockNode | B50 | 0x3bd55c | — |
| block_51 | BlockNode | B51 | 0x3bd864 | — |
| block_52 | BlockNode | B52 | 0x3bd53c | — |
| block_53 | BlockNode | B53 | 0x3bd558 | — |
| stmt_0 | StmtNode | assignment | 0x3bd4f8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bd4f8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bd4f8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bd4f8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bd514 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3bd520 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_12 | StmtNode | assignment | 0x3bd520 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bd520 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bd520 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bd520 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bd520 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bd520 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bd520 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bd520 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bd520 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bd520 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bd520 | 16 |
| expr_33 | ExprNode | (unique, 0x100003f8, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bd524 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3bd524 | 18 |
| expr_37 | ExprNode | None (ram, 0x3bd558, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bd52c | 19 |
| expr_39 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x34000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bd530 | 20 |
| expr_41 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bd534 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3bd538 | 22 |
| expr_45 | ExprNode | None (ram, 0x3bd578, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bd544 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x3bd548 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000004, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bd548 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | call | 0x3bd554 | 26 |
| expr_53 | ExprNode | None (ram, 0x31c910, 8), (register, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bd554 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bd554 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x4000, 4), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bd55c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bd55c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bd55c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bd55c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bd55c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bd55c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bd55c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bd55c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | return | 0x3bd574 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x3bd574 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x3bd574 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x3bd574 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x3bd574 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | return | 0x3bd574 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | return | 0x3bd574 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | return | 0x3bd574 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bd578 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_92 | StmtNode | call | 0x3bd584 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_94 | StmtNode | assignment | 0x3bd584 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x7d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bd584 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x7d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bd584 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x7d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bd584 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bd584 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x7d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bd584 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bd584 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bd584 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bd584 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bd584 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bd58c | 57 |
| expr_115 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100003f8, 4), (const, 0x34001, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3bd58c | 58 |
| expr_117 | ExprNode | None (ram, 0x3bd5cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bd590 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3bd594 | 60 |
| expr_121 | ExprNode | None (ram, 0x3bd558, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bd598 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3bd5a4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_126 | StmtNode | assignment | 0x3bd5a4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xa4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bd5a4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xa4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bd5a4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bd5a4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bd5a4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bd5a4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bd5a4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bd5a4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bd5a4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bd5a4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bd5a8 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3bd5ac | 74 |
| expr_149 | ExprNode | None (ram, 0x3bd558, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bd5b0 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_152 | StmtNode | call | 0x3bd5b8 | 76 |
| expr_153 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bd5b8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xbc, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bd5b8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xbc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bd5b8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xbc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bd5b8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xbc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bd5b8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xbc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bd5b8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xbc, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bd5b8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xbc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bd5b8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xbc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bd5b8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bd5b8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xbc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bd5bc | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_176 | StmtNode | call | 0x3bd5c4 | 88 |
| expr_177 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bd5c4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bd5c4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bd5c4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xc8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bd5c4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bd5c4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bd5c4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bd5c4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bd5c4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bd5c4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bd5c4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc8, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x3bd5c8 | 99 |
| expr_199 | ExprNode | None (ram, 0x3bd5d4, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bd5cc | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x3bd5d0 | 101 |
| expr_203 | ExprNode | None (ram, 0x3bd558, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bd5d4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x3bd5d4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x3bd5d4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x3bd5d4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x3bd5d4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x3bd5d4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x3bd5d4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x3bd5d4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x3bd5d4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x3bd5d4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x3bd5d4 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x3bd5dc | 113 |
| expr_227 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x10, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bd5dc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bd5dc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xd3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bd5dc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xd3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bd5dc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bd5dc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xd3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bd5dc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bd5dc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xd3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bd5dc | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bd5dc | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bd5dc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd3, 4) | — | — |
| stmt_248 | StmtNode | call | 0x3bd5e8 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x3bc7a8, 8), (stack, 0xffffffffffffffb8, 4), (st... | — | — |
| stmt_250 | StmtNode | assignment | 0x3bd5e8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3bd5e8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xe0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3bd5e8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3bd5e8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3bd5e8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bd5e8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3bd5e8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3bd5e8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bd5e8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bd5f0 | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x3bd5f0 | 135 |
| expr_271 | ExprNode | None (ram, 0x3bd55c, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3bd5fc | 136 |
| expr_273 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffffbc, 4), (const, 0x2, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x3bd5fc | 137 |
| expr_275 | ExprNode | None (ram, 0x3bd610, 1), (unique, 0x2400, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3bd600 | 138 |
| expr_277 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_278 | StmtNode | call | 0x3bd608 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (ram, 0x3bc9e4, 8), (register, 0x4000, 8), (unique, 0x7... | — | — |
| stmt_280 | StmtNode | assignment | 0x3bd608 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xf7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3bd608 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xf7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3bd608 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xf7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3bd608 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3bd608 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xf7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3bd608 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xf7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3bd608 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xf7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bd60c | 147 |
| expr_295 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x3bd60c | 148 |
| expr_297 | ExprNode | None (ram, 0x3bd864, 1), (unique, 0x30c00, 1) | — | — |
| stmt_298 | StmtNode | load | 0x3bd610 | 149 |
| expr_299 | ExprNode | (unique, 0x100003ec, 4) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3bd610 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x3bd610 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x3bd610 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x3bd610 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x3bd610 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x3bd610 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x3bd610 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x3bd610 | 157 |
| expr_315 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3bd614 | 158 |
| expr_317 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000175, 1), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x3bd614 | 159 |
| expr_319 | ExprNode | None (ram, 0x3bd6ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3bd614 | 160 |
| expr_321 | ExprNode | (unique, 0x10000175, 1) (unique, 0x100003ec, 4), (const, 0x1000000, 4) | — | — |
| stmt_322 | StmtNode | load | 0x3bd618 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3bd618 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3bd61c | 163 |
| expr_327 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x3bd61c | 164 |
| expr_329 | ExprNode | None (ram, 0x3bd6ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3bd624 | 165 |
| expr_331 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000177, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x3bd624 | 166 |
| expr_333 | ExprNode | None (ram, 0x3bd650, 1), (unique, 0x30c00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3bd624 | 167 |
| expr_335 | ExprNode | (unique, 0x10000176, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3bd624 | 168 |
| expr_337 | ExprNode | (unique, 0x10000177, 1) (unique, 0x10000176, 1), (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | load | 0x3bd628 | 169 |
| expr_339 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3bd628 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3bd62c | 171 |
| expr_343 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_344 | StmtNode | call | 0x3bd638 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_346 | StmtNode | assignment | 0x3bd638 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x119, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3bd638 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x119, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3bd638 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x119, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3bd638 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x119, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3bd638 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x119, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3bd638 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x119, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3bd63c | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x3bd640 | 180 |
| expr_361 | ExprNode | None (ram, 0x3bd864, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | load | 0x3bd644 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3bd644 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_366 | StmtNode | call | 0x3bd64c | 183 |
| expr_367 | ExprNode | None (ram, 0x324250, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3bd64c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x129, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3bd64c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x129, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3bd64c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x129, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3bd64c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x129, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3bd64c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x129, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3bd64c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x129, 4) | — | — |
| stmt_380 | StmtNode | load | 0x3bd650 | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3bd650 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x3bd650 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x3bd650 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x3bd650 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x3bd650 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x3bd650 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x3bd650 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3bd658 | 198 |
| expr_397 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x3bd658 | 199 |
| expr_399 | ExprNode | None (ram, 0x3bd690, 1), (unique, 0x2400, 1) | — | — |
| stmt_400 | StmtNode | load | 0x3bd65c | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3bd65c | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3bd660 | 202 |
| expr_405 | ExprNode | (register, 0x40b0, 8) (const, 0x9, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3bd664 | 203 |
| expr_407 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_408 | StmtNode | load | 0x3bd668 | 204 |
| expr_409 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3bd668 | 205 |
| expr_411 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3bd668 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x3bd668 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x3bd668 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x3bd668 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x3bd668 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x3bd668 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x3bd668 | 212 |
| expr_425 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3bd668 | 213 |
| expr_427 | ExprNode | (unique, 0x1000037c, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3bd668 | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000231, 8), (unique, 0x1000037c, 8), (const,... | — | — |
| stmt_430 | StmtNode | call | 0x3bd674 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_432 | StmtNode | assignment | 0x3bd674 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x147, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3bd674 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x147, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3bd674 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x147, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3bd674 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x147, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3bd674 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x147, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3bd674 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x147, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3bd674 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bd4f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x3bd4f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x3bd4f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x3bd4f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x3bd514 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 5 | 0x3bd520 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 6 | 0x3bd520 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x3bd520 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x3bd520 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2b, 4) | inferred |
| 9 | 0x3bd520 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x3bd520 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2b, 4) | inferred |
| 11 | 0x3bd520 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x3bd520 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4) | inferred |
| 13 | 0x3bd520 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2b, 4) | inferred |
| 14 | 0x3bd520 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | inferred |
| 15 | 0x3bd520 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | inferred |
| 16 | 0x3bd520 | (unique, 0x100003f8, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (unique, 0x100003f8, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 17 | 0x3bd524 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3bd524 | if ((unique, 0x31500, 1)) goto (ram, 0x3bd558, 1) |  | (ram, 0x3bd558, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x3bd52c | (unique, 0x79000, 4) = (stack, 0xffffffffffffff9c, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x34000, 4) | exact |
| 20 | 0x3bd530 | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 21 | 0x3bd534 | (register, 0x105, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (register, 0x105, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 22 | 0x3bd538 | if ((register, 0x105, 1)) goto (ram, 0x3bd578, 1) |  | (ram, 0x3bd578, 1), (register, 0x105, 1) | inferred |
| 23 | 0x3bd544 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x3bd548 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 25 | 0x3bd548 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4a, 4) | inferred |
| 26 | 0x3bd554 | (ram, 0x31c910, 8)((register, 0x8, 8)) |  | (ram, 0x31c910, 8), (register, 0x8, 8) | inferred |
| 27 | 0x3bd554 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4f, 4) | inferred |
| 28 | 0x3bd554 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x4000, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x4000, 4), (const, 0x4f, 4) | inferred |
| 29 | 0x3bd55c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x3bd55c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x3bd55c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x3bd55c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x3bd55c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x3bd55c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x3bd55c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x3bd55c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x3bd574 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x3bd574 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x3bd574 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x3bd574 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x3bd574 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x3bd574 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x3bd574 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x3bd574 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x3bd578 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 46 | 0x3bd584 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x10, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 47 | 0x3bd584 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7d, 4) | inferred |
| 48 | 0x3bd584 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7d, 4) | inferred |
| 49 | 0x3bd584 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7d, 4) | inferred |
| 50 | 0x3bd584 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7d, 4) | inferred |
| 51 | 0x3bd584 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7d, 4) | inferred |
| 52 | 0x3bd584 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4) | inferred |
| 53 | 0x3bd584 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4) | inferred |
| 54 | 0x3bd584 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4) | inferred |
| 55 | 0x3bd584 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4) | inferred |
| 56 | 0x3bd584 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4) | inferred |
| 57 | 0x3bd58c | (unique, 0x1d00, 1) = int_less((unique, 0x100003f8, 4), (const, 0x34001, 4)) | (unique, 0x1d00, 1) | (unique, 0x100003f8, 4), (const, 0x34001, 4) | inferred |
| 58 | 0x3bd58c | if ((unique, 0x1d00, 1)) goto (ram, 0x3bd5cc, 1) |  | (ram, 0x3bd5cc, 1), (unique, 0x1d00, 1) | inferred |
| 59 | 0x3bd590 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 60 | 0x3bd594 | if ((register, 0x108, 1)) goto (ram, 0x3bd558, 1) |  | (ram, 0x3bd558, 1), (register, 0x108, 1) | inferred |
| 61 | 0x3bd598 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 62 | 0x3bd5a4 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0xc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 63 | 0x3bd5a4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa4, 4) | inferred |
| 64 | 0x3bd5a4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xa4, 4) | inferred |
| 65 | 0x3bd5a4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa4, 4) | inferred |
| 66 | 0x3bd5a4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa4, 4) | inferred |
| 67 | 0x3bd5a4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa4, 4) | inferred |
| 68 | 0x3bd5a4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa4, 4) | inferred |
| 69 | 0x3bd5a4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa4, 4) | inferred |
| 70 | 0x3bd5a4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa4, 4) | inferred |
| 71 | 0x3bd5a4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4) | inferred |
| 72 | 0x3bd5a4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4) | inferred |
| 73 | 0x3bd5a8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 74 | 0x3bd5ac | if ((register, 0x108, 1)) goto (ram, 0x3bd558, 1) |  | (ram, 0x3bd558, 1), (register, 0x108, 1) | inferred |
| 75 | 0x3bd5b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 76 | 0x3bd5b8 | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 77 | 0x3bd5b8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xbc, 4) | inferred |
| 78 | 0x3bd5b8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xbc, 4) | inferred |
| 79 | 0x3bd5b8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xbc, 4) | inferred |
| 80 | 0x3bd5b8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbc, 4) | inferred |
| 81 | 0x3bd5b8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbc, 4) | inferred |
| 82 | 0x3bd5b8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xbc, 4) | inferred |
| 83 | 0x3bd5b8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xbc, 4) | inferred |
| 84 | 0x3bd5b8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xbc, 4) | inferred |
| 85 | 0x3bd5b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4) | inferred |
| 86 | 0x3bd5b8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xbc, 4) | inferred |
| 87 | 0x3bd5bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 88 | 0x3bd5c4 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 89 | 0x3bd5c4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc8, 4) | inferred |
| 90 | 0x3bd5c4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc8, 4) | inferred |
| 91 | 0x3bd5c4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc8, 4) | inferred |
| 92 | 0x3bd5c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc8, 4) | inferred |
| 93 | 0x3bd5c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc8, 4) | inferred |
| 94 | 0x3bd5c4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc8, 4) | inferred |
| 95 | 0x3bd5c4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4) | inferred |
| 96 | 0x3bd5c4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4) | inferred |
| 97 | 0x3bd5c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4) | inferred |
| 98 | 0x3bd5c4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc8, 4) | inferred |
| 99 | 0x3bd5c8 | branch((ram, 0x3bd5d4, 1)) |  | (ram, 0x3bd5d4, 1) | inferred |
| 100 | 0x3bd5cc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 101 | 0x3bd5d0 | if ((register, 0x108, 1)) goto (ram, 0x3bd558, 1) |  | (ram, 0x3bd558, 1), (register, 0x108, 1) | inferred |
| 102 | 0x3bd5d4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 103 | 0x3bd5d4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 104 | 0x3bd5d4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 105 | 0x3bd5d4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 106 | 0x3bd5d4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 107 | 0x3bd5d4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 108 | 0x3bd5d4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 109 | 0x3bd5d4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 110 | 0x3bd5d4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 111 | 0x3bd5d4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 112 | 0x3bd5d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 113 | 0x3bd5dc | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x10, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x10, 4) | inferred |
| 114 | 0x3bd5dc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd3, 4) | inferred |
| 115 | 0x3bd5dc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd3, 4) | inferred |
| 116 | 0x3bd5dc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xd3, 4) | inferred |
| 117 | 0x3bd5dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd3, 4) | inferred |
| 118 | 0x3bd5dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd3, 4) | inferred |
| 119 | 0x3bd5dc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4) | inferred |
| 120 | 0x3bd5dc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xd3, 4) | inferred |
| 121 | 0x3bd5dc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd3, 4) | inferred |
| 122 | 0x3bd5dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd3, 4) | inferred |
| 123 | 0x3bd5dc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd3, 4) | inferred |
| 124 | 0x3bd5e8 | (register, 0x4000, 8) = (ram, 0x3bc7a8, 8)((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x4000, 8) | (ram, 0x3bc7a8, 8), (stack, 0xffffffffffffffb8, 4), (stack, 0xfffff... | inferred |
| 125 | 0x3bd5e8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe0, 4) | inferred |
| 126 | 0x3bd5e8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xe0, 4) | inferred |
| 127 | 0x3bd5e8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe0, 4) | inferred |
| 128 | 0x3bd5e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe0, 4) | inferred |
| 129 | 0x3bd5e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe0, 4) | inferred |
| 130 | 0x3bd5e8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4) | inferred |
| 131 | 0x3bd5e8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe0, 4) | inferred |
| 132 | 0x3bd5e8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe0, 4) | inferred |
| 133 | 0x3bd5e8 | (stack, 0xffffffffffffffb0, 1) = subpiece((stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 4), (const, 0x0, 4) | inferred |
| 134 | 0x3bd5f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x3bd5f0 | if ((unique, 0x31600, 1)) goto (ram, 0x3bd55c, 1) |  | (ram, 0x3bd55c, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x3bd5fc | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffffbc, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0x2, 4) | inferred |
| 137 | 0x3bd5fc | if ((unique, 0x2400, 1)) goto (ram, 0x3bd610, 1) |  | (ram, 0x3bd610, 1), (unique, 0x2400, 1) | inferred |
| 138 | 0x3bd600 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffbc, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4) | exact |
| 139 | 0x3bd608 | (register, 0x4000, 4) = (ram, 0x3bc9e4, 8)((register, 0x4000, 8), (unique, 0x78c00, 4)) | (register, 0x4000, 4) | (ram, 0x3bc9e4, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | inferred |
| 140 | 0x3bd608 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf7, 4) | inferred |
| 141 | 0x3bd608 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf7, 4) | inferred |
| 142 | 0x3bd608 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xf7, 4) | inferred |
| 143 | 0x3bd608 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf7, 4) | inferred |
| 144 | 0x3bd608 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf7, 4) | inferred |
| 145 | 0x3bd608 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf7, 4) | inferred |
| 146 | 0x3bd608 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xf7, 4) | inferred |
| 147 | 0x3bd60c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 148 | 0x3bd60c | if ((unique, 0x30c00, 1)) goto (ram, 0x3bd864, 1) |  | (ram, 0x3bd864, 1), (unique, 0x30c00, 1) | inferred |
| 149 | 0x3bd610 | (unique, 0x100003ec, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003ec, 4) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 150 | 0x3bd610 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 151 | 0x3bd610 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 152 | 0x3bd610 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 153 | 0x3bd610 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 154 | 0x3bd610 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 155 | 0x3bd610 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 156 | 0x3bd610 | (stack, 0xffffffffffffffb0, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 157 | 0x3bd610 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 158 | 0x3bd614 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000175, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000175, 1), (const, 0x0, 4) | inferred |
| 159 | 0x3bd614 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bd6ec, 1) |  | (ram, 0x3bd6ec, 1), (unique, 0x30c00, 1) | inferred |
| 160 | 0x3bd614 | (unique, 0x10000175, 1) = int_and((unique, 0x100003ec, 4), (const, 0x1000000, 4)) | (unique, 0x10000175, 1) | (unique, 0x100003ec, 4), (const, 0x1000000, 4) | inferred |
| 161 | 0x3bd618 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x3bd618 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 163 | 0x3bd61c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 164 | 0x3bd61c | if ((unique, 0x31500, 1)) goto (ram, 0x3bd6ec, 1) |  | (ram, 0x3bd6ec, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x3bd624 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000177, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000177, 1), (const, 0x0, 1) | inferred |
| 166 | 0x3bd624 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bd650, 1) |  | (ram, 0x3bd650, 1), (unique, 0x30c00, 1) | inferred |
| 167 | 0x3bd624 | (unique, 0x10000176, 1) = int_right((stack, 0xffffffffffffffb0, 1), (const, 0x3, 4)) | (unique, 0x10000176, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x3, 4) | inferred |
| 168 | 0x3bd624 | (unique, 0x10000177, 1) = int_and((unique, 0x10000176, 1), (const, 0x1, 1)) | (unique, 0x10000177, 1) | (unique, 0x10000176, 1), (const, 0x1, 1) | inferred |
| 169 | 0x3bd628 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x3bd628 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 171 | 0x3bd62c | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 172 | 0x3bd638 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 173 | 0x3bd638 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x119, 4) | inferred |
| 174 | 0x3bd638 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x119, 4) | inferred |
| 175 | 0x3bd638 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x119, 4) | inferred |
| 176 | 0x3bd638 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x119, 4) | inferred |
| 177 | 0x3bd638 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x119, 4) | inferred |
| 178 | 0x3bd638 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x119, 4) | inferred |
| 179 | 0x3bd63c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x4fd00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x4fd00, 4) | inferred |
| 180 | 0x3bd640 | if ((register, 0x108, 1)) goto (ram, 0x3bd864, 1) |  | (ram, 0x3bd864, 1), (register, 0x108, 1) | inferred |
| 181 | 0x3bd644 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x3bd644 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 183 | 0x3bd64c | (ram, 0x324250, 8)((register, 0x4000, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x324250, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4) | inferred |
| 184 | 0x3bd64c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x129, 4) | inferred |
| 185 | 0x3bd64c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x129, 4) | inferred |
| 186 | 0x3bd64c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x129, 4) | inferred |
| 187 | 0x3bd64c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x129, 4) | inferred |
| 188 | 0x3bd64c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x129, 4) | inferred |
| 189 | 0x3bd64c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x129, 4) | inferred |
| 190 | 0x3bd650 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x3bd650 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 192 | 0x3bd650 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 193 | 0x3bd650 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 194 | 0x3bd650 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 195 | 0x3bd650 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 196 | 0x3bd650 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 197 | 0x3bd650 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 198 | 0x3bd658 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 199 | 0x3bd658 | if ((unique, 0x2400, 1)) goto (ram, 0x3bd690, 1) |  | (ram, 0x3bd690, 1), (unique, 0x2400, 1) | inferred |
| 200 | 0x3bd65c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x3bd65c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 202 | 0x3bd660 | (register, 0x40b0, 8) = copy((const, 0x9, 8)) | (register, 0x40b0, 8) | (const, 0x9, 8) | inferred |
| 203 | 0x3bd664 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 204 | 0x3bd668 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 205 | 0x3bd668 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 206 | 0x3bd668 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 207 | 0x3bd668 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 208 | 0x3bd668 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 209 | 0x3bd668 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 210 | 0x3bd668 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 211 | 0x3bd668 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 212 | 0x3bd668 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 213 | 0x3bd668 | (unique, 0x1000037c, 8) = (register, 0x40b0, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x1000037c, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 214 | 0x3bd668 | (unique, 0xe300, 8) = ptradd((unique, 0x10000231, 8), (unique, 0x1000037c, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000231, 8), (unique, 0x1000037c, 8), (const, 0x8, 8) | inferred |
| 215 | 0x3bd674 | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (unique, 0x100003fc, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x100003fc, 8),... | inferred |
| 216 | 0x3bd674 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x147, 4) | inferred |
| 217 | 0x3bd674 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x147, 4) | inferred |
| 218 | 0x3bd674 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x147, 4) | inferred |
| 219 | 0x3bd674 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x147, 4) | inferred |
| 220 | 0x3bd674 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x147, 4) | inferred |
| 221 | 0x3bd674 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x147, 4) | inferred |
| 222 | 0x3bd674 | (unique, 0x100003fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003fc, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 223 | 0x3bd678 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x3bd678 | if ((unique, 0x31600, 1)) goto (ram, 0x3bd864, 1) |  | (ram, 0x3bd864, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x3bd67c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x3bd67c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 227 | 0x3bd67c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 228 | 0x3bd680 | (register, 0x4048, 8) = (register, 0x40b0, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4048, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 229 | 0x3bd684 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 230 | 0x3bd68c | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 231 | 0x3bd68c | if ((unique, 0x2400, 1)) goto (ram, 0x3bd668, 1) |  | (ram, 0x3bd668, 1), (unique, 0x2400, 1) | inferred |
| 232 | 0x3bd690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x3bd690 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 234 | 0x3bd690 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 235 | 0x3bd690 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 236 | 0x3bd690 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 237 | 0x3bd690 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 238 | 0x3bd690 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 239 | 0x3bd690 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 240 | 0x3bd694 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 241 | 0x3bd694 | if ((unique, 0x31500, 1)) goto (ram, 0x3bd6ec, 1) |  | (ram, 0x3bd6ec, 1), (unique, 0x31500, 1) | inferred |
| 242 | 0x3bd698 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x3bd698 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 244 | 0x3bd69c | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 245 | 0x3bd6ac | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 246 | 0x3bd6ac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x16d, 4) | inferred |
| 247 | 0x3bd6ac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x16d, 4) | inferred |
| 248 | 0x3bd6ac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x16d, 4) | inferred |
| 249 | 0x3bd6ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x16d, 4) | inferred |
| 250 | 0x3bd6ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x16d, 4) | inferred |
| 251 | 0x3bd6ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x16d, 4) | inferred |
| 252 | 0x3bd6b0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x4fd00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x4fd00, 4) | inferred |
| 253 | 0x3bd6b4 | if ((register, 0x108, 1)) goto (ram, 0x3bd864, 1) |  | (ram, 0x3bd864, 1), (register, 0x108, 1) | inferred |
| 254 | 0x3bd6c0 | (ram, 0x324250, 8)((register, 0x40a8, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x324250, 8), (register, 0x40a8, 8), (unique, 0x4fd00, 4) | inferred |
| 255 | 0x3bd6c0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x17c, 4) | inferred |
| 256 | 0x3bd6c0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x17c, 4) | inferred |
| 257 | 0x3bd6c0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x17c, 4) | inferred |
| 258 | 0x3bd6c0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x17c, 4) | inferred |
| 259 | 0x3bd6c0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x17c, 4) | inferred |
| 260 | 0x3bd6c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x17c, 4) | inferred |
| 261 | 0x3bd6c4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000404, 8) | exact |
| 262 | 0x3bd6c4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x1000040c, 8) | exact |
| 263 | 0x3bd6c4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 264 | 0x3bd6c4 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 265 | 0x3bd6c4 | (unique, 0x10000259, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 266 | 0x3bd6c4 | (unique, 0x10000261, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 267 | 0x3bd6c4 | (unique, 0x47f00, 8) = ptradd((unique, 0x10000261, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000261, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 268 | 0x3bd6c4 | (unique, 0x10000404, 8) = cast((unique, 0x10000259, 8)) | (unique, 0x10000404, 8) | (unique, 0x10000259, 8) | inferred |
| 269 | 0x3bd6c4 | (unique, 0x1000040c, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x1000040c, 8) | (unique, 0x47f00, 8) | inferred |
| 270 | 0x3bd6c8 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 271 | 0x3bd6d0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 272 | 0x3bd6d0 | (unique, 0x74a00, 2) = subpiece((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 273 | 0x3bd6d0 | (unique, 0x10000271, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3bd6d0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000271, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000271, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 275 | 0x3bd6d8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 276 | 0x3bd6d8 | (unique, 0x74a00, 2) = subpiece((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 277 | 0x3bd6d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x6, 8) | inferred |
| 278 | 0x3bd6dc | *((unique, 0x10000289, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x74a00, 2) | exact |
| 279 | 0x3bd6dc | (unique, 0x74a00, 2) = subpiece((unique, 0x100003f0, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x100003f0, 4), (const, 0x0, 4) | inferred |
| 280 | 0x3bd6dc | (unique, 0x10000289, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 281 | 0x3bd6dc | (unique, 0x100003f0, 4) = int_right((unique, 0x10000414, 4), (const, 0x10, 4)) | (unique, 0x100003f0, 4) | (unique, 0x10000414, 4), (const, 0x10, 4) | inferred |
| 282 | 0x3bd6dc | (unique, 0x10000414, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x10000414, 4) | (unique, 0x47c00, 4) | inferred |
| 283 | 0x3bd6e0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 284 | 0x3bd6e0 | (unique, 0x74a00, 2) = subpiece((unique, 0x100003f4, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x100003f4, 4), (const, 0x0, 4) | inferred |
| 285 | 0x3bd6e0 | (unique, 0x10000291, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 286 | 0x3bd6e0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000291, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000291, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 287 | 0x3bd6e0 | (unique, 0x100003f4, 4) = int_right((unique, 0x10000418, 4), (const, 0x10, 4)) | (unique, 0x100003f4, 4) | (unique, 0x10000418, 4), (const, 0x10, 4) | inferred |
| 288 | 0x3bd6e0 | (unique, 0x10000418, 4) = cast((unique, 0x48000, 4)) | (unique, 0x10000418, 4) | (unique, 0x48000, 4) | inferred |
| 289 | 0x3bd6e4 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 290 | 0x3bd6e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 291 | 0x3bd6e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3bd6c4, 1) |  | (ram, 0x3bd6c4, 1), (unique, 0x31300, 1) | inferred |
| 292 | 0x3bd6ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x3bd6ec | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 294 | 0x3bd6ec | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 295 | 0x3bd6ec | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 296 | 0x3bd6ec | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 297 | 0x3bd6ec | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 298 | 0x3bd6ec | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 299 | 0x3bd6ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 300 | 0x3bd6f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 301 | 0x3bd6f4 | if ((unique, 0x2400, 1)) goto (ram, 0x3bd7c4, 1) |  | (ram, 0x3bd7c4, 1), (unique, 0x2400, 1) | inferred |
| 302 | 0x3bd6fc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 303 | 0x3bd700 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 304 | 0x3bd704 | (unique, 0x100002b1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x100002b1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 305 | 0x3bd704 | (unique, 0x10000424, 8) = (unique, 0x1000041c, 8) + (const, 0x4, 8) | (unique, 0x10000424, 8) | (unique, 0x1000041c, 8), (const, 0x4, 8) | exact |
| 306 | 0x3bd704 | (unique, 0x1000041c, 8) = cast((unique, 0x100002b1, 8)) | (unique, 0x1000041c, 8) | (unique, 0x100002b1, 8) | inferred |
| 307 | 0x3bd704 | (unique, 0x23700, 8) = cast((unique, 0x10000424, 8)) | (unique, 0x23700, 8) | (unique, 0x10000424, 8) | inferred |
| 308 | 0x3bd708 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x3bd708 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 310 | 0x3bd708 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 311 | 0x3bd708 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 312 | 0x3bd708 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 313 | 0x3bd708 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 314 | 0x3bd708 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 315 | 0x3bd708 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 316 | 0x3bd708 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 317 | 0x3bd708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 318 | 0x3bd718 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x18, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 319 | 0x3bd718 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c1, 4) | inferred |
| 320 | 0x3bd718 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c1, 4) | inferred |
| 321 | 0x3bd718 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1c1, 4) | inferred |
| 322 | 0x3bd718 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4) | inferred |
| 323 | 0x3bd718 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4) | inferred |
| 324 | 0x3bd718 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4) | inferred |
| 325 | 0x3bd71c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x18, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x18, 4) | inferred |
| 326 | 0x3bd720 | if ((register, 0x108, 1)) goto (ram, 0x3bd864, 1) |  | (ram, 0x3bd864, 1), (register, 0x108, 1) | inferred |
| 327 | 0x3bd72c | (ram, 0x324250, 8)((register, 0x8, 8), (const, 0x18, 4)) |  | (ram, 0x324250, 8), (register, 0x8, 8), (const, 0x18, 4) | inferred |
| 328 | 0x3bd72c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4) | inferred |
| 329 | 0x3bd72c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1d3, 4) | inferred |
| 330 | 0x3bd72c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1d3, 4) | inferred |
| 331 | 0x3bd72c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4) | inferred |
| 332 | 0x3bd72c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4) | inferred |
| 333 | 0x3bd72c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1d3, 4) | inferred |
| 334 | 0x3bd738 | (ram, 0x330e70, 8)((register, 0x8, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (register, 0x8, 8), (const, 0xc, 4) | inferred |
| 335 | 0x3bd738 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d9, 4) | inferred |
| 336 | 0x3bd738 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1d9, 4) | inferred |
| 337 | 0x3bd738 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1d9, 4) | inferred |
| 338 | 0x3bd738 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1d9, 4) | inferred |
| 339 | 0x3bd738 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1d9, 4) | inferred |
| 340 | 0x3bd738 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1d9, 4) | inferred |
| 341 | 0x3bd744 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 342 | 0x3bd744 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1dd, 4) | inferred |
| 343 | 0x3bd744 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1dd, 4) | inferred |
| 344 | 0x3bd744 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1dd, 4) | inferred |
| 345 | 0x3bd744 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1dd, 4) | inferred |
| 346 | 0x3bd744 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1dd, 4) | inferred |
| 347 | 0x3bd744 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1dd, 4) | inferred |
| 348 | 0x3bd748 | (unique, 0x10000180, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x10000180, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 349 | 0x3bd750 | *((unique, 0x1000010d, 8)) = (stack, 0xffffffffffffff88, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010d, 8), (stack, 0xfffffffffffff... | exact |
| 350 | 0x3bd750 | *((unique, 0xcb00, 8)) = (unique, 0x10000180, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000180, 8) | exact |
| 351 | 0x3bd750 | (unique, 0x100002e9, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x100002e9, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 352 | 0x3bd750 | (unique, 0x10000301, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x10000301, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 353 | 0x3bd750 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 354 | 0x3bd750 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 355 | 0x3bd750 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 356 | 0x3bd750 | (unique, 0x10000434, 8) = (unique, 0x1000042c, 8) + (register, 0x40b0, 8) | (unique, 0x10000434, 8) | (unique, 0x1000042c, 8), (register, 0x40b0, 8) | exact |
| 357 | 0x3bd750 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x8, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100003b4, 8), (const, 0x8, 8) | inferred |
| 358 | 0x3bd750 | (unique, 0x10000444, 8) = (unique, 0x1000043c, 8) + (register, 0x40b0, 8) | (unique, 0x10000444, 8) | (unique, 0x1000043c, 8), (register, 0x40b0, 8) | exact |
| 359 | 0x3bd750 | (unique, 0x1000042c, 8) = cast((unique, 0x100003c4, 8)) | (unique, 0x1000042c, 8) | (unique, 0x100003c4, 8) | inferred |
| 360 | 0x3bd750 | (unique, 0xcb00, 8) = cast((unique, 0x10000434, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000434, 8) | inferred |
| 361 | 0x3bd750 | (unique, 0x1000043c, 8) = cast((unique, 0x100003dc, 8)) | (unique, 0x1000043c, 8) | (unique, 0x100003dc, 8) | inferred |
| 362 | 0x3bd750 | (unique, 0x1000010d, 8) = cast((unique, 0x10000444, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000444, 8) | inferred |
| 363 | 0x3bd758 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff90, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff90, 4), (const, 0x0, 4) | inferred |
| 364 | 0x3bd758 | if ((unique, 0x31500, 1)) goto (ram, 0x3bd788, 1) |  | (ram, 0x3bd788, 1), (unique, 0x31500, 1) | inferred |
| 365 | 0x3bd75c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x3bd75c | (unique, 0x10000319, 8) = ptrsub((register, 0x40c0, 8), (const, 0x18, 8)) | (unique, 0x10000319, 8) | (register, 0x40c0, 8), (const, 0x18, 8) | inferred |
| 367 | 0x3bd75c | (unique, 0x10000454, 8) = (unique, 0x1000044c, 8) + (register, 0x40b0, 8) | (unique, 0x10000454, 8) | (unique, 0x1000044c, 8), (register, 0x40b0, 8) | exact |
| 368 | 0x3bd75c | (unique, 0x1000044c, 8) = cast((unique, 0x10000319, 8)) | (unique, 0x1000044c, 8) | (unique, 0x10000319, 8) | inferred |
| 369 | 0x3bd75c | (unique, 0xc200, 8) = cast((unique, 0x10000454, 8)) | (unique, 0xc200, 8) | (unique, 0x10000454, 8) | inferred |
| 370 | 0x3bd760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x3bd760 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 372 | 0x3bd76c | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff94, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | inferred |
| 373 | 0x3bd76c | if ((unique, 0x31500, 1)) goto (ram, 0x3bd778, 1) |  | (ram, 0x3bd778, 1), (unique, 0x31500, 1) | inferred |
| 374 | 0x3bd770 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 375 | 0x3bd774 | branch((ram, 0x3bd7a4, 1)) |  | (ram, 0x3bd7a4, 1) | inferred |
| 376 | 0x3bd778 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 377 | 0x3bd780 | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 378 | 0x3bd780 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2a2, 4) | inferred |
| 379 | 0x3bd780 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2a2, 4) | inferred |
| 380 | 0x3bd780 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2a2, 4) | inferred |
| 381 | 0x3bd780 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2a2, 4) | inferred |
| 382 | 0x3bd780 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2a2, 4) | inferred |
| 383 | 0x3bd780 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2a2, 4) | inferred |
| 384 | 0x3bd784 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x3bd784 | if ((unique, 0x31600, 1)) goto (ram, 0x3bd864, 1) |  | (ram, 0x3bd864, 1), (unique, 0x31600, 1) | inferred |
| 386 | 0x3bd788 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 387 | 0x3bd788 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 388 | 0x3bd788 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 389 | 0x3bd788 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 390 | 0x3bd788 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 391 | 0x3bd788 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 392 | 0x3bd78c | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff94, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | inferred |
| 393 | 0x3bd78c | if ((unique, 0x31500, 1)) goto (ram, 0x3bd7b0, 1) |  | (ram, 0x3bd7b0, 1), (unique, 0x31500, 1) | inferred |
| 394 | 0x3bd790 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x3bd790 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 396 | 0x3bd798 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x3bd798 | (unique, 0x10000349, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000349, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 398 | 0x3bd798 | (unique, 0x10000464, 8) = (unique, 0x1000045c, 8) + (register, 0x40b0, 8) | (unique, 0x10000464, 8) | (unique, 0x1000045c, 8), (register, 0x40b0, 8) | exact |
| 399 | 0x3bd798 | (unique, 0x1000045c, 8) = cast((unique, 0x10000349, 8)) | (unique, 0x1000045c, 8) | (unique, 0x10000349, 8) | inferred |
| 400 | 0x3bd798 | (unique, 0xc200, 8) = cast((unique, 0x10000464, 8)) | (unique, 0xc200, 8) | (unique, 0x10000464, 8) | inferred |
| 401 | 0x3bd7a0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 402 | 0x3bd7a4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 403 | 0x3bd7a4 | (register, 0x4010, 4) = phi((unique, 0x4fd00, 4), (unique, 0x4fd00, 4)) | (register, 0x4010, 4) | (unique, 0x4fd00, 4), (unique, 0x4fd00, 4) | inferred |
| 404 | 0x3bd7a4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 405 | 0x3bd7a4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 406 | 0x3bd7a4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 407 | 0x3bd7a4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 408 | 0x3bd7a4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 409 | 0x3bd7a4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 410 | 0x3bd7a8 | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 411 | 0x3bd7a8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x207, 4) | inferred |
| 412 | 0x3bd7a8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x207, 4) | inferred |
| 413 | 0x3bd7a8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x207, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x207, 4) | inferred |
| 414 | 0x3bd7a8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x207, 4) | inferred |
| 415 | 0x3bd7a8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x207, 4) | inferred |
| 416 | 0x3bd7a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x207, 4) | inferred |
| 417 | 0x3bd7ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 418 | 0x3bd7ac | if ((unique, 0x31600, 1)) goto (ram, 0x3bd864, 1) |  | (ram, 0x3bd864, 1), (unique, 0x31600, 1) | inferred |
| 419 | 0x3bd7b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 420 | 0x3bd7b0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 421 | 0x3bd7b0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 422 | 0x3bd7b0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 423 | 0x3bd7b0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 424 | 0x3bd7b0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 425 | 0x3bd7b0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 426 | 0x3bd7b0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 427 | 0x3bd7b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 428 | 0x3bd7b4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 429 | 0x3bd7b8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | exact |
| 430 | 0x3bd7c0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 431 | 0x3bd7c0 | if ((unique, 0x2400, 1)) goto (ram, 0x3bd708, 1) |  | (ram, 0x3bd708, 1), (unique, 0x2400, 1) | inferred |
| 432 | 0x3bd7c4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 433 | 0x3bd7c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 434 | 0x3bd7d4 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x8, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x8, 4), (const,... | inferred |
| 435 | 0x3bd7d4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x231, 4) | inferred |
| 436 | 0x3bd7d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 437 | 0x3bd7d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3bd558, 1) |  | (ram, 0x3bd558, 1), (unique, 0x31500, 1) | inferred |
| 438 | 0x3bd7e8 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffff9c, 4) - (const, 0x34000, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x34000, 4) | exact |
| 439 | 0x3bd7ec | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 440 | 0x3bd7f0 | (register, 0x105, 1) = int_less((const, 0x800, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (const, 0x800, 4), (unique, 0x50c00, 4) | inferred |
| 441 | 0x3bd7f4 | if ((register, 0x105, 1)) goto (ram, 0x3bd804, 1) |  | (ram, 0x3bd804, 1), (register, 0x105, 1) | inferred |
| 442 | 0x3bd7fc | (ram, 0x3bc668, 8)((register, 0x4000, 8)) |  | (ram, 0x3bc668, 8), (register, 0x4000, 8) | inferred |
| 443 | 0x3bd800 | branch((ram, 0x3bd53c, 1)) |  | (ram, 0x3bd53c, 1) | inferred |
| 444 | 0x3bd80c | (register, 0x105, 1) = int_less((stack, 0xffffffffffffff9c, 4), (const, 0x34001, 4)) | (register, 0x105, 1) | (stack, 0xffffffffffffff9c, 4), (const, 0x34001, 4) | inferred |
| 445 | 0x3bd810 | if ((register, 0x105, 1)) goto (ram, 0x3bd81c, 1) |  | (ram, 0x3bd81c, 1), (register, 0x105, 1) | inferred |
| 446 | 0x3bd814 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 447 | 0x3bd818 | (ram, 0x32eb60, 8)((unique, 0x23700, 8)) |  | (ram, 0x32eb60, 8), (unique, 0x23700, 8) | inferred |
| 448 | 0x3bd818 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x26a, 4) | inferred |
| 449 | 0x3bd81c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 450 | 0x3bd81c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 451 | 0x3bd824 | (register, 0x4000, 8) = (ram, 0x31b0f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31b0f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 452 | 0x3bd824 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x274, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x274, 4) | inferred |
| 453 | 0x3bd828 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x3bd828 | if ((unique, 0x31600, 1)) goto (ram, 0x3bd864, 1) |  | (ram, 0x3bd864, 1), (unique, 0x31600, 1) | inferred |
| 455 | 0x3bd830 | (register, 0x105, 1) = int_less((stack, 0xffffffffffffff9c, 4), (const, 0x34001, 4)) | (register, 0x105, 1) | (stack, 0xffffffffffffff9c, 4), (const, 0x34001, 4) | inferred |
| 456 | 0x3bd834 | if ((register, 0x105, 1)) goto (ram, 0x3bd840, 1) |  | (ram, 0x3bd840, 1), (register, 0x105, 1) | inferred |
| 457 | 0x3bd83c | (ram, 0x32eb60, 8)((const, 0x0, 8)) |  | (ram, 0x32eb60, 8), (const, 0x0, 8) | inferred |
| 458 | 0x3bd850 | (register, 0x4000, 8) = (ram, 0x330430, 8)((unique, 0x10000199, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330430, 8), (unique, 0x10000199, 8), (register, 0x4000, 8),... | inferred |
| 459 | 0x3bd850 | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0x95bec0, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0x95bec0, 8) | inferred |
| 460 | 0x3bd854 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 461 | 0x3bd854 | if ((unique, 0x31600, 1)) goto (ram, 0x3bd864, 1) |  | (ram, 0x3bd864, 1), (unique, 0x31600, 1) | inferred |
| 462 | 0x3bd85c | (register, 0x4000, 8) = (ram, 0x3bc590, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3bc590, 8), (register, 0x4000, 8) | inferred |
| 463 | 0x3bd860 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x3bd860 | if ((unique, 0x31400, 1)) goto (ram, 0x3bd55c, 1) |  | (ram, 0x3bd55c, 1), (unique, 0x31400, 1) | inferred |
| 465 | 0x3bd868 | (ram, 0x3bc668, 8)((register, 0x4000, 8)) |  | (ram, 0x3bc668, 8), (register, 0x4000, 8) | inferred |
| 466 | 0x3bd86c | branch((ram, 0x3bd558, 1)) |  | (ram, 0x3bd558, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x3bd4f8\n0x3bd524"]
    BB1["Block 1\n0x3bd558\n0x3bd574"]
    BB2["Block 2\n0x3bd528\n0x3bd538"]
    BB3["Block 3\n0x3bd578\n0x3bd58c"]
    BB4["Block 4\n0x3bd5cc\n0x3bd5d0"]
    BB5["Block 5\n0x3bd558\n0x3bd574"]
    BB6["Block 6\n0x3bd590\n0x3bd594"]
    BB7["Block 7\n0x3bd558\n0x3bd574"]
    BB8["Block 8\n0x3bd598\n0x3bd5ac"]
    BB9["Block 9\n0x3bd558\n0x3bd574"]
    BB10["Block 10\n0x3bd5b0\n0x3bd5c8"]
    BB11["Block 11\n0x3bd5d4\n0x3bd5f0"]
    BB12["Block 12\n0x3bd55c\n0x3bd574"]
    BB13["Block 13\n0x3bd5f4\n0x3bd5fc"]
    BB14["Block 14\n0x3bd600\n0x3bd60c"]
    BB15["Block 15\n0x3bd610\n0x3bd614"]
    BB16["Block 16\n0x3bd618\n0x3bd61c"]
    BB17["Block 17\n0x3bd620\n0x3bd624"]
    BB18["Block 18\n0x3bd628\n0x3bd640"]
    BB19["Block 19\n0x3bd644\n0x3bd64c"]
    BB20["Block 20\n0x3bd650\n0x3bd658"]
    BB21["Block 21\n0x3bd65c\n0x3bd664"]
    BB22["Block 22\n0x3bd668\n0x3bd678"]
    BB23["Block 23\n0x3bd67c\n0x3bd68c"]
    BB24["Block 24\n0x3bd690\n0x3bd694"]
    BB25["Block 25\n0x3bd698\n0x3bd6b4"]
    BB26["Block 26\n0x3bd6b8\n0x3bd6c0"]
    BB27["Block 27\n0x3bd6c4\n0x3bd6e8"]
    BB28["Block 28\n0x3bd6ec\n0x3bd6f4"]
    BB29["Block 29\n0x3bd6f8\n0x3bd704"]
    BB30["Block 30\n0x3bd708\n0x3bd720"]
    BB31["Block 31\n0x3bd724\n0x3bd758"]
    BB32["Block 32\n0x3bd75c\n0x3bd76c"]
    BB33["Block 33\n0x3bd778\n0x3bd784"]
    BB34["Block 34\n0x3bd788\n0x3bd78c"]
    BB35["Block 35\n0x3bd790\n0x3bd7a0"]
    BB36["Block 36\n0x3bd770\n0x3bd774"]
    BB37["Block 37\n0x3bd7a4\n0x3bd7ac"]
    BB38["Block 38\n0x3bd7b0\n0x3bd7c0"]
    BB39["Block 39\n0x3bd7c4\n0x3bd7d8"]
    BB40["Block 40\n0x3bd558\n0x3bd574"]
    BB41["Block 41\n0x3bd7dc\n0x3bd7f4"]
    BB42["Block 42\n0x3bd7f8\n0x3bd800"]
    BB43["Block 43\n0x3bd804\n0x3bd810"]
    BB44["Block 44\n0x3bd814\n0x3bd818"]
    BB45["Block 45\n0x3bd81c\n0x3bd828"]
    BB46["Block 46\n0x3bd82c\n0x3bd834"]
    BB47["Block 47\n0x3bd838\n0x3bd83c"]
    BB48["Block 48\n0x3bd840\n0x3bd854"]
    BB49["Block 49\n0x3bd858\n0x3bd860"]
    BB50["Block 50\n0x3bd55c\n0x3bd574"]
    BB51["Block 51\n0x3bd864\n0x3bd86c"]
    BB52["Block 52\n0x3bd53c\n0x3bd554"]
    BB53["Block 53\n0x3bd558\n0x3bd574"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB53
    BB2 -->|"branch false"| BB52
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB53
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB53
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB53
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB50
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB51
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB51
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB51
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB22
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB51
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB51
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB51
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB51
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB30
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB53
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB52
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB51
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bd4f8 | 0x3bd524 | 0 | 2 |
| 1 | 0x3bd558 | 0x3bd574 | 1 | 0 |
| 2 | 0x3bd528 | 0x3bd538 | 1 | 2 |
| 3 | 0x3bd578 | 0x3bd58c | 1 | 2 |
| 4 | 0x3bd5cc | 0x3bd5d0 | 1 | 2 |
| 5 | 0x3bd558 | 0x3bd574 | 1 | 0 |
| 6 | 0x3bd590 | 0x3bd594 | 1 | 2 |
| 7 | 0x3bd558 | 0x3bd574 | 1 | 0 |
| 8 | 0x3bd598 | 0x3bd5ac | 1 | 2 |
| 9 | 0x3bd558 | 0x3bd574 | 1 | 0 |
| 10 | 0x3bd5b0 | 0x3bd5c8 | 1 | 1 |
| 11 | 0x3bd5d4 | 0x3bd5f0 | 2 | 2 |
| 12 | 0x3bd55c | 0x3bd574 | 1 | 0 |
| 13 | 0x3bd5f4 | 0x3bd5fc | 1 | 2 |
| 14 | 0x3bd600 | 0x3bd60c | 1 | 2 |
| 15 | 0x3bd610 | 0x3bd614 | 2 | 2 |
| 16 | 0x3bd618 | 0x3bd61c | 1 | 2 |
| 17 | 0x3bd620 | 0x3bd624 | 1 | 2 |
| 18 | 0x3bd628 | 0x3bd640 | 1 | 2 |
| 19 | 0x3bd644 | 0x3bd64c | 1 | 1 |
| 20 | 0x3bd650 | 0x3bd658 | 2 | 2 |
| 21 | 0x3bd65c | 0x3bd664 | 1 | 1 |
| 22 | 0x3bd668 | 0x3bd678 | 2 | 2 |
| 23 | 0x3bd67c | 0x3bd68c | 1 | 2 |
| 24 | 0x3bd690 | 0x3bd694 | 2 | 2 |
| 25 | 0x3bd698 | 0x3bd6b4 | 1 | 2 |
| 26 | 0x3bd6b8 | 0x3bd6c0 | 1 | 1 |
| 27 | 0x3bd6c4 | 0x3bd6e8 | 2 | 2 |
| 28 | 0x3bd6ec | 0x3bd6f4 | 4 | 2 |
| 29 | 0x3bd6f8 | 0x3bd704 | 1 | 1 |
| 30 | 0x3bd708 | 0x3bd720 | 2 | 2 |
| 31 | 0x3bd724 | 0x3bd758 | 1 | 2 |
| 32 | 0x3bd75c | 0x3bd76c | 1 | 2 |
| 33 | 0x3bd778 | 0x3bd784 | 1 | 2 |
| 34 | 0x3bd788 | 0x3bd78c | 2 | 2 |
| 35 | 0x3bd790 | 0x3bd7a0 | 1 | 1 |
| 36 | 0x3bd770 | 0x3bd774 | 1 | 1 |
| 37 | 0x3bd7a4 | 0x3bd7ac | 2 | 2 |
| 38 | 0x3bd7b0 | 0x3bd7c0 | 2 | 2 |
| 39 | 0x3bd7c4 | 0x3bd7d8 | 2 | 2 |
| 40 | 0x3bd558 | 0x3bd574 | 1 | 0 |
| 41 | 0x3bd7dc | 0x3bd7f4 | 1 | 2 |
| 42 | 0x3bd7f8 | 0x3bd800 | 1 | 1 |
| 43 | 0x3bd804 | 0x3bd810 | 1 | 2 |
| 44 | 0x3bd814 | 0x3bd818 | 1 | 1 |
| 45 | 0x3bd81c | 0x3bd828 | 2 | 2 |
| 46 | 0x3bd82c | 0x3bd834 | 1 | 2 |
| 47 | 0x3bd838 | 0x3bd83c | 1 | 1 |
| 48 | 0x3bd840 | 0x3bd854 | 2 | 2 |
| 49 | 0x3bd858 | 0x3bd860 | 1 | 2 |
| 50 | 0x3bd55c | 0x3bd574 | 1 | 0 |
| 51 | 0x3bd864 | 0x3bd86c | 10 | 1 |
| 52 | 0x3bd53c | 0x3bd554 | 2 | 1 |
| 53 | 0x3bd558 | 0x3bd574 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x3bd4f8\n0x3bd527"]
    BB1["Block 1\n0x3bd528\n0x3bd53b"]
    BB2["Block 2\n0x3bd53c\n0x3bd557"]
    BB3["Block 3\n0x3bd558\n0x3bd55b"]
    BB4["Block 4\n0x3bd55c\n0x3bd577"]
    BB5["Block 5\n0x3bd578\n0x3bd58f"]
    BB6["Block 6\n0x3bd590\n0x3bd597"]
    BB7["Block 7\n0x3bd598\n0x3bd5af"]
    BB8["Block 8\n0x3bd5b0\n0x3bd5cb"]
    BB9["Block 9\n0x3bd5cc\n0x3bd5d3"]
    BB10["Block 10\n0x3bd5d4\n0x3bd5f3"]
    BB11["Block 11\n0x3bd5f4\n0x3bd5ff"]
    BB12["Block 12\n0x3bd600\n0x3bd60f"]
    BB13["Block 13\n0x3bd610\n0x3bd617"]
    BB14["Block 14\n0x3bd618\n0x3bd61f"]
    BB15["Block 15\n0x3bd620\n0x3bd627"]
    BB16["Block 16\n0x3bd628\n0x3bd643"]
    BB17["Block 17\n0x3bd644\n0x3bd64f"]
    BB18["Block 18\n0x3bd650\n0x3bd65b"]
    BB19["Block 19\n0x3bd65c\n0x3bd667"]
    BB20["Block 20\n0x3bd668\n0x3bd67b"]
    BB21["Block 21\n0x3bd67c\n0x3bd68f"]
    BB22["Block 22\n0x3bd690\n0x3bd697"]
    BB23["Block 23\n0x3bd698\n0x3bd6b7"]
    BB24["Block 24\n0x3bd6b8\n0x3bd6c3"]
    BB25["Block 25\n0x3bd6c4\n0x3bd6eb"]
    BB26["Block 26\n0x3bd6ec\n0x3bd6f7"]
    BB27["Block 27\n0x3bd6f8\n0x3bd707"]
    BB28["Block 28\n0x3bd708\n0x3bd723"]
    BB29["Block 29\n0x3bd724\n0x3bd75b"]
    BB30["Block 30\n0x3bd75c\n0x3bd76f"]
    BB31["Block 31\n0x3bd770\n0x3bd777"]
    BB32["Block 32\n0x3bd778\n0x3bd787"]
    BB33["Block 33\n0x3bd788\n0x3bd78f"]
    BB34["Block 34\n0x3bd790\n0x3bd7a3"]
    BB35["Block 35\n0x3bd7a4\n0x3bd7af"]
    BB36["Block 36\n0x3bd7b0\n0x3bd7c3"]
    BB37["Block 37\n0x3bd7c4\n0x3bd7db"]
    BB38["Block 38\n0x3bd7dc\n0x3bd7f7"]
    BB39["Block 39\n0x3bd7f8\n0x3bd803"]
    BB40["Block 40\n0x3bd804\n0x3bd813"]
    BB41["Block 41\n0x3bd814\n0x3bd81b"]
    BB42["Block 42\n0x3bd81c\n0x3bd82b"]
    BB43["Block 43\n0x3bd82c\n0x3bd837"]
    BB44["Block 44\n0x3bd838\n0x3bd83f"]
    BB45["Block 45\n0x3bd840\n0x3bd857"]
    BB46["Block 46\n0x3bd858\n0x3bd863"]
    BB47["Block 47\n0x3bd864\n0x3bd86f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB47
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB47
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB47
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB47
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB37
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB47
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"CONDITIONAL JUMP"| BB47
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB47
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB28
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB3
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB2
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB4
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bd4f8 | 0x3bd527 | 12 |
| 1 | 0x3bd528 | 0x3bd53b | 5 |
| 2 | 0x3bd53c | 0x3bd557 | 7 |
| 3 | 0x3bd558 | 0x3bd55b | 1 |
| 4 | 0x3bd55c | 0x3bd577 | 7 |
| 5 | 0x3bd578 | 0x3bd58f | 6 |
| 6 | 0x3bd590 | 0x3bd597 | 2 |
| 7 | 0x3bd598 | 0x3bd5af | 6 |
| 8 | 0x3bd5b0 | 0x3bd5cb | 7 |
| 9 | 0x3bd5cc | 0x3bd5d3 | 2 |
| 10 | 0x3bd5d4 | 0x3bd5f3 | 8 |
| 11 | 0x3bd5f4 | 0x3bd5ff | 3 |
| 12 | 0x3bd600 | 0x3bd60f | 4 |
| 13 | 0x3bd610 | 0x3bd617 | 2 |
| 14 | 0x3bd618 | 0x3bd61f | 2 |
| 15 | 0x3bd620 | 0x3bd627 | 2 |
| 16 | 0x3bd628 | 0x3bd643 | 7 |
| 17 | 0x3bd644 | 0x3bd64f | 3 |
| 18 | 0x3bd650 | 0x3bd65b | 3 |
| 19 | 0x3bd65c | 0x3bd667 | 3 |
| 20 | 0x3bd668 | 0x3bd67b | 5 |
| 21 | 0x3bd67c | 0x3bd68f | 5 |
| 22 | 0x3bd690 | 0x3bd697 | 2 |
| 23 | 0x3bd698 | 0x3bd6b7 | 8 |
| 24 | 0x3bd6b8 | 0x3bd6c3 | 3 |
| 25 | 0x3bd6c4 | 0x3bd6eb | 10 |
| 26 | 0x3bd6ec | 0x3bd6f7 | 3 |
| 27 | 0x3bd6f8 | 0x3bd707 | 4 |
| 28 | 0x3bd708 | 0x3bd723 | 7 |
| 29 | 0x3bd724 | 0x3bd75b | 14 |
| 30 | 0x3bd75c | 0x3bd76f | 5 |
| 31 | 0x3bd770 | 0x3bd777 | 2 |
| 32 | 0x3bd778 | 0x3bd787 | 4 |
| 33 | 0x3bd788 | 0x3bd78f | 2 |
| 34 | 0x3bd790 | 0x3bd7a3 | 5 |
| 35 | 0x3bd7a4 | 0x3bd7af | 3 |
| 36 | 0x3bd7b0 | 0x3bd7c3 | 5 |
| 37 | 0x3bd7c4 | 0x3bd7db | 6 |
| 38 | 0x3bd7dc | 0x3bd7f7 | 7 |
| 39 | 0x3bd7f8 | 0x3bd803 | 3 |
| 40 | 0x3bd804 | 0x3bd813 | 4 |
| 41 | 0x3bd814 | 0x3bd81b | 2 |
| 42 | 0x3bd81c | 0x3bd82b | 4 |
| 43 | 0x3bd82c | 0x3bd837 | 3 |
| 44 | 0x3bd838 | 0x3bd83f | 2 |
| 45 | 0x3bd840 | 0x3bd857 | 6 |
| 46 | 0x3bd858 | 0x3bd863 | 3 |
| 47 | 0x3bd864 | 0x3bd86f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 6 |
| 6 | 8 |
| 8 | 10 |
| 3 | 11 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 15 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 32 | 36 |
| 31 | 37 |
| 31 | 38 |
| 28 | 39 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 11 | 50 |
| 13 | 51 |
| 2 | 52 |
| 0 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x3bc7a8, 8) |
| call_arg | callee: (ram, 0x3bc9e4, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x320480, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000289, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |

## Call Graph

```mermaid
flowchart LR
    RpGeometryStreamRead["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> RpGeometryStreamRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpGeometryStreamRead -->|"call"| RwStreamFindChunk_callee
    _rwerror_callee["_rwerror"]
    RpGeometryStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpGeometryStreamRead -->|"call"| RwErrorSet_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometryStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometryStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RpGeometryStreamRead -->|"call"| RwMemNative32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RpGeometryStreamRead -->|"call"| RwMemRealToFloat32_callee
    RwMemNative32_callee["RwMemNative32"]
    RpGeometryStreamRead -->|"call"| RwMemNative32_callee
    RpGeometryCreate_callee["RpGeometryCreate"]
    RpGeometryStreamRead -->|"call"| RpGeometryCreate_callee
    RpGeometryAddMorphTargets_callee["RpGeometryAddMorphTargets"]
    RpGeometryStreamRead -->|"call"| RpGeometryAddMorphTargets_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometryStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RpGeometryStreamRead -->|"call"| RwMemNative32_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    RpGeometryStreamRead -->|"call"| RwStreamReadReal_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometryStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RpGeometryStreamRead -->|"call"| RwMemNative32_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometryStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RpGeometryStreamRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RpGeometryStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RpGeometryStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    RpGeometryStreamRead -->|"call"| RwStreamReadReal_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    RpGeometryStreamRead -->|"call"| RwStreamReadReal_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpGeometryStreamRead -->|"call"| RwStreamFindChunk_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpGeometryStreamRead -->|"call"| RpGeometryDestroy_callee
    _rpMaterialSetDefaultSurfaceProperties_callee["_rpMaterialSetDefaultSurfaceProperties"]
    RpGeometryStreamRead -->|"call"| _rpMaterialSetDefaultSurfaceProperties_callee
    _rpMaterialListStreamRead_callee["_rpMaterialListStreamRead"]
    RpGeometryStreamRead -->|"call"| _rpMaterialListStreamRead_callee
    _rpMaterialSetDefaultSurfaceProperties_callee["_rpMaterialSetDefaultSurfaceProperties"]
    RpGeometryStreamRead -->|"call"| _rpMaterialSetDefaultSurfaceProperties_callee
    _rwPluginRegistryReadDataChunks_callee["_rwPluginRegistryReadDataChunks"]
    RpGeometryStreamRead -->|"call"| _rwPluginRegistryReadDataChunks_callee
    RpGeometryUnlock_callee["RpGeometryUnlock"]
    RpGeometryStreamRead -->|"call"| RpGeometryUnlock_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpGeometryStreamRead -->|"call"| RpGeometryDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryStreamRead` | `—` | `0x326970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bd520` | No | Yes | RwStreamFindChunk |
| `_rwerror` | `—` | `0x32c620` | `0x3bd548` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bd554` | No | Yes | RwErrorSet |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3bd584` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3bd5a4` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3bd5b8` | No | Yes | RwMemNative32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3bd5c4` | No | Yes | RwMemRealToFloat32 |
| `RwMemNative32` | `—` | `0x324250` | `0x3bd5dc` | No | Yes | RwMemNative32 |
| `RpGeometryCreate` | `—` | `0x3bc7a8` | `0x3bd5e8` | No | No |  |
| `RpGeometryAddMorphTargets` | `—` | `0x3bc9e4` | `0x3bd608` | No | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3bd638` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3bd64c` | No | Yes | RwMemNative32 |
| `RwStreamReadReal` | `—` | `0x320480` | `0x3bd674` | No | Yes | RwStreamReadReal |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3bd6ac` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3bd6c0` | No | Yes | RwMemNative32 |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3bd718` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3bd72c` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3bd738` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3bd744` | No | Yes | RwMemFloat32ToReal |
| `RwStreamReadReal` | `—` | `0x320480` | `0x3bd780` | No | Yes | RwStreamReadReal |
| `RwStreamReadReal` | `—` | `0x320480` | `0x3bd7a8` | No | Yes | RwStreamReadReal |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bd7d4` | No | Yes | RwStreamFindChunk |
| `RpGeometryDestroy` | `—` | `0x3bc668` | `0x3bd7fc` | No | No |  |
| `_rpMaterialSetDefaultSurfaceProperties` | `—` | `0x32eb60` | `0x3bd818` | No | Yes | _rpMaterialSetDefaultSurfaceProperties |
| `_rpMaterialListStreamRead` | `—` | `0x31b0f0` | `0x3bd824` | No | Yes | _rpMaterialListStreamRead |
| `_rpMaterialSetDefaultSurfaceProperties` | `—` | `0x32eb60` | `0x3bd83c` | No | Yes | _rpMaterialSetDefaultSurfaceProperties |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x330430` | `0x3bd850` | No | Yes | _rwPluginRegistryReadDataChunks |
| `RpGeometryUnlock` | `—` | `0x3bc590` | `0x3bd85c` | No | No |  |
| `RpGeometryDestroy` | `—` | `0x3bc668` | `0x3bd868` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944568` | — | — | DATA | No | Yes |
| `0x32697c` | RpGeometryStreamRead | — | COMPUTED_CALL | Yes | Yes |
| `0x86afb8` | — | — | INDIRECTION | No | Yes |
| `0x898978` | — | — | DATA | No | Yes |
