# Function: `RpGeometryCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bc7a8` |
| **Signature** | `RpGeometry * RpGeometryCreate(RwInt32 numVerts, RwInt32 numTriangles, RwUInt32 format)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 143 |
| **Body Range** | `0x3bc7a8` .. `0x3bc9e3` |

## Function Metadata

**Comment:**

bageomet.cpp:2004
DWARF DIE: 1b0e15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bc7a8
 * Signature: RpGeometry * RpGeometryCreate(RwInt32 numVerts, RwInt32 numTriangles, RwUInt32 format)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: _rpMaterialListInitialize @ 0x31cec0 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RpGeometryAddMorphTargets @ 0x3bc9e4 | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: _rpMaterialListDeinitialize @ 0x328530 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwTexCoords * * | RwTexCoords
 * TYPE: ulong | ulong
 * TYPE: int | int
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
 * TYPE: uint | uint
 * TYPE: RpTriangle * * | RpTriangle
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: RpGeometry * | RpGeometry
 */

/* bageomet.cpp:2004
   DWARF DIE: 1b0e15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * RpGeometryCreate(RwInt32 numVerts,RwInt32 numTriangles,RwUInt32 format)

{
  RpTriangle **__s;
  uint uVar1;
  RwInt32 RVar2;
  RpGeometry *geometry;
  RpMaterialList *pRVar3;
  int iVar4;
  RwTexCoords *pRVar5;
  long lVar6;
  RwTexCoords **ppRVar7;
  long lVar8;
  RwTexCoords *pRVar9;
  int iVar10;
  ulong uVar11;
  RwError local_68;
  
                    /* Unresolved local var: RwUInt32 gsize@[???]
                       Unresolved local var: RwUInt32 numTexCoordSets@[???]
                       Unresolved local var: RwInt32 flags@[???]
                       Unresolved local var: RwUInt8 * goffset@[???]
                       Unresolved local var: RpGeometry * geometry@[???] */
  if (((uint)numVerts >> 0x10 == 0) && (-1 < numTriangles)) {
    if ((format & 0xff0000) == 0) {
      if ((format >> 7 & 1) == 0) {
        uVar11 = (ulong)(format >> 2 & 1);
      }
      else {
        uVar11 = 2;
      }
    }
    else {
      uVar11 = (ulong)((format & 0xff0000) >> 0x10);
    }
    iVar10 = (int)uVar11;
    uVar1 = 4;
    if (iVar10 - 1U != 0) {
      uVar1 = (uint)(iVar10 != 0) << 7;
    }
    iVar4 = geometryTKList.sizeOfStruct;
    if ((format >> 0x18 & 1) == 0) {
      iVar4 = geometryTKList.sizeOfStruct + (-(format >> 3 & 1) & numVerts << 2);
      if (iVar10 != 0) {
        iVar4 = iVar4 + numVerts * iVar10 * 8;
      }
      iVar4 = iVar4 + numTriangles * 8;
    }
    geometry = (RpGeometry *)(**(code **)((long)RwEngineInstance + 0x248))(iVar4);
    if (geometry == (RpGeometry *)0x0) {
      return (RpGeometry *)0x0;
    }
    pRVar3 = _rpMaterialListInitialize(&geometry->matList);
    if (pRVar3 != (RpMaterialList *)0x0) {
      __s = &geometry->triangles;
      geometry->repEntry = (RwResEntry *)0x0;
      geometry->morphTarget = (RpMorphTarget *)0x0;
      (geometry->object).parent = (void *)0x0;
      geometry->mesh = (RpMeshHeader *)0x0;
      geometry->numMorphTargets = 0;
      geometry->numTexCoordSets = iVar10;
      (geometry->object).type = '\b';
      (geometry->object).subType = '\0';
      (geometry->object).flags = '\0';
      (geometry->object).privateFlags = '\0';
      geometry->lockedSinceLastInst = 0;
      geometry->refCount = 1;
      memset(__s,0,0x50);
      geometry->vertexBuffer = 0;
      geometry->flags = format & 0xf000f7b | uVar1;
      geometry->numTriangles = numTriangles;
      geometry->numVertices = numVerts;
      if ((format >> 0x18 & 1) == 0) {
        pRVar5 = (RwTexCoords *)
                 ((long)geometry->texCoords + (long)geometryTKList.sizeOfStruct + -0x48);
        if ((numVerts != 0) && ((format >> 3 & 1) != 0)) {
          geometry->preLitLum = (RwRGBA *)pRVar5;
          pRVar5 = (RwTexCoords *)(&pRVar5->u + numVerts);
        }
        if ((numVerts != 0) && (iVar10 != 0)) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwUInt32 i@[???] */
          ppRVar7 = geometry->texCoords;
          pRVar9 = pRVar5;
          do {
            *ppRVar7 = pRVar9;
            uVar11 = uVar11 - 1;
            pRVar9 = (RwTexCoords *)
                     ((long)&pRVar9->u +
                     (-(ulong)((uint)numVerts >> 0x1f) & 0xfffffff800000000 |
                     (ulong)(uint)numVerts << 3));
            ppRVar7 = ppRVar7 + 1;
          } while (uVar11 != 0);
          pRVar5 = (RwTexCoords *)
                   ((long)&pRVar5->u + ((ulong)(iVar10 - 1U) * 8 + 8) * (long)numVerts);
        }
                    /* Begin: lexical_block_2
                       Unresolved local var: RwInt32 i@[???] */
        if (((numTriangles != 0) && (*__s = (RpTriangle *)pRVar5, 0 < numTriangles)) &&
           (*(RwInt16 *)((long)&pRVar5->v + 2) = -1, numTriangles != 1)) {
          lVar6 = (ulong)(uint)numTriangles - 1;
          lVar8 = 0xe;
          do {
            lVar6 = lVar6 + -1;
            *(undefined2 *)((long)(*__s)->vertIndex + lVar8) = 0xffff;
            lVar8 = lVar8 + 8;
          } while (lVar6 != 0);
        }
      }
                    /* Begin: inline RwInt32 RpGeometryAddMorphTarget(RpGeometry * geometry) */
      RVar2 = RpGeometryAddMorphTargets(geometry,1);
      if (-1 < RVar2) {
        _rwPluginRegistryInitObject(&geometryTKList,geometry);
        return geometry;
      }
      _rpMaterialListDeinitialize(&geometry->matList);
      (**(code **)((long)RwEngineInstance + 0x250))(geometry);
    }
  }
  else if (0xffff < numVerts) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_68.pluginID = 0;
    local_68.errorCode = _rwerror(6);
    RwErrorSet(&local_68);
  }
  return (RpGeometry *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bc7c8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000025b, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3bc7c8` | **CAST** | `(unique, 0x1000025b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x3bc7d0` | **INT_RIGHT** | `(unique, 0x100000a5, 4)` | `(unique, 0x1000025f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x3bc7d0` | **CAST** | `(unique, 0x1000025f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4 | `0x3bc7d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000a5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3bc7d8` | **CBRANCH** | `` | `(ram, 0x3bc7f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bc7dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 7 | `0x3bc7dc` | **CBRANCH** | `` | `(ram, 0x3bc7f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3bc7e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 9 | `0x3bc7ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x3bc7ec` | **CBRANCH** | `` | `(ram, 0x3bc81c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3bc7f0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x3bc7f0` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3bc7f4` | **BRANCH** | `` | `(ram, 0x3bc82c, 1)` | Unconditional jump to target address |
| 14 | `0x3bc7fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 15 | `0x3bc7fc` | **CBRANCH** | `` | `(ram, 0x3bc9bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3bc804` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x3bc808` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x6, 4)` | Direct function call |
| 18 | `0x3bc808` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3bc808` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3bc808` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3bc810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3bc814` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x3bc814` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3bc814` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3bc814` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3bc814` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3bc818` | **BRANCH** | `` | `(ram, 0x3bc9bc, 1)` | Unconditional jump to target address |
| 28 | `0x3bc81c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x3bc81c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 30 | `0x3bc81c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x3bc81c` | **CBRANCH** | `` | `(ram, 0x3bc828, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3bc820` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x3bc820` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 34 | `0x3bc820` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x3bc824` | **BRANCH** | `` | `(ram, 0x3bc82c, 1)` | Unconditional jump to target address |
| 36 | `0x3bc828` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 37 | `0x3bc82c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x3bc82c` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x3bc82c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3bc834` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer subtraction |
| 41 | `0x3bc834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x3bc834` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x3bc838` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x7, 4)` | Left bit shift |
| 44 | `0x3bc838` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x3bc840` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3bc840` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000237, 4), (unique, 0x1000023b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3bc840` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 48 | `0x3bc840` | **COPY** | `(unique, 0x10000237, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 49 | `0x3bc840` | **COPY** | `(unique, 0x1000023b, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 50 | `0x3bc844` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x3bc844` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 52 | `0x3bc844` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x3bc844` | **CBRANCH** | `` | `(ram, 0x3bc864, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3bc844` | **COPY** | `(unique, 0x10000257, 4)` | `(ram, 0x95bec0, 4)` | Direct copy/assignment of a value |
| 55 | `0x3bc848` | **INT_RIGHT** | `(unique, 0x6a500, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x3bc848` | **INT_AND** | `(unique, 0x6a600, 4)` | `(unique, 0x6a500, 4), (const, 0x1, 4)` | Bitwise AND |
| 57 | `0x3bc848` | **INT_2COMP** | `(unique, 0x6a800, 4)` | `(unique, 0x6a600, 4)` | Two's complement negation (unary minus) |
| 58 | `0x3bc84c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Left bit shift |
| 59 | `0x3bc84c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x6a800, 4), (unique, 0x7d00, 4)` | Bitwise AND |
| 60 | `0x3bc850` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x95bec0, 4), (unique, 0x24900, 4)` | Integer addition |
| 61 | `0x3bc854` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x3bc854` | **CBRANCH** | `` | `(ram, 0x3bc860, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3bc858` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (register, 0x40d0, 4)` | Integer multiplication |
| 64 | `0x3bc85c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Integer multiplication |
| 65 | `0x3bc85c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 66 | `0x3bc860` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Integer multiplication |
| 67 | `0x3bc860` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7d00, 4)` | Integer addition |
| 68 | `0x3bc860` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3bc864` | **MULTIEQUAL** | `(unique, 0x10000071, 4)` | `(unique, 0x10000257, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3bc874` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x248, 8)` | Integer addition |
| 71 | `0x3bc874` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x3bc874` | **CAST** | `(unique, 0x10000263, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 73 | `0x3bc874` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 74 | `0x3bc878` | **CALLIND** | `(unique, 0x10000273, 8)` | `(register, 0x4048, 8), (unique, 0x10000071, 4)` | Indirect (virtual/computed) function call |
| 75 | `0x3bc878` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3bc878` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3bc878` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 78 | `0x3bc880` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x3bc880` | **CBRANCH** | `` | `(ram, 0x3bc9c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3bc884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3bc88c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cec0, 8), (unique, 0x23700, 8)` | Direct function call |
| 82 | `0x3bc88c` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3bc88c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3bc890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x3bc890` | **CBRANCH** | `` | `(ram, 0x3bc9bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3bc894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3bc8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x3bc8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x3bc8ac` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3bc8ac` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3bc8ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3bc8ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3bc8ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3bc8ac` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3bc8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x3bc8b0` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3bc8b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3bc8b0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3bc8b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3bc8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 101 | `0x3bc8b4` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3bc8b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3bc8b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3bc8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x3bc8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 106 | `0x3bc8b8` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3bc8b8` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3bc8b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3bc8b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3bc8b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3bc8b8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3bc8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x8, 1)` | Store value to memory address |
| 113 | `0x3bc8bc` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3bc8bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3bc8bc` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3bc8bc` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3bc8bc` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3bc8bc` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3bc8bc` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3bc8bc` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3bc8bc` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3bc8bc` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3bc8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x3bc8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x3bc8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x3bc8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x0, 2)` | Store value to memory address |
| 127 | `0x3bc8c0` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3bc8c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3bc8c0` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3bc8c0` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3bc8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8), (const, 0x1, 2)` | Store value to memory address |
| 132 | `0x3bc8c4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 133 | `0x3bc8c4` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3bc8c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3bc8d0` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (const, 0xf000f7b, 4)` | Bitwise AND |
| 136 | `0x3bc8d4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24900, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 137 | `0x3bc8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 138 | `0x3bc8d8` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3bc8d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3bc8d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3bc8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 142 | `0x3bc8dc` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3bc8dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3bc8dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3bc8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 146 | `0x3bc8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 147 | `0x3bc8e0` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3bc8e0` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3bc8e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3bc8e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3bc8e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3bc8e0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3bc8e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x3bc8e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 155 | `0x3bc8e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 156 | `0x3bc8e4` | **CBRANCH** | `` | `(ram, 0x3bc978, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3bc8e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95bec0, 4)` | Sign-extend integer to a larger bit-width |
| 158 | `0x3bc8ec` | **INT_ADD** | `(unique, 0x10000157, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 159 | `0x3bc8ec` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3bc8ec` | **INT_ADD** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (unique, 0x10000157, 8)` | Integer addition |
| 161 | `0x3bc8ec` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 162 | `0x3bc8ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 163 | `0x3bc8f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x3bc8f0` | **CBRANCH** | `` | `(ram, 0x3bc900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3bc8f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x3bc8f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 167 | `0x3bc8f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0x3bc8f4` | **CBRANCH** | `` | `(ram, 0x3bc900, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3bc8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000028b, 8)` | Store value to memory address |
| 170 | `0x3bc8f8` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3bc8f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3bc8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3bc8f8` | **CAST** | `(unique, 0x1000028b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 174 | `0x3bc8fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 175 | `0x3bc8fc` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3bc8fc` | **PTRADD** | `(unique, 0x10000293, 8)` | `(unique, 0x10000177, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3bc8fc` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000293, 8)` | Type cast without changing bit representation |
| 178 | `0x3bc900` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x3bc900` | **CBRANCH** | `` | `(ram, 0x3bc938, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 180 | `0x3bc900` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3bc900` | **MULTIEQUAL** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3bc900` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3bc904` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 184 | `0x3bc904` | **CBRANCH** | `` | `(ram, 0x3bc938, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3bc908` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Integer multiplication |
| 186 | `0x3bc90c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 187 | `0x3bc910` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer addition |
| 188 | `0x3bc914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3bc918` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Left bit shift |
| 190 | `0x3bc918` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000081, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x3bc918` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 192 | `0x3bc918` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 193 | `0x3bc918` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 194 | `0x3bc918` | **INT_RIGHT** | `(unique, 0x10000081, 4)` | `(unique, 0x1000029b, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 195 | `0x3bc918` | **CAST** | `(unique, 0x1000029b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 196 | `0x3bc91c` | **INT_MULT** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer multiplication |
| 197 | `0x3bc920` | **COPY** | `(unique, 0x1000023f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 198 | `0x3bc920` | **COPY** | `(unique, 0x1000024f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 199 | `0x3bc924` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4060, 8)` | Store value to memory address |
| 200 | `0x3bc924` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000023f, 8), (unique, 0x10000247, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3bc924` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000024f, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3bc924` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3bc924` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3bc924` | **MULTIEQUAL** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (ram, 0x95bec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3bc924` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3bc924` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3bc924` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3bc928` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer subtraction |
| 209 | `0x3bc92c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3bc92c` | **INT_ADD** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000029f, 8), (register, 0x4050, 8)` | Integer addition |
| 211 | `0x3bc92c` | **CAST** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 212 | `0x3bc92c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002a7, 8)` | Type cast without changing bit representation |
| 213 | `0x3bc930` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x3bc930` | **CBRANCH** | `` | `(ram, 0x3bc924, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3bc930` | **COPY** | `(unique, 0x10000247, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 216 | `0x3bc934` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3bc934` | **INT_ADD** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002af, 8), (register, 0x4058, 8)` | Integer addition |
| 218 | `0x3bc934` | **CAST** | `(unique, 0x100002af, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 219 | `0x3bc934` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002b7, 8)` | Type cast without changing bit representation |
| 220 | `0x3bc938` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 221 | `0x3bc938` | **CBRANCH** | `` | `(ram, 0x3bc978, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3bc938` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3bc938` | **MULTIEQUAL** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3bc938` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3bc940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100002bf, 8)` | Store value to memory address |
| 226 | `0x3bc940` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3bc940` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3bc940` | **CAST** | `(unique, 0x100002bf, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 229 | `0x3bc944` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 230 | `0x3bc944` | **CBRANCH** | `` | `(ram, 0x3bc978, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 231 | `0x3bc94c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 232 | `0x3bc950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 233 | `0x3bc950` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3bc950` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3bc950` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3bc950` | **INT_ADD** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002c7, 8), (const, 0x2, 8)` | Integer addition |
| 237 | `0x3bc950` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 238 | `0x3bc950` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 239 | `0x3bc954` | **CBRANCH** | `` | `(ram, 0x3bc978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x3bc958` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100002d7, 4)` | Zero-extend integer to a larger bit-width |
| 241 | `0x3bc958` | **CAST** | `(unique, 0x100002d7, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 242 | `0x3bc95c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 243 | `0x3bc960` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 244 | `0x3bc964` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 245 | `0x3bc964` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3bc964` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3bc964` | **MULTIEQUAL** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (ram, 0x95bec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3bc964` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3bc968` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 250 | `0x3bc96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 251 | `0x3bc96c` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3bc96c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3bc96c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3bc96c` | **INT_ADD** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (register, 0x4050, 8)` | Integer addition |
| 255 | `0x3bc96c` | **CAST** | `(unique, 0x100002db, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 256 | `0x3bc96c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e3, 8)` | Type cast without changing bit representation |
| 257 | `0x3bc970` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 258 | `0x3bc974` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x3bc974` | **CBRANCH** | `` | `(ram, 0x3bc964, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 260 | `0x3bc978` | **MULTIEQUAL** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3bc978` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3bc980` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bc9e4, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 263 | `0x3bc980` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3bc980` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3bc984` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 266 | `0x3bc984` | **CBRANCH** | `` | `(ram, 0x3bc99c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 267 | `0x3bc994` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x100000cf, 8), (register, 0x4000, 8)` | Direct function call |
| 268 | `0x3bc994` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3bc994` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3bc994` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x95bec0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3bc9a0` | **CALL** | `` | `(ram, 0x328530, 8), (unique, 0x23700, 8)` | Direct function call |
| 272 | `0x3bc9a0` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3bc9a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3bc9b4` | **INT_ADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (const, 0x250, 8)` | Integer addition |
| 275 | `0x3bc9b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x3bc9b4` | **CAST** | `(unique, 0x100002eb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 277 | `0x3bc9b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8)` | Type cast without changing bit representation |
| 278 | `0x3bc9b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 279 | `0x3bc9b8` | **INDIRECT** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3bc9b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3bc9bc` | **MULTIEQUAL** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3bc9bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3bc9c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 284 | `0x3bc9c0` | **COPY** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4)` | Direct copy/assignment of a value |
| 285 | `0x3bc9c0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 286 | `0x3bc9c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 287 | `0x3bc9c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 288 | `0x3bc9e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 289 | `0x3bc9e0` | **COPY** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4)` | Direct copy/assignment of a value |
| 290 | `0x3bc9e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 291 | `0x3bc9e0` | **COPY** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4)` | Direct copy/assignment of a value |
| 292 | `0x3bc9e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 293 | `0x3bc9e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 294 | `0x3bc9e0` | **COPY** | `(ram, 0x95bec0, 4)` | `(ram, 0x95bec0, 4)` | Direct copy/assignment of a value |
| 295 | `0x3bc9e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 296 | `0x3bc9e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar8 | (unique, 0x23700, 8) | ? | — | 363 | 1061 | 698 |
| lVar8 | (register, 0x4050, 8) | ? | — | 363 | 1484 | 1121 |
| lVar8 | (register, 0x4050, 8) | ? | — | 350 | 1061 | 711 |
| numTriangles | (register, 0x4008, 4) | ? | — | 53 | 1524 | 1471 |
| format | (register, 0x4010, 4) | ? | — | 60 | 457 | 397 |
| ppRVar7 | (unique, 0x1000023f, 8) | ? | — | 1044 | 1503 | 459 |
| ppRVar7 | (unique, 0x10000247, 8) | ? | — | 1044 | 1504 | 460 |
| ppRVar7 | (register, 0x4048, 8) | ? | — | 295 | 1476 | 1181 |
| lVar6 | (register, 0x4040, 8) | ? | — | 353 | 1017 | 664 |
| lVar6 | (register, 0x4040, 8) | ? | — | 347 | 1017 | 670 |
| lVar6 | (register, 0x4040, 8) | ? | — | 353 | 1017 | 664 |
| pRVar5 | (unique, 0x22800, 8) | ? | — | 1019 | 1515 | 496 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 1018 | 1520 | 502 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 1019 | 1514 | 495 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 1018 | 1521 | 503 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 1018 | 1505 | 487 |
| uVar11 | (register, 0x40d0, 8) | ? | — | 296 | 1142 | 846 |
| uVar11 | (register, 0x40d0, 8) | ? | — | 1134 | 1147 | 13 |
| uVar11 | (register, 0x40d0, 8) | ? | — | 296 | 1142 | 846 |
| uVar11 | (register, 0x40d0, 8) | ? | — | 65 | 1147 | 1082 |
| uVar11 | (register, 0x40d0, 8) | ? | — | 463 | 1147 | 684 |
| uVar11 | (register, 0x40d0, 8) | ? | — | 465 | 1147 | 682 |
| iVar10 | (register, 0x40d0, 4) | ? | — | 72 | 1134 | 1062 |
| local_68 | (register, 0x4000, 4) | ? | — | 486 | 1245 | 759 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1245 | 1245 | 0 |
| pRVar9 | (unique, 0x24100, 8) | ? | — | 1088 | 1518 | 430 |
| pRVar9 | (unique, 0x1000024f, 8) | ? | — | 1088 | 1505 | 417 |
| pRVar9 | (register, 0x4060, 8) | ? | — | 295 | 1477 | 1182 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 208 | 669 | 461 |
| uVar1 | (unique, 0x10000237, 4) | ? | — | 669 | 1501 | 832 |
| uVar1 | (unique, 0x1000023b, 4) | ? | — | 669 | 1502 | 833 |
| __s | (unique, 0x23700, 8) | ? | — | 201 | 1455 | 1254 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 132 | 1178 | 1046 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 112 | 1175 | 1063 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 124 | 1175 | 1051 |
| iVar4 | (unique, 0x10000071, 4) | ? | — | 146 | 1178 | 1032 |
| iVar4 | (unique, 0x10000257, 4) | ? | — | 1178 | 1506 | 328 |
| iVar4 | (register, 0x4040, 4) | ? | — | 132 | 1175 | 1043 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 159 | 160 | 1 |
| geometry | (register, 0x4000, 8) | ? | — | 148 | 1511 | 1363 |
| RVar2 | (register, 0x4000, 4) | ? | — | 372 | 375 | 3 |
| numVerts | (register, 0x4000, 4) | ? | — | 106 | 1516 | 1410 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numTriangles | typedef RwInt32 sdword | 1 |
| format | typedef RwUInt32 dword | 1 |
| numVerts | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RpMaterialList * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x4050, 8) | 0x3bc964 | INT_ADD@0x3bc96c, INT_ADD@0x3bc970 |
| ppRVar7 | (register, 0x4048, 8) | 0x3bc924 | PTRADD@0x3bc924, STORE@0x3bc924 |
| lVar6 | (register, 0x4040, 8) | 0x3bc964 | INT_ADD@0x3bc968 |
| pRVar5 | (register, 0x4040, 8) | 0x3bc938 | CAST@0x3bc940, PTRSUB@0x3bc950 |
| pRVar5 | (register, 0x4040, 8) | 0x3bc900 | COPY@0x3bc920, PTRSUB@0x3bc934, MULTIEQUAL@0x3bc938, MULTIEQUAL@0x3bc938 |
| uVar11 | (register, 0x40d0, 8) | 0x3bc924 | INT_SUB@0x3bc928 |
| uVar11 | (register, 0x40d0, 8) | 0x3bc82c | SUBPIECE@0x3bc82c, MULTIEQUAL@0x3bc924 |
| pRVar9 | (register, 0x4060, 8) | 0x3bc924 | STORE@0x3bc924, PTRSUB@0x3bc92c |
| uVar1 | (unique, 0x3b200, 4) | 0x3bc840 | INT_OR@0x3bc8d4 |
| iVar4 | (unique, 0x10000071, 4) | 0x3bc864 | CALLIND@0x3bc878 |
| iVar4 | (register, 0x4040, 4) | 0x3bc860 | INT_ADD@0x3bc860 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 149

## Decompiler AST

Nodes: 631 | Edges: 630

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bc7a8 | — |
| block_1 | BlockNode | B1 | 0x3bc7dc | — |
| block_2 | BlockNode | B2 | 0x3bc7f8 | — |
| block_3 | BlockNode | B3 | 0x3bc800 | — |
| block_4 | BlockNode | B4 | 0x3bc7e0 | — |
| block_5 | BlockNode | B5 | 0x3bc81c | — |
| block_6 | BlockNode | B6 | 0x3bc828 | — |
| block_7 | BlockNode | B7 | 0x3bc820 | — |
| block_8 | BlockNode | B8 | 0x3bc7f0 | — |
| block_9 | BlockNode | B9 | 0x3bc82c | — |
| block_10 | BlockNode | B10 | 0x3bc840 | — |
| block_11 | BlockNode | B11 | 0x3bc840 | — |
| block_12 | BlockNode | B12 | 0x3bc848 | — |
| block_13 | BlockNode | B13 | 0x3bc858 | — |
| block_14 | BlockNode | B14 | 0x3bc860 | — |
| block_15 | BlockNode | B15 | 0x3bc864 | — |
| block_16 | BlockNode | B16 | 0x3bc9c0 | — |
| block_17 | BlockNode | B17 | 0x3bc884 | — |
| block_18 | BlockNode | B18 | 0x3bc894 | — |
| block_19 | BlockNode | B19 | 0x3bc8e8 | — |
| block_20 | BlockNode | B20 | 0x3bc8f4 | — |
| block_21 | BlockNode | B21 | 0x3bc8f8 | — |
| block_22 | BlockNode | B22 | 0x3bc900 | — |
| block_23 | BlockNode | B23 | 0x3bc904 | — |
| block_24 | BlockNode | B24 | 0x3bc908 | — |
| block_25 | BlockNode | B25 | 0x3bc924 | — |
| block_26 | BlockNode | B26 | 0x3bc934 | — |
| block_27 | BlockNode | B27 | 0x3bc938 | — |
| block_28 | BlockNode | B28 | 0x3bc93c | — |
| block_29 | BlockNode | B29 | 0x3bc948 | — |
| block_30 | BlockNode | B30 | 0x3bc958 | — |
| block_31 | BlockNode | B31 | 0x3bc964 | — |
| block_32 | BlockNode | B32 | 0x3bc978 | — |
| block_33 | BlockNode | B33 | 0x3bc988 | — |
| block_34 | BlockNode | B34 | 0x3bc99c | — |
| block_35 | BlockNode | B35 | 0x3bc9bc | — |
| stmt_0 | StmtNode | assignment | 0x3bc7c8 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000025b, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bc7c8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000025b, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bc7d0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a5, 4) (unique, 0x1000025f, 4), (const, 0x10, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bc7d0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000025f, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bc7d8 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000a5, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3bc7d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3bc7f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bc7dc | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3bc7dc | 7 |
| expr_15 | ExprNode | None (ram, 0x3bc7f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bc7e8 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0xff0000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bc7ec | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3bc7ec | 10 |
| expr_21 | ExprNode | None (ram, 0x3bc81c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bc7f0 | 11 |
| expr_23 | ExprNode | (unique, 0x50c00, 4) (unique, 0x24300, 4), (const, 0x10, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bc7f0 | 12 |
| expr_25 | ExprNode | (register, 0x40d0, 8) (unique, 0x50c00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3bc7f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3bc82c, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bc7fc | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0xffff, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3bc7fc | 15 |
| expr_31 | ExprNode | None (ram, 0x3bc9bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bc804 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x3bc808 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x6, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bc808 | 18 |
| expr_37 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0x1e6, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bc808 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1e6, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bc808 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e6, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bc810 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3bc814 | 22 |
| expr_45 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bc814 | 23 |
| expr_47 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0x1f1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bc814 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1f1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bc814 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x4000, 4), (const, 0x1f1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bc814 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1f1, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3bc818 | 27 |
| expr_55 | ExprNode | None (ram, 0x3bc9bc, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bc81c | 28 |
| expr_57 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x7, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bc81c | 29 |
| expr_59 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bc81c | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3bc81c | 31 |
| expr_63 | ExprNode | None (ram, 0x3bc828, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bc820 | 32 |
| expr_65 | ExprNode | (unique, 0x81900, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bc820 | 33 |
| expr_67 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bc820 | 34 |
| expr_69 | ExprNode | (register, 0x40d0, 8) (unique, 0x81f00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3bc824 | 35 |
| expr_71 | ExprNode | None (ram, 0x3bc82c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bc828 | 36 |
| expr_73 | ExprNode | (register, 0x40d0, 8) (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bc82c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bc82c | 38 |
| expr_77 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bc82c | 39 |
| expr_79 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x3bc834 | 40 |
| expr_81 | ExprNode | (unique, 0x7a800, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bc834 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bc834 | 42 |
| expr_85 | ExprNode | (register, 0x40d8, 8) (unique, 0x7a800, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bc838 | 43 |
| expr_87 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4048, 4), (const, 0x7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bc838 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x3bc840 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bc840 | 46 |
| expr_93 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000237, 4), (unique, 0x1000023b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bc840 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 4) (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bc840 | 48 |
| expr_97 | ExprNode | (unique, 0x10000237, 4) (register, 0x4050, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bc840 | 49 |
| expr_99 | ExprNode | (unique, 0x1000023b, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bc844 | 50 |
| expr_101 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x18, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bc844 | 51 |
| expr_103 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bc844 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3bc844 | 53 |
| expr_107 | ExprNode | None (ram, 0x3bc864, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bc844 | 54 |
| expr_109 | ExprNode | (unique, 0x10000257, 4) (ram, 0x95bec0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bc848 | 55 |
| expr_111 | ExprNode | (unique, 0x6a500, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bc848 | 56 |
| expr_113 | ExprNode | (unique, 0x6a600, 4) (unique, 0x6a500, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bc848 | 57 |
| expr_115 | ExprNode | (unique, 0x6a800, 4) (unique, 0x6a600, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bc84c | 58 |
| expr_117 | ExprNode | (unique, 0x7d00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bc84c | 59 |
| expr_119 | ExprNode | (unique, 0x24900, 4) (unique, 0x6a800, 4), (unique, 0x7d00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bc850 | 60 |
| expr_121 | ExprNode | (unique, 0x23d00, 4) (ram, 0x95bec0, 4), (unique, 0x24900, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bc854 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3bc854 | 62 |
| expr_125 | ExprNode | None (ram, 0x3bc860, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bc858 | 63 |
| expr_127 | ExprNode | (unique, 0x55e00, 4) (register, 0x4000, 4), (register, 0x40d0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bc85c | 64 |
| expr_129 | ExprNode | (unique, 0x7d00, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bc85c | 65 |
| expr_131 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bc860 | 66 |
| expr_133 | ExprNode | (unique, 0x7d00, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bc860 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7d00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bc860 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bc864 | 69 |
| expr_139 | ExprNode | (unique, 0x10000071, 4) (unique, 0x10000257, 4), (unique, 0x23d00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bc874 | 70 |
| expr_141 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x248, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3bc874 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bc874 | 72 |
| expr_145 | ExprNode | (unique, 0x10000263, 8) (ram, 0x99a358, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bc874 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_148 | StmtNode | call | 0x3bc878 | 74 |
| expr_149 | ExprNode | (unique, 0x10000273, 8) (register, 0x4048, 8), (unique, 0x10000071, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bc878 | 75 |
| expr_151 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0x92, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bc878 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x92, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bc878 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (unique, 0x10000273, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bc880 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x3bc880 | 79 |
| expr_159 | ExprNode | None (ram, 0x3bc9c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bc884 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | call | 0x3bc88c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x31cec0, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bc88c | 82 |
| expr_165 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0x9f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bc88c | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bc890 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3bc890 | 85 |
| expr_171 | ExprNode | None (ram, 0x3bc9bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bc894 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3bc8ac | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3bc8ac | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bc8ac | 89 |
| expr_179 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xb4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bc8ac | 90 |
| expr_181 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xb6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bc8ac | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bc8ac | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bc8ac | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bc8ac | 94 |
| expr_189 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_190 | StmtNode | store | 0x3bc8b0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bc8b0 | 96 |
| expr_193 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xb9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bc8b0 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bc8b0 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bc8b0 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3bc8b4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bc8b4 | 101 |
| expr_203 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xbc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bc8b4 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bc8b4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3bc8b8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | store | 0x3bc8b8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40d0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bc8b8 | 106 |
| expr_213 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xc1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bc8b8 | 107 |
| expr_215 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xc3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bc8b8 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bc8b8 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bc8b8 | 110 |
| expr_221 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bc8b8 | 111 |
| expr_223 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_224 | StmtNode | store | 0x3bc8bc | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x8, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bc8bc | 113 |
| expr_227 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xc5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bc8bc | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bc8bc | 115 |
| expr_231 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bc8bc | 116 |
| expr_233 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bc8bc | 117 |
| expr_235 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bc8bc | 118 |
| expr_237 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bc8bc | 119 |
| expr_239 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bc8bc | 120 |
| expr_241 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (const, 0x2, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bc8bc | 121 |
| expr_243 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bc8bc | 122 |
| expr_245 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x3, 8) | — | — |
| stmt_246 | StmtNode | store | 0x3bc8bc | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x3bc8bc | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | store | 0x3bc8bc | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021f, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | store | 0x3bc8c0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x0, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x3bc8c0 | 127 |
| expr_255 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xc7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3bc8c0 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3bc8c0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bc8c0 | 130 |
| expr_261 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_262 | StmtNode | store | 0x3bc8c0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022f, 8), (const, 0x1, 2) | — | — |
| stmt_264 | StmtNode | call | 0x3bc8c4 | 132 |
| expr_265 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x50, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bc8c4 | 133 |
| expr_267 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xc9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bc8c4 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3bc8d0 | 135 |
| expr_271 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (const, 0xf000f7b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3bc8d4 | 136 |
| expr_273 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_274 | StmtNode | store | 0x3bc8d8 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3bc8d8 | 138 |
| expr_277 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xd4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bc8d8 | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3bc8d8 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_282 | StmtNode | store | 0x3bc8dc | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3bc8dc | 142 |
| expr_285 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xd6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3bc8dc | 143 |
| expr_287 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3bc8dc | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | store | 0x3bc8e0 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_292 | StmtNode | store | 0x3bc8e0 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bc8e0 | 147 |
| expr_295 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xda, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3bc8e0 | 148 |
| expr_297 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xdc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3bc8e0 | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xda, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3bc8e0 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3bc8e0 | 151 |
| expr_303 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3bc8e0 | 152 |
| expr_305 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3bc8e4 | 153 |
| expr_307 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x18, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3bc8e4 | 154 |
| expr_309 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3bc8e4 | 155 |
| expr_311 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x3bc8e4 | 156 |
| expr_313 | ExprNode | None (ram, 0x3bc978, 1), (unique, 0x30c00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3bc8e8 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (ram, 0x95bec0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3bc8ec | 158 |
| expr_317 | ExprNode | (unique, 0x10000157, 8) (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3bc8ec | 159 |
| expr_319 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3bc8ec | 160 |
| expr_321 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (unique, 0x10000157, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3bc8ec | 161 |
| expr_323 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3bc8ec | 162 |
| expr_325 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000283, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3bc8f0 | 163 |
| expr_327 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x3bc8f0 | 164 |
| expr_329 | ExprNode | None (ram, 0x3bc900, 1), (unique, 0x31500, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3bc8f4 | 165 |
| expr_331 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3bc8f4 | 166 |
| expr_333 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3bc8f4 | 167 |
| expr_335 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x3bc8f4 | 168 |
| expr_337 | ExprNode | None (ram, 0x3bc900, 1), (unique, 0x30c00, 1) | — | — |
| stmt_338 | StmtNode | store | 0x3bc8f8 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000028b, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3bc8f8 | 170 |
| expr_341 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0xf4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3bc8f8 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3bc8f8 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3bc8f8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x24100, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3bc8fc | 174 |
| expr_349 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3bc8fc | 175 |
| expr_351 | ExprNode | (unique, 0x10000177, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3bc8fc | 176 |
| expr_353 | ExprNode | (unique, 0x10000293, 8) (unique, 0x10000177, 8), (unique, 0xb700, 8), (const,... | — | — |
| stmt_354 | StmtNode | assignment | 0x3bc8fc | 177 |
| expr_355 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000293, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3bc900 | 178 |
| expr_357 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x3bc900 | 179 |
| expr_359 | ExprNode | None (ram, 0x3bc938, 1), (unique, 0x31500, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3bc900 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x... | — | — |
| stmt_362 | StmtNode | assignment | 0x3bc900 | 181 |
| expr_363 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3bc900 | 182 |
| expr_365 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3bc904 | 183 |
| expr_367 | ExprNode | (unique, 0x31500, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x3bc904 | 184 |
| expr_369 | ExprNode | None (ram, 0x3bc938, 1), (unique, 0x31500, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3bc908 | 185 |
| expr_371 | ExprNode | (register, 0x4060, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3bc90c | 186 |
| expr_373 | ExprNode | (register, 0x4058, 8) (register, 0x4000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3bc910 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3bc914 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3bc918 | 189 |
| expr_379 | ExprNode | (unique, 0x67500, 8) (register, 0x40b0, 8), (const, 0x3, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3bc918 | 190 |
| expr_381 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000081, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3bc918 | 191 |
| expr_383 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3bc918 | 192 |
| expr_385 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3bc918 | 193 |
| expr_387 | ExprNode | (register, 0x4050, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3bc918 | 194 |
| expr_389 | ExprNode | (unique, 0x10000081, 4) (unique, 0x1000029b, 4), (const, 0x1f, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3bc918 | 195 |
| expr_391 | ExprNode | (unique, 0x1000029b, 4) (register, 0x4000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3bc91c | 196 |
| expr_393 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3bc920 | 197 |
| expr_395 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3bc920 | 198 |
| expr_397 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4040, 8) | — | — |
| stmt_398 | StmtNode | store | 0x3bc924 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4060, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3bc924 | 200 |
| expr_401 | ExprNode | (register, 0x4048, 8) (unique, 0x1000023f, 8), (unique, 0x10000247, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3bc924 | 201 |
| expr_403 | ExprNode | (register, 0x4060, 8) (unique, 0x1000024f, 8), (unique, 0x24100, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3bc924 | 202 |
| expr_405 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3bc924 | 203 |
| expr_407 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0x127, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3bc924 | 204 |
| expr_409 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (ram, 0x95bec0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3bc924 | 205 |
| expr_411 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x127, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3bc924 | 206 |
| expr_413 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3bc924 | 207 |
| expr_415 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3bc928 | 208 |
| expr_417 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3bc92c | 209 |
| expr_419 | ExprNode | (unique, 0x10000197, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3bc92c | 210 |
| expr_421 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000029f, 8), (register, 0x4050, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3bc92c | 211 |
| expr_423 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000197, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3bc92c | 212 |
| expr_425 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002a7, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3bc930 | 213 |
| expr_427 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x3bc930 | 214 |
| expr_429 | ExprNode | None (ram, 0x3bc924, 1), (unique, 0x31400, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x3bc930 | 215 |
| expr_431 | ExprNode | (unique, 0x10000247, 8) (register, 0x4048, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3bc934 | 216 |
| expr_433 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3bc934 | 217 |
| expr_435 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002af, 8), (register, 0x4058, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3bc934 | 218 |
| expr_437 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3bc934 | 219 |
| expr_439 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002b7, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3bc938 | 220 |
| expr_441 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x3bc938 | 221 |
| expr_443 | ExprNode | None (ram, 0x3bc978, 1), (unique, 0x31500, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x3bc938 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (unique, ... | — | — |
| stmt_446 | StmtNode | assignment | 0x3bc938 | 223 |
| expr_447 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3bc938 | 224 |
| expr_449 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_450 | StmtNode | store | 0x3bc940 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100002bf, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3bc940 | 226 |
| expr_453 | ExprNode | (ram, 0x95bec0, 4) (ram, 0x95bec0, 4), (const, 0x146, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3bc940 | 227 |
| expr_455 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x146, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3bc940 | 228 |
| expr_457 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4040, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3bc944 | 229 |
| expr_459 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_460 | StmtNode | branch | 0x3bc944 | 230 |
| expr_461 | ExprNode | None (ram, 0x3bc978, 1), (unique, 0x2400, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x3bc94c | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bc7c8 | (register, 0x40b0, 8) = int_zext((unique, 0x1000025b, 4)) | (register, 0x40b0, 8) | (unique, 0x1000025b, 4) | inferred |
| 1 | 0x3bc7c8 | (unique, 0x1000025b, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000025b, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x3bc7d0 | (unique, 0x100000a5, 4) = int_right((unique, 0x1000025f, 4), (const, 0x10, 4)) | (unique, 0x100000a5, 4) | (unique, 0x1000025f, 4), (const, 0x10, 4) | inferred |
| 3 | 0x3bc7d0 | (unique, 0x1000025f, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000025f, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x3bc7d8 | (unique, 0x31300, 1) = int_equal((unique, 0x100000a5, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100000a5, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3bc7d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3bc7f8, 1) |  | (ram, 0x3bc7f8, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x3bc7dc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 7 | 0x3bc7dc | if ((unique, 0x30c00, 1)) goto (ram, 0x3bc7f8, 1) |  | (ram, 0x3bc7f8, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x3bc7e8 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0xff0000, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0xff0000, 4) | inferred |
| 9 | 0x3bc7ec | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3bc7ec | if ((unique, 0x31500, 1)) goto (ram, 0x3bc81c, 1) |  | (ram, 0x3bc81c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x3bc7f0 | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x10, 4) | inferred |
| 12 | 0x3bc7f0 | (register, 0x40d0, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d0, 8) | (unique, 0x50c00, 4) | inferred |
| 13 | 0x3bc7f4 | branch((ram, 0x3bc82c, 1)) |  | (ram, 0x3bc82c, 1) | inferred |
| 14 | 0x3bc7fc | (unique, 0x2400, 1) = int_sless((const, 0xffff, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0xffff, 4), (register, 0x4000, 4) | inferred |
| 15 | 0x3bc7fc | if ((unique, 0x2400, 1)) goto (ram, 0x3bc9bc, 1) |  | (ram, 0x3bc9bc, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x3bc804 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x3bc808 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x6, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x6, 4) | inferred |
| 18 | 0x3bc808 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0x1e6, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0x1e6, 4) | inferred |
| 19 | 0x3bc808 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1e6, 4) | inferred |
| 20 | 0x3bc808 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e6, 4) | inferred |
| 21 | 0x3bc810 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 22 | 0x3bc814 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x3bc814 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0x1f1, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0x1f1, 4) | inferred |
| 24 | 0x3bc814 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f1, 4) | inferred |
| 25 | 0x3bc814 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x4000, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4000, 4), (const, 0x1f1, 4) | inferred |
| 26 | 0x3bc814 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f1, 4) | inferred |
| 27 | 0x3bc818 | branch((ram, 0x3bc9bc, 1)) |  | (ram, 0x3bc9bc, 1) | inferred |
| 28 | 0x3bc81c | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x7, 4) | inferred |
| 29 | 0x3bc81c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 30 | 0x3bc81c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3bc81c | if ((unique, 0x30c00, 1)) goto (ram, 0x3bc828, 1) |  | (ram, 0x3bc828, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x3bc820 | (unique, 0x81900, 4) = int_right((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 33 | 0x3bc820 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 34 | 0x3bc820 | (register, 0x40d0, 8) = int_zext((unique, 0x81f00, 4)) | (register, 0x40d0, 8) | (unique, 0x81f00, 4) | inferred |
| 35 | 0x3bc824 | branch((ram, 0x3bc82c, 1)) |  | (ram, 0x3bc82c, 1) | inferred |
| 36 | 0x3bc828 | (register, 0x40d0, 8) = copy((const, 0x2, 8)) | (register, 0x40d0, 8) | (const, 0x2, 8) | inferred |
| 37 | 0x3bc82c | (register, 0x108, 1) = int_notequal((register, 0x40d0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 38 | 0x3bc82c | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 39 | 0x3bc82c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 40 | 0x3bc834 | (unique, 0x7a800, 4) = (register, 0x40d0, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 41 | 0x3bc834 | (register, 0x108, 1) = int_notequal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 42 | 0x3bc834 | (register, 0x40d8, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x40d8, 8) | (unique, 0x7a800, 4) | inferred |
| 43 | 0x3bc838 | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x7, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x7, 4) | inferred |
| 44 | 0x3bc838 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 45 | 0x3bc840 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x3bc840 | (unique, 0x3b200, 4) = phi((unique, 0x10000237, 4), (unique, 0x1000023b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000237, 4), (unique, 0x1000023b, 4) | inferred |
| 47 | 0x3bc840 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 48 | 0x3bc840 | (unique, 0x10000237, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000237, 4) | (register, 0x4050, 4) | inferred |
| 49 | 0x3bc840 | (unique, 0x1000023b, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x1000023b, 4) | (unique, 0x4fd00, 4) | inferred |
| 50 | 0x3bc844 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x18, 4) | inferred |
| 51 | 0x3bc844 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 52 | 0x3bc844 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x3bc844 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bc864, 1) |  | (ram, 0x3bc864, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x3bc844 | (unique, 0x10000257, 4) = copy((ram, 0x95bec0, 4)) | (unique, 0x10000257, 4) | (ram, 0x95bec0, 4) | inferred |
| 55 | 0x3bc848 | (unique, 0x6a500, 4) = int_right((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x6a500, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 56 | 0x3bc848 | (unique, 0x6a600, 4) = int_and((unique, 0x6a500, 4), (const, 0x1, 4)) | (unique, 0x6a600, 4) | (unique, 0x6a500, 4), (const, 0x1, 4) | inferred |
| 57 | 0x3bc848 | (unique, 0x6a800, 4) = int_2comp((unique, 0x6a600, 4)) | (unique, 0x6a800, 4) | (unique, 0x6a600, 4) | inferred |
| 58 | 0x3bc84c | (unique, 0x7d00, 4) = int_left((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 59 | 0x3bc84c | (unique, 0x24900, 4) = int_and((unique, 0x6a800, 4), (unique, 0x7d00, 4)) | (unique, 0x24900, 4) | (unique, 0x6a800, 4), (unique, 0x7d00, 4) | inferred |
| 60 | 0x3bc850 | (unique, 0x23d00, 4) = (ram, 0x95bec0, 4) + (unique, 0x24900, 4) | (unique, 0x23d00, 4) | (ram, 0x95bec0, 4), (unique, 0x24900, 4) | exact |
| 61 | 0x3bc854 | (unique, 0x31500, 1) = int_notequal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 62 | 0x3bc854 | if ((unique, 0x31500, 1)) goto (ram, 0x3bc860, 1) |  | (ram, 0x3bc860, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x3bc858 | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (register, 0x40d0, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (register, 0x40d0, 4) | inferred |
| 64 | 0x3bc85c | (unique, 0x7d00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 65 | 0x3bc85c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x7d00, 4) | exact |
| 66 | 0x3bc860 | (unique, 0x7d00, 4) = int_mult((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 67 | 0x3bc860 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7d00, 4) | exact |
| 68 | 0x3bc860 | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 69 | 0x3bc864 | (unique, 0x10000071, 4) = phi((unique, 0x10000257, 4), (unique, 0x23d00, 4)) | (unique, 0x10000071, 4) | (unique, 0x10000257, 4), (unique, 0x23d00, 4) | inferred |
| 70 | 0x3bc874 | (unique, 0x1000026b, 8) = (unique, 0x10000263, 8) + (const, 0x248, 8) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x248, 8) | exact |
| 71 | 0x3bc874 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x3bc874 | (unique, 0x10000263, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000263, 8) | (ram, 0x99a358, 8) | inferred |
| 73 | 0x3bc874 | (unique, 0xc200, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026b, 8) | inferred |
| 74 | 0x3bc878 | (unique, 0x10000273, 8) = (register, 0x4048, 8)((unique, 0x10000071, 4)) | (unique, 0x10000273, 8) | (register, 0x4048, 8), (unique, 0x10000071, 4) | inferred |
| 75 | 0x3bc878 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0x92, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0x92, 4) | inferred |
| 76 | 0x3bc878 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x92, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x92, 4) | inferred |
| 77 | 0x3bc878 | (register, 0x4000, 8) = cast((unique, 0x10000273, 8)) | (register, 0x4000, 8) | (unique, 0x10000273, 8) | inferred |
| 78 | 0x3bc880 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3bc880 | if ((unique, 0x31600, 1)) goto (ram, 0x3bc9c0, 1) |  | (ram, 0x3bc9c0, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x3bc884 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 81 | 0x3bc88c | (register, 0x4000, 8) = (ram, 0x31cec0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31cec0, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x3bc88c | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0x9f, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0x9f, 4) | inferred |
| 83 | 0x3bc88c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9f, 4) | inferred |
| 84 | 0x3bc890 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3bc890 | if ((unique, 0x31600, 1)) goto (ram, 0x3bc9bc, 1) |  | (ram, 0x3bc9bc, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x3bc894 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 87 | 0x3bc8ac | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 88 | 0x3bc8ac | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 89 | 0x3bc8ac | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xb4, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xb4, 4) | inferred |
| 90 | 0x3bc8ac | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xb6, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xb6, 4) | inferred |
| 91 | 0x3bc8ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb4, 4) | inferred |
| 92 | 0x3bc8ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb6, 4) | inferred |
| 93 | 0x3bc8ac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 94 | 0x3bc8ac | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 95 | 0x3bc8b0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 96 | 0x3bc8b0 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xb9, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xb9, 4) | inferred |
| 97 | 0x3bc8b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb9, 4) | inferred |
| 98 | 0x3bc8b0 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x3bc8b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 100 | 0x3bc8b4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 101 | 0x3bc8b4 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xbc, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xbc, 4) | inferred |
| 102 | 0x3bc8b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbc, 4) | inferred |
| 103 | 0x3bc8b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 104 | 0x3bc8b8 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 105 | 0x3bc8b8 | *((unique, 0x73e00, 8)) = (register, 0x40d0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40d0, 4) | exact |
| 106 | 0x3bc8b8 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xc1, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xc1, 4) | inferred |
| 107 | 0x3bc8b8 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xc3, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xc3, 4) | inferred |
| 108 | 0x3bc8b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc1, 4) | inferred |
| 109 | 0x3bc8b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc3, 4) | inferred |
| 110 | 0x3bc8b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 111 | 0x3bc8b8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 112 | 0x3bc8bc | *((unique, 0x100001ef, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x8, 1) | exact |
| 113 | 0x3bc8bc | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xc5, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xc5, 4) | inferred |
| 114 | 0x3bc8bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc5, 4) | inferred |
| 115 | 0x3bc8bc | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x3bc8bc | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3bc8bc | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3bc8bc | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x1, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x1, 8) | inferred |
| 119 | 0x3bc8bc | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3bc8bc | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x2, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (const, 0x2, 8) | inferred |
| 121 | 0x3bc8bc | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3bc8bc | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x3, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x3, 8) | inferred |
| 123 | 0x3bc8bc | *((unique, 0x100001ff, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0x0, 1) | exact |
| 124 | 0x3bc8bc | *((unique, 0x1000020f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x0, 1) | exact |
| 125 | 0x3bc8bc | *((unique, 0x1000021f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021f, 8), (const, 0x0, 1) | exact |
| 126 | 0x3bc8c0 | *((unique, 0x10000227, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x0, 2) | exact |
| 127 | 0x3bc8c0 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xc7, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xc7, 4) | inferred |
| 128 | 0x3bc8c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc7, 4) | inferred |
| 129 | 0x3bc8c0 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 130 | 0x3bc8c0 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 131 | 0x3bc8c0 | *((unique, 0x1000022f, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x1000022f, 8), (const, 0x1, 2) | exact |
| 132 | 0x3bc8c4 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x50, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 133 | 0x3bc8c4 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xc9, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xc9, 4) | inferred |
| 134 | 0x3bc8c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc9, 4) | inferred |
| 135 | 0x3bc8d0 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (const, 0xf000f7b, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (const, 0xf000f7b, 4) | inferred |
| 136 | 0x3bc8d4 | (unique, 0x5a100, 4) = int_or((unique, 0x24900, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (unique, 0x24900, 4), (unique, 0x3b200, 4) | inferred |
| 137 | 0x3bc8d8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 138 | 0x3bc8d8 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xd4, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xd4, 4) | inferred |
| 139 | 0x3bc8d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4, 4) | inferred |
| 140 | 0x3bc8d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 141 | 0x3bc8dc | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 142 | 0x3bc8dc | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xd6, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xd6, 4) | inferred |
| 143 | 0x3bc8dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd6, 4) | inferred |
| 144 | 0x3bc8dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 145 | 0x3bc8e0 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 146 | 0x3bc8e0 | *((unique, 0x73e00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | exact |
| 147 | 0x3bc8e0 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xda, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xda, 4) | inferred |
| 148 | 0x3bc8e0 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xdc, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xdc, 4) | inferred |
| 149 | 0x3bc8e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xda, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xda, 4) | inferred |
| 150 | 0x3bc8e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdc, 4) | inferred |
| 151 | 0x3bc8e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 152 | 0x3bc8e0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 153 | 0x3bc8e4 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x18, 4) | inferred |
| 154 | 0x3bc8e4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 155 | 0x3bc8e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 156 | 0x3bc8e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bc978, 1) |  | (ram, 0x3bc978, 1), (unique, 0x30c00, 1) | inferred |
| 157 | 0x3bc8e8 | (register, 0x4040, 8) = int_sext((ram, 0x95bec0, 4)) | (register, 0x4040, 8) | (ram, 0x95bec0, 4) | inferred |
| 158 | 0x3bc8ec | (unique, 0x10000157, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000157, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 159 | 0x3bc8ec | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 160 | 0x3bc8ec | (unique, 0x10000283, 8) = (unique, 0x1000027b, 8) + (unique, 0x10000157, 8) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (unique, 0x10000157, 8) | exact |
| 161 | 0x3bc8ec | (unique, 0x1000027b, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x1000027b, 8) | (unique, 0x1000015f, 8) | inferred |
| 162 | 0x3bc8ec | (unique, 0x24100, 8) = cast((unique, 0x10000283, 8)) | (unique, 0x24100, 8) | (unique, 0x10000283, 8) | inferred |
| 163 | 0x3bc8f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 164 | 0x3bc8f0 | if ((unique, 0x31500, 1)) goto (ram, 0x3bc900, 1) |  | (ram, 0x3bc900, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x3bc8f4 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 166 | 0x3bc8f4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 167 | 0x3bc8f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 168 | 0x3bc8f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bc900, 1) |  | (ram, 0x3bc900, 1), (unique, 0x30c00, 1) | inferred |
| 169 | 0x3bc8f8 | *((unique, 0xc200, 8)) = (unique, 0x1000028b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000028b, 8) | exact |
| 170 | 0x3bc8f8 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0xf4, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0xf4, 4) | inferred |
| 171 | 0x3bc8f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf4, 4) | inferred |
| 172 | 0x3bc8f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 173 | 0x3bc8f8 | (unique, 0x1000028b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000028b, 8) | (unique, 0x24100, 8) | inferred |
| 174 | 0x3bc8fc | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 175 | 0x3bc8fc | (unique, 0x10000177, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3bc8fc | (unique, 0x10000293, 8) = ptradd((unique, 0x10000177, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x10000293, 8) | (unique, 0x10000177, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 177 | 0x3bc8fc | (unique, 0x22800, 8) = cast((unique, 0x10000293, 8)) | (unique, 0x22800, 8) | (unique, 0x10000293, 8) | inferred |
| 178 | 0x3bc900 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 179 | 0x3bc900 | if ((unique, 0x31500, 1)) goto (ram, 0x3bc938, 1) |  | (ram, 0x3bc938, 1), (unique, 0x31500, 1) | inferred |
| 180 | 0x3bc900 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x22800, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x22800, 8) | inferred |
| 181 | 0x3bc900 | (ram, 0x95bec0, 4) = phi((ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4) | inferred |
| 182 | 0x3bc900 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 183 | 0x3bc904 | (unique, 0x31500, 1) = int_notequal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 184 | 0x3bc904 | if ((unique, 0x31500, 1)) goto (ram, 0x3bc938, 1) |  | (ram, 0x3bc938, 1), (unique, 0x31500, 1) | inferred |
| 185 | 0x3bc908 | (register, 0x4060, 8) = int_mult((register, 0x40d8, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 186 | 0x3bc90c | (register, 0x4058, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4058, 8) | (register, 0x4000, 4) | inferred |
| 187 | 0x3bc910 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x8, 8) | exact |
| 188 | 0x3bc914 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 189 | 0x3bc918 | (unique, 0x67500, 8) = int_left((register, 0x40b0, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 190 | 0x3bc918 | (unique, 0x67600, 8) = int_zext((unique, 0x10000081, 4)) | (unique, 0x67600, 8) | (unique, 0x10000081, 4) | inferred |
| 191 | 0x3bc918 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 192 | 0x3bc918 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 193 | 0x3bc918 | (register, 0x4050, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4050, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 194 | 0x3bc918 | (unique, 0x10000081, 4) = int_right((unique, 0x1000029b, 4), (const, 0x1f, 8)) | (unique, 0x10000081, 4) | (unique, 0x1000029b, 4), (const, 0x1f, 8) | inferred |
| 195 | 0x3bc918 | (unique, 0x1000029b, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000029b, 4) | (register, 0x4000, 4) | inferred |
| 196 | 0x3bc91c | (register, 0x4058, 8) = int_mult((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 197 | 0x3bc920 | (unique, 0x1000023f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000023f, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x3bc920 | (unique, 0x1000024f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000024f, 8) | (register, 0x4040, 8) | inferred |
| 199 | 0x3bc924 | *((register, 0x4048, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4060, 8) | exact |
| 200 | 0x3bc924 | (register, 0x4048, 8) = phi((unique, 0x1000023f, 8), (unique, 0x10000247, 8)) | (register, 0x4048, 8) | (unique, 0x1000023f, 8), (unique, 0x10000247, 8) | inferred |
| 201 | 0x3bc924 | (register, 0x4060, 8) = phi((unique, 0x1000024f, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (unique, 0x1000024f, 8), (unique, 0x24100, 8) | inferred |
| 202 | 0x3bc924 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 203 | 0x3bc924 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0x127, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0x127, 4) | inferred |
| 204 | 0x3bc924 | (ram, 0x95bec0, 4) = phi((ram, 0x95bec0, 4), (ram, 0x95bec0, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (ram, 0x95bec0, 4) | inferred |
| 205 | 0x3bc924 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x127, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x127, 4) | inferred |
| 206 | 0x3bc924 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 207 | 0x3bc924 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 208 | 0x3bc928 | (register, 0x40d0, 8) = (register, 0x40d0, 8) - (const, 0x1, 8) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 209 | 0x3bc92c | (unique, 0x10000197, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 210 | 0x3bc92c | (unique, 0x100002a7, 8) = (unique, 0x1000029f, 8) + (register, 0x4050, 8) | (unique, 0x100002a7, 8) | (unique, 0x1000029f, 8), (register, 0x4050, 8) | exact |
| 211 | 0x3bc92c | (unique, 0x1000029f, 8) = cast((unique, 0x10000197, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000197, 8) | inferred |
| 212 | 0x3bc92c | (unique, 0x24100, 8) = cast((unique, 0x100002a7, 8)) | (unique, 0x24100, 8) | (unique, 0x100002a7, 8) | inferred |
| 213 | 0x3bc930 | (unique, 0x31400, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 214 | 0x3bc930 | if ((unique, 0x31400, 1)) goto (ram, 0x3bc924, 1) |  | (ram, 0x3bc924, 1), (unique, 0x31400, 1) | inferred |
| 215 | 0x3bc930 | (unique, 0x10000247, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000247, 8) | (register, 0x4048, 8) | inferred |
| 216 | 0x3bc934 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 217 | 0x3bc934 | (unique, 0x100002b7, 8) = (unique, 0x100002af, 8) + (register, 0x4058, 8) | (unique, 0x100002b7, 8) | (unique, 0x100002af, 8), (register, 0x4058, 8) | exact |
| 218 | 0x3bc934 | (unique, 0x100002af, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0x100002af, 8) | (unique, 0x100001a7, 8) | inferred |
| 219 | 0x3bc934 | (unique, 0x24100, 8) = cast((unique, 0x100002b7, 8)) | (unique, 0x24100, 8) | (unique, 0x100002b7, 8) | inferred |
| 220 | 0x3bc938 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 221 | 0x3bc938 | if ((unique, 0x31500, 1)) goto (ram, 0x3bc978, 1) |  | (ram, 0x3bc978, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x3bc938 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 223 | 0x3bc938 | (ram, 0x95bec0, 4) = phi((ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4) | inferred |
| 224 | 0x3bc938 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 225 | 0x3bc940 | *((unique, 0x23700, 8)) = (unique, 0x100002bf, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100002bf, 8) | exact |
| 226 | 0x3bc940 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0x146, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0x146, 4) | inferred |
| 227 | 0x3bc940 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x146, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x146, 4) | inferred |
| 228 | 0x3bc940 | (unique, 0x100002bf, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002bf, 8) | (register, 0x4040, 8) | inferred |
| 229 | 0x3bc944 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 230 | 0x3bc944 | if ((unique, 0x2400, 1)) goto (ram, 0x3bc978, 1) |  | (ram, 0x3bc978, 1), (unique, 0x2400, 1) | inferred |
| 231 | 0x3bc94c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 232 | 0x3bc950 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 233 | 0x3bc950 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0x158, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0x158, 4) | inferred |
| 234 | 0x3bc950 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x158, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x158, 4) | inferred |
| 235 | 0x3bc950 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001b7, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 236 | 0x3bc950 | (unique, 0x100002cf, 8) = (unique, 0x100002c7, 8) + (const, 0x2, 8) | (unique, 0x100002cf, 8) | (unique, 0x100002c7, 8), (const, 0x2, 8) | exact |
| 237 | 0x3bc950 | (unique, 0x100002c7, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100001b7, 8) | inferred |
| 238 | 0x3bc950 | (unique, 0xbe00, 8) = cast((unique, 0x100002cf, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002cf, 8) | inferred |
| 239 | 0x3bc954 | if ((register, 0x108, 1)) goto (ram, 0x3bc978, 1) |  | (ram, 0x3bc978, 1), (register, 0x108, 1) | inferred |
| 240 | 0x3bc958 | (register, 0x4040, 8) = int_zext((unique, 0x100002d7, 4)) | (register, 0x4040, 8) | (unique, 0x100002d7, 4) | inferred |
| 241 | 0x3bc958 | (unique, 0x100002d7, 4) = cast((register, 0x4008, 4)) | (unique, 0x100002d7, 4) | (register, 0x4008, 4) | inferred |
| 242 | 0x3bc95c | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 243 | 0x3bc960 | (register, 0x4050, 8) = copy((const, 0xe, 8)) | (register, 0x4050, 8) | (const, 0xe, 8) | inferred |
| 244 | 0x3bc964 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 245 | 0x3bc964 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 246 | 0x3bc964 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 247 | 0x3bc964 | (ram, 0x95bec0, 4) = phi((ram, 0x95bec0, 4), (ram, 0x95bec0, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (ram, 0x95bec0, 4) | inferred |
| 248 | 0x3bc964 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 249 | 0x3bc968 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 250 | 0x3bc96c | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 251 | 0x3bc96c | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0x167, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0x167, 4) | inferred |
| 252 | 0x3bc96c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x167, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x167, 4) | inferred |
| 253 | 0x3bc96c | (unique, 0x100001c7, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 254 | 0x3bc96c | (unique, 0x100002e3, 8) = (unique, 0x100002db, 8) + (register, 0x4050, 8) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (register, 0x4050, 8) | exact |
| 255 | 0x3bc96c | (unique, 0x100002db, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0x100002db, 8) | (unique, 0x100001c7, 8) | inferred |
| 256 | 0x3bc96c | (unique, 0xe300, 8) = cast((unique, 0x100002e3, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e3, 8) | inferred |
| 257 | 0x3bc970 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 258 | 0x3bc974 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 259 | 0x3bc974 | if ((unique, 0x31400, 1)) goto (ram, 0x3bc964, 1) |  | (ram, 0x3bc964, 1), (unique, 0x31400, 1) | inferred |
| 260 | 0x3bc978 | (ram, 0x95bec0, 4) = phi((ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0... | inferred |
| 261 | 0x3bc978 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 262 | 0x3bc980 | (register, 0x4000, 4) = (ram, 0x3bc9e4, 8)((register, 0x4000, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x3bc9e4, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 263 | 0x3bc980 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0x174, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0x174, 4) | inferred |
| 264 | 0x3bc980 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x174, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x174, 4) | inferred |
| 265 | 0x3bc984 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 266 | 0x3bc984 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bc99c, 1) |  | (ram, 0x3bc99c, 1), (unique, 0x30c00, 1) | inferred |
| 267 | 0x3bc994 | (ram, 0x32ece0, 8)((unique, 0x100000cf, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x100000cf, 8), (register, 0x4000, 8) | inferred |
| 268 | 0x3bc994 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0x184, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0x184, 4) | inferred |
| 269 | 0x3bc994 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x184, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x184, 4) | inferred |
| 270 | 0x3bc994 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x95bec0, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x95bec0, 8) | inferred |
| 271 | 0x3bc9a0 | (ram, 0x328530, 8)((unique, 0x23700, 8)) |  | (ram, 0x328530, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x3bc9a0 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0x1b6, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0x1b6, 4) | inferred |
| 273 | 0x3bc9a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b6, 4) | inferred |
| 274 | 0x3bc9b4 | (unique, 0x100002f3, 8) = (unique, 0x100002eb, 8) + (const, 0x250, 8) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (const, 0x250, 8) | exact |
| 275 | 0x3bc9b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x3bc9b4 | (unique, 0x100002eb, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002eb, 8) | (ram, 0x99a358, 8) | inferred |
| 277 | 0x3bc9b4 | (unique, 0xc200, 8) = cast((unique, 0x100002f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8) | inferred |
| 278 | 0x3bc9b8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x3bc9b8 | (ram, 0x95bec0, 4) = indirect((ram, 0x95bec0, 4), (const, 0x1c1, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (const, 0x1c1, 4) | inferred |
| 280 | 0x3bc9b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c1, 4) | inferred |
| 281 | 0x3bc9bc | (ram, 0x95bec0, 4) = phi((ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0x95bec0, 4), (ram, 0... | inferred |
| 282 | 0x3bc9bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 283 | 0x3bc9c0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 284 | 0x3bc9c0 | (ram, 0x95bec0, 4) = copy((ram, 0x95bec0, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4) | inferred |
| 285 | 0x3bc9c0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 286 | 0x3bc9c0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 287 | 0x3bc9c0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 288 | 0x3bc9e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 289 | 0x3bc9e0 | (ram, 0x95bec0, 4) = copy((ram, 0x95bec0, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4) | inferred |
| 290 | 0x3bc9e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 291 | 0x3bc9e0 | (ram, 0x95bec0, 4) = copy((ram, 0x95bec0, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4) | inferred |
| 292 | 0x3bc9e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 293 | 0x3bc9e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 294 | 0x3bc9e0 | (ram, 0x95bec0, 4) = copy((ram, 0x95bec0, 4)) | (ram, 0x95bec0, 4) | (ram, 0x95bec0, 4) | inferred |
| 295 | 0x3bc9e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 296 | 0x3bc9e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc7a8\n0x3bc7d8"]
    BB1["Block 1\n0x3bc7dc\n0x3bc7dc"]
    BB2["Block 2\n0x3bc7f8\n0x3bc7fc"]
    BB3["Block 3\n0x3bc800\n0x3bc818"]
    BB4["Block 4\n0x3bc7e0\n0x3bc7ec"]
    BB5["Block 5\n0x3bc81c\n0x3bc81c"]
    BB6["Block 6\n0x3bc828\n0x3bc828"]
    BB7["Block 7\n0x3bc820\n0x3bc824"]
    BB8["Block 8\n0x3bc7f0\n0x3bc7f4"]
    BB9["Block 9\n0x3bc82c\n0x3bc840"]
    BB10["Block 10\n0x3bc840\n0x3bc840"]
    BB11["Block 11\n0x3bc840\n0x3bc844"]
    BB12["Block 12\n0x3bc848\n0x3bc854"]
    BB13["Block 13\n0x3bc858\n0x3bc85c"]
    BB14["Block 14\n0x3bc860\n0x3bc860"]
    BB15["Block 15\n0x3bc864\n0x3bc880"]
    BB16["Block 16\n0x3bc9c0\n0x3bc9e0"]
    BB17["Block 17\n0x3bc884\n0x3bc890"]
    BB18["Block 18\n0x3bc894\n0x3bc8e4"]
    BB19["Block 19\n0x3bc8e8\n0x3bc8f0"]
    BB20["Block 20\n0x3bc8f4\n0x3bc8f4"]
    BB21["Block 21\n0x3bc8f8\n0x3bc8fc"]
    BB22["Block 22\n0x3bc900\n0x3bc900"]
    BB23["Block 23\n0x3bc904\n0x3bc904"]
    BB24["Block 24\n0x3bc908\n0x3bc920"]
    BB25["Block 25\n0x3bc924\n0x3bc930"]
    BB26["Block 26\n0x3bc934\n0x3bc934"]
    BB27["Block 27\n0x3bc938\n0x3bc938"]
    BB28["Block 28\n0x3bc93c\n0x3bc944"]
    BB29["Block 29\n0x3bc948\n0x3bc954"]
    BB30["Block 30\n0x3bc958\n0x3bc960"]
    BB31["Block 31\n0x3bc964\n0x3bc974"]
    BB32["Block 32\n0x3bc978\n0x3bc984"]
    BB33["Block 33\n0x3bc988\n0x3bc9e0"]
    BB34["Block 34\n0x3bc99c\n0x3bc9b8"]
    BB35["Block 35\n0x3bc9bc\n0x3bc9e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB35
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB35
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bc7a8 | 0x3bc7d8 | 0 | 2 |
| 1 | 0x3bc7dc | 0x3bc7dc | 1 | 2 |
| 2 | 0x3bc7f8 | 0x3bc7fc | 2 | 2 |
| 3 | 0x3bc800 | 0x3bc818 | 1 | 1 |
| 4 | 0x3bc7e0 | 0x3bc7ec | 1 | 2 |
| 5 | 0x3bc81c | 0x3bc81c | 1 | 2 |
| 6 | 0x3bc828 | 0x3bc828 | 1 | 1 |
| 7 | 0x3bc820 | 0x3bc824 | 1 | 1 |
| 8 | 0x3bc7f0 | 0x3bc7f4 | 1 | 1 |
| 9 | 0x3bc82c | 0x3bc840 | 3 | 2 |
| 10 | 0x3bc840 | 0x3bc840 | 1 | 1 |
| 11 | 0x3bc840 | 0x3bc844 | 2 | 2 |
| 12 | 0x3bc848 | 0x3bc854 | 1 | 2 |
| 13 | 0x3bc858 | 0x3bc85c | 1 | 1 |
| 14 | 0x3bc860 | 0x3bc860 | 2 | 1 |
| 15 | 0x3bc864 | 0x3bc880 | 2 | 2 |
| 16 | 0x3bc9c0 | 0x3bc9e0 | 1 | 0 |
| 17 | 0x3bc884 | 0x3bc890 | 1 | 2 |
| 18 | 0x3bc894 | 0x3bc8e4 | 1 | 2 |
| 19 | 0x3bc8e8 | 0x3bc8f0 | 1 | 2 |
| 20 | 0x3bc8f4 | 0x3bc8f4 | 1 | 2 |
| 21 | 0x3bc8f8 | 0x3bc8fc | 1 | 1 |
| 22 | 0x3bc900 | 0x3bc900 | 3 | 2 |
| 23 | 0x3bc904 | 0x3bc904 | 1 | 2 |
| 24 | 0x3bc908 | 0x3bc920 | 1 | 1 |
| 25 | 0x3bc924 | 0x3bc930 | 2 | 2 |
| 26 | 0x3bc934 | 0x3bc934 | 1 | 1 |
| 27 | 0x3bc938 | 0x3bc938 | 3 | 2 |
| 28 | 0x3bc93c | 0x3bc944 | 1 | 2 |
| 29 | 0x3bc948 | 0x3bc954 | 1 | 2 |
| 30 | 0x3bc958 | 0x3bc960 | 1 | 1 |
| 31 | 0x3bc964 | 0x3bc974 | 2 | 2 |
| 32 | 0x3bc978 | 0x3bc984 | 5 | 2 |
| 33 | 0x3bc988 | 0x3bc9e0 | 1 | 0 |
| 34 | 0x3bc99c | 0x3bc9b8 | 1 | 1 |
| 35 | 0x3bc9bc | 0x3bc9e0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc7a8\n0x3bc7db"]
    BB1["Block 1\n0x3bc7dc\n0x3bc7df"]
    BB2["Block 2\n0x3bc7e0\n0x3bc7ef"]
    BB3["Block 3\n0x3bc7f0\n0x3bc7f7"]
    BB4["Block 4\n0x3bc7f8\n0x3bc7ff"]
    BB5["Block 5\n0x3bc800\n0x3bc81b"]
    BB6["Block 6\n0x3bc81c\n0x3bc81f"]
    BB7["Block 7\n0x3bc820\n0x3bc827"]
    BB8["Block 8\n0x3bc828\n0x3bc82b"]
    BB9["Block 9\n0x3bc82c\n0x3bc847"]
    BB10["Block 10\n0x3bc848\n0x3bc857"]
    BB11["Block 11\n0x3bc858\n0x3bc85f"]
    BB12["Block 12\n0x3bc860\n0x3bc863"]
    BB13["Block 13\n0x3bc864\n0x3bc883"]
    BB14["Block 14\n0x3bc884\n0x3bc893"]
    BB15["Block 15\n0x3bc894\n0x3bc8e7"]
    BB16["Block 16\n0x3bc8e8\n0x3bc8f3"]
    BB17["Block 17\n0x3bc8f4\n0x3bc8f7"]
    BB18["Block 18\n0x3bc8f8\n0x3bc8ff"]
    BB19["Block 19\n0x3bc900\n0x3bc903"]
    BB20["Block 20\n0x3bc904\n0x3bc907"]
    BB21["Block 21\n0x3bc908\n0x3bc923"]
    BB22["Block 22\n0x3bc924\n0x3bc933"]
    BB23["Block 23\n0x3bc934\n0x3bc937"]
    BB24["Block 24\n0x3bc938\n0x3bc93b"]
    BB25["Block 25\n0x3bc93c\n0x3bc947"]
    BB26["Block 26\n0x3bc948\n0x3bc957"]
    BB27["Block 27\n0x3bc958\n0x3bc963"]
    BB28["Block 28\n0x3bc964\n0x3bc977"]
    BB29["Block 29\n0x3bc978\n0x3bc987"]
    BB30["Block 30\n0x3bc988\n0x3bc99b"]
    BB31["Block 31\n0x3bc99c\n0x3bc9bb"]
    BB32["Block 32\n0x3bc9bc\n0x3bc9bf"]
    BB33["Block 33\n0x3bc9c0\n0x3bc9e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB32
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB33
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB32
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB29
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bc7a8 | 0x3bc7db | 13 |
| 1 | 0x3bc7dc | 0x3bc7df | 1 |
| 2 | 0x3bc7e0 | 0x3bc7ef | 4 |
| 3 | 0x3bc7f0 | 0x3bc7f7 | 2 |
| 4 | 0x3bc7f8 | 0x3bc7ff | 2 |
| 5 | 0x3bc800 | 0x3bc81b | 7 |
| 6 | 0x3bc81c | 0x3bc81f | 1 |
| 7 | 0x3bc820 | 0x3bc827 | 2 |
| 8 | 0x3bc828 | 0x3bc82b | 1 |
| 9 | 0x3bc82c | 0x3bc847 | 7 |
| 10 | 0x3bc848 | 0x3bc857 | 4 |
| 11 | 0x3bc858 | 0x3bc85f | 2 |
| 12 | 0x3bc860 | 0x3bc863 | 1 |
| 13 | 0x3bc864 | 0x3bc883 | 8 |
| 14 | 0x3bc884 | 0x3bc893 | 4 |
| 15 | 0x3bc894 | 0x3bc8e7 | 21 |
| 16 | 0x3bc8e8 | 0x3bc8f3 | 3 |
| 17 | 0x3bc8f4 | 0x3bc8f7 | 1 |
| 18 | 0x3bc8f8 | 0x3bc8ff | 2 |
| 19 | 0x3bc900 | 0x3bc903 | 1 |
| 20 | 0x3bc904 | 0x3bc907 | 1 |
| 21 | 0x3bc908 | 0x3bc923 | 7 |
| 22 | 0x3bc924 | 0x3bc933 | 4 |
| 23 | 0x3bc934 | 0x3bc937 | 1 |
| 24 | 0x3bc938 | 0x3bc93b | 1 |
| 25 | 0x3bc93c | 0x3bc947 | 3 |
| 26 | 0x3bc948 | 0x3bc957 | 4 |
| 27 | 0x3bc958 | 0x3bc963 | 3 |
| 28 | 0x3bc964 | 0x3bc977 | 5 |
| 29 | 0x3bc978 | 0x3bc987 | 4 |
| 30 | 0x3bc988 | 0x3bc99b | 5 |
| 31 | 0x3bc99c | 0x3bc9bb | 8 |
| 32 | 0x3bc9bc | 0x3bc9bf | 1 |
| 33 | 0x3bc9c0 | 0x3bc9e3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 4 | 9 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 22 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 18 | 32 |
| 32 | 33 |
| 32 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numTriangles | typedef RwInt32 sdword |
| parameter | format | typedef RwUInt32 dword |
| parameter | numVerts | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31cec0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0x100001ff, 8) |
| global_write | addr: (unique, 0x1000020f, 8) |
| global_write | addr: (unique, 0x1000021f, 8) |
| global_write | addr: (unique, 0x10000227, 8) |
| global_write | addr: (unique, 0x1000022f, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3bc9e4, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| call_arg | callee: (ram, 0x328530, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    RpGeometryCreate["RpGeometryCreate"]
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> RpGeometryCreate
    RpGeometryCreateSpace_caller["RpGeometryCreateSpace"]
    RpGeometryCreateSpace_caller --> RpGeometryCreate
    RpGeometryCreate_caller["RpGeometryCreate"]
    RpGeometryCreate_caller --> RpGeometryCreate
    _rwerror_callee["_rwerror"]
    RpGeometryCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpGeometryCreate -->|"call"| RwErrorSet_callee
    None_callee[""]
    RpGeometryCreate --->|"indirect"| None_callee
    _rpMaterialListInitialize_callee["_rpMaterialListInitialize"]
    RpGeometryCreate -->|"call"| _rpMaterialListInitialize_callee
    memset_callee["memset"]
    RpGeometryCreate -->|"call"| memset_callee
    RpGeometryAddMorphTargets_callee["RpGeometryAddMorphTargets"]
    RpGeometryCreate -->|"call"| RpGeometryAddMorphTargets_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpGeometryCreate -->|"call"| _rwPluginRegistryInitObject_callee
    _rpMaterialListDeinitialize_callee["_rpMaterialListDeinitialize"]
    RpGeometryCreate -->|"call"| _rpMaterialListDeinitialize_callee
    None_callee[""]
    RpGeometryCreate --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` |
| `RpGeometryCreateSpace` | `—` | `0x3bc740` |
| `RpGeometryCreate` | `—` | `0x32de30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x3bc808` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bc814` | No | Yes | RwErrorSet |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3bc878` | Yes | No |  |
| `_rpMaterialListInitialize` | `—` | `0x31cec0` | `0x3bc88c` | No | Yes | _rpMaterialListInitialize |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3bc8c4` | No | Yes | memset |
| `RpGeometryAddMorphTargets` | `—` | `0x3bc9e4` | `0x3bc980` | No | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3bc994` | No | Yes | _rwPluginRegistryInitObject |
| `_rpMaterialListDeinitialize` | `—` | `0x328530` | `0x3bc9a0` | No | Yes | _rpMaterialListDeinitialize |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bc9b8` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947fc8` | — | — | DATA | No | Yes |
| `0x32de3c` | RpGeometryCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x86af28` | — | — | INDIRECTION | No | Yes |
| `0x898748` | — | — | DATA | No | Yes |
| `0x3bc760` | RpGeometryCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd5e8` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
