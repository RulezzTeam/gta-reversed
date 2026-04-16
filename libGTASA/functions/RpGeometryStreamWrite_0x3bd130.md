# Function: `RpGeometryStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bd130` |
| **Signature** | `RpGeometry * RpGeometryStreamWrite(RpGeometry * geometry, RwStream * stream)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 242 |
| **Body Range** | `0x3bd130` .. `0x3bd4f7` |

## Function Metadata

**Comment:**

bageomet.cpp:2587
DWARF DIE: 1b15eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bd130
 * Signature: RpGeometry * RpGeometryStreamWrite(RpGeometry * geometry, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryStreamGetSize @ 0x3bcfcc | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: RwStreamWriteReal @ 0x32b6d0 | (global)
 * CALLEE: RwMemRealToFloat32 @ 0x31dfe0 | (global)
 * CALLEE: _rpMaterialListStreamWrite @ 0x3299f0 | (global)
 * CALLEE: _rwPluginRegistryWriteDataChunks @ 0x32dfa0 | (global)
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: RwStream * | RwStream
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RpTriangle * | RpTriangle
 * TYPE: uint | uint
 * TYPE: RwV3d * * | RwV3d
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bageomet.cpp:2587
   DWARF DIE: 1b15eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * RpGeometryStreamWrite(RpGeometry *geometry,RwStream *stream)

{
  RwV3d **ppRVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  RwV3d *pRVar6;
  int iVar7;
  RwUInt32 size;
  RwStream *pRVar8;
  RpMaterialList *pRVar9;
  RwPluginRegistry *pRVar10;
  RpGeometry *pRVar11;
  int iVar12;
  RpMorphTarget *pRVar13;
  ulong uVar14;
  long lVar15;
  RwV3d **ppRVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  RpTriangle *pRVar20;
  long lVar21;
  uint uVar22;
  undefined1[16] local_70;
  undefined8 uStack_68;
  uint local_60;
  uint local_5c;
  uint local_50;
  RwInt32 local_4c;
  RwInt32 local_48;
  RwInt32 local_44;
  
                    /* Unresolved local var: RwInt32 flags@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: _rpGeometry geom@[???] */
  size = RpGeometryStreamGetSize(geometry);
  pRVar8 = _rwStreamWriteVersionedChunkHeader(stream,0xf,size,0x36003,0xffff);
  if (pRVar8 == (RwStream *)0x0) {
    return (RpGeometry *)0x0;
  }
                    /* Begin: inline RwInt32 GeometryStreamGetSizeActual(RpGeometry * geometry)
                       Unresolved local var: RwInt32 size@[???]
                       Unresolved local var: RwInt32 i@[???] */
  if ((geometry->flags >> 0x18 & 1) == 0) {
    uVar22 = geometry->numVertices;
    if (uVar22 == 0) {
      iVar12 = 0x10;
    }
    else {
      if ((geometry->flags >> 3 & 1) == 0) {
        iVar12 = 0x10;
      }
      else {
        iVar12 = (int)(((ulong)uVar22 << 0x22) + 0x1000000000 >> 0x20);
      }
      iVar12 = iVar12 + (geometry->numTriangles + geometry->numTexCoordSets * uVar22) * 8;
    }
    iVar18 = geometry->numMorphTargets;
    uVar14 = (ulong)iVar18;
    if (0 < iVar18) {
      iVar7 = uVar22 * 0xc;
      if (iVar18 == 1) {
        uVar17 = 0;
      }
      else {
        uVar17 = uVar14 & 0xfffffffffffffffe;
        if (uVar17 != 0) {
          iVar18 = 0;
          ppRVar16 = &geometry->morphTarget[1].verts;
          uVar19 = uVar17;
          do {
            uVar19 = uVar19 - 2;
            iVar5 = 0;
            if (ppRVar16[-5] != (RwV3d *)0x0) {
              iVar5 = iVar7;
            }
            iVar2 = 0;
            if (*ppRVar16 != (RwV3d *)0x0) {
              iVar2 = iVar7;
            }
            iVar3 = 0;
            if (ppRVar16[-4] != (RwV3d *)0x0) {
              iVar3 = iVar7;
            }
            iVar4 = 0;
            if (ppRVar16[1] != (RwV3d *)0x0) {
              iVar4 = iVar7;
            }
            iVar12 = iVar12 + iVar5 + iVar3 + 0x18;
            iVar18 = iVar18 + iVar2 + iVar4 + 0x18;
            ppRVar16 = ppRVar16 + 10;
          } while (uVar19 != 0);
          iVar12 = iVar18 + iVar12;
          if (uVar17 == uVar14) goto LAB_003bd28c;
        }
      }
      lVar15 = uVar14 - uVar17;
      ppRVar16 = &geometry->morphTarget[uVar17].normals;
      do {
        ppRVar1 = ppRVar16 + -1;
        pRVar6 = *ppRVar16;
        lVar15 = lVar15 + -1;
        ppRVar16 = ppRVar16 + 5;
        iVar18 = 0;
        if (*ppRVar1 != (RwV3d *)0x0) {
          iVar18 = iVar7;
        }
        iVar5 = 0;
        if (pRVar6 != (RwV3d *)0x0) {
          iVar5 = iVar7;
        }
        iVar12 = iVar12 + iVar18 + iVar5 + 0x18;
      } while (lVar15 != 0);
    }
  }
  else {
    iVar12 = 0x28;
  }
LAB_003bd28c:
  pRVar8 = _rwStreamWriteVersionedChunkHeader(stream,1,iVar12,0x36003,0xffff);
  pRVar11 = (RpGeometry *)0x0;
  if (pRVar8 != (RwStream *)0x0) {
    local_50 = (geometry->numTexCoordSets & 0xffU) << 0x10 | geometry->flags;
    local_4c = geometry->numTriangles;
    local_48 = geometry->numVertices;
    local_44 = geometry->numMorphTargets;
    RwMemLittleEndian32(&local_50,0x10);
    pRVar8 = RwStreamWrite(stream,&local_50,0x10);
    pRVar11 = (RpGeometry *)0x0;
    if (pRVar8 != (RwStream *)0x0) {
      if (((geometry->flags >> 0x18 & 1) == 0) && (geometry->numVertices != 0)) {
        if (((geometry->flags >> 3 & 1) != 0) &&
           (pRVar8 = RwStreamWrite(stream,geometry->preLitLum,geometry->numVertices << 2),
           pRVar8 == (RwStream *)0x0)) {
          return (RpGeometry *)0x0;
        }
        if (0 < geometry->numTexCoordSets) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwUInt32 sizeTC@[???] */
          iVar12 = geometry->numVertices;
          lVar15 = 0;
          do {
            pRVar8 = RwStreamWriteReal(stream,&geometry->texCoords[lVar15]->u,iVar12 << 3);
            if (pRVar8 == (RwStream *)0x0) {
              return (RpGeometry *)0x0;
            }
            lVar15 = lVar15 + 1;
          } while (lVar15 < geometry->numTexCoordSets);
        }
        if (geometry->numTriangles != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwInt32 numTris@[???]
                       Unresolved local var: RpTriangle * srceTri@[???]
                       Unresolved local var: _rpTriangle tri@[???] */
          pRVar20 = geometry->triangles;
          uVar22 = ~geometry->numTriangles;
          while (uVar22 = uVar22 + 1, uVar22 != 0) {
            local_70 = CONCAT44(CONCAT22(pRVar20->vertIndex[2],pRVar20->matIndex),
                                CONCAT22(pRVar20->vertIndex[0],pRVar20->vertIndex[1]));
            RwMemLittleEndian32(&local_70,8);
            pRVar8 = RwStreamWrite(stream,&local_70,8);
            pRVar20 = pRVar20 + 1;
            if (pRVar8 == (RwStream *)0x0) {
              return (RpGeometry *)0x0;
            }
          }
        }
      }
      if (0 < geometry->numMorphTargets) {
        lVar21 = 0;
        lVar15 = 0;
        do {
                    /* Begin: lexical_block_3
                       Unresolved local var: _rpMorphTarget kf@[???] */
          pRVar13 = geometry->morphTarget;
          uStack_68 = *(undefined8 *)((long)&(pRVar13->boundingSphere).center.z + lVar21);
          local_70 = *(undefined8 *)((long)&(pRVar13->boundingSphere).center.x + lVar21);
          if ((geometry->flags & 0x1000000) == 0) {
            local_60 = (uint)(*(long *)((long)&pRVar13->verts + lVar21) != 0);
            local_5c = (uint)(*(long *)((long)&pRVar13->normals + lVar21) != 0);
          }
          else {
            local_5c = 0;
            local_60 = 0;
          }
          RwMemRealToFloat32(&local_70,0x10);
          RwMemLittleEndian32(&local_70,0x18);
          pRVar8 = RwStreamWrite(stream,&local_70,0x18);
          if (((pRVar8 == (RwStream *)0x0) ||
              ((local_60 != 0 &&
               (pRVar8 = RwStreamWriteReal(stream,*(RwReal **)
                                                   ((long)&geometry->morphTarget->verts + lVar21),
                                           geometry->numVertices * 0xc), pRVar8 == (RwStream *)0x0))
              )) || ((local_5c != 0 &&
                     (pRVar8 = RwStreamWriteReal(stream,*(RwReal **)
                                                         ((long)&geometry->morphTarget->normals +
                                                         lVar21),geometry->numVertices * 0xc),
                     pRVar8 == (RwStream *)0x0)))) {
            return (RpGeometry *)0x0;
          }
          lVar15 = lVar15 + 1;
          lVar21 = lVar21 + 0x28;
        } while (lVar15 < geometry->numMorphTargets);
      }
      pRVar9 = _rpMaterialListStreamWrite(&geometry->matList,stream);
      pRVar11 = (RpGeometry *)0x0;
      if (pRVar9 != (RpMaterialList *)0x0) {
        pRVar10 = _rwPluginRegistryWriteDataChunks(&geometryTKList,stream,geometry);
        pRVar11 = (RpGeometry *)0x0;
        if (pRVar10 != (RwPluginRegistry *)0x0) {
          pRVar11 = geometry;
        }
      }
    }
  }
  return pRVar11;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bd130` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bd130` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bd130` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bd130` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bd130` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bd150` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bcfcc, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x3bd150` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3bd150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3bd150` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3bd150` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3bd16c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xf, 4), (register...` | Direct function call |
| 11 | `0x3bd16c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3bd16c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3bd16c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3bd16c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3bd170` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x3bd170` | **CBRANCH** | `` | `(ram, 0x3bd4e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3bd174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x3bd174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3bd178` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x3bd178` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 21 | `0x3bd178` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x3bd178` | **CBRANCH** | `` | `(ram, 0x3bd194, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3bd17c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x3bd17c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3bd17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3bd180` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x3bd180` | **CBRANCH** | `` | `(ram, 0x3bd19c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3bd188` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x3bd188` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 30 | `0x3bd188` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x3bd188` | **CBRANCH** | `` | `(ram, 0x3bd1a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3bd18c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 33 | `0x3bd190` | **BRANCH** | `` | `(ram, 0x3bd1b0, 1)` | Unconditional jump to target address |
| 34 | `0x3bd194` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 35 | `0x3bd198` | **BRANCH** | `` | `(ram, 0x3bd28c, 1)` | Unconditional jump to target address |
| 36 | `0x3bd19c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 37 | `0x3bd1a0` | **BRANCH** | `` | `(ram, 0x3bd1c0, 1)` | Unconditional jump to target address |
| 38 | `0x3bd1a8` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x22, 4)` | Left bit shift |
| 39 | `0x3bd1a8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0x1000000000, 8)` | Integer addition |
| 40 | `0x3bd1ac` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x100004b3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x3bd1ac` | **INT_RIGHT** | `(unique, 0x100004b3, 8)` | `(unique, 0x24100, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x3bd1b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x3bd1b0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3bd1b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3bd1b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x3bd1b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3bd1b8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 48 | `0x3bd1b8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x48f00, 4), (unique, 0x51200, 4)` | Integer addition |
| 49 | `0x3bd1bc` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x51400, 4), (const, 0x8, 4)` | Integer multiplication |
| 50 | `0x3bd1bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x7d00, 4)` | Integer addition |
| 51 | `0x3bd1c0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x3bd1c0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x3bd1c0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x23d00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3bd1c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3bd1c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 56 | `0x3bd1c8` | **CBRANCH** | `` | `(ram, 0x3bd28c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3bd1cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x3bd1cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3bd1d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 60 | `0x3bd1d8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer multiplication |
| 61 | `0x3bd1dc` | **CBRANCH** | `` | `(ram, 0x3bd1e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3bd1e0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x3bd1e4` | **BRANCH** | `` | `(ram, 0x3bd250, 1)` | Unconditional jump to target address |
| 64 | `0x3bd1e8` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 65 | `0x3bd1ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x3bd1ec` | **CBRANCH** | `` | `(ram, 0x3bd250, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3bd1f0` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x3bd1f4` | **PTRADD** | `(unique, 0x10000219, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3bd1f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000219, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3bd1f8` | **COPY** | `(unique, 0x10000517, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 71 | `0x3bd1f8` | **COPY** | `(unique, 0x10000527, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 72 | `0x3bd1fc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 73 | `0x3bd1fc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 74 | `0x3bd1fc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000517, 8), (unique, 0x1000051f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3bd1fc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000527, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3bd1fc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3bd1fc` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3bd1fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3bd1fc` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3bd200` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 81 | `0x3bd200` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 82 | `0x3bd200` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3bd200` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3bd204` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer subtraction |
| 85 | `0x3bd208` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x3bd20c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x3bd20c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3bd20c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004df, 4), (unique, 0x100004e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3bd20c` | **COPY** | `(unique, 0x100004df, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 90 | `0x3bd20c` | **COPY** | `(unique, 0x100004e3, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 91 | `0x3bd210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x3bd214` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x3bd214` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3bd214` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004cf, 4), (unique, 0x100004d3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3bd214` | **COPY** | `(unique, 0x100004cf, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 96 | `0x3bd214` | **COPY** | `(unique, 0x100004d3, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 97 | `0x3bd218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x3bd21c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (unique, 0x3b200, 4)` | Integer addition |
| 99 | `0x3bd220` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x3bd220` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3bd220` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004c7, 4), (unique, 0x100004cb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3bd220` | **COPY** | `(unique, 0x100004c7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 103 | `0x3bd220` | **COPY** | `(unique, 0x100004cb, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 104 | `0x3bd224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x3bd228` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x3b200, 4)` | Integer addition |
| 106 | `0x3bd22c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 107 | `0x3bd230` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x3bd230` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3bd230` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004bf, 4), (unique, 0x100004c3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3bd230` | **COPY** | `(unique, 0x100004bf, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 111 | `0x3bd230` | **COPY** | `(unique, 0x100004c3, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 112 | `0x3bd234` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 113 | `0x3bd238` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Integer addition |
| 114 | `0x3bd23c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Integer addition |
| 115 | `0x3bd240` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x3bd240` | **CBRANCH** | `` | `(ram, 0x3bd1fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3bd240` | **COPY** | `(unique, 0x1000051f, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 118 | `0x3bd244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 119 | `0x3bd248` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 120 | `0x3bd24c` | **CBRANCH** | `` | `(ram, 0x3bd28c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3bd250` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3bd250` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3bd258` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer subtraction |
| 124 | `0x3bd25c` | **PTRADD** | `(unique, 0x10000251, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3bd25c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000251, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3bd260` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 127 | `0x3bd260` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 128 | `0x3bd260` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3bd260` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3bd260` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3bd260` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3bd264` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 133 | `0x3bd268` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3bd26c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x3bd270` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x3bd270` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3bd270` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004e7, 4), (unique, 0x100004eb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3bd270` | **COPY** | `(unique, 0x100004e7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 139 | `0x3bd270` | **COPY** | `(unique, 0x100004eb, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 140 | `0x3bd274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x3bd278` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (unique, 0x3b200, 4)` | Integer addition |
| 142 | `0x3bd27c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x3bd27c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3bd27c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004d7, 4), (unique, 0x100004db, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3bd27c` | **COPY** | `(unique, 0x100004d7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 146 | `0x3bd27c` | **COPY** | `(unique, 0x100004db, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 147 | `0x3bd280` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 148 | `0x3bd284` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Integer addition |
| 149 | `0x3bd288` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x3bd288` | **CBRANCH** | `` | `(ram, 0x3bd260, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3bd28c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4), (unique, 0x23d00, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3bd2a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (register...` | Direct function call |
| 153 | `0x3bd2a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3bd2a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3bd2a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3bd2a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3bd2a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x3bd2a4` | **CBRANCH** | `` | `(ram, 0x3bd4e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3bd2a4` | **COPY** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 160 | `0x3bd2a4` | **COPY** | `(unique, 0x100004ef, 8)` | `(unique, 0x10000189, 8)` | Direct copy/assignment of a value |
| 161 | `0x3bd2a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x3bd2a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3bd2ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x3bd2ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3bd2b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3bd2b8` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000014d, 4), (const, 0x10, 4)` | Left bit shift |
| 167 | `0x3bd2b8` | **INT_AND** | `(unique, 0x1000014d, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 168 | `0x3bd2bc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x7f400, 4), (unique, 0x48f00, 4)` | Bitwise OR |
| 169 | `0x3bd2c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x3bd2c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3bd2cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x3bd2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3bd2d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x3bd2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3bd2dc` | **CALL** | `` | `(ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x10, 4)` | Direct function call |
| 176 | `0x3bd2dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3bd2dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3bd2dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3bd2dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3bd2dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x5a100, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3bd2dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x48f00, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3bd2dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3bd2dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x48f00, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3bd2e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3bd2ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 186 | `0x3bd2ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3bd2ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3bd2ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3bd2ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3bd2ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3bd2ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3bd2ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3bd2ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3bd2f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x3bd2f0` | **CBRANCH** | `` | `(ram, 0x3bd4e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3bd2f0` | **COPY** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 197 | `0x3bd2f0` | **COPY** | `(unique, 0x100004f7, 8)` | `(unique, 0x10000191, 8)` | Direct copy/assignment of a value |
| 198 | `0x3bd2f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x3bd2f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3bd2f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x3bd2f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 202 | `0x3bd2f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x3bd2f8` | **CBRANCH** | `` | `(ram, 0x3bd3bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3bd2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x3bd2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3bd300` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 207 | `0x3bd300` | **CBRANCH** | `` | `(ram, 0x3bd3bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3bd304` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 209 | `0x3bd304` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 210 | `0x3bd304` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 211 | `0x3bd304` | **CBRANCH** | `` | `(ram, 0x3bd31c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3bd308` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x3bd308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3bd30c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 215 | `0x3bd314` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 216 | `0x3bd314` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3bd314` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3bd314` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3bd314` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3bd314` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3bd314` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3bd314` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3bd314` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3bd318` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 225 | `0x3bd318` | **CBRANCH** | `` | `(ram, 0x3bd4e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x3bd31c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x3bd31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3bd31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3bd31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3bd31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3bd31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3bd31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3bd31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3bd31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3bd31c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3bd324` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 237 | `0x3bd324` | **CBRANCH** | `` | `(ram, 0x3bd35c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3bd328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x3bd328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3bd32c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 241 | `0x3bd334` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 242 | `0x3bd338` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 243 | `0x3bd338` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3bd338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3bd338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3bd338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3bd338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3bd338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3bd338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3bd338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3bd338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3bd338` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3bd338` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e1, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x3bd344` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b6d0, 8), (register, 0x4008, 8), (unique, 0x1000052f, 8), (...` | Direct function call |
| 255 | `0x3bd344` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3bd344` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3bd344` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3bd344` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3bd344` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3bd344` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3bd344` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3bd344` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3bd344` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x3bd348` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 265 | `0x3bd348` | **CBRANCH** | `` | `(ram, 0x3bd4e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3bd34c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x3bd34c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 268 | `0x3bd34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3bd350` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 270 | `0x3bd358` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 271 | `0x3bd358` | **CBRANCH** | `` | `(ram, 0x3bd338, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 272 | `0x3bd35c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x3bd35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3bd35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x3bd35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3bd35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3bd35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3bd35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3bd35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3bd35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3bd35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3bd360` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 283 | `0x3bd360` | **CBRANCH** | `` | `(ram, 0x3bd3bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 284 | `0x3bd364` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x3bd364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3bd368` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 287 | `0x3bd36c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 288 | `0x3bd36c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3bd36c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x56300, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3bd36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3bd36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3bd36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3bd36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3bd36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3bd36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3bd36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3bd36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3bd370` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 299 | `0x3bd370` | **CBRANCH** | `` | `(ram, 0x3bd3bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 300 | `0x3bd374` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000309, 8)` | Load value from memory address |
| 301 | `0x3bd374` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x3bd378` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 303 | `0x3bd378` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3bd378` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000311, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x3bd384` | **PIECE** | `(unique, 0x28400, 4)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Concatenate two values into a larger one |
| 306 | `0x3bd38c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 307 | `0x3bd38c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3bd38c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000321, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x3bd390` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 310 | `0x3bd390` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3bd394` | **PIECE** | `(unique, 0x28400, 4)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Concatenate two values into a larger one |
| 312 | `0x3bd398` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x28400, 4), (unique, 0x28400, 4)` | Concatenate two values into a larger one |
| 313 | `0x3bd39c` | **CALL** | `` | `(ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x8, 4)` | Direct function call |
| 314 | `0x3bd39c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3bd39c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3bd39c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3bd39c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3bd39c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3bd39c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3bd39c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3bd39c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3bd3ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 323 | `0x3bd3ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3bd3ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3bd3ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3bd3ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3bd3ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3bd3ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3bd3ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3bd3ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3bd3b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x3bd3b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 333 | `0x3bd3b4` | **CBRANCH** | `` | `(ram, 0x3bd36c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 334 | `0x3bd3bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x3bd3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3bd3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3bd3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3bd3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3bd3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3bd3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3bd3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3bd3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3bd3bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x3bd3c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 345 | `0x3bd3c4` | **CBRANCH** | `` | `(ram, 0x3bd4ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 346 | `0x3bd3c8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 347 | `0x3bd3cc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 348 | `0x3bd3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x3bd3d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3bd3d0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x3bd3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3bd3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x3bd3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3bd3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3bd3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x3bd3d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 357 | `0x3bd3d8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 358 | `0x3bd3d8` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x3bd3d8` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x3bd3d8` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3bd3d8` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x3bd3d8` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x3bd3d8` | **INT_ADD** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000537, 8), (register, 0x40a8, 8)` | Integer addition |
| 364 | `0x3bd3d8` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000479, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3bd3d8` | **INT_ADD** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000547, 8), (register, 0x40a8, 8)` | Integer addition |
| 366 | `0x3bd3d8` | **CAST** | `(unique, 0x10000537, 8)` | `(unique, 0x10000489, 8)` | Type cast without changing bit representation |
| 367 | `0x3bd3d8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000053f, 8)` | Type cast without changing bit representation |
| 368 | `0x3bd3d8` | **CAST** | `(unique, 0x10000547, 8)` | `(unique, 0x100004a1, 8)` | Type cast without changing bit representation |
| 369 | `0x3bd3d8` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x1000054f, 8)` | Type cast without changing bit representation |
| 370 | `0x3bd3e0` | **LOAD** | `(unique, 0x100004bb, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 371 | `0x3bd3e0` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x3bd3e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000144, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 373 | `0x3bd3e4` | **CBRANCH** | `` | `(ram, 0x3bd408, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 374 | `0x3bd3e4` | **INT_AND** | `(unique, 0x10000144, 1)` | `(unique, 0x100004bb, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 375 | `0x3bd3e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 376 | `0x3bd3e8` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3bd3e8` | **INT_ADD** | `(unique, 0x1000055f, 8)` | `(unique, 0x10000557, 8), (register, 0x40a8, 8)` | Integer addition |
| 378 | `0x3bd3e8` | **CAST** | `(unique, 0x10000557, 8)` | `(unique, 0x100003b9, 8)` | Type cast without changing bit representation |
| 379 | `0x3bd3e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000055f, 8)` | Type cast without changing bit representation |
| 380 | `0x3bd3ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 381 | `0x3bd3f4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 382 | `0x3bd3f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x3bd3f8` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x3bd3f8` | **INT_ADD** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000567, 8), (register, 0x40a8, 8)` | Integer addition |
| 385 | `0x3bd3f8` | **CAST** | `(unique, 0x10000567, 8)` | `(unique, 0x100003d1, 8)` | Type cast without changing bit representation |
| 386 | `0x3bd3f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000056f, 8)` | Type cast without changing bit representation |
| 387 | `0x3bd3fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 388 | `0x3bd400` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 389 | `0x3bd404` | **BRANCH** | `` | `(ram, 0x3bd410, 1)` | Unconditional jump to target address |
| 390 | `0x3bd408` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 391 | `0x3bd40c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 392 | `0x3bd410` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3bd410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x4048, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x3bd41c` | **CALL** | `` | `(ram, 0x31dfe0, 8), (register, 0x8, 8), (const, 0x10, 4)` | Direct function call |
| 395 | `0x3bd41c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5000, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3bd41c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5008, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3bd41c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3bd41c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x4040, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3bd41c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3bd41c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3bd41c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3bd41c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3bd428` | **CALL** | `` | `(ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x18, 4)` | Direct function call |
| 404 | `0x3bd428` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3bd428` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3bd428` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3bd428` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3bd428` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3bd428` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3bd428` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3bd428` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3bd438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 413 | `0x3bd438` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3bd438` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3bd438` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3bd438` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3bd438` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3bd438` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3bd438` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3bd438` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x3bd43c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 422 | `0x3bd43c` | **CBRANCH** | `` | `(ram, 0x3bd4dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 423 | `0x3bd444` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 424 | `0x3bd444` | **CBRANCH** | `` | `(ram, 0x3bd46c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 425 | `0x3bd448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x3bd448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x3bd44c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x3bd44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x3bd458` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x3bd458` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x3bd458` | **INT_ADD** | `(unique, 0x1000057f, 8)` | `(unique, 0x10000577, 8), (register, 0x40a8, 8)` | Integer addition |
| 432 | `0x3bd458` | **CAST** | `(unique, 0x10000577, 8)` | `(unique, 0x10000401, 8)` | Type cast without changing bit representation |
| 433 | `0x3bd458` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000057f, 8)` | Type cast without changing bit representation |
| 434 | `0x3bd460` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer multiplication |
| 435 | `0x3bd464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b6d0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 436 | `0x3bd464` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3bd464` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x3bd464` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x3bd464` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x3bd464` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3bd464` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x3bd464` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3bd464` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3bd468` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 445 | `0x3bd468` | **CBRANCH** | `` | `(ram, 0x3bd4dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 446 | `0x3bd46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3bd46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x3bd46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x3bd46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x3bd46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3bd46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x3bd46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x3bd46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x3bd470` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 455 | `0x3bd470` | **CBRANCH** | `` | `(ram, 0x3bd498, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 456 | `0x3bd474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x3bd474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x3bd478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 459 | `0x3bd478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x3bd484` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 461 | `0x3bd484` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x3bd484` | **INT_ADD** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000587, 8), (register, 0x40a8, 8)` | Integer addition |
| 463 | `0x3bd484` | **CAST** | `(unique, 0x10000587, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 464 | `0x3bd484` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000058f, 8)` | Type cast without changing bit representation |
| 465 | `0x3bd48c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer multiplication |
| 466 | `0x3bd490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b6d0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 467 | `0x3bd490` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3bd490` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3bd490` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3bd490` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3bd490` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3bd490` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3bd490` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3bd490` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3bd494` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 476 | `0x3bd494` | **CBRANCH** | `` | `(ram, 0x3bd4dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 477 | `0x3bd498` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 478 | `0x3bd498` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 479 | `0x3bd498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x3bd498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3bd498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3bd498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3bd498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x3bd498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3bd498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3bd498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3bd498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x3bd49c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 489 | `0x3bd4a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Integer addition |
| 490 | `0x3bd4a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 491 | `0x3bd4a8` | **CBRANCH** | `` | `(ram, 0x3bd3d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 492 | `0x3bd4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x3bd4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3bd4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x3bd4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3bd4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x3bd4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x3bd4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x3bd4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3bd4ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x3bd4b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3299f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 502 | `0x3bd4b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3bd4b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3bd4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3bd4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3bd4b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3bd4b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x3bd4b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3bd4b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3bd4b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 511 | `0x3bd4b8` | **CBRANCH** | `` | `(ram, 0x3bd4e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 512 | `0x3bd4b8` | **COPY** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 513 | `0x3bd4b8` | **COPY** | `(unique, 0x100004ff, 8)` | `(unique, 0x100001a9, 8)` | Direct copy/assignment of a value |
| 514 | `0x3bd4cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dfa0, 8), (unique, 0x100001b9, 8), (register, 0x4008, 8), (...` | Direct function call |
| 515 | `0x3bd4cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x3bd4cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x3bd4cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x3bd4cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x3bd4cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x3bd4cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x3bd4cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x3bd4cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x3bd4cc` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0x95bec0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x3bd4d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 525 | `0x3bd4d4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 526 | `0x3bd4d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 527 | `0x3bd4d4` | **COPY** | `(unique, 0x10000507, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 528 | `0x3bd4d4` | **COPY** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 529 | `0x3bd4e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100004ef, 8), (unique, 0x100004f7, 8), (unique, 0x100004ff...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3bd4e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 531 | `0x3bd4e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 532 | `0x3bd4e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 533 | `0x3bd4e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 534 | `0x3bd4e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 535 | `0x3bd4f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 536 | `0x3bd4f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 537 | `0x3bd4f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 538 | `0x3bd4f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 539 | `0x3bd4f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 540 | `0x3bd4f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_OR | Bitwise OR |
| INT_NEGATE | Bitwise NOT (one's complement) |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar13 | (register, 0x4040, 8) | ? | — | 497 | 2951 | 2454 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 201 | 2348 | 2147 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 831 | 2346 | 1515 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 84 | 2343 | 2259 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 856 | 2345 | 1489 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 319 | 329 | 10 |
| iVar12 | (register, 0x4010, 4) | ? | — | 182 | 2348 | 2166 |
| iVar12 | (register, 0x4010, 4) | ? | — | 783 | 2346 | 1563 |
| iVar12 | (register, 0x4010, 4) | ? | — | 2345 | 2348 | 3 |
| iVar12 | (register, 0x4010, 4) | ? | — | 217 | 2344 | 2127 |
| iVar12 | (register, 0x4010, 4) | ? | — | 2343 | 2346 | 3 |
| iVar12 | (register, 0x4010, 4) | ? | — | 2343 | 2352 | 9 |
| iVar12 | (register, 0x4010, 4) | ? | — | 2344 | 2351 | 7 |
| iVar12 | (register, 0x4050, 4) | ? | — | 84 | 2355 | 2271 |
| iVar12 | (register, 0x4050, 4) | ? | — | 2353 | 2355 | 2 |
| iVar12 | (register, 0x4050, 4) | ? | — | 2354 | 2355 | 1 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 348 | 2208 | 1860 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 645 | 2203 | 1558 |
| lVar15 | (register, 0x4048, 8) | ? | — | 146 | 1876 | 1730 |
| lVar15 | (register, 0x4048, 8) | ? | — | 132 | 1876 | 1744 |
| lVar15 | (register, 0x4048, 8) | ? | — | 146 | 1876 | 1730 |
| lVar15 | (register, 0x40b0, 8) | ? | — | 348 | 2967 | 2619 |
| lVar15 | (register, 0x40b0, 8) | ? | — | 321 | 2208 | 1887 |
| lVar15 | (register, 0x40b0, 8) | ? | — | 645 | 2203 | 1558 |
| lVar15 | (register, 0x40b0, 8) | ? | — | 495 | 2203 | 1708 |
| uVar14 | (register, 0x4048, 8) | ? | — | 90 | 848 | 758 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 676 | 677 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 217 | 218 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 273 | 274 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 300 | 301 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 339 | 340 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 439 | 447 | 8 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 568 | 569 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 602 | 603 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 636 | 637 | 1 |
| pRVar11 | (unique, 0x100004ef, 8) | ? | — | 1609 | 3004 | 1395 |
| pRVar11 | (unique, 0x100004f7, 8) | ? | — | 1609 | 3005 | 1396 |
| pRVar11 | (unique, 0x100004ff, 8) | ? | — | 1609 | 3006 | 1397 |
| pRVar11 | (unique, 0x10000507, 8) | ? | — | 1609 | 3007 | 1398 |
| pRVar11 | (unique, 0x1000050f, 8) | ? | — | 1609 | 3008 | 1399 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 478 | 1609 | 1131 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 690 | 696 | 6 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 652 | 2193 | 1541 |
| lVar21 | (register, 0x40a8, 8) | ? | — | 652 | 2978 | 2326 |
| lVar21 | (register, 0x40a8, 8) | ? | — | 494 | 2193 | 1699 |
| pRVar20 | (unique, 0x23700, 8) | ? | — | 2194 | 2932 | 738 |
| pRVar20 | (register, 0x40a8, 8) | ? | — | 2194 | 2932 | 738 |
| pRVar20 | (register, 0x40a8, 8) | ? | — | 369 | 2194 | 1825 |
| uVar22 | (unique, 0x22f00, 4) | ? | — | 375 | 2405 | 2030 |
| uVar22 | (unique, 0x48f00, 4) | ? | — | 57 | 123 | 66 |
| uVar22 | (unique, 0x56300, 4) | ? | — | 370 | 2405 | 2035 |
| uVar22 | (register, 0x40b0, 4) | ? | — | 375 | 2405 | 2030 |
| uVar17 | (register, 0x4058, 8) | ? | — | 132 | 2903 | 2771 |
| uVar17 | (register, 0x4058, 8) | ? | — | 127 | 1951 | 1824 |
| uVar17 | (register, 0x4058, 8) | ? | — | 713 | 3011 | 2298 |
| ppRVar16 | (unique, 0x23700, 8) | ? | — | 1911 | 2904 | 993 |
| ppRVar16 | (unique, 0x23700, 8) | ? | — | 1911 | 2906 | 995 |
| ppRVar16 | (unique, 0x10000517, 8) | ? | — | 1987 | 3009 | 1022 |
| ppRVar16 | (unique, 0x1000051f, 8) | ? | — | 1987 | 3010 | 1023 |
| ppRVar16 | (register, 0x4050, 8) | ? | — | 143 | 2906 | 2763 |
| ppRVar16 | (register, 0x4060, 8) | ? | — | 734 | 2901 | 2167 |
| uVar19 | (unique, 0x10000527, 8) | ? | — | 2060 | 3011 | 951 |
| uVar19 | (register, 0x4070, 8) | ? | — | 739 | 2060 | 1321 |
| uVar19 | (register, 0x4070, 8) | ? | — | 739 | 2060 | 1321 |
| iVar18 | (unique, 0x22f00, 4) | ? | — | 838 | 2361 | 1523 |
| iVar18 | (unique, 0x3b200, 4) | ? | — | 182 | 1228 | 1046 |
| iVar18 | (unique, 0x4cd00, 4) | ? | — | 89 | 118 | 29 |
| iVar18 | (unique, 0x100004e7, 4) | ? | — | 1228 | 3002 | 1774 |
| iVar18 | (unique, 0x100004eb, 4) | ? | — | 1228 | 3003 | 1775 |
| iVar18 | (register, 0x4068, 4) | ? | — | 805 | 2361 | 1556 |
| iVar18 | (register, 0x4068, 4) | ? | — | 2360 | 2361 | 1 |
| uStack_68 | (register, 0x5008, 8) | ? | — | 909 | 2479 | 1570 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2472 | 2472 | 0 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2472 | 2473 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2473 | 2474 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2474 | 2475 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2475 | 2476 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2476 | 2498 | 22 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2477 | 2498 | 21 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2496 | 2498 | 2 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2478 | 2497 | 19 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2478 | 2497 | 19 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2488 | 2496 | 8 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2486 | 2494 | 8 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2486 | 2487 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2487 | 2488 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2492 | 2494 | 2 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2479 | 2480 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2480 | 2481 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2481 | 2495 | 14 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2482 | 2495 | 13 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2483 | 2495 | 12 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2483 | 2491 | 8 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2491 | 2492 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2484 | 2492 | 8 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2484 | 2485 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2485 | 2485 | 0 |
| pRVar6 | (unique, 0x48700, 8) | ? | — | 143 | 174 | 31 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 783 | 1227 | 444 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 194 | 1225 | 1031 |
| iVar5 | (unique, 0x100004d7, 4) | ? | — | 1225 | 2998 | 1773 |
| iVar5 | (unique, 0x100004db, 4) | ? | — | 1225 | 2999 | 1774 |
| iVar5 | (unique, 0x100004df, 4) | ? | — | 1227 | 3000 | 1773 |
| iVar5 | (unique, 0x100004e3, 4) | ? | — | 1227 | 3001 | 1774 |
| size | (register, 0x4000, 4) | ? | — | 31 | 45 | 14 |
| iVar7 | (unique, 0x4fd00, 4) | ? | — | 123 | 3003 | 2880 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 805 | 1224 | 419 |
| iVar2 | (unique, 0x100004cf, 4) | ? | — | 1224 | 2996 | 1772 |
| iVar2 | (unique, 0x100004d3, 4) | ? | — | 1224 | 2997 | 1773 |
| ppRVar1 | (unique, 0xef00, 8) | ? | — | 141 | 2905 | 2764 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 824 | 1219 | 395 |
| iVar4 | (unique, 0x100004bf, 4) | ? | — | 1219 | 2992 | 1773 |
| iVar4 | (unique, 0x100004c3, 4) | ? | — | 1219 | 2993 | 1774 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 812 | 1223 | 411 |
| iVar3 | (unique, 0x100004c7, 4) | ? | — | 1223 | 2994 | 1771 |
| iVar3 | (unique, 0x100004cb, 4) | ? | — | 1223 | 2995 | 1772 |
| geometry | (register, 0x4000, 8) | ? | — | 31 | 3008 | 2977 |
| stream | (register, 0x4008, 8) | ? | — | 45 | 690 | 645 |
| local_70 | (register, 0x5000, 8) | ? | — | 910 | 2452 | 1542 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2445 | 2445 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2445 | 2446 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2446 | 2447 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2447 | 2448 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2448 | 2449 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2449 | 2471 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2450 | 2471 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2469 | 2471 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2451 | 2470 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2451 | 2470 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2465 | 2469 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2465 | 2467 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2444 | 2459 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2459 | 2460 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2460 | 2465 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2463 | 2467 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2452 | 2453 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2453 | 2454 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2454 | 2468 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2455 | 2468 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2456 | 2468 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2456 | 2462 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2462 | 2463 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2457 | 2463 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2457 | 2458 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2458 | 2458 | 0 |
| local_50 | (unique, 0x5a100, 4) | ? | — | 242 | 2557 | 2315 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2557 | 2558 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2558 | 2580 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2559 | 2580 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2578 | 2580 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2560 | 2579 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2560 | 2579 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2570 | 2578 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2568 | 2576 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2568 | 2569 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2569 | 2570 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2574 | 2576 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2561 | 2575 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2561 | 2562 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2562 | 2563 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2563 | 2577 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2564 | 2577 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2565 | 2577 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2565 | 2573 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2573 | 2575 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2566 | 2574 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2566 | 2567 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2567 | 2567 | 0 |
| local_4c | (unique, 0x48f00, 4) | ? | — | 247 | 2584 | 2337 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2584 | 2585 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2585 | 2607 | 22 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2586 | 2607 | 21 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2605 | 2607 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2587 | 2606 | 19 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2587 | 2606 | 19 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2597 | 2605 | 8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2595 | 2603 | 8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2595 | 2596 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2596 | 2597 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2601 | 2603 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2588 | 2602 | 14 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2588 | 2589 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2589 | 2590 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2590 | 2604 | 14 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2591 | 2604 | 13 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2592 | 2604 | 12 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2592 | 2600 | 8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2600 | 2602 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2593 | 2601 | 8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2593 | 2594 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2594 | 2594 | 0 |
| local_60 | (register, 0x4048, 4) | ? | — | 1838 | 2525 | 687 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2499 | 2499 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2499 | 2500 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2500 | 2501 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2501 | 2502 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2502 | 2503 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2503 | 2526 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2504 | 2526 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2523 | 2526 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2505 | 2524 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2505 | 2524 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2515 | 2523 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2513 | 2521 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2513 | 2514 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2514 | 2515 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2519 | 2521 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 712 | 2525 | 1813 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2506 | 2525 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2506 | 2507 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2507 | 2508 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 574 | 2522 | 1948 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2509 | 2522 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2510 | 2522 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2510 | 2518 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2518 | 2519 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2511 | 2519 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2511 | 2512 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2512 | 2512 | 0 |
| local_5c | (register, 0x4040, 4) | ? | — | 2418 | 2534 | 116 |
| local_5c | (register, 0x4040, 4) | ? | — | 548 | 2418 | 1870 |
| local_5c | (register, 0x4040, 4) | ? | — | 2417 | 2418 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2527 | 2527 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2527 | 2528 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2528 | 2529 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2529 | 2530 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2530 | 2531 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2531 | 2553 | 22 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2532 | 2553 | 21 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2551 | 2553 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2533 | 2552 | 19 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2533 | 2552 | 19 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2543 | 2551 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2541 | 2549 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2541 | 2542 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2542 | 2543 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2547 | 2549 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2534 | 2535 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2535 | 2536 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2536 | 2550 | 14 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2537 | 2550 | 13 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 608 | 2550 | 1942 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2538 | 2546 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2546 | 2547 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2539 | 2547 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2539 | 2540 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2540 | 2540 | 0 |
| local_48 | (unique, 0x48f00, 4) | ? | — | 252 | 2611 | 2359 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2611 | 2612 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2612 | 2634 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2613 | 2634 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2632 | 2634 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2614 | 2633 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2614 | 2633 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2624 | 2632 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2622 | 2630 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2622 | 2623 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2623 | 2624 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2628 | 2630 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2615 | 2629 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2615 | 2616 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2616 | 2617 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2617 | 2631 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2618 | 2631 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2619 | 2631 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2619 | 2627 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2627 | 2629 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2620 | 2628 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2620 | 2621 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2621 | 2621 | 0 |
| local_44 | (unique, 0x48f00, 4) | ? | — | 257 | 2638 | 2381 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2638 | 2639 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2639 | 2661 | 22 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2640 | 2661 | 21 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2659 | 2661 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2641 | 2660 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2641 | 2660 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2651 | 2659 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2649 | 2657 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2649 | 2650 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2650 | 2651 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2655 | 2657 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2642 | 2656 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2642 | 2643 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2643 | 2644 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2644 | 2658 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2645 | 2658 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2646 | 2658 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2646 | 2654 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2654 | 2656 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2647 | 2655 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2647 | 2648 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2648 | 2648 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar9 | RpMaterialList * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| pRVar11 | RpGeometry * | (register, 0x4000, 8) |
| pRVar10 | RwPluginRegistry * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar12 | (register, 0x4010, 4) | 0x3bd260 | INT_ADD@0x3bd278 |
| iVar12 | (register, 0x4010, 4) | 0x3bd1fc | INT_ADD@0x3bd21c |
| iVar12 | (register, 0x4010, 4) | 0x3bd250 | MULTIEQUAL@0x3bd260 |
| iVar12 | (register, 0x4010, 4) | 0x3bd28c | CALL@0x3bd2a0 |
| iVar12 | (register, 0x4010, 4) | 0x3bd1c0 | MULTIEQUAL@0x3bd1fc, MULTIEQUAL@0x3bd250, MULTIEQUAL@0x3bd250, MULTIEQUAL@0x3bd28c |
| iVar12 | (register, 0x4050, 4) | 0x3bd1b0 | INT_ADD@0x3bd1bc |
| lVar15 | (register, 0x4048, 8) | 0x3bd260 | INT_ADD@0x3bd264 |
| lVar15 | (register, 0x40b0, 8) | 0x3bd338 | PTRADD@0x3bd338, INT_ADD@0x3bd350 |
| lVar15 | (register, 0x40b0, 8) | 0x3bd3d0 | INT_ADD@0x3bd49c |
| pRVar11 | (register, 0x4000, 8) | 0x3bd4e0 | RETURN@0x3bd4f4 |
| lVar21 | (register, 0x40a8, 8) | 0x3bd3d0 | INT_ADD@0x3bd3d8, INT_ADD@0x3bd3d8, INT_ADD@0x3bd3e8, INT_ADD@0x3bd3f8, INT_ADD@0x3bd45... |
| pRVar20 | (register, 0x40a8, 8) | 0x3bd36c | PTRSUB@0x3bd374, PTRSUB@0x3bd378, PTRSUB@0x3bd38c, PTRSUB@0x3bd390, PTRADD@0x3bd3b0 |
| uVar22 | (register, 0x40b0, 4) | 0x3bd36c | INT_ADD@0x3bd36c |
| uVar17 | (register, 0x4058, 8) | 0x3bd250 | INT_SUB@0x3bd258, PTRADD@0x3bd25c |
| ppRVar16 | (register, 0x4050, 8) | 0x3bd260 | PTRADD@0x3bd260, LOAD@0x3bd260, PTRADD@0x3bd268 |
| ppRVar16 | (register, 0x4060, 8) | 0x3bd1fc | PTRADD@0x3bd1fc, PTRADD@0x3bd1fc, PTRADD@0x3bd200, LOAD@0x3bd200, PTRADD@0x3bd200 |
| uVar19 | (register, 0x4070, 8) | 0x3bd1fc | INT_SUB@0x3bd204 |
| iVar18 | (unique, 0x3b200, 4) | 0x3bd270 | INT_ADD@0x3bd278 |
| iVar18 | (register, 0x4068, 4) | 0x3bd1fc | INT_ADD@0x3bd228 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x3bd31c | MULTIEQUAL@0x3bd338, MULTIEQUAL@0x3bd35c |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x3bd338 | INDIRECT@0x3bd344 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x3bd35c | MULTIEQUAL@0x3bd36c, MULTIEQUAL@0x3bd3bc |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x3bd36c | INDIRECT@0x3bd39c, MULTIEQUAL@0x3bd3bc |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x3bd3bc | MULTIEQUAL@0x3bd4ac |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x3bd46c | INDIRECT@0x3bd490, MULTIEQUAL@0x3bd498 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x3bd498 | MULTIEQUAL@0x3bd4ac |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x3bd4ac | INDIRECT@0x3bd4b4 |
| iVar5 | (unique, 0x3b200, 4) | 0x3bd20c | INT_ADD@0x3bd21c |
| iVar5 | (unique, 0x3b200, 4) | 0x3bd27c | INT_ADD@0x3bd280 |
| iVar2 | (unique, 0x3b200, 4) | 0x3bd214 | INT_ADD@0x3bd228 |
| iVar4 | (unique, 0x3b200, 4) | 0x3bd230 | INT_ADD@0x3bd234 |
| iVar3 | (unique, 0x3b200, 4) | 0x3bd220 | INT_ADD@0x3bd22c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3bd31c | MULTIEQUAL@0x3bd338, MULTIEQUAL@0x3bd35c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3bd338 | INDIRECT@0x3bd344 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3bd35c | MULTIEQUAL@0x3bd36c, MULTIEQUAL@0x3bd3bc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3bd36c | MULTIEQUAL@0x3bd3bc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3bd3bc | MULTIEQUAL@0x3bd4ac |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3bd46c | INDIRECT@0x3bd490, MULTIEQUAL@0x3bd498 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3bd498 | MULTIEQUAL@0x3bd4ac |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3bd4ac | INDIRECT@0x3bd4b4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3bd31c | MULTIEQUAL@0x3bd338, MULTIEQUAL@0x3bd35c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3bd338 | INDIRECT@0x3bd344 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3bd35c | MULTIEQUAL@0x3bd36c, MULTIEQUAL@0x3bd3bc |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3bd36c | INDIRECT@0x3bd39c, MULTIEQUAL@0x3bd3bc |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3bd3bc | MULTIEQUAL@0x3bd3d0, MULTIEQUAL@0x3bd4ac |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3bd3d0 | INDIRECT@0x3bd41c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3bd46c | INDIRECT@0x3bd490, MULTIEQUAL@0x3bd498 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3bd498 | MULTIEQUAL@0x3bd3d0, MULTIEQUAL@0x3bd4ac |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3bd4ac | INDIRECT@0x3bd4b4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3bd31c | MULTIEQUAL@0x3bd338, MULTIEQUAL@0x3bd35c |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3bd338 | INDIRECT@0x3bd344 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3bd35c | MULTIEQUAL@0x3bd36c, MULTIEQUAL@0x3bd3bc |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3bd36c | INDIRECT@0x3bd39c, MULTIEQUAL@0x3bd3bc |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3bd3bc | MULTIEQUAL@0x3bd3d0, MULTIEQUAL@0x3bd4ac |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3bd3d0 | INDIRECT@0x3bd41c |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3bd46c | INDIRECT@0x3bd490, MULTIEQUAL@0x3bd498 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3bd498 | MULTIEQUAL@0x3bd3d0, MULTIEQUAL@0x3bd4ac |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3bd4ac | INDIRECT@0x3bd4b4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x3bd31c | MULTIEQUAL@0x3bd338, MULTIEQUAL@0x3bd35c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x3bd338 | INDIRECT@0x3bd344 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x3bd35c | MULTIEQUAL@0x3bd36c, MULTIEQUAL@0x3bd3bc |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x3bd36c | INDIRECT@0x3bd39c, MULTIEQUAL@0x3bd3bc |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x3bd3bc | MULTIEQUAL@0x3bd4ac |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x3bd410 | INDIRECT@0x3bd41c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x3bd46c | INDIRECT@0x3bd490, MULTIEQUAL@0x3bd498 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x3bd498 | MULTIEQUAL@0x3bd4ac |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x3bd4ac | INDIRECT@0x3bd4b4 |
| local_5c | (register, 0x4040, 4) | 0x3bd410 | INDIRECT@0x3bd41c |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3bd31c | MULTIEQUAL@0x3bd338, MULTIEQUAL@0x3bd35c |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3bd338 | INDIRECT@0x3bd344 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3bd35c | MULTIEQUAL@0x3bd36c, MULTIEQUAL@0x3bd3bc |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3bd36c | INDIRECT@0x3bd39c, MULTIEQUAL@0x3bd3bc |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3bd3bc | MULTIEQUAL@0x3bd4ac |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3bd46c | INT_NOTEQUAL@0x3bd470, INDIRECT@0x3bd490, MULTIEQUAL@0x3bd498 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3bd498 | MULTIEQUAL@0x3bd4ac |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3bd4ac | INDIRECT@0x3bd4b4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bd31c | MULTIEQUAL@0x3bd338, MULTIEQUAL@0x3bd35c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bd338 | INDIRECT@0x3bd344 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bd35c | MULTIEQUAL@0x3bd36c, MULTIEQUAL@0x3bd3bc |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bd36c | INDIRECT@0x3bd39c, MULTIEQUAL@0x3bd3bc |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bd3bc | MULTIEQUAL@0x3bd3d0, MULTIEQUAL@0x3bd4ac |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bd3d0 | INDIRECT@0x3bd41c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bd46c | INDIRECT@0x3bd490, MULTIEQUAL@0x3bd498 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bd498 | MULTIEQUAL@0x3bd3d0, MULTIEQUAL@0x3bd4ac |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bd4ac | INDIRECT@0x3bd4b4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bd31c | MULTIEQUAL@0x3bd338, MULTIEQUAL@0x3bd35c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bd338 | INDIRECT@0x3bd344 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bd35c | MULTIEQUAL@0x3bd36c, MULTIEQUAL@0x3bd3bc |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bd36c | INDIRECT@0x3bd39c, MULTIEQUAL@0x3bd3bc |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bd3bc | MULTIEQUAL@0x3bd3d0, MULTIEQUAL@0x3bd4ac |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bd3d0 | INDIRECT@0x3bd41c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bd46c | INDIRECT@0x3bd490, MULTIEQUAL@0x3bd498 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bd498 | MULTIEQUAL@0x3bd3d0, MULTIEQUAL@0x3bd4ac |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bd4ac | INDIRECT@0x3bd4b4 |

### SSA Def-Use Graph

Nodes: 294 | Edges: 745

## Decompiler AST

Nodes: 1147 | Edges: 1146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bd130 | — |
| block_1 | BlockNode | B1 | 0x3bd4e0 | — |
| block_2 | BlockNode | B2 | 0x3bd174 | — |
| block_3 | BlockNode | B3 | 0x3bd194 | — |
| block_4 | BlockNode | B4 | 0x3bd17c | — |
| block_5 | BlockNode | B5 | 0x3bd19c | — |
| block_6 | BlockNode | B6 | 0x3bd184 | — |
| block_7 | BlockNode | B7 | 0x3bd1a4 | — |
| block_8 | BlockNode | B8 | 0x3bd18c | — |
| block_9 | BlockNode | B9 | 0x3bd1b0 | — |
| block_10 | BlockNode | B10 | 0x3bd1c0 | — |
| block_11 | BlockNode | B11 | 0x3bd1cc | — |
| block_12 | BlockNode | B12 | 0x3bd1e8 | — |
| block_13 | BlockNode | B13 | 0x3bd1f0 | — |
| block_14 | BlockNode | B14 | 0x3bd1fc | — |
| block_15 | BlockNode | B15 | 0x3bd20c | — |
| block_16 | BlockNode | B16 | 0x3bd20c | — |
| block_17 | BlockNode | B17 | 0x3bd214 | — |
| block_18 | BlockNode | B18 | 0x3bd214 | — |
| block_19 | BlockNode | B19 | 0x3bd220 | — |
| block_20 | BlockNode | B20 | 0x3bd220 | — |
| block_21 | BlockNode | B21 | 0x3bd230 | — |
| block_22 | BlockNode | B22 | 0x3bd230 | — |
| block_23 | BlockNode | B23 | 0x3bd244 | — |
| block_24 | BlockNode | B24 | 0x3bd1e0 | — |
| block_25 | BlockNode | B25 | 0x3bd250 | — |
| block_26 | BlockNode | B26 | 0x3bd260 | — |
| block_27 | BlockNode | B27 | 0x3bd270 | — |
| block_28 | BlockNode | B28 | 0x3bd270 | — |
| block_29 | BlockNode | B29 | 0x3bd27c | — |
| block_30 | BlockNode | B30 | 0x3bd27c | — |
| block_31 | BlockNode | B31 | 0x3bd28c | — |
| block_32 | BlockNode | B32 | 0x3bd2a8 | — |
| block_33 | BlockNode | B33 | 0x3bd2f4 | — |
| block_34 | BlockNode | B34 | 0x3bd2fc | — |
| block_35 | BlockNode | B35 | 0x3bd304 | — |
| block_36 | BlockNode | B36 | 0x3bd308 | — |
| block_37 | BlockNode | B37 | 0x3bd4e0 | — |
| block_38 | BlockNode | B38 | 0x3bd31c | — |
| block_39 | BlockNode | B39 | 0x3bd328 | — |
| block_40 | BlockNode | B40 | 0x3bd338 | — |
| block_41 | BlockNode | B41 | 0x3bd4e0 | — |
| block_42 | BlockNode | B42 | 0x3bd34c | — |
| block_43 | BlockNode | B43 | 0x3bd35c | — |
| block_44 | BlockNode | B44 | 0x3bd364 | — |
| block_45 | BlockNode | B45 | 0x3bd36c | — |
| block_46 | BlockNode | B46 | 0x3bd374 | — |
| block_47 | BlockNode | B47 | 0x3bd3b8 | — |
| block_48 | BlockNode | B48 | 0x3bd3bc | — |
| block_49 | BlockNode | B49 | 0x3bd3c8 | — |
| block_50 | BlockNode | B50 | 0x3bd3d0 | — |
| block_51 | BlockNode | B51 | 0x3bd408 | — |
| block_52 | BlockNode | B52 | 0x3bd3e8 | — |
| block_53 | BlockNode | B53 | 0x3bd410 | — |
| block_54 | BlockNode | B54 | 0x3bd440 | — |
| block_55 | BlockNode | B55 | 0x3bd448 | — |
| block_56 | BlockNode | B56 | 0x3bd46c | — |
| block_57 | BlockNode | B57 | 0x3bd474 | — |
| block_58 | BlockNode | B58 | 0x3bd4dc | — |
| block_59 | BlockNode | B59 | 0x3bd498 | — |
| block_60 | BlockNode | B60 | 0x3bd4ac | — |
| block_61 | BlockNode | B61 | 0x3bd4bc | — |
| block_62 | BlockNode | B62 | 0x3bd4d4 | — |
| block_63 | BlockNode | B63 | 0x3bd4e0 | — |
| stmt_0 | StmtNode | assignment | 0x3bd130 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bd130 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bd130 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bd130 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bd130 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3bd150 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x3bcfcc, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bd150 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bd150 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bd150 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bd150 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | call | 0x3bd16c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xf,... | — | — |
| stmt_22 | StmtNode | assignment | 0x3bd16c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bd16c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bd16c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bd16c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bd170 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3bd170 | 16 |
| expr_33 | ExprNode | None (ram, 0x3bd4e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3bd174 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bd174 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bd178 | 19 |
| expr_39 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bd178 | 20 |
| expr_41 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bd178 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3bd178 | 22 |
| expr_45 | ExprNode | None (ram, 0x3bd194, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | load | 0x3bd17c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bd17c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bd17c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bd180 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3bd180 | 27 |
| expr_55 | ExprNode | None (ram, 0x3bd19c, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bd188 | 28 |
| expr_57 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bd188 | 29 |
| expr_59 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bd188 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3bd188 | 31 |
| expr_63 | ExprNode | None (ram, 0x3bd1a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bd18c | 32 |
| expr_65 | ExprNode | (register, 0x4050, 4) (const, 0x10, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3bd190 | 33 |
| expr_67 | ExprNode | None (ram, 0x3bd1b0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bd194 | 34 |
| expr_69 | ExprNode | (register, 0x4010, 4) (const, 0x28, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3bd198 | 35 |
| expr_71 | ExprNode | None (ram, 0x3bd28c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bd19c | 36 |
| expr_73 | ExprNode | (register, 0x4010, 4) (const, 0x10, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3bd1a0 | 37 |
| expr_75 | ExprNode | None (ram, 0x3bd1c0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bd1a8 | 38 |
| expr_77 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x22, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bd1a8 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0x1000000000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bd1ac | 40 |
| expr_81 | ExprNode | (register, 0x4050, 4) (unique, 0x100004b3, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bd1ac | 41 |
| expr_83 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x24100, 8), (const, 0x20, 4) | — | — |
| stmt_84 | StmtNode | load | 0x3bd1b0 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bd1b0 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bd1b0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3bd1b4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bd1b4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bd1b8 | 47 |
| expr_95 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bd1b8 | 48 |
| expr_97 | ExprNode | (unique, 0x51400, 4) (unique, 0x48f00, 4), (unique, 0x51200, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bd1bc | 49 |
| expr_99 | ExprNode | (unique, 0x7d00, 4) (unique, 0x51400, 4), (const, 0x8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bd1bc | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (unique, 0x7d00, 4) | — | — |
| stmt_102 | StmtNode | load | 0x3bd1c0 | 51 |
| expr_103 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bd1c0 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bd1c0 | 53 |
| expr_107 | ExprNode | (register, 0x4010, 4) (unique, 0x23d00, 4), (register, 0x4010, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bd1c0 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bd1c8 | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3bd1c8 | 56 |
| expr_113 | ExprNode | None (ram, 0x3bd28c, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | load | 0x3bd1cc | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bd1cc | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bd1d4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bd1d8 | 60 |
| expr_121 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3bd1dc | 61 |
| expr_123 | ExprNode | None (ram, 0x3bd1e8, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bd1e0 | 62 |
| expr_125 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3bd1e4 | 63 |
| expr_127 | ExprNode | None (ram, 0x3bd250, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bd1e8 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bd1ec | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x3bd1ec | 66 |
| expr_133 | ExprNode | None (ram, 0x3bd250, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bd1f0 | 67 |
| expr_135 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bd1f4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000219, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bd1f4 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000219, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bd1f8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000517, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bd1f8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000527, 8) (register, 0x4058, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3bd1fc | 72 |
| expr_145 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3bd1fc | 73 |
| expr_147 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bd1fc | 74 |
| expr_149 | ExprNode | (register, 0x4060, 8) (unique, 0x10000517, 8), (unique, 0x1000051f, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bd1fc | 75 |
| expr_151 | ExprNode | (register, 0x4070, 8) (unique, 0x10000527, 8), (register, 0x4070, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bd1fc | 76 |
| expr_153 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bd1fc | 77 |
| expr_155 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bd1fc | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_158 | StmtNode | assignment | 0x3bd1fc | 79 |
| expr_159 | ExprNode | (unique, 0x48500, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (... | — | — |
| stmt_160 | StmtNode | load | 0x3bd200 | 80 |
| expr_161 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3bd200 | 81 |
| expr_163 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bd200 | 82 |
| expr_165 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bd200 | 83 |
| expr_167 | ExprNode | (unique, 0x48500, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bd204 | 84 |
| expr_169 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x2, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bd208 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bd20c | 86 |
| expr_173 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3bd20c | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bd20c | 88 |
| expr_177 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100004df, 4), (unique, 0x100004e3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bd20c | 89 |
| expr_179 | ExprNode | (unique, 0x100004df, 4) (unique, 0x3b200, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bd20c | 90 |
| expr_181 | ExprNode | (unique, 0x100004e3, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bd210 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bd214 | 92 |
| expr_185 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x3bd214 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bd214 | 94 |
| expr_189 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100004cf, 4), (unique, 0x100004d3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bd214 | 95 |
| expr_191 | ExprNode | (unique, 0x100004cf, 4) (unique, 0x3b200, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bd214 | 96 |
| expr_193 | ExprNode | (unique, 0x100004d3, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bd218 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bd21c | 98 |
| expr_197 | ExprNode | (unique, 0x23d00, 4) (register, 0x4010, 4), (unique, 0x3b200, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bd220 | 99 |
| expr_199 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x3bd220 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bd220 | 101 |
| expr_203 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100004c7, 4), (unique, 0x100004cb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bd220 | 102 |
| expr_205 | ExprNode | (unique, 0x100004c7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bd220 | 103 |
| expr_207 | ExprNode | (unique, 0x100004cb, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bd224 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bd228 | 105 |
| expr_211 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (unique, 0x3b200, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bd22c | 106 |
| expr_213 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bd230 | 107 |
| expr_215 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x3bd230 | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bd230 | 109 |
| expr_219 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100004bf, 4), (unique, 0x100004c3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bd230 | 110 |
| expr_221 | ExprNode | (unique, 0x100004bf, 4) (unique, 0x3b200, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bd230 | 111 |
| expr_223 | ExprNode | (unique, 0x100004c3, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bd234 | 112 |
| expr_225 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bd238 | 113 |
| expr_227 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bd23c | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bd240 | 115 |
| expr_231 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x3bd240 | 116 |
| expr_233 | ExprNode | None (ram, 0x3bd1fc, 1), (unique, 0x31400, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bd240 | 117 |
| expr_235 | ExprNode | (unique, 0x1000051f, 8) (register, 0x4060, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bd244 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bd248 | 119 |
| expr_239 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x3bd24c | 120 |
| expr_241 | ExprNode | None (ram, 0x3bd28c, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bd250 | 121 |
| expr_243 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |
| stmt_244 | StmtNode | assignment | 0x3bd250 | 122 |
| expr_245 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (unique, ... | — | — |
| stmt_246 | StmtNode | assignment | 0x3bd258 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3bd25c | 124 |
| expr_249 | ExprNode | (unique, 0x10000251, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_250 | StmtNode | assignment | 0x3bd25c | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000251, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3bd260 | 126 |
| expr_253 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_254 | StmtNode | load | 0x3bd260 | 127 |
| expr_255 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3bd260 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3bd260 | 129 |
| expr_259 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bd260 | 130 |
| expr_261 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3bd260 | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_264 | StmtNode | assignment | 0x3bd264 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bd268 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bd26c | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3bd270 | 135 |
| expr_271 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x3bd270 | 136 |
| expr_273 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3bd270 | 137 |
| expr_275 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100004e7, 4), (unique, 0x100004eb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3bd270 | 138 |
| expr_277 | ExprNode | (unique, 0x100004e7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bd270 | 139 |
| expr_279 | ExprNode | (unique, 0x100004eb, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3bd274 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3bd278 | 141 |
| expr_283 | ExprNode | (unique, 0x23d00, 4) (register, 0x4010, 4), (unique, 0x3b200, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3bd27c | 142 |
| expr_285 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x3bd27c | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3bd27c | 144 |
| expr_289 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100004d7, 4), (unique, 0x100004db, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3bd27c | 145 |
| expr_291 | ExprNode | (unique, 0x100004d7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3bd27c | 146 |
| expr_293 | ExprNode | (unique, 0x100004db, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bd280 | 147 |
| expr_295 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3bd284 | 148 |
| expr_297 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3bd288 | 149 |
| expr_299 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x3bd288 | 150 |
| expr_301 | ExprNode | None (ram, 0x3bd260, 1), (unique, 0x31400, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3bd28c | 151 |
| expr_303 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_304 | StmtNode | call | 0x3bd2a0 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_306 | StmtNode | assignment | 0x3bd2a0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3bd2a0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3bd2a0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3bd2a0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd9, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3bd2a4 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3bd2a4 | 158 |
| expr_317 | ExprNode | None (ram, 0x3bd4e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3bd2a4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000189, 8) (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3bd2a4 | 160 |
| expr_321 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x10000189, 8) | — | — |
| stmt_322 | StmtNode | load | 0x3bd2a8 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3bd2a8 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3bd2ac | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3bd2ac | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3bd2b0 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3bd2b8 | 166 |
| expr_333 | ExprNode | (unique, 0x7f400, 4) (unique, 0x1000014d, 4), (const, 0x10, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3bd2b8 | 167 |
| expr_335 | ExprNode | (unique, 0x1000014d, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3bd2bc | 168 |
| expr_337 | ExprNode | (unique, 0x5a100, 4) (unique, 0x7f400, 4), (unique, 0x48f00, 4) | — | — |
| stmt_338 | StmtNode | load | 0x3bd2c4 | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3bd2c4 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | load | 0x3bd2cc | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3bd2cc | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3bd2d4 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3bd2d4 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | call | 0x3bd2dc | 175 |
| expr_351 | ExprNode | None (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x10, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3bd2dc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x106, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3bd2dc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3bd2dc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x106, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3bd2dc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x106, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3bd2dc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x5a100, 4), (const, 0x106, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3bd2dc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x48f00, 4), (const, 0x106, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3bd2dc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x106, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3bd2dc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x48f00, 4), (const, 0x106, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3bd2e0 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_370 | StmtNode | call | 0x3bd2ec | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_372 | StmtNode | assignment | 0x3bd2ec | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x111, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3bd2ec | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x111, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3bd2ec | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x111, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3bd2ec | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x111, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3bd2ec | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x111, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3bd2ec | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x111, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3bd2ec | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x111, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3bd2ec | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x111, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3bd2f0 | 194 |
| expr_389 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x3bd2f0 | 195 |
| expr_391 | ExprNode | None (ram, 0x3bd4e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3bd2f0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3bd2f0 | 197 |
| expr_395 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x10000191, 8) | — | — |
| stmt_396 | StmtNode | load | 0x3bd2f4 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3bd2f4 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3bd2f8 | 200 |
| expr_401 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3bd2f8 | 201 |
| expr_403 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3bd2f8 | 202 |
| expr_405 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x3bd2f8 | 203 |
| expr_407 | ExprNode | None (ram, 0x3bd3bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_408 | StmtNode | load | 0x3bd2fc | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3bd2fc | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3bd300 | 206 |
| expr_413 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x3bd300 | 207 |
| expr_415 | ExprNode | None (ram, 0x3bd3bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x3bd304 | 208 |
| expr_417 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3bd304 | 209 |
| expr_419 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3bd304 | 210 |
| expr_421 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x3bd304 | 211 |
| expr_423 | ExprNode | None (ram, 0x3bd31c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_424 | StmtNode | load | 0x3bd308 | 212 |
| expr_425 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3bd308 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3bd30c | 214 |
| expr_429 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_430 | StmtNode | call | 0x3bd314 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_432 | StmtNode | assignment | 0x3bd314 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x12c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3bd314 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bd130 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x3bd130 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x3bd130 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x3bd130 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x3bd130 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 5 | 0x3bd150 | (register, 0x4000, 4) = (ram, 0x3bcfcc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3bcfcc, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3bd150 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x3bd150 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x3bd150 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x3bd150 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1f, 4) | inferred |
| 10 | 0x3bd16c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0xf, 4), (register, 0x4000, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xf, 4), (regist... | inferred |
| 11 | 0x3bd16c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2d, 4) | inferred |
| 12 | 0x3bd16c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2d, 4) | inferred |
| 13 | 0x3bd16c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4) | inferred |
| 14 | 0x3bd16c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x3bd170 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3bd170 | if ((unique, 0x31600, 1)) goto (ram, 0x3bd4e0, 1) |  | (ram, 0x3bd4e0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3bd174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x3bd174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x3bd178 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 20 | 0x3bd178 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 21 | 0x3bd178 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x3bd178 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bd194, 1) |  | (ram, 0x3bd194, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x3bd17c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x3bd17c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x3bd17c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x3bd180 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3bd180 | if ((unique, 0x31500, 1)) goto (ram, 0x3bd19c, 1) |  | (ram, 0x3bd19c, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x3bd188 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 29 | 0x3bd188 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 30 | 0x3bd188 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3bd188 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bd1a4, 1) |  | (ram, 0x3bd1a4, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x3bd18c | (register, 0x4050, 4) = copy((const, 0x10, 4)) | (register, 0x4050, 4) | (const, 0x10, 4) | inferred |
| 33 | 0x3bd190 | branch((ram, 0x3bd1b0, 1)) |  | (ram, 0x3bd1b0, 1) | inferred |
| 34 | 0x3bd194 | (register, 0x4010, 4) = copy((const, 0x28, 4)) | (register, 0x4010, 4) | (const, 0x28, 4) | inferred |
| 35 | 0x3bd198 | branch((ram, 0x3bd28c, 1)) |  | (ram, 0x3bd28c, 1) | inferred |
| 36 | 0x3bd19c | (register, 0x4010, 4) = copy((const, 0x10, 4)) | (register, 0x4010, 4) | (const, 0x10, 4) | inferred |
| 37 | 0x3bd1a0 | branch((ram, 0x3bd1c0, 1)) |  | (ram, 0x3bd1c0, 1) | inferred |
| 38 | 0x3bd1a8 | (unique, 0x8800, 8) = int_left((register, 0x4040, 8), (const, 0x22, 4)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x22, 4) | inferred |
| 39 | 0x3bd1a8 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0x1000000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0x1000000000, 8) | exact |
| 40 | 0x3bd1ac | (register, 0x4050, 4) = subpiece((unique, 0x100004b3, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x100004b3, 8), (const, 0x0, 4) | inferred |
| 41 | 0x3bd1ac | (unique, 0x100004b3, 8) = int_right((unique, 0x24100, 8), (const, 0x20, 4)) | (unique, 0x100004b3, 8) | (unique, 0x24100, 8), (const, 0x20, 4) | inferred |
| 42 | 0x3bd1b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x3bd1b0 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 44 | 0x3bd1b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 45 | 0x3bd1b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x3bd1b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x3bd1b8 | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 48 | 0x3bd1b8 | (unique, 0x51400, 4) = (unique, 0x48f00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x48f00, 4), (unique, 0x51200, 4) | exact |
| 49 | 0x3bd1bc | (unique, 0x7d00, 4) = int_mult((unique, 0x51400, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (unique, 0x51400, 4), (const, 0x8, 4) | inferred |
| 50 | 0x3bd1bc | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x7d00, 4) | exact |
| 51 | 0x3bd1c0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x3bd1c0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 53 | 0x3bd1c0 | (register, 0x4010, 4) = phi((unique, 0x23d00, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x23d00, 4), (register, 0x4010, 4) | inferred |
| 54 | 0x3bd1c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x3bd1c8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 56 | 0x3bd1c8 | if ((unique, 0x2400, 1)) goto (ram, 0x3bd28c, 1) |  | (ram, 0x3bd28c, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x3bd1cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x3bd1cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 59 | 0x3bd1d4 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 60 | 0x3bd1d8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 61 | 0x3bd1dc | if ((register, 0x108, 1)) goto (ram, 0x3bd1e8, 1) |  | (ram, 0x3bd1e8, 1), (register, 0x108, 1) | inferred |
| 62 | 0x3bd1e0 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x3bd1e4 | branch((ram, 0x3bd250, 1)) |  | (ram, 0x3bd250, 1) | inferred |
| 64 | 0x3bd1e8 | (register, 0x4058, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 65 | 0x3bd1ec | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3bd1ec | if ((unique, 0x31600, 1)) goto (ram, 0x3bd250, 1) |  | (ram, 0x3bd250, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x3bd1f0 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x3bd1f4 | (unique, 0x10000219, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000219, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 69 | 0x3bd1f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000219, 8), (const, 0x18, 8) | inferred |
| 70 | 0x3bd1f8 | (unique, 0x10000517, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000517, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x3bd1f8 | (unique, 0x10000527, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000527, 8) | (register, 0x4058, 8) | inferred |
| 72 | 0x3bd1fc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 73 | 0x3bd1fc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 74 | 0x3bd1fc | (register, 0x4060, 8) = phi((unique, 0x10000517, 8), (unique, 0x1000051f, 8)) | (register, 0x4060, 8) | (unique, 0x10000517, 8), (unique, 0x1000051f, 8) | inferred |
| 75 | 0x3bd1fc | (register, 0x4070, 8) = phi((unique, 0x10000527, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x10000527, 8), (register, 0x4070, 8) | inferred |
| 76 | 0x3bd1fc | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 77 | 0x3bd1fc | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x22f00, 4) | inferred |
| 78 | 0x3bd1fc | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8) | inferred |
| 79 | 0x3bd1fc | (unique, 0x48500, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3bd200 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 81 | 0x3bd200 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 82 | 0x3bd200 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xa, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3bd200 | (unique, 0x48500, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 84 | 0x3bd204 | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x2, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x2, 8) | exact |
| 85 | 0x3bd208 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3bd20c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x3bd20c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 88 | 0x3bd20c | (unique, 0x3b200, 4) = phi((unique, 0x100004df, 4), (unique, 0x100004e3, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004df, 4), (unique, 0x100004e3, 4) | inferred |
| 89 | 0x3bd20c | (unique, 0x100004df, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100004df, 4) | (unique, 0x3b200, 4) | inferred |
| 90 | 0x3bd20c | (unique, 0x100004e3, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x100004e3, 4) | (unique, 0x4fd00, 4) | inferred |
| 91 | 0x3bd210 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3bd214 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x3bd214 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x3bd214 | (unique, 0x3b200, 4) = phi((unique, 0x100004cf, 4), (unique, 0x100004d3, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004cf, 4), (unique, 0x100004d3, 4) | inferred |
| 95 | 0x3bd214 | (unique, 0x100004cf, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100004cf, 4) | (unique, 0x3b200, 4) | inferred |
| 96 | 0x3bd214 | (unique, 0x100004d3, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x100004d3, 4) | (unique, 0x4fd00, 4) | inferred |
| 97 | 0x3bd218 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3bd21c | (unique, 0x23d00, 4) = (register, 0x4010, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (unique, 0x3b200, 4) | exact |
| 99 | 0x3bd220 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x3bd220 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 101 | 0x3bd220 | (unique, 0x3b200, 4) = phi((unique, 0x100004c7, 4), (unique, 0x100004cb, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004c7, 4), (unique, 0x100004cb, 4) | inferred |
| 102 | 0x3bd220 | (unique, 0x100004c7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100004c7, 4) | (unique, 0x3b200, 4) | inferred |
| 103 | 0x3bd220 | (unique, 0x100004cb, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x100004cb, 4) | (unique, 0x4fd00, 4) | inferred |
| 104 | 0x3bd224 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3bd228 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x3b200, 4) | exact |
| 106 | 0x3bd22c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | exact |
| 107 | 0x3bd230 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x3bd230 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 109 | 0x3bd230 | (unique, 0x3b200, 4) = phi((unique, 0x100004bf, 4), (unique, 0x100004c3, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004bf, 4), (unique, 0x100004c3, 4) | inferred |
| 110 | 0x3bd230 | (unique, 0x100004bf, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100004bf, 4) | (unique, 0x3b200, 4) | inferred |
| 111 | 0x3bd230 | (unique, 0x100004c3, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x100004c3, 4) | (unique, 0x4fd00, 4) | inferred |
| 112 | 0x3bd234 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | exact |
| 113 | 0x3bd238 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x18, 4) | exact |
| 114 | 0x3bd23c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x18, 4) | exact |
| 115 | 0x3bd240 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 116 | 0x3bd240 | if ((unique, 0x31400, 1)) goto (ram, 0x3bd1fc, 1) |  | (ram, 0x3bd1fc, 1), (unique, 0x31400, 1) | inferred |
| 117 | 0x3bd240 | (unique, 0x1000051f, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000051f, 8) | (register, 0x4060, 8) | inferred |
| 118 | 0x3bd244 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 119 | 0x3bd248 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | exact |
| 120 | 0x3bd24c | if ((register, 0x108, 1)) goto (ram, 0x3bd28c, 1) |  | (ram, 0x3bd28c, 1), (register, 0x108, 1) | inferred |
| 121 | 0x3bd250 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 122 | 0x3bd250 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (unique, 0x23d00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (unique, 0x23d00, 4) | inferred |
| 123 | 0x3bd258 | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4058, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4058, 8) | exact |
| 124 | 0x3bd25c | (unique, 0x10000251, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000251, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 125 | 0x3bd25c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000251, 8), (const, 0x20, 8) | inferred |
| 126 | 0x3bd260 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 127 | 0x3bd260 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 128 | 0x3bd260 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 129 | 0x3bd260 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x3bd260 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 131 | 0x3bd260 | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 132 | 0x3bd264 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 133 | 0x3bd268 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3bd26c | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 135 | 0x3bd270 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x3bd270 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 137 | 0x3bd270 | (unique, 0x3b200, 4) = phi((unique, 0x100004e7, 4), (unique, 0x100004eb, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004e7, 4), (unique, 0x100004eb, 4) | inferred |
| 138 | 0x3bd270 | (unique, 0x100004e7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100004e7, 4) | (unique, 0x3b200, 4) | inferred |
| 139 | 0x3bd270 | (unique, 0x100004eb, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x100004eb, 4) | (unique, 0x4fd00, 4) | inferred |
| 140 | 0x3bd274 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 141 | 0x3bd278 | (unique, 0x23d00, 4) = (register, 0x4010, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (unique, 0x3b200, 4) | exact |
| 142 | 0x3bd27c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 143 | 0x3bd27c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 144 | 0x3bd27c | (unique, 0x3b200, 4) = phi((unique, 0x100004d7, 4), (unique, 0x100004db, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004d7, 4), (unique, 0x100004db, 4) | inferred |
| 145 | 0x3bd27c | (unique, 0x100004d7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100004d7, 4) | (unique, 0x3b200, 4) | inferred |
| 146 | 0x3bd27c | (unique, 0x100004db, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x100004db, 4) | (unique, 0x4fd00, 4) | inferred |
| 147 | 0x3bd280 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | exact |
| 148 | 0x3bd284 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x18, 4) | exact |
| 149 | 0x3bd288 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 150 | 0x3bd288 | if ((unique, 0x31400, 1)) goto (ram, 0x3bd260, 1) |  | (ram, 0x3bd260, 1), (unique, 0x31400, 1) | inferred |
| 151 | 0x3bd28c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4), (unique, 0x23d00, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4), (unique, 0x23d00, 4), ... | inferred |
| 152 | 0x3bd2a0 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (register, 0x4010, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (regist... | inferred |
| 153 | 0x3bd2a0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd9, 4) | inferred |
| 154 | 0x3bd2a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd9, 4) | inferred |
| 155 | 0x3bd2a0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd9, 4) | inferred |
| 156 | 0x3bd2a0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd9, 4) | inferred |
| 157 | 0x3bd2a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3bd2a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3bd4e0, 1) |  | (ram, 0x3bd4e0, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x3bd2a4 | (unique, 0x10000189, 8) = copy((const, 0x0, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8) | inferred |
| 160 | 0x3bd2a4 | (unique, 0x100004ef, 8) = copy((unique, 0x10000189, 8)) | (unique, 0x100004ef, 8) | (unique, 0x10000189, 8) | inferred |
| 161 | 0x3bd2a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x3bd2a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 163 | 0x3bd2ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x3bd2ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 165 | 0x3bd2b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 166 | 0x3bd2b8 | (unique, 0x7f400, 4) = int_left((unique, 0x1000014d, 4), (const, 0x10, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000014d, 4), (const, 0x10, 4) | inferred |
| 167 | 0x3bd2b8 | (unique, 0x1000014d, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x1000014d, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 168 | 0x3bd2bc | (unique, 0x5a100, 4) = int_or((unique, 0x7f400, 4), (unique, 0x48f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x7f400, 4), (unique, 0x48f00, 4) | inferred |
| 169 | 0x3bd2c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x3bd2c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 171 | 0x3bd2cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x3bd2cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 173 | 0x3bd2d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x3bd2d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 175 | 0x3bd2dc | (ram, 0x32e430, 8)((unique, 0x23700, 8), (const, 0x10, 4)) |  | (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x10, 4) | inferred |
| 176 | 0x3bd2dc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x106, 4) | inferred |
| 177 | 0x3bd2dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | inferred |
| 178 | 0x3bd2dc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x106, 4) | inferred |
| 179 | 0x3bd2dc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x106, 4) | inferred |
| 180 | 0x3bd2dc | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x5a100, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x5a100, 4), (const, 0x106, 4) | inferred |
| 181 | 0x3bd2dc | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x48f00, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x48f00, 4), (const, 0x106, 4) | inferred |
| 182 | 0x3bd2dc | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x106, 4) | inferred |
| 183 | 0x3bd2dc | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x48f00, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x48f00, 4), (const, 0x106, 4) | inferred |
| 184 | 0x3bd2e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 185 | 0x3bd2ec | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x10, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 186 | 0x3bd2ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x111, 4) | inferred |
| 187 | 0x3bd2ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x111, 4) | inferred |
| 188 | 0x3bd2ec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x111, 4) | inferred |
| 189 | 0x3bd2ec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x111, 4) | inferred |
| 190 | 0x3bd2ec | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x111, 4) | inferred |
| 191 | 0x3bd2ec | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x111, 4) | inferred |
| 192 | 0x3bd2ec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x111, 4) | inferred |
| 193 | 0x3bd2ec | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x111, 4) | inferred |
| 194 | 0x3bd2f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3bd2f0 | if ((unique, 0x31600, 1)) goto (ram, 0x3bd4e0, 1) |  | (ram, 0x3bd4e0, 1), (unique, 0x31600, 1) | inferred |
| 196 | 0x3bd2f0 | (unique, 0x10000191, 8) = copy((const, 0x0, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8) | inferred |
| 197 | 0x3bd2f0 | (unique, 0x100004f7, 8) = copy((unique, 0x10000191, 8)) | (unique, 0x100004f7, 8) | (unique, 0x10000191, 8) | inferred |
| 198 | 0x3bd2f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x3bd2f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 200 | 0x3bd2f8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 201 | 0x3bd2f8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 202 | 0x3bd2f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 203 | 0x3bd2f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bd3bc, 1) |  | (ram, 0x3bd3bc, 1), (unique, 0x30c00, 1) | inferred |
| 204 | 0x3bd2fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x3bd2fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 206 | 0x3bd300 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 207 | 0x3bd300 | if ((unique, 0x31500, 1)) goto (ram, 0x3bd3bc, 1) |  | (ram, 0x3bd3bc, 1), (unique, 0x31500, 1) | inferred |
| 208 | 0x3bd304 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 209 | 0x3bd304 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 210 | 0x3bd304 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 211 | 0x3bd304 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bd31c, 1) |  | (ram, 0x3bd31c, 1), (unique, 0x30c00, 1) | inferred |
| 212 | 0x3bd308 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x3bd308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 214 | 0x3bd30c | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 215 | 0x3bd314 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 216 | 0x3bd314 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x12c, 4) | inferred |
| 217 | 0x3bd314 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12c, 4) | inferred |
| 218 | 0x3bd314 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x12c, 4) | inferred |
| 219 | 0x3bd314 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x12c, 4) | inferred |
| 220 | 0x3bd314 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x12c, 4) | inferred |
| 221 | 0x3bd314 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x12c, 4) | inferred |
| 222 | 0x3bd314 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12c, 4) | inferred |
| 223 | 0x3bd314 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x12c, 4) | inferred |
| 224 | 0x3bd318 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x3bd318 | if ((unique, 0x31600, 1)) goto (ram, 0x3bd4e0, 1) |  | (ram, 0x3bd4e0, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x3bd31c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x3bd31c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 228 | 0x3bd31c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 229 | 0x3bd31c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 230 | 0x3bd31c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 231 | 0x3bd31c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 232 | 0x3bd31c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 233 | 0x3bd31c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 234 | 0x3bd31c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 235 | 0x3bd31c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 236 | 0x3bd324 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 237 | 0x3bd324 | if ((unique, 0x2400, 1)) goto (ram, 0x3bd35c, 1) |  | (ram, 0x3bd35c, 1), (unique, 0x2400, 1) | inferred |
| 238 | 0x3bd328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x3bd328 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 240 | 0x3bd32c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 241 | 0x3bd334 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 242 | 0x3bd338 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 243 | 0x3bd338 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 244 | 0x3bd338 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 245 | 0x3bd338 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 246 | 0x3bd338 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 247 | 0x3bd338 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 248 | 0x3bd338 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 249 | 0x3bd338 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 250 | 0x3bd338 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 251 | 0x3bd338 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 252 | 0x3bd338 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 253 | 0x3bd338 | (unique, 0xe300, 8) = ptradd((unique, 0x100002e1, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e1, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 254 | 0x3bd344 | (register, 0x4000, 8) = (ram, 0x32b6d0, 8)((register, 0x4008, 8), (unique, 0x1000052f, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x32b6d0, 8), (register, 0x4008, 8), (unique, 0x1000052f, 8),... | inferred |
| 255 | 0x3bd344 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x153, 4) | inferred |
| 256 | 0x3bd344 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x153, 4) | inferred |
| 257 | 0x3bd344 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x153, 4) | inferred |
| 258 | 0x3bd344 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x153, 4) | inferred |
| 259 | 0x3bd344 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x153, 4) | inferred |
| 260 | 0x3bd344 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x153, 4) | inferred |
| 261 | 0x3bd344 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x153, 4) | inferred |
| 262 | 0x3bd344 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x153, 4) | inferred |
| 263 | 0x3bd344 | (unique, 0x1000052f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000052f, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 264 | 0x3bd348 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x3bd348 | if ((unique, 0x31600, 1)) goto (ram, 0x3bd4e0, 1) |  | (ram, 0x3bd4e0, 1), (unique, 0x31600, 1) | inferred |
| 266 | 0x3bd34c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x3bd34c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 268 | 0x3bd34c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 269 | 0x3bd350 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 270 | 0x3bd358 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 271 | 0x3bd358 | if ((unique, 0x2400, 1)) goto (ram, 0x3bd338, 1) |  | (ram, 0x3bd338, 1), (unique, 0x2400, 1) | inferred |
| 272 | 0x3bd35c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x3bd35c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 274 | 0x3bd35c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 275 | 0x3bd35c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 276 | 0x3bd35c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 277 | 0x3bd35c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 278 | 0x3bd35c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 279 | 0x3bd35c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 280 | 0x3bd35c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 281 | 0x3bd35c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 282 | 0x3bd360 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 283 | 0x3bd360 | if ((unique, 0x31500, 1)) goto (ram, 0x3bd3bc, 1) |  | (ram, 0x3bd3bc, 1), (unique, 0x31500, 1) | inferred |
| 284 | 0x3bd364 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x3bd364 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 286 | 0x3bd368 | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 287 | 0x3bd36c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 288 | 0x3bd36c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 289 | 0x3bd36c | (register, 0x40b0, 4) = phi((unique, 0x56300, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (unique, 0x56300, 4), (unique, 0x22f00, 4) | inferred |
| 290 | 0x3bd36c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 291 | 0x3bd36c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 292 | 0x3bd36c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 293 | 0x3bd36c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 294 | 0x3bd36c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 295 | 0x3bd36c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 296 | 0x3bd36c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 297 | 0x3bd36c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 298 | 0x3bd370 | (unique, 0x31500, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 299 | 0x3bd370 | if ((unique, 0x31500, 1)) goto (ram, 0x3bd3bc, 1) |  | (ram, 0x3bd3bc, 1), (unique, 0x31500, 1) | inferred |
| 300 | 0x3bd374 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000309, 8) | exact |
| 301 | 0x3bd374 | (unique, 0x10000309, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 302 | 0x3bd378 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 303 | 0x3bd378 | (unique, 0x10000311, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 304 | 0x3bd378 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000311, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000311, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 305 | 0x3bd384 | (unique, 0x28400, 4) = piece((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x28400, 4) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 306 | 0x3bd38c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 307 | 0x3bd38c | (unique, 0x10000321, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 308 | 0x3bd38c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000321, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000321, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 309 | 0x3bd390 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 310 | 0x3bd390 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x6, 8) | inferred |
| 311 | 0x3bd394 | (unique, 0x28400, 4) = piece((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x28400, 4) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 312 | 0x3bd398 | (stack, 0xffffffffffffff90, 8) = piece((unique, 0x28400, 4), (unique, 0x28400, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x28400, 4), (unique, 0x28400, 4) | inferred |
| 313 | 0x3bd39c | (ram, 0x32e430, 8)((register, 0x8, 8), (const, 0x8, 4)) |  | (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x8, 4) | inferred |
| 314 | 0x3bd39c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1b2, 4) | inferred |
| 315 | 0x3bd39c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b2, 4) | inferred |
| 316 | 0x3bd39c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b2, 4) | inferred |
| 317 | 0x3bd39c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b2, 4) | inferred |
| 318 | 0x3bd39c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1b2, 4) | inferred |
| 319 | 0x3bd39c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1b2, 4) | inferred |
| 320 | 0x3bd39c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b2, 4) | inferred |
| 321 | 0x3bd39c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1b2, 4) | inferred |
| 322 | 0x3bd3ac | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x8, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 323 | 0x3bd3ac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1b7, 4) | inferred |
| 324 | 0x3bd3ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4) | inferred |
| 325 | 0x3bd3ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4) | inferred |
| 326 | 0x3bd3ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4) | inferred |
| 327 | 0x3bd3ac | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1b7, 4) | inferred |
| 328 | 0x3bd3ac | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1b7, 4) | inferred |
| 329 | 0x3bd3ac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b7, 4) | inferred |
| 330 | 0x3bd3ac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1b7, 4) | inferred |
| 331 | 0x3bd3b0 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 332 | 0x3bd3b4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x3bd3b4 | if ((unique, 0x31400, 1)) goto (ram, 0x3bd36c, 1) |  | (ram, 0x3bd36c, 1), (unique, 0x31400, 1) | inferred |
| 334 | 0x3bd3bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x3bd3bc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 336 | 0x3bd3bc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 337 | 0x3bd3bc | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 338 | 0x3bd3bc | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 339 | 0x3bd3bc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 340 | 0x3bd3bc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 341 | 0x3bd3bc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 342 | 0x3bd3bc | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 343 | 0x3bd3bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 344 | 0x3bd3c4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 345 | 0x3bd3c4 | if ((unique, 0x2400, 1)) goto (ram, 0x3bd4ac, 1) |  | (ram, 0x3bd4ac, 1), (unique, 0x2400, 1) | inferred |
| 346 | 0x3bd3c8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 347 | 0x3bd3cc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 348 | 0x3bd3d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x3bd3d0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 350 | 0x3bd3d0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 351 | 0x3bd3d0 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 352 | 0x3bd3d0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 353 | 0x3bd3d0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 354 | 0x3bd3d0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 355 | 0x3bd3d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 356 | 0x3bd3d8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 357 | 0x3bd3d8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 358 | 0x3bd3d8 | (unique, 0x10000379, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000379, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 359 | 0x3bd3d8 | (unique, 0x10000391, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000391, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 360 | 0x3bd3d8 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 361 | 0x3bd3d8 | (unique, 0x10000479, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 362 | 0x3bd3d8 | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000469, 8), (const, 0x0, 8) | inferred |
| 363 | 0x3bd3d8 | (unique, 0x1000053f, 8) = (unique, 0x10000537, 8) + (register, 0x40a8, 8) | (unique, 0x1000053f, 8) | (unique, 0x10000537, 8), (register, 0x40a8, 8) | exact |
| 364 | 0x3bd3d8 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x8, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000479, 8), (const, 0x8, 8) | inferred |
| 365 | 0x3bd3d8 | (unique, 0x1000054f, 8) = (unique, 0x10000547, 8) + (register, 0x40a8, 8) | (unique, 0x1000054f, 8) | (unique, 0x10000547, 8), (register, 0x40a8, 8) | exact |
| 366 | 0x3bd3d8 | (unique, 0x10000537, 8) = cast((unique, 0x10000489, 8)) | (unique, 0x10000537, 8) | (unique, 0x10000489, 8) | inferred |
| 367 | 0x3bd3d8 | (unique, 0xcb00, 8) = cast((unique, 0x1000053f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000053f, 8) | inferred |
| 368 | 0x3bd3d8 | (unique, 0x10000547, 8) = cast((unique, 0x100004a1, 8)) | (unique, 0x10000547, 8) | (unique, 0x100004a1, 8) | inferred |
| 369 | 0x3bd3d8 | (unique, 0x10000090, 8) = cast((unique, 0x1000054f, 8)) | (unique, 0x10000090, 8) | (unique, 0x1000054f, 8) | inferred |
| 370 | 0x3bd3e0 | (unique, 0x100004bb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004bb, 4) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 371 | 0x3bd3e0 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 372 | 0x3bd3e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000144, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000144, 1), (const, 0x0, 4) | inferred |
| 373 | 0x3bd3e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bd408, 1) |  | (ram, 0x3bd408, 1), (unique, 0x30c00, 1) | inferred |
| 374 | 0x3bd3e4 | (unique, 0x10000144, 1) = int_and((unique, 0x100004bb, 4), (const, 0x1000000, 4)) | (unique, 0x10000144, 1) | (unique, 0x100004bb, 4), (const, 0x1000000, 4) | inferred |
| 375 | 0x3bd3e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 376 | 0x3bd3e8 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003b9, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 377 | 0x3bd3e8 | (unique, 0x1000055f, 8) = (unique, 0x10000557, 8) + (register, 0x40a8, 8) | (unique, 0x1000055f, 8) | (unique, 0x10000557, 8), (register, 0x40a8, 8) | exact |
| 378 | 0x3bd3e8 | (unique, 0x10000557, 8) = cast((unique, 0x100003b9, 8)) | (unique, 0x10000557, 8) | (unique, 0x100003b9, 8) | inferred |
| 379 | 0x3bd3e8 | (unique, 0xc200, 8) = cast((unique, 0x1000055f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055f, 8) | inferred |
| 380 | 0x3bd3ec | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 381 | 0x3bd3f4 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 382 | 0x3bd3f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x3bd3f8 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003d1, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 384 | 0x3bd3f8 | (unique, 0x1000056f, 8) = (unique, 0x10000567, 8) + (register, 0x40a8, 8) | (unique, 0x1000056f, 8) | (unique, 0x10000567, 8), (register, 0x40a8, 8) | exact |
| 385 | 0x3bd3f8 | (unique, 0x10000567, 8) = cast((unique, 0x100003d1, 8)) | (unique, 0x10000567, 8) | (unique, 0x100003d1, 8) | inferred |
| 386 | 0x3bd3f8 | (unique, 0xc200, 8) = cast((unique, 0x1000056f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056f, 8) | inferred |
| 387 | 0x3bd3fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 388 | 0x3bd400 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 389 | 0x3bd404 | branch((ram, 0x3bd410, 1)) |  | (ram, 0x3bd410, 1) | inferred |
| 390 | 0x3bd408 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 391 | 0x3bd40c | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 392 | 0x3bd410 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 393 | 0x3bd410 | (stack, 0xffffffffffffffa0, 4) = phi((register, 0x4048, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x4048, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 394 | 0x3bd41c | (ram, 0x31dfe0, 8)((register, 0x8, 8), (const, 0x10, 4)) |  | (ram, 0x31dfe0, 8), (register, 0x8, 8), (const, 0x10, 4) | inferred |
| 395 | 0x3bd41c | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x5000, 8), (const, 0x22b, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5000, 8), (const, 0x22b, 4) | inferred |
| 396 | 0x3bd41c | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x5008, 8), (const, 0x22b, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5008, 8), (const, 0x22b, 4) | inferred |
| 397 | 0x3bd41c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x22b, 4) | inferred |
| 398 | 0x3bd41c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x4040, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x4040, 4), (const, 0x22b, 4) | inferred |
| 399 | 0x3bd41c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x22b, 4) | inferred |
| 400 | 0x3bd41c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x22b, 4) | inferred |
| 401 | 0x3bd41c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x22b, 4) | inferred |
| 402 | 0x3bd41c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x22b, 4) | inferred |
| 403 | 0x3bd428 | (ram, 0x32e430, 8)((register, 0x8, 8), (const, 0x18, 4)) |  | (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x18, 4) | inferred |
| 404 | 0x3bd428 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x231, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x231, 4) | inferred |
| 405 | 0x3bd428 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x231, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x231, 4) | inferred |
| 406 | 0x3bd428 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x231, 4) | inferred |
| 407 | 0x3bd428 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x231, 4) | inferred |
| 408 | 0x3bd428 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x231, 4) | inferred |
| 409 | 0x3bd428 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x231, 4) | inferred |
| 410 | 0x3bd428 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x231, 4) | inferred |
| 411 | 0x3bd428 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x231, 4) | inferred |
| 412 | 0x3bd438 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x18, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 413 | 0x3bd438 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x238, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x238, 4) | inferred |
| 414 | 0x3bd438 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x238, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x238, 4) | inferred |
| 415 | 0x3bd438 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x238, 4) | inferred |
| 416 | 0x3bd438 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x238, 4) | inferred |
| 417 | 0x3bd438 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x238, 4) | inferred |
| 418 | 0x3bd438 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x238, 4) | inferred |
| 419 | 0x3bd438 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x238, 4) | inferred |
| 420 | 0x3bd438 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x238, 4) | inferred |
| 421 | 0x3bd43c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x3bd43c | if ((unique, 0x31600, 1)) goto (ram, 0x3bd4dc, 1) |  | (ram, 0x3bd4dc, 1), (unique, 0x31600, 1) | inferred |
| 423 | 0x3bd444 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffa0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffa0, 4), (const, 0x0, 4) | inferred |
| 424 | 0x3bd444 | if ((unique, 0x31500, 1)) goto (ram, 0x3bd46c, 1) |  | (ram, 0x3bd46c, 1), (unique, 0x31500, 1) | inferred |
| 425 | 0x3bd448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x3bd448 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 427 | 0x3bd44c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x3bd44c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 429 | 0x3bd458 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x3bd458 | (unique, 0x10000401, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000401, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 431 | 0x3bd458 | (unique, 0x1000057f, 8) = (unique, 0x10000577, 8) + (register, 0x40a8, 8) | (unique, 0x1000057f, 8) | (unique, 0x10000577, 8), (register, 0x40a8, 8) | exact |
| 432 | 0x3bd458 | (unique, 0x10000577, 8) = cast((unique, 0x10000401, 8)) | (unique, 0x10000577, 8) | (unique, 0x10000401, 8) | inferred |
| 433 | 0x3bd458 | (unique, 0xc200, 8) = cast((unique, 0x1000057f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057f, 8) | inferred |
| 434 | 0x3bd460 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 435 | 0x3bd464 | (register, 0x4000, 8) = (ram, 0x32b6d0, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x32b6d0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 436 | 0x3bd464 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x25a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x25a, 4) | inferred |
| 437 | 0x3bd464 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x25a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x25a, 4) | inferred |
| 438 | 0x3bd464 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x25a, 4) | inferred |
| 439 | 0x3bd464 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x25a, 4) | inferred |
| 440 | 0x3bd464 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x25a, 4) | inferred |
| 441 | 0x3bd464 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x25a, 4) | inferred |
| 442 | 0x3bd464 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x25a, 4) | inferred |
| 443 | 0x3bd464 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x25a, 4) | inferred |
| 444 | 0x3bd468 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 445 | 0x3bd468 | if ((unique, 0x31600, 1)) goto (ram, 0x3bd4dc, 1) |  | (ram, 0x3bd4dc, 1), (unique, 0x31600, 1) | inferred |
| 446 | 0x3bd46c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 447 | 0x3bd46c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 448 | 0x3bd46c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 449 | 0x3bd46c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 450 | 0x3bd46c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 451 | 0x3bd46c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 452 | 0x3bd46c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 453 | 0x3bd46c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 454 | 0x3bd470 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffa4, 4), (const, 0x0, 4) | inferred |
| 455 | 0x3bd470 | if ((unique, 0x31500, 1)) goto (ram, 0x3bd498, 1) |  | (ram, 0x3bd498, 1), (unique, 0x31500, 1) | inferred |
| 456 | 0x3bd474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x3bd474 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 458 | 0x3bd478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 459 | 0x3bd478 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 460 | 0x3bd484 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 461 | 0x3bd484 | (unique, 0x10000431, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000431, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 462 | 0x3bd484 | (unique, 0x1000058f, 8) = (unique, 0x10000587, 8) + (register, 0x40a8, 8) | (unique, 0x1000058f, 8) | (unique, 0x10000587, 8), (register, 0x40a8, 8) | exact |
| 463 | 0x3bd484 | (unique, 0x10000587, 8) = cast((unique, 0x10000431, 8)) | (unique, 0x10000587, 8) | (unique, 0x10000431, 8) | inferred |
| 464 | 0x3bd484 | (unique, 0xc200, 8) = cast((unique, 0x1000058f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000058f, 8) | inferred |
| 465 | 0x3bd48c | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 466 | 0x3bd490 | (register, 0x4000, 8) = (ram, 0x32b6d0, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x32b6d0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 467 | 0x3bd490 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x27c, 4) | inferred |
| 468 | 0x3bd490 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x27c, 4) | inferred |
| 469 | 0x3bd490 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x27c, 4) | inferred |
| 470 | 0x3bd490 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x27c, 4) | inferred |
| 471 | 0x3bd490 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x27c, 4) | inferred |
| 472 | 0x3bd490 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x27c, 4) | inferred |
| 473 | 0x3bd490 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x27c, 4) | inferred |
| 474 | 0x3bd490 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x27c, 4) | inferred |
| 475 | 0x3bd494 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 476 | 0x3bd494 | if ((unique, 0x31600, 1)) goto (ram, 0x3bd4dc, 1) |  | (ram, 0x3bd4dc, 1), (unique, 0x31600, 1) | inferred |
| 477 | 0x3bd498 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 478 | 0x3bd498 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 479 | 0x3bd498 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 480 | 0x3bd498 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 481 | 0x3bd498 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 482 | 0x3bd498 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 483 | 0x3bd498 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 484 | 0x3bd498 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 485 | 0x3bd498 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 486 | 0x3bd498 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 487 | 0x3bd498 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 488 | 0x3bd49c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 489 | 0x3bd4a0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | exact |
| 490 | 0x3bd4a8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 491 | 0x3bd4a8 | if ((unique, 0x2400, 1)) goto (ram, 0x3bd3d0, 1) |  | (ram, 0x3bd3d0, 1), (unique, 0x2400, 1) | inferred |
| 492 | 0x3bd4ac | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 493 | 0x3bd4ac | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 494 | 0x3bd4ac | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 495 | 0x3bd4ac | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 496 | 0x3bd4ac | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 497 | 0x3bd4ac | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 498 | 0x3bd4ac | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 499 | 0x3bd4ac | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x3bd130\n0x3bd170"]
    BB1["Block 1\n0x3bd4e0\n0x3bd4f4"]
    BB2["Block 2\n0x3bd174\n0x3bd178"]
    BB3["Block 3\n0x3bd194\n0x3bd198"]
    BB4["Block 4\n0x3bd17c\n0x3bd180"]
    BB5["Block 5\n0x3bd19c\n0x3bd1a0"]
    BB6["Block 6\n0x3bd184\n0x3bd188"]
    BB7["Block 7\n0x3bd1a4\n0x3bd1ac"]
    BB8["Block 8\n0x3bd18c\n0x3bd190"]
    BB9["Block 9\n0x3bd1b0\n0x3bd1bc"]
    BB10["Block 10\n0x3bd1c0\n0x3bd1c8"]
    BB11["Block 11\n0x3bd1cc\n0x3bd1dc"]
    BB12["Block 12\n0x3bd1e8\n0x3bd1ec"]
    BB13["Block 13\n0x3bd1f0\n0x3bd1f8"]
    BB14["Block 14\n0x3bd1fc\n0x3bd20c"]
    BB15["Block 15\n0x3bd20c\n0x3bd20c"]
    BB16["Block 16\n0x3bd20c\n0x3bd214"]
    BB17["Block 17\n0x3bd214\n0x3bd214"]
    BB18["Block 18\n0x3bd214\n0x3bd220"]
    BB19["Block 19\n0x3bd220\n0x3bd220"]
    BB20["Block 20\n0x3bd220\n0x3bd230"]
    BB21["Block 21\n0x3bd230\n0x3bd230"]
    BB22["Block 22\n0x3bd230\n0x3bd240"]
    BB23["Block 23\n0x3bd244\n0x3bd24c"]
    BB24["Block 24\n0x3bd1e0\n0x3bd1e4"]
    BB25["Block 25\n0x3bd250\n0x3bd25c"]
    BB26["Block 26\n0x3bd260\n0x3bd270"]
    BB27["Block 27\n0x3bd270\n0x3bd270"]
    BB28["Block 28\n0x3bd270\n0x3bd27c"]
    BB29["Block 29\n0x3bd27c\n0x3bd27c"]
    BB30["Block 30\n0x3bd27c\n0x3bd288"]
    BB31["Block 31\n0x3bd28c\n0x3bd2a4"]
    BB32["Block 32\n0x3bd2a8\n0x3bd2f0"]
    BB33["Block 33\n0x3bd2f4\n0x3bd2f8"]
    BB34["Block 34\n0x3bd2fc\n0x3bd300"]
    BB35["Block 35\n0x3bd304\n0x3bd304"]
    BB36["Block 36\n0x3bd308\n0x3bd318"]
    BB37["Block 37\n0x3bd4e0\n0x3bd4f4"]
    BB38["Block 38\n0x3bd31c\n0x3bd324"]
    BB39["Block 39\n0x3bd328\n0x3bd334"]
    BB40["Block 40\n0x3bd338\n0x3bd348"]
    BB41["Block 41\n0x3bd4e0\n0x3bd4f4"]
    BB42["Block 42\n0x3bd34c\n0x3bd358"]
    BB43["Block 43\n0x3bd35c\n0x3bd360"]
    BB44["Block 44\n0x3bd364\n0x3bd368"]
    BB45["Block 45\n0x3bd36c\n0x3bd370"]
    BB46["Block 46\n0x3bd374\n0x3bd3b4"]
    BB47["Block 47\n0x3bd3b8\n0x3bd4f4"]
    BB48["Block 48\n0x3bd3bc\n0x3bd3c4"]
    BB49["Block 49\n0x3bd3c8\n0x3bd3cc"]
    BB50["Block 50\n0x3bd3d0\n0x3bd3e4"]
    BB51["Block 51\n0x3bd408\n0x3bd40c"]
    BB52["Block 52\n0x3bd3e8\n0x3bd404"]
    BB53["Block 53\n0x3bd410\n0x3bd43c"]
    BB54["Block 54\n0x3bd440\n0x3bd444"]
    BB55["Block 55\n0x3bd448\n0x3bd468"]
    BB56["Block 56\n0x3bd46c\n0x3bd470"]
    BB57["Block 57\n0x3bd474\n0x3bd494"]
    BB58["Block 58\n0x3bd4dc\n0x3bd4f4"]
    BB59["Block 59\n0x3bd498\n0x3bd4a8"]
    BB60["Block 60\n0x3bd4ac\n0x3bd4b8"]
    BB61["Block 61\n0x3bd4bc\n0x3bd4d4"]
    BB62["Block 62\n0x3bd4d4\n0x3bd4d4"]
    BB63["Block 63\n0x3bd4e0\n0x3bd4f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB63
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB31
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB14
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB31
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB26
    BB31 -->|"branch false"| BB63
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB63
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB48
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB63
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB63
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB40
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB45
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB60
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB58
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB58
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB50
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bd130 | 0x3bd170 | 0 | 2 |
| 1 | 0x3bd4e0 | 0x3bd4f4 | 1 | 0 |
| 2 | 0x3bd174 | 0x3bd178 | 1 | 2 |
| 3 | 0x3bd194 | 0x3bd198 | 1 | 1 |
| 4 | 0x3bd17c | 0x3bd180 | 1 | 2 |
| 5 | 0x3bd19c | 0x3bd1a0 | 1 | 1 |
| 6 | 0x3bd184 | 0x3bd188 | 1 | 2 |
| 7 | 0x3bd1a4 | 0x3bd1ac | 1 | 1 |
| 8 | 0x3bd18c | 0x3bd190 | 1 | 1 |
| 9 | 0x3bd1b0 | 0x3bd1bc | 2 | 1 |
| 10 | 0x3bd1c0 | 0x3bd1c8 | 2 | 2 |
| 11 | 0x3bd1cc | 0x3bd1dc | 1 | 2 |
| 12 | 0x3bd1e8 | 0x3bd1ec | 1 | 2 |
| 13 | 0x3bd1f0 | 0x3bd1f8 | 1 | 1 |
| 14 | 0x3bd1fc | 0x3bd20c | 2 | 2 |
| 15 | 0x3bd20c | 0x3bd20c | 1 | 1 |
| 16 | 0x3bd20c | 0x3bd214 | 2 | 2 |
| 17 | 0x3bd214 | 0x3bd214 | 1 | 1 |
| 18 | 0x3bd214 | 0x3bd220 | 2 | 2 |
| 19 | 0x3bd220 | 0x3bd220 | 1 | 1 |
| 20 | 0x3bd220 | 0x3bd230 | 2 | 2 |
| 21 | 0x3bd230 | 0x3bd230 | 1 | 1 |
| 22 | 0x3bd230 | 0x3bd240 | 2 | 2 |
| 23 | 0x3bd244 | 0x3bd24c | 1 | 2 |
| 24 | 0x3bd1e0 | 0x3bd1e4 | 1 | 1 |
| 25 | 0x3bd250 | 0x3bd25c | 3 | 1 |
| 26 | 0x3bd260 | 0x3bd270 | 2 | 2 |
| 27 | 0x3bd270 | 0x3bd270 | 1 | 1 |
| 28 | 0x3bd270 | 0x3bd27c | 2 | 2 |
| 29 | 0x3bd27c | 0x3bd27c | 1 | 1 |
| 30 | 0x3bd27c | 0x3bd288 | 2 | 2 |
| 31 | 0x3bd28c | 0x3bd2a4 | 4 | 2 |
| 32 | 0x3bd2a8 | 0x3bd2f0 | 1 | 2 |
| 33 | 0x3bd2f4 | 0x3bd2f8 | 1 | 2 |
| 34 | 0x3bd2fc | 0x3bd300 | 1 | 2 |
| 35 | 0x3bd304 | 0x3bd304 | 1 | 2 |
| 36 | 0x3bd308 | 0x3bd318 | 1 | 2 |
| 37 | 0x3bd4e0 | 0x3bd4f4 | 1 | 0 |
| 38 | 0x3bd31c | 0x3bd324 | 2 | 2 |
| 39 | 0x3bd328 | 0x3bd334 | 1 | 1 |
| 40 | 0x3bd338 | 0x3bd348 | 2 | 2 |
| 41 | 0x3bd4e0 | 0x3bd4f4 | 1 | 0 |
| 42 | 0x3bd34c | 0x3bd358 | 1 | 2 |
| 43 | 0x3bd35c | 0x3bd360 | 2 | 2 |
| 44 | 0x3bd364 | 0x3bd368 | 1 | 1 |
| 45 | 0x3bd36c | 0x3bd370 | 2 | 2 |
| 46 | 0x3bd374 | 0x3bd3b4 | 1 | 2 |
| 47 | 0x3bd3b8 | 0x3bd4f4 | 1 | 0 |
| 48 | 0x3bd3bc | 0x3bd3c4 | 4 | 2 |
| 49 | 0x3bd3c8 | 0x3bd3cc | 1 | 1 |
| 50 | 0x3bd3d0 | 0x3bd3e4 | 2 | 2 |
| 51 | 0x3bd408 | 0x3bd40c | 1 | 1 |
| 52 | 0x3bd3e8 | 0x3bd404 | 1 | 1 |
| 53 | 0x3bd410 | 0x3bd43c | 2 | 2 |
| 54 | 0x3bd440 | 0x3bd444 | 1 | 2 |
| 55 | 0x3bd448 | 0x3bd468 | 1 | 2 |
| 56 | 0x3bd46c | 0x3bd470 | 2 | 2 |
| 57 | 0x3bd474 | 0x3bd494 | 1 | 2 |
| 58 | 0x3bd4dc | 0x3bd4f4 | 3 | 0 |
| 59 | 0x3bd498 | 0x3bd4a8 | 2 | 2 |
| 60 | 0x3bd4ac | 0x3bd4b8 | 2 | 2 |
| 61 | 0x3bd4bc | 0x3bd4d4 | 1 | 2 |
| 62 | 0x3bd4d4 | 0x3bd4d4 | 1 | 1 |
| 63 | 0x3bd4e0 | 0x3bd4f4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x3bd130\n0x3bd173"]
    BB1["Block 1\n0x3bd174\n0x3bd17b"]
    BB2["Block 2\n0x3bd17c\n0x3bd183"]
    BB3["Block 3\n0x3bd184\n0x3bd18b"]
    BB4["Block 4\n0x3bd18c\n0x3bd193"]
    BB5["Block 5\n0x3bd194\n0x3bd19b"]
    BB6["Block 6\n0x3bd19c\n0x3bd1a3"]
    BB7["Block 7\n0x3bd1a4\n0x3bd1af"]
    BB8["Block 8\n0x3bd1b0\n0x3bd1bf"]
    BB9["Block 9\n0x3bd1c0\n0x3bd1cb"]
    BB10["Block 10\n0x3bd1cc\n0x3bd1df"]
    BB11["Block 11\n0x3bd1e0\n0x3bd1e7"]
    BB12["Block 12\n0x3bd1e8\n0x3bd1ef"]
    BB13["Block 13\n0x3bd1f0\n0x3bd1fb"]
    BB14["Block 14\n0x3bd1fc\n0x3bd243"]
    BB15["Block 15\n0x3bd244\n0x3bd24f"]
    BB16["Block 16\n0x3bd250\n0x3bd25f"]
    BB17["Block 17\n0x3bd260\n0x3bd28b"]
    BB18["Block 18\n0x3bd28c\n0x3bd2a7"]
    BB19["Block 19\n0x3bd2a8\n0x3bd2f3"]
    BB20["Block 20\n0x3bd2f4\n0x3bd2fb"]
    BB21["Block 21\n0x3bd2fc\n0x3bd303"]
    BB22["Block 22\n0x3bd304\n0x3bd307"]
    BB23["Block 23\n0x3bd308\n0x3bd31b"]
    BB24["Block 24\n0x3bd31c\n0x3bd327"]
    BB25["Block 25\n0x3bd328\n0x3bd337"]
    BB26["Block 26\n0x3bd338\n0x3bd34b"]
    BB27["Block 27\n0x3bd34c\n0x3bd35b"]
    BB28["Block 28\n0x3bd35c\n0x3bd363"]
    BB29["Block 29\n0x3bd364\n0x3bd36b"]
    BB30["Block 30\n0x3bd36c\n0x3bd373"]
    BB31["Block 31\n0x3bd374\n0x3bd3b7"]
    BB32["Block 32\n0x3bd3b8\n0x3bd3bb"]
    BB33["Block 33\n0x3bd3bc\n0x3bd3c7"]
    BB34["Block 34\n0x3bd3c8\n0x3bd3cf"]
    BB35["Block 35\n0x3bd3d0\n0x3bd3e7"]
    BB36["Block 36\n0x3bd3e8\n0x3bd407"]
    BB37["Block 37\n0x3bd408\n0x3bd40f"]
    BB38["Block 38\n0x3bd410\n0x3bd43f"]
    BB39["Block 39\n0x3bd440\n0x3bd447"]
    BB40["Block 40\n0x3bd448\n0x3bd46b"]
    BB41["Block 41\n0x3bd46c\n0x3bd473"]
    BB42["Block 42\n0x3bd474\n0x3bd497"]
    BB43["Block 43\n0x3bd498\n0x3bd4ab"]
    BB44["Block 44\n0x3bd4ac\n0x3bd4bb"]
    BB45["Block 45\n0x3bd4bc\n0x3bd4db"]
    BB46["Block 46\n0x3bd4dc\n0x3bd4df"]
    BB47["Block 47\n0x3bd4e0\n0x3bd4f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB47
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB18
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB47
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB47
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB47
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB47
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB26
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB30
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB47
    BB33 -->|"CONDITIONAL JUMP"| BB44
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB46
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB35
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bd130 | 0x3bd173 | 17 |
| 1 | 0x3bd174 | 0x3bd17b | 2 |
| 2 | 0x3bd17c | 0x3bd183 | 2 |
| 3 | 0x3bd184 | 0x3bd18b | 2 |
| 4 | 0x3bd18c | 0x3bd193 | 2 |
| 5 | 0x3bd194 | 0x3bd19b | 2 |
| 6 | 0x3bd19c | 0x3bd1a3 | 2 |
| 7 | 0x3bd1a4 | 0x3bd1af | 3 |
| 8 | 0x3bd1b0 | 0x3bd1bf | 4 |
| 9 | 0x3bd1c0 | 0x3bd1cb | 3 |
| 10 | 0x3bd1cc | 0x3bd1df | 5 |
| 11 | 0x3bd1e0 | 0x3bd1e7 | 2 |
| 12 | 0x3bd1e8 | 0x3bd1ef | 2 |
| 13 | 0x3bd1f0 | 0x3bd1fb | 3 |
| 14 | 0x3bd1fc | 0x3bd243 | 18 |
| 15 | 0x3bd244 | 0x3bd24f | 3 |
| 16 | 0x3bd250 | 0x3bd25f | 4 |
| 17 | 0x3bd260 | 0x3bd28b | 11 |
| 18 | 0x3bd28c | 0x3bd2a7 | 7 |
| 19 | 0x3bd2a8 | 0x3bd2f3 | 19 |
| 20 | 0x3bd2f4 | 0x3bd2fb | 2 |
| 21 | 0x3bd2fc | 0x3bd303 | 2 |
| 22 | 0x3bd304 | 0x3bd307 | 1 |
| 23 | 0x3bd308 | 0x3bd31b | 5 |
| 24 | 0x3bd31c | 0x3bd327 | 3 |
| 25 | 0x3bd328 | 0x3bd337 | 4 |
| 26 | 0x3bd338 | 0x3bd34b | 5 |
| 27 | 0x3bd34c | 0x3bd35b | 4 |
| 28 | 0x3bd35c | 0x3bd363 | 2 |
| 29 | 0x3bd364 | 0x3bd36b | 2 |
| 30 | 0x3bd36c | 0x3bd373 | 2 |
| 31 | 0x3bd374 | 0x3bd3b7 | 17 |
| 32 | 0x3bd3b8 | 0x3bd3bb | 1 |
| 33 | 0x3bd3bc | 0x3bd3c7 | 3 |
| 34 | 0x3bd3c8 | 0x3bd3cf | 2 |
| 35 | 0x3bd3d0 | 0x3bd3e7 | 6 |
| 36 | 0x3bd3e8 | 0x3bd407 | 8 |
| 37 | 0x3bd408 | 0x3bd40f | 2 |
| 38 | 0x3bd410 | 0x3bd43f | 12 |
| 39 | 0x3bd440 | 0x3bd447 | 2 |
| 40 | 0x3bd448 | 0x3bd46b | 9 |
| 41 | 0x3bd46c | 0x3bd473 | 2 |
| 42 | 0x3bd474 | 0x3bd497 | 9 |
| 43 | 0x3bd498 | 0x3bd4ab | 5 |
| 44 | 0x3bd4ac | 0x3bd4bb | 4 |
| 45 | 0x3bd4bc | 0x3bd4db | 8 |
| 46 | 0x3bd4dc | 0x3bd4df | 1 |
| 47 | 0x3bd4e0 | 0x3bd4f7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 22 | 23 |
| 11 | 24 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 42 |
| 38 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 33 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 50 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 53 | 58 |
| 56 | 59 |
| 48 | 60 |
| 60 | 61 |
| 61 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bcfcc, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32b6d0, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32b6d0, 8) |
| call_arg | callee: (ram, 0x32b6d0, 8) |
| call_arg | callee: (ram, 0x3299f0, 8) |
| call_arg | callee: (ram, 0x32dfa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryStreamWrite["RpGeometryStreamWrite"]
    RpGeometryStreamWrite_caller["RpGeometryStreamWrite"]
    RpGeometryStreamWrite_caller --> RpGeometryStreamWrite
    RpGeometryStreamGetSize_callee["RpGeometryStreamGetSize"]
    RpGeometryStreamWrite -->|"call"| RpGeometryStreamGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpGeometryStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpGeometryStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RpGeometryStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RpGeometryStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RpGeometryStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWriteReal_callee["RwStreamWriteReal"]
    RpGeometryStreamWrite -->|"call"| RwStreamWriteReal_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RpGeometryStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RpGeometryStreamWrite -->|"call"| RwStreamWrite_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RpGeometryStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RpGeometryStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RpGeometryStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWriteReal_callee["RwStreamWriteReal"]
    RpGeometryStreamWrite -->|"call"| RwStreamWriteReal_callee
    RwStreamWriteReal_callee["RwStreamWriteReal"]
    RpGeometryStreamWrite -->|"call"| RwStreamWriteReal_callee
    _rpMaterialListStreamWrite_callee["_rpMaterialListStreamWrite"]
    RpGeometryStreamWrite -->|"call"| _rpMaterialListStreamWrite_callee
    _rwPluginRegistryWriteDataChunks_callee["_rwPluginRegistryWriteDataChunks"]
    RpGeometryStreamWrite -->|"call"| _rwPluginRegistryWriteDataChunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryStreamWrite` | `—` | `0x32b8f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryStreamGetSize` | `—` | `0x3bcfcc` | `0x3bd150` | No | No |  |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bd16c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bd2a0` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x3bd2dc` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x3bd2ec` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x3bd314` | No | Yes | RwStreamWrite |
| `RwStreamWriteReal` | `—` | `0x32b6d0` | `0x3bd344` | No | Yes | RwStreamWriteReal |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x3bd39c` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x3bd3ac` | No | Yes | RwStreamWrite |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3bd41c` | No | Yes | RwMemRealToFloat32 |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x3bd428` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x3bd438` | No | Yes | RwStreamWrite |
| `RwStreamWriteReal` | `—` | `0x32b6d0` | `0x3bd464` | No | Yes | RwStreamWriteReal |
| `RwStreamWriteReal` | `—` | `0x32b6d0` | `0x3bd490` | No | Yes | RwStreamWriteReal |
| `_rpMaterialListStreamWrite` | `—` | `0x3299f0` | `0x3bd4b4` | No | Yes | _rpMaterialListStreamWrite |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x32dfa0` | `0x3bd4cc` | No | Yes | _rwPluginRegistryWriteDataChunks |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d28` | — | — | DATA | No | Yes |
| `0x32b8fc` | RpGeometryStreamWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x86afb0` | — | — | INDIRECTION | No | Yes |
| `0x898950` | — | — | DATA | No | Yes |
