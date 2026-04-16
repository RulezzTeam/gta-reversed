# Function: `RpClumpStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bb23c` |
| **Signature** | `RpClump * RpClumpStreamWrite(RpClump * clump, RwStream * stream)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 288 |
| **Body Range** | `0x3bb23c` .. `0x3bb6bb` |

## Function Metadata

**Comment:**

baclump.cpp:4302
DWARF DIE: 1accad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bb23c
 * Signature: RpClump * RpClumpStreamWrite(RpClump * clump, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpStreamGetSize @ 0x3bada4 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: _rwFrameListInitialize @ 0x323da0 | (global)
 * CALLEE: _rwFrameListStreamWrite @ 0x32f820 | (global)
 * CALLEE: GeometryListInitialize @ 0x3baf5c | (global)
 * CALLEE: RpGeometryStreamGetSize @ 0x32bd50 | (global)
 * CALLEE: _rwFrameListDeinitialize @ 0x31c3b0 | (global)
 * CALLEE: RpGeometryStreamWrite @ 0x32b8f0 | (global)
 * CALLEE: ClumpAtomicStreamWrite @ 0x3bb0c4 | (global)
 * CALLEE: _rwFrameListFindFrame @ 0x32dee0 | (global)
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: RpLightStreamWrite @ 0x321020 | (global)
 * CALLEE: RwCameraStreamWrite @ 0x330160 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPluginRegistryWriteDataChunks @ 0x32dfa0 | (global)
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: int | int
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpLight * | RpLight
 * TYPE: rpGeometryList * | rpGeometryList
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RwStream * | RwStream
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RpClump * | RpClump
 * TYPE: /DWARF/baclump.cpp/rpGeometryList
pack()
Structure rpGeometryList {
   0   RpGeometry * *   8   geom | /DWARF/baclump.cpp/rpGeometryList
pack()
Structure rpGeometryList {
   0   RpGeometry * *   8   geometries   ""
   8   RwInt32   4   numGeoms   ""
}
Length: 16 Alignment: 8
 * TYPE: long | long
 * TYPE: undefined8 * | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* baclump.cpp:4302
   DWARF DIE: 1accad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * RpClumpStreamWrite(RpClump *clump,RwStream *stream)

{
  RwLinkList *pRVar1;
  RwLinkList *pRVar2;
  RwLinkList *pRVar3;
  RwUInt32 RVar4;
  RwBool RVar5;
  RwStream *pRVar6;
  rwFrameList *prVar7;
  rpGeometryList *prVar8;
  RpGeometry *pRVar9;
  RpAtomic *pRVar10;
  RpLight *pRVar11;
  RwCamera *pRVar12;
  RwPluginRegistry *pRVar13;
  RwLLLink *pRVar14;
  int size;
  undefined8 *puVar15;
  RpLight *light;
  RwCamera *camera;
  long lVar16;
  RwStream *local_a0;
  rwFrameList rStack_98;
  rpGeometryList local_88;
  int local_78;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  
                    /* Unresolved local var: _rpClump cl@[???]
                       Unresolved local var: RpClumpStreamWriteStatus streamStatus@[???] */
  RVar4 = RpClumpStreamGetSize(clump);
  pRVar6 = _rwStreamWriteVersionedChunkHeader(stream,0x10,RVar4,0x36003,0xffff);
  if (pRVar6 == (RwStream *)0x0) {
    return (RpClump *)0x0;
  }
  pRVar6 = _rwStreamWriteVersionedChunkHeader(stream,1,0xc,0x36003,0xffff);
  if (pRVar6 == (RwStream *)0x0) {
    return (RpClump *)0x0;
  }
                    /* Begin: inline RwInt32 RpClumpGetNumAtomics(RpClump * clump)
                       Unresolved local var: RwInt32 nNumAtomics@[???]
                       Begin: inline RpClump * RpClumpForAllAtomics(RpClump * clump,
                       RpAtomicCallBack callback, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  pRVar1 = &clump->atomicList;
  local_70 = -1;
  pRVar14 = &pRVar1->link;
  do {
    pRVar14 = ((RwLLLink *)&pRVar14->next)->next;
    local_70 = local_70 + 1;
  } while (pRVar14 != &pRVar1->link);
                    /* Begin: inline RwInt32 RpClumpGetNumLights(RpClump * clump)
                       Unresolved local var: RwInt32 nNumLights@[???]
                       Begin: inline RpClump * RpClumpForAllLights(RpClump * clump, RpLightCallBack
                       callback, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  pRVar2 = &clump->lightList;
  local_6c = 0;
  pRVar14 = &pRVar2->link;
  do {
    pRVar14 = ((RwLLLink *)&pRVar14->next)->next;
    if (pRVar14 == &pRVar2->link) break;
                    /* Begin: inline RpLight * CountLight(RpLight * light, void * pData) */
    local_6c = local_6c + 1;
  } while ((long)pRVar14 - (long)_rpClumpLightExtOffset != 8);
                    /* Begin: inline RwInt32 RpClumpGetNumCameras(RpClump * clump)
                       Unresolved local var: RwInt32 nNumCameras@[???]
                       Begin: inline RpClump * RpClumpForAllCameras(RpClump * clump,
                       RwCameraCallBack callback, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  pRVar3 = &clump->cameraList;
  local_68 = 0;
  pRVar14 = &pRVar3->link;
  do {
    pRVar14 = ((RwLLLink *)&pRVar14->next)->next;
    if (pRVar14 == &pRVar3->link) break;
                    /* Begin: inline RwCamera * CountCamera(RwCamera * camera, void * pData) */
    local_68 = local_68 + 1;
  } while ((long)pRVar14 - (long)_rpClumpCameraExtOffset != 8);
  RwMemLittleEndian32(&local_70,0xc);
  pRVar6 = RwStreamWrite(stream,&local_70,0xc);
  if (pRVar6 == (RwStream *)0x0) {
    return (RpClump *)0x0;
  }
  prVar7 = _rwFrameListInitialize(&rStack_98,(clump->object).parent);
  if (prVar7 == (rwFrameList *)0x0) {
    return (RpClump *)0x0;
  }
  prVar7 = _rwFrameListStreamWrite(&rStack_98,stream);
  if (prVar7 == (rwFrameList *)0x0) {
    _rwFrameListDeinitialize(&rStack_98);
  }
  else {
    local_88.numGeoms = 0;
    prVar8 = GeometryListInitialize(&local_88,clump);
    if (prVar8 == (rpGeometryList *)0x0) {
      return (RpClump *)0x0;
    }
                    /* Begin: inline rpGeometryList * GeometryListStreamWrite(rpGeometryList *
                       geomList, RwStream * stream)
                       Unresolved local var: RwInt32 gl@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Begin: inline RwUInt32 GeometryListStreamGetSize(rpGeometryList * geomList)
                       Unresolved local var: RwUInt32 size@[???] */
    if (local_88.numGeoms < 1) {
      size = 0x10;
    }
    else {
      lVar16 = 0;
      size = 0x10;
      do {
                    /* Begin: lexical_block_3_0_0 - Disjoint
                       Unresolved local var: RpGeometry * geom@[???] */
        RVar4 = RpGeometryStreamGetSize(local_88.geometries[lVar16]);
        lVar16 = lVar16 + 1;
        size = size + RVar4 + 0xc;
      } while (lVar16 < local_88.numGeoms);
    }
    pRVar6 = _rwStreamWriteVersionedChunkHeader(stream,0x1a,size,0x36003,0xffff);
    if ((pRVar6 != (RwStream *)0x0) &&
       (pRVar6 = _rwStreamWriteVersionedChunkHeader(stream,1,4,0x36003,0xffff),
       pRVar6 != (RwStream *)0x0)) {
      local_64 = local_88.numGeoms;
      RwMemLittleEndian32(&local_64,4);
      pRVar6 = RwStreamWrite(stream,&local_64,4);
      if (pRVar6 != (RwStream *)0x0) {
        if (0 < local_88.numGeoms) {
          lVar16 = 0;
          do {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: RpGeometry * geom@[???] */
            pRVar9 = RpGeometryStreamWrite(local_88.geometries[lVar16],stream);
            if (pRVar9 == (RpGeometry *)0x0) goto LAB_003bb5c4;
            lVar16 = lVar16 + 1;
          } while (lVar16 < local_88.numGeoms);
        }
        local_78 = 1;
                    /* Begin: inline RpClump * RpClumpForAllAtomics(RpClump * clump,
                       RpAtomicCallBack callback, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
        pRVar14 = (pRVar1->link).next;
        local_a0 = stream;
        do {
          if (pRVar14 == &pRVar1->link) break;
          pRVar10 = (RpAtomic *)(pRVar14 + -6);
                    /* Begin: lexical_block_5_0
                       Unresolved local var: RpAtomic * atomic@[???] */
          pRVar14 = pRVar14->next;
          pRVar10 = ClumpAtomicStreamWrite(pRVar10,&local_a0);
        } while (pRVar10 != (RpAtomic *)0x0);
        if ((0 < local_6c) && (local_78 != 0)) {
                    /* Begin: inline RpClump * RpClumpForAllLights(RpClump * clump, RpLightCallBack
                       callback, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
          pRVar14 = (pRVar2->link).next;
          do {
            if (pRVar14 == &pRVar2->link) break;
                    /* Begin: inline RpLight * ClumpLightStreamWrite(RpLight * light, void * pData)
                       Unresolved local var: RwInt32 frameIndex@[???] */
            puVar15 = (undefined8 *)((long)pRVar14 - (long)_rpClumpLightExtOffset);
            pRVar14 = pRVar14->next;
            light = (RpLight *)(puVar15 + -1);
            RVar5 = _rwFrameListFindFrame(&rStack_98,(RwFrame *)*puVar15,&local_64);
            if ((((RVar5 == 0) ||
                 (pRVar6 = _rwStreamWriteVersionedChunkHeader(local_a0,1,4,0x36003,0xffff),
                 pRVar6 == (RwStream *)0x0)) ||
                (pRVar6 = RwStreamWriteInt32(local_a0,&local_64,4), pRVar6 == (RwStream *)0x0)) ||
               (pRVar11 = RpLightStreamWrite(light,local_a0), pRVar11 == (RpLight *)0x0)) {
              local_78 = 0;
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
              goto joined_r0x003bb638;
            }
          } while (light != (RpLight *)0x0);
        }
        if ((0 < local_68) && (local_78 != 0)) {
                    /* Begin: inline RpClump * RpClumpForAllCameras(RpClump * clump,
                       RwCameraCallBack callback, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
          pRVar14 = (pRVar3->link).next;
          do {
            if (pRVar14 == &pRVar3->link) break;
                    /* Begin: inline RwCamera * ClumpCameraStreamWrite(RwCamera * camera, void *
                       pData)
                       Unresolved local var: RwInt32 frameIndex@[???] */
            puVar15 = (undefined8 *)((long)pRVar14 - (long)_rpClumpCameraExtOffset);
            pRVar14 = pRVar14->next;
            camera = (RwCamera *)(puVar15 + -1);
            RVar5 = _rwFrameListFindFrame(&rStack_98,(RwFrame *)*puVar15,&local_64);
            if (((RVar5 == 0) ||
                (pRVar6 = _rwStreamWriteVersionedChunkHeader(local_a0,1,4,0x36003,0xffff),
                pRVar6 == (RwStream *)0x0)) ||
               ((pRVar6 = RwStreamWriteInt32(local_a0,&local_64,4), pRVar6 == (RwStream *)0x0 ||
                (pRVar12 = RwCameraStreamWrite(camera,local_a0), pRVar12 == (RwCamera *)0x0)))) {
              local_78 = 0;
              break;
            }
          } while (camera != (RwCamera *)0x0);
        }
joined_r0x003bb638:
        if (local_88.numGeoms != 0) {
                    /* Begin: lexical_block_8_0
                       Unresolved local var: RwInt32 i@[???] */
          if (0 < local_88.numGeoms) {
            lVar16 = 0;
            do {
              RpGeometryDestroy(local_88.geometries[lVar16]);
              lVar16 = lVar16 + 1;
            } while (lVar16 < local_88.numGeoms);
          }
          (**(code **)((long)RwEngineInstance + 0x250))(local_88.geometries);
        }
        _rwFrameListDeinitialize(&rStack_98);
        if (local_78 == 0) {
          return (RpClump *)0x0;
        }
        pRVar13 = _rwPluginRegistryWriteDataChunks(&clumpTKList,stream,clump);
        if (pRVar13 != (RwPluginRegistry *)0x0) {
          return clump;
        }
        return (RpClump *)0x0;
      }
    }
LAB_003bb5c4:
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
    if (local_88.numGeoms != 0) {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: RwInt32 i@[???] */
      if (0 < local_88.numGeoms) {
        lVar16 = 0;
        do {
          RpGeometryDestroy(local_88.geometries[lVar16]);
          lVar16 = lVar16 + 1;
        } while (lVar16 < local_88.numGeoms);
      }
      (**(code **)((long)RwEngineInstance + 0x250))(local_88.geometries);
    }
  }
  return (RpClump *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bb23c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bb264` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bada4, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x3bb264` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3bb264` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3bb264` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3bb264` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3bb264` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3bb280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x10, 4), (registe...` | Direct function call |
| 8 | `0x3bb280` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3bb280` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3bb280` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3bb280` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3bb280` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3bb284` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3bb284` | **CBRANCH** | `` | `(ram, 0x3bb610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3bb2a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 16 | `0x3bb2a0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3bb2a0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3bb2a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3bb2a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3bb2a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3bb2a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x3bb2a4` | **CBRANCH** | `` | `(ram, 0x3bb610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3bb2a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3bb2ac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 25 | `0x3bb2b0` | **COPY** | `(unique, 0x10000364, 8)` | `(unique, 0x10000384, 8)` | Direct copy/assignment of a value |
| 26 | `0x3bb2b0` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x3bb2b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8)` | Load value from memory address |
| 28 | `0x3bb2b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000364, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3bb2b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3bb2b4` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3bb2b4` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3bb2b4` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 33 | `0x3bb2b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x3bb2bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000394, 8)` | Integer inequality comparison (!=) |
| 35 | `0x3bb2bc` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x3bb2c0` | **CBRANCH** | `` | `(ram, 0x3bb2b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3bb2c8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99b114, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x3bb2cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3bb2d0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x3bb2dc` | **COPY** | `(unique, 0x10000374, 8)` | `(unique, 0x1000039c, 8)` | Direct copy/assignment of a value |
| 41 | `0x3bb2dc` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x3bb2e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 43 | `0x3bb2e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000374, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3bb2e0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3bb2e0` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3bb2e0` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3bb2e0` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 48 | `0x3bb2e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x100003ac, 8)` | Integer equality comparison (==) |
| 49 | `0x3bb2e4` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x3bb2e8` | **CBRANCH** | `` | `(ram, 0x3bb2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3bb2ec` | **INT_SUB** | `(unique, 0x24100, 8)` | `(unique, 0x100003b4, 8), (register, 0x4050, 8)` | Integer subtraction |
| 52 | `0x3bb2ec` | **CAST** | `(unique, 0x100003b4, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 53 | `0x3bb2f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 54 | `0x3bb2f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x3bb2f8` | **CBRANCH** | `` | `(ram, 0x3bb2e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3bb2fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3bb300` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99b110, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x3bb304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3bb308` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x3bb314` | **COPY** | `(unique, 0x1000036c, 8)` | `(unique, 0x100003bc, 8)` | Direct copy/assignment of a value |
| 61 | `0x3bb314` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x3bb318` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 63 | `0x3bb318` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000036c, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3bb318` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3bb318` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3bb318` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3bb318` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x100003c4, 8)` | Type cast without changing bit representation |
| 68 | `0x3bb31c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x100003cc, 8)` | Integer equality comparison (==) |
| 69 | `0x3bb31c` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x3bb320` | **CBRANCH** | `` | `(ram, 0x3bb334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3bb324` | **INT_SUB** | `(unique, 0x24100, 8)` | `(unique, 0x100003d4, 8), (register, 0x4050, 8)` | Integer subtraction |
| 72 | `0x3bb324` | **CAST** | `(unique, 0x100003d4, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 73 | `0x3bb328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 74 | `0x3bb32c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x3bb330` | **CBRANCH** | `` | `(ram, 0x3bb318, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3bb334` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3bb334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3bb340` | **CALL** | `` | `(ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 79 | `0x3bb340` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3bb340` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3bb340` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3bb340` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x22f00, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3bb340` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4040, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3bb340` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x4048, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3bb340` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3bb340` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3bb344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3bb350` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 89 | `0x3bb350` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3bb350` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3bb350` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3bb350` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3bb350` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3bb350` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3bb350` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3bb350` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3bb354` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 98 | `0x3bb354` | **CBRANCH** | `` | `(ram, 0x3bb610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3bb358` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x3bb358` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3bb358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3bb360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3bb368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323da0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 104 | `0x3bb368` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3bb368` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3bb368` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3bb368` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3bb368` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3bb368` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3bb368` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3bb368` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3bb36c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 113 | `0x3bb36c` | **CBRANCH** | `` | `(ram, 0x3bb610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3bb378` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f820, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 115 | `0x3bb378` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3bb378` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3bb378` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3bb378` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3bb378` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3bb378` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3bb378` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3bb378` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3bb37c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x3bb37c` | **CBRANCH** | `` | `(ram, 0x3bb3d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3bb384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3bb38c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x3bb390` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3baf5c, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x3bb390` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3bb390` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3bb390` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3bb390` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3bb390` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3bb390` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3bb390` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3bb390` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3bb390` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3bb394` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 138 | `0x3bb394` | **CBRANCH** | `` | `(ram, 0x3bb610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3bb3a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 140 | `0x3bb3a0` | **CBRANCH** | `` | `(ram, 0x3bb3e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3bb3a4` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 142 | `0x3bb3a8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 143 | `0x3bb3ac` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3bb3ac` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3bb3ac` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3bb3ac` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3bb3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3bb3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3bb3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3bb3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3bb3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3bb3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3bb3ac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3bb3b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 155 | `0x3bb3b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3bb3b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bd50, 8), (register, 0x4000, 8)` | Direct function call |
| 157 | `0x3bb3b4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3bb3b4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3bb3b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3bb3b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3bb3b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3bb3b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3bb3b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3bb3b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3bb3b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3bb3b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff80, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x3bb3bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4000, 4)` | Integer addition |
| 168 | `0x3bb3c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 169 | `0x3bb3c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 170 | `0x3bb3cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 171 | `0x3bb3cc` | **CBRANCH** | `` | `(ram, 0x3bb3ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3bb3d8` | **CALL** | `` | `(ram, 0x31c3b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 173 | `0x3bb3d8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3bb3d8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3bb3d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3bb3d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3bb3d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3bb3d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3bb3dc` | **BRANCH** | `` | `(ram, 0x3bb60c, 1)` | Unconditional jump to target address |
| 180 | `0x3bb3e0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 181 | `0x3bb3e4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3bb3e4` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3bb3e4` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3bb3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3bb3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3bb3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3bb3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3bb3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3bb3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3bb3e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3bb3fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1a, 4), (registe...` | Direct function call |
| 192 | `0x3bb3fc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3bb3fc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3bb3fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3bb3fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3bb3fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3bb3fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3bb3fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3bb3fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3bb3fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3bb400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x3bb400` | **CBRANCH** | `` | `(ram, 0x3bb5c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 203 | `0x3bb41c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 204 | `0x3bb41c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3bb41c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3bb41c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3bb41c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3bb41c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3bb41c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3bb41c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3bb41c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3bb41c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3bb420` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x3bb420` | **CBRANCH** | `` | `(ram, 0x3bb5c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3bb428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3bb430` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 217 | `0x3bb434` | **CALL** | `` | `(ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 218 | `0x3bb434` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3bb434` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3bb434` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3bb434` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3bb434` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3bb434` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3bb434` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3bb434` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3bb434` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3bb438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3bb444` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 229 | `0x3bb444` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3bb444` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3bb444` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3bb444` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3bb444` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3bb444` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3bb444` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3bb444` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3bb444` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3bb448` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x3bb448` | **CBRANCH** | `` | `(ram, 0x3bb5c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 240 | `0x3bb454` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff80, 4)` | Signed integer less-than (<) |
| 241 | `0x3bb454` | **CBRANCH** | `` | `(ram, 0x3bb480, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 242 | `0x3bb458` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 243 | `0x3bb45c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3bb45c` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3bb45c` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3bb45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3bb45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3bb45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3bb45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3bb45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3bb45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3bb45c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3bb464` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 254 | `0x3bb464` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x3bb468` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b8f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 256 | `0x3bb468` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3bb468` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3bb468` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3bb468` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3bb468` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3bb468` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3bb468` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3bb468` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3bb468` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3bb46c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 266 | `0x3bb46c` | **CBRANCH** | `` | `(ram, 0x3bb5c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 267 | `0x3bb470` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff80, 4)` | Sign-extend integer to a larger bit-width |
| 268 | `0x3bb474` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 269 | `0x3bb47c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 270 | `0x3bb47c` | **CBRANCH** | `` | `(ram, 0x3bb45c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 271 | `0x3bb480` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3bb480` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3bb480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3bb480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x3bb480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3bb480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3bb480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3bb480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3bb480` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3bb484` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 281 | `0x3bb48c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8)` | Load value from memory address |
| 282 | `0x3bb48c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3bb48c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3bb48c` | **COPY** | `(unique, 0x1000037c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 285 | `0x3bb490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100003dc, 8)` | Integer equality comparison (==) |
| 286 | `0x3bb490` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3bb490` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3bb490` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3bb490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x1000037c, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3bb490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3bb490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3bb490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3bb490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3bb490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3bb490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3bb490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3bb490` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3bb490` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 299 | `0x3bb494` | **CBRANCH** | `` | `(ram, 0x3bb4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x3bb498` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000305, 8)` | Load value from memory address |
| 301 | `0x3bb498` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x3bb498` | **PTRADD** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x3bb498` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 304 | `0x3bb4a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bb0c4, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 305 | `0x3bb4a0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3bb4a0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3bb4a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3bb4a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3bb4a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3bb4a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3bb4a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3bb4a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3bb4a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3bb4a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3bb4a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3bb4ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 317 | `0x3bb4ac` | **CBRANCH** | `` | `(ram, 0x3bb490, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 318 | `0x3bb4b0` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3bb4b0` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3bb4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3bb4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3bb4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3bb4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x3bb4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3bb4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x3bb4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x3bb4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x3bb4b0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3bb4bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff94, 4)` | Signed integer less-than (<) |
| 330 | `0x3bb4bc` | **CBRANCH** | `` | `(ram, 0x3bb53c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 331 | `0x3bb4c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 332 | `0x3bb4c0` | **CBRANCH** | `` | `(ram, 0x3bb53c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 333 | `0x3bb4c4` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8)` | Load value from memory address |
| 334 | `0x3bb4c4` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3bb4c4` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x3bb4c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 8), (unique, 0x100003ec, 8)` | Integer equality comparison (==) |
| 337 | `0x3bb4c8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3bb4c8` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3bb4c8` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3bb4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3bb4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3bb4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3bb4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3bb4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3bb4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3bb4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3bb4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3bb4c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x3bb4c8` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 350 | `0x3bb4cc` | **CBRANCH** | `` | `(ram, 0x3bb538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x3bb4d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b114, 4)` | Sign-extend integer to a larger bit-width |
| 352 | `0x3bb4d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3bb4dc` | **INT_SUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (register, 0x4040, 8)` | Integer subtraction |
| 354 | `0x3bb4dc` | **CAST** | `(unique, 0x100003f4, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 355 | `0x3bb4dc` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100003fc, 8)` | Type cast without changing bit representation |
| 356 | `0x3bb4e0` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000315, 8)` | Load value from memory address |
| 357 | `0x3bb4e0` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x3bb4e4` | **LOAD** | `(unique, 0x1000040c, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 359 | `0x3bb4e4` | **PTRADD** | `(unique, 0x10000404, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x3bb4e4` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000404, 8)` | Type cast without changing bit representation |
| 361 | `0x3bb4e4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000040c, 8)` | Type cast without changing bit representation |
| 362 | `0x3bb4e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dee0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 363 | `0x3bb4e8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3bb4e8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3bb4e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3bb4e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3bb4e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3bb4e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3bb4e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3bb4e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3bb4e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3bb4e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3bb4e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3bb4ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 375 | `0x3bb4ec` | **CBRANCH** | `` | `(ram, 0x3bb630, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 376 | `0x3bb508` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (stack, 0xffffffffffffff60, 8), (const, 0x1, 4), ...` | Direct function call |
| 377 | `0x3bb508` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3bb508` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3bb508` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3bb508` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3bb508` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3bb508` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3bb508` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3bb508` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3bb508` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3bb508` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3bb508` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3bb50c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 389 | `0x3bb50c` | **CBRANCH** | `` | `(ram, 0x3bb630, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 390 | `0x3bb514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3bb51c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (stack, 0xffffffffffffff60, 8), (unique, 0x23700,...` | Direct function call |
| 392 | `0x3bb51c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3bb51c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3bb51c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3bb51c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3bb51c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3bb51c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3bb51c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3bb51c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3bb51c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3bb51c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3bb51c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3bb520` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 404 | `0x3bb520` | **CBRANCH** | `` | `(ram, 0x3bb630, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 405 | `0x3bb52c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321020, 8), (register, 0x40b0, 8), (stack, 0xffffffffffffff60...` | Direct function call |
| 406 | `0x3bb52c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3bb52c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3bb52c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3bb52c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3bb52c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3bb52c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3bb52c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3bb52c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3bb52c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3bb52c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3bb52c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3bb530` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 418 | `0x3bb530` | **CBRANCH** | `` | `(ram, 0x3bb630, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 419 | `0x3bb534` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 420 | `0x3bb534` | **CBRANCH** | `` | `(ram, 0x3bb4c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 421 | `0x3bb53c` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x3bb53c` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x3bb53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3bb53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3bb53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3bb53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3bb53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3bb53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3bb53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3bb53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3bb53c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3bb544` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff98, 4)` | Signed integer less-than (<) |
| 433 | `0x3bb544` | **CBRANCH** | `` | `(ram, 0x3bb644, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 434 | `0x3bb548` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 435 | `0x3bb548` | **CBRANCH** | `` | `(ram, 0x3bb644, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 436 | `0x3bb54c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8)` | Load value from memory address |
| 437 | `0x3bb54c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x3bb54c` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x3bb550` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (unique, 0x10000414, 8)` | Integer equality comparison (==) |
| 440 | `0x3bb550` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x3bb550` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x3bb550` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3bb550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3bb550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3bb550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x3bb550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3bb550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x3bb550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x3bb550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x3bb550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3bb550` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x3bb550` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 453 | `0x3bb554` | **CBRANCH** | `` | `(ram, 0x3bb644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 454 | `0x3bb558` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b110, 4)` | Sign-extend integer to a larger bit-width |
| 455 | `0x3bb55c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x3bb564` | **INT_SUB** | `(unique, 0x10000424, 8)` | `(unique, 0x1000041c, 8), (register, 0x4040, 8)` | Integer subtraction |
| 457 | `0x3bb564` | **CAST** | `(unique, 0x1000041c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 458 | `0x3bb564` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000424, 8)` | Type cast without changing bit representation |
| 459 | `0x3bb568` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 460 | `0x3bb568` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x3bb56c` | **LOAD** | `(unique, 0x10000434, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 462 | `0x3bb56c` | **PTRADD** | `(unique, 0x1000042c, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x3bb56c` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x1000042c, 8)` | Type cast without changing bit representation |
| 464 | `0x3bb56c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000434, 8)` | Type cast without changing bit representation |
| 465 | `0x3bb570` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dee0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 466 | `0x3bb570` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3bb570` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3bb570` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3bb570` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3bb570` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3bb570` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3bb570` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3bb570` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3bb570` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3bb570` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3bb570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x3bb574` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 478 | `0x3bb574` | **CBRANCH** | `` | `(ram, 0x3bb640, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 479 | `0x3bb590` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (stack, 0xffffffffffffff60, 8), (const, 0x1, 4), ...` | Direct function call |
| 480 | `0x3bb590` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3bb590` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3bb590` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3bb590` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3bb590` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3bb590` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x3bb590` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3bb590` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3bb590` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3bb590` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3bb590` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3bb594` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 492 | `0x3bb594` | **CBRANCH** | `` | `(ram, 0x3bb640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 493 | `0x3bb59c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x3bb5a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (stack, 0xffffffffffffff60, 8), (unique, 0x23700,...` | Direct function call |
| 495 | `0x3bb5a4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3bb5a4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3bb5a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3bb5a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3bb5a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x3bb5a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3bb5a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3bb5a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3bb5a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3bb5a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3bb5a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3bb5a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 507 | `0x3bb5a8` | **CBRANCH** | `` | `(ram, 0x3bb640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 508 | `0x3bb5b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330160, 8), (register, 0x40b0, 8), (stack, 0xffffffffffffff60...` | Direct function call |
| 509 | `0x3bb5b4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3bb5b4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x3bb5b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x3bb5b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x3bb5b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x3bb5b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x3bb5b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x3bb5b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x3bb5b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x3bb5b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x3bb5b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x3bb5b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 521 | `0x3bb5b8` | **CBRANCH** | `` | `(ram, 0x3bb640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 522 | `0x3bb5bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 523 | `0x3bb5bc` | **CBRANCH** | `` | `(ram, 0x3bb550, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 524 | `0x3bb5c4` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3bb5c4` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3bb5c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x3bb5c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x3bb5c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x3bb5c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3bb5c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x3bb5c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x3bb5c4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x3bb5c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 534 | `0x3bb5c8` | **CBRANCH** | `` | `(ram, 0x3bb60c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 535 | `0x3bb5d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff80, 4)` | Signed integer less-than (<) |
| 536 | `0x3bb5d0` | **CBRANCH** | `` | `(ram, 0x3bb5f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 537 | `0x3bb5d4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 538 | `0x3bb5d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x3bb5d8` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x3bb5d8` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x3bb5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x3bb5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x3bb5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x3bb5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x3bb5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x3bb5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x3bb5d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x3bb5dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 549 | `0x3bb5dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x3bb5e0` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 551 | `0x3bb5e0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3bb5e0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3bb5e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3bb5e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3bb5e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3bb5e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3bb5e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x3bb5e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x3bb5e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3bb5e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff80, 4)` | Sign-extend integer to a larger bit-width |
| 561 | `0x3bb5e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 562 | `0x3bb5f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 563 | `0x3bb5f0` | **CBRANCH** | `` | `(ram, 0x3bb5d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 564 | `0x3bb5f4` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x3bb5f4` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x3bb5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x3bb5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x3bb5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x3bb5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x3bb5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x3bb5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x3bb5f4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x3bb604` | **INT_ADD** | `(unique, 0x10000454, 8)` | `(unique, 0x1000044c, 8), (const, 0x250, 8)` | Integer addition |
| 574 | `0x3bb604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 575 | `0x3bb604` | **CAST** | `(unique, 0x1000044c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 576 | `0x3bb604` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000454, 8)` | Type cast without changing bit representation |
| 577 | `0x3bb608` | **CALLIND** | `` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Indirect (virtual/computed) function call |
| 578 | `0x3bb608` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x3bb608` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x3bb608` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x3bb608` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x3bb608` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3bb608` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3bb608` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3bb608` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x3bb60c` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x3bb60c` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3bb60c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x3bb610` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 590 | `0x3bb610` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 591 | `0x3bb610` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 592 | `0x3bb610` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 593 | `0x3bb610` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 594 | `0x3bb610` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 595 | `0x3bb610` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 596 | `0x3bb610` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 597 | `0x3bb610` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 598 | `0x3bb610` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 599 | `0x3bb610` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 600 | `0x3bb610` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 601 | `0x3bb62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 602 | `0x3bb62c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 603 | `0x3bb62c` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 604 | `0x3bb62c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 605 | `0x3bb62c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 606 | `0x3bb62c` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 607 | `0x3bb62c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 608 | `0x3bb62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 609 | `0x3bb62c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 610 | `0x3bb62c` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 611 | `0x3bb62c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 612 | `0x3bb62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 613 | `0x3bb62c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 614 | `0x3bb62c` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 615 | `0x3bb62c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 616 | `0x3bb62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 617 | `0x3bb62c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 618 | `0x3bb62c` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 619 | `0x3bb62c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 620 | `0x3bb62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 621 | `0x3bb62c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 622 | `0x3bb62c` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 623 | `0x3bb62c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 624 | `0x3bb62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 625 | `0x3bb62c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 626 | `0x3bb62c` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 627 | `0x3bb62c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 628 | `0x3bb62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 629 | `0x3bb62c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 630 | `0x3bb62c` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 631 | `0x3bb62c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 632 | `0x3bb62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 633 | `0x3bb62c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 634 | `0x3bb62c` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 635 | `0x3bb62c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 636 | `0x3bb62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 637 | `0x3bb630` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 638 | `0x3bb630` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x3bb630` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x3bb630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x3bb630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x3bb630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x3bb630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x3bb630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x3bb630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x3bb630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x3bb630` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x3bb638` | **INT_NOTEQUAL** | `(unique, 0x10000327, 1)` | `(unique, 0x10000344, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 649 | `0x3bb638` | **CBRANCH** | `` | `(ram, 0x3bb64c, 1), (unique, 0x10000327, 1)` | Conditional branch based on boolean condition |
| 650 | `0x3bb638` | **MULTIEQUAL** | `(unique, 0x10000328, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x3bb638` | **MULTIEQUAL** | `(unique, 0x1000032c, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x3bb638` | **MULTIEQUAL** | `(unique, 0x10000330, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x3bb638` | **MULTIEQUAL** | `(unique, 0x10000334, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x3bb638` | **MULTIEQUAL** | `(unique, 0x1000033c, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x3bb638` | **MULTIEQUAL** | `(unique, 0x10000344, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x3bb638` | **MULTIEQUAL** | `(unique, 0x10000348, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x3bb638` | **MULTIEQUAL** | `(unique, 0x1000034c, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x3bb638` | **MULTIEQUAL** | `(unique, 0x10000350, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x3bb638` | **MULTIEQUAL** | `(unique, 0x10000354, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x3bb638` | **MULTIEQUAL** | `(unique, 0x10000358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x3bb640` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 662 | `0x3bb640` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x3bb640` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x3bb640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x3bb640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x3bb640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x3bb640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x3bb640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x3bb640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x3bb640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x3bb640` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x3bb650` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000344, 4)` | Signed integer less-than (<) |
| 673 | `0x3bb650` | **CBRANCH** | `` | `(ram, 0x3bb674, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 674 | `0x3bb654` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 675 | `0x3bb658` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x3bb658` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(unique, 0x1000032c, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x3bb658` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(unique, 0x10000330, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x3bb658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000334, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x3bb658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000033c, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x3bb658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000344, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x3bb658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000328, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x3bb658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000348, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x3bb658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000034c, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x3bb658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000350, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x3bb658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000354, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x3bb658` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x3bb65c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 688 | `0x3bb65c` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x3bb660` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 690 | `0x3bb660` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x3bb660` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x3bb660` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x3bb660` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x3bb660` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x3bb660` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x3bb660` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x3bb660` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x3bb660` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x3bb660` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x3bb660` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x3bb664` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff80, 4)` | Sign-extend integer to a larger bit-width |
| 702 | `0x3bb668` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 703 | `0x3bb670` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 704 | `0x3bb670` | **CBRANCH** | `` | `(ram, 0x3bb658, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 705 | `0x3bb674` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(unique, 0x1000032c, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x3bb674` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(unique, 0x10000330, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x3bb674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000334, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x3bb674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000033c, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x3bb674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000344, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x3bb674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000328, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x3bb674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000348, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x3bb674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000034c, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x3bb674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000350, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x3bb674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000354, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x3bb674` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x3bb684` | **INT_ADD** | `(unique, 0x10000444, 8)` | `(unique, 0x1000043c, 8), (const, 0x250, 8)` | Integer addition |
| 717 | `0x3bb684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 718 | `0x3bb684` | **CAST** | `(unique, 0x1000043c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 719 | `0x3bb684` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000444, 8)` | Type cast without changing bit representation |
| 720 | `0x3bb688` | **CALLIND** | `` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Indirect (virtual/computed) function call |
| 721 | `0x3bb688` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x3bb688` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x3bb688` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x3bb688` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x3bb688` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x3bb688` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x3bb688` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x3bb688` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x3bb688` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x3bb688` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x3bb68c` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(unique, 0x1000032c, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x3bb68c` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(unique, 0x10000330, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x3bb68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000334, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x3bb68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000344, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x3bb68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000328, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x3bb68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000348, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x3bb68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000034c, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x3bb68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000350, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x3bb68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000354, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x3bb68c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x3bb690` | **CALL** | `` | `(ram, 0x31c3b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 742 | `0x3bb690` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x3bb690` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x3bb690` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x3bb690` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x3bb690` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x3bb690` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x3bb690` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x3bb690` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x3bb690` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x3bb690` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x3bb698` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 753 | `0x3bb698` | **CBRANCH** | `` | `(ram, 0x3bb60c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 754 | `0x3bb6ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dfa0, 8), (unique, 0x100001dc, 8), (register, 0x4008, 8), (...` | Direct function call |
| 755 | `0x3bb6ac` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x3bb6ac` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x3bb6ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x3bb6ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x3bb6ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x3bb6ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x3bb6ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x3bb6ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x3bb6ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x3bb6ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x3bb6ac` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0x95bea0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x3bb6b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 767 | `0x3bb6b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar14 | (unique, 0x10000364, 8) | ? | — | 2161 | 3833 | 1672 |
| pRVar14 | (unique, 0x1000036c, 8) | ? | — | 2286 | 3834 | 1548 |
| pRVar14 | (unique, 0x10000374, 8) | ? | — | 2287 | 3835 | 1548 |
| pRVar14 | (register, 0x4000, 8) | ? | — | 461 | 3745 | 3284 |
| pRVar14 | (register, 0x4000, 8) | ? | — | 456 | 1830 | 1374 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 2161 | 3709 | 1548 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 88 | 2161 | 2073 |
| pRVar14 | (register, 0x4050, 8) | ? | — | 2287 | 3711 | 1424 |
| pRVar14 | (register, 0x4050, 8) | ? | — | 125 | 3843 | 3718 |
| pRVar14 | (register, 0x4050, 8) | ? | — | 2286 | 3713 | 1427 |
| pRVar14 | (register, 0x4050, 8) | ? | — | 180 | 3847 | 3667 |
| pRVar14 | (register, 0x40b0, 8) | ? | — | 469 | 1830 | 1361 |
| pRVar14 | (register, 0x40c8, 8) | ? | — | 594 | 3856 | 3262 |
| pRVar14 | (register, 0x40c8, 8) | ? | — | 589 | 2374 | 1785 |
| pRVar14 | (register, 0x40c8, 8) | ? | — | 613 | 2374 | 1761 |
| pRVar14 | (register, 0x40d8, 8) | ? | — | 503 | 3851 | 3348 |
| pRVar14 | (register, 0x40d8, 8) | ? | — | 498 | 2382 | 1884 |
| pRVar14 | (register, 0x40d8, 8) | ? | — | 522 | 2382 | 1860 |
| size | (unique, 0x22f00, 4) | ? | — | 329 | 2446 | 2117 |
| size | (register, 0x40b0, 4) | ? | — | 356 | 2446 | 2090 |
| size | (register, 0x40b0, 4) | ? | — | 2446 | 2447 | 1 |
| size | (register, 0x40b0, 4) | ? | — | 315 | 2444 | 2129 |
| size | (register, 0x40b0, 4) | ? | — | 2444 | 2448 | 4 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 654 | 655 | 1 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 739 | 745 | 6 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 472 | 3849 | 3377 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 472 | 475 | 3 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 563 | 564 | 1 |
| prVar8 | (register, 0x4000, 8) | ? | — | 280 | 281 | 1 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 426 | 427 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 59 | 60 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 75 | 76 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 243 | 244 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 356 | 357 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 370 | 371 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 398 | 399 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 542 | 543 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 556 | 557 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 633 | 634 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 647 | 648 | 1 |
| prVar7 | (register, 0x4000, 8) | ? | — | 258 | 259 | 1 |
| prVar7 | (register, 0x4000, 8) | ? | — | 264 | 265 | 1 |
| RVar4 | (register, 0x4000, 4) | ? | — | 47 | 59 | 12 |
| RVar4 | (register, 0x4000, 4) | ? | — | 308 | 315 | 7 |
| RVar5 | (register, 0x4000, 4) | ? | — | 527 | 528 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 618 | 619 | 1 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 3710 | 3850 | 140 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 3712 | 3855 | 143 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 3708 | 3848 | 140 |
| clump | (register, 0x4000, 8) | ? | — | 47 | 3751 | 3704 |
| local_88 | (unique, 0x1000033c, 8) | ? | — | 2685 | 3811 | 1126 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2646 | 2646 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2646 | 2647 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2647 | 2648 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2648 | 2649 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2649 | 2650 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2650 | 2651 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2651 | 2652 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2652 | 2654 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2654 | 2697 | 43 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2655 | 3720 | 1065 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2655 | 2697 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2656 | 2697 | 41 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2656 | 2691 | 35 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2657 | 2691 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2658 | 2659 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2659 | 2693 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2660 | 3723 | 1063 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2660 | 2693 | 33 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2689 | 2692 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2663 | 2690 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2663 | 2690 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2680 | 2690 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2664 | 2684 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2664 | 2679 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2665 | 2679 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2666 | 2679 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2667 | 2684 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2677 | 3811 | 1134 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2668 | 3811 | 1143 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2668 | 2676 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2669 | 2676 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2670 | 2676 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2671 | 3811 | 1140 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2691 | 2695 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2661 | 3734 | 1073 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2661 | 2695 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 873 | 2694 | 1821 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2679 | 3811 | 1132 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2676 | 3811 | 1135 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2672 | 3735 | 1063 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2672 | 2686 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 719 | 2685 | 1966 |
| stream | (register, 0x4008, 8) | ? | — | 59 | 3836 | 3777 |
| local_a0 | (unique, 0x10000334, 8) | ? | — | 2631 | 3810 | 1179 |
| local_a0 | (unique, 0x1000037c, 8) | ? | — | 2637 | 3836 | 1199 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2611 | 2638 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2611 | 2638 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2628 | 2638 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2612 | 2632 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 542 | 2627 | 2085 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 556 | 2627 | 2071 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 563 | 2627 | 2064 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2615 | 2632 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2625 | 3810 | 1185 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2616 | 3810 | 1194 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 633 | 2624 | 1991 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 647 | 2624 | 1977 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 654 | 2624 | 1970 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2619 | 3810 | 1191 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2627 | 3810 | 1183 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2624 | 3810 | 1186 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2620 | 2634 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2620 | 2634 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2621 | 2633 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2621 | 2631 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2622 | 2631 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2622 | 2623 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2623 | 2623 | 0 |
| local_6c | (unique, 0x22f00, 4) | ? | — | 156 | 2427 | 2271 |
| local_6c | (unique, 0x1000034c, 4) | ? | — | 2891 | 3814 | 923 |
| local_6c | (register, 0x4040, 4) | ? | — | 2427 | 2857 | 430 |
| local_6c | (register, 0x4040, 4) | ? | — | 156 | 2427 | 2271 |
| local_6c | (register, 0x4040, 4) | ? | — | 2425 | 2426 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2857 | 2858 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2858 | 2859 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2859 | 2860 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2860 | 2862 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2862 | 2905 | 43 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2863 | 2904 | 41 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2863 | 2905 | 42 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2861 | 2861 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2864 | 2905 | 41 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2864 | 2899 | 35 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2865 | 2899 | 34 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2866 | 2867 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2867 | 2901 | 34 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2868 | 2901 | 33 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2868 | 2901 | 33 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2897 | 2900 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2871 | 2898 | 27 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2871 | 2898 | 27 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 493 | 2898 | 2405 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2872 | 2892 | 20 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2872 | 2887 | 15 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2873 | 2887 | 14 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2874 | 2887 | 13 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2875 | 2892 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2885 | 3814 | 929 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2876 | 3814 | 938 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2876 | 2884 | 8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2877 | 2884 | 7 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2878 | 2884 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2879 | 3814 | 935 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2899 | 2903 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2869 | 2903 | 34 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2869 | 2903 | 34 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2870 | 2902 | 32 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2870 | 2870 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2887 | 3814 | 927 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2884 | 3814 | 930 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2880 | 2894 | 14 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2880 | 2894 | 14 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2881 | 2893 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2881 | 2891 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2882 | 2891 | 9 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2882 | 2883 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2883 | 2883 | 0 |
| local_68 | (unique, 0x22f00, 4) | ? | — | 211 | 2433 | 2222 |
| local_68 | (unique, 0x10000350, 4) | ? | — | 2943 | 3815 | 872 |
| local_68 | (register, 0x4048, 4) | ? | — | 2433 | 2909 | 476 |
| local_68 | (register, 0x4048, 4) | ? | — | 211 | 2433 | 2222 |
| local_68 | (register, 0x4048, 4) | ? | — | 2431 | 2432 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2909 | 2910 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2910 | 2911 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2911 | 2912 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2912 | 2914 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2914 | 2957 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2915 | 2956 | 41 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2915 | 2957 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2913 | 2913 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2916 | 2957 | 41 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2916 | 2951 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2917 | 2951 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2918 | 2919 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2919 | 2953 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2920 | 2953 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2920 | 2953 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2949 | 2952 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2923 | 2950 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2923 | 2950 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2940 | 2950 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2924 | 2944 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2924 | 2939 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2925 | 2939 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2926 | 2939 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2927 | 2944 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 584 | 3815 | 3231 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2928 | 3815 | 887 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2928 | 2936 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2929 | 2936 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2930 | 2936 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2931 | 3815 | 884 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2951 | 2955 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2921 | 2955 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2921 | 2955 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2922 | 2954 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2922 | 2922 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2939 | 3815 | 876 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2936 | 3815 | 879 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2932 | 2946 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2932 | 2946 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2933 | 2945 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2933 | 2943 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2934 | 2943 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2934 | 2935 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2935 | 2935 | 0 |
| local_78 | (unique, 0x10000328, 4) | ? | — | 2787 | 3807 | 1020 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 452 | 2793 | 2341 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2767 | 2794 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2767 | 2794 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 495 | 2794 | 2299 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2768 | 2788 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2768 | 2769 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2769 | 2770 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2770 | 2771 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2771 | 2788 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 586 | 3807 | 3221 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2772 | 3807 | 1035 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2772 | 2773 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2773 | 2774 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2774 | 2775 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2775 | 3807 | 1032 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 807 | 3807 | 3000 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 804 | 3807 | 3003 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2776 | 2790 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2776 | 2790 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2777 | 2789 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2777 | 2787 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2778 | 2787 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 726 | 2779 | 2053 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2779 | 2779 | 0 |
| local_70 | (unique, 0x22f00, 4) | ? | — | 92 | 2805 | 2713 |
| local_70 | (unique, 0x10000348, 4) | ? | — | 2839 | 3813 | 974 |
| local_70 | (register, 0x4048, 4) | ? | — | 92 | 2422 | 2330 |
| local_70 | (register, 0x4048, 4) | ? | — | 2422 | 2423 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2805 | 2806 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2806 | 2807 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2807 | 2808 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2808 | 2810 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2810 | 2853 | 43 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2811 | 2852 | 41 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2811 | 2853 | 42 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2809 | 2809 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2812 | 2853 | 41 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2812 | 2847 | 35 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2813 | 2847 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2814 | 2815 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2815 | 2849 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2816 | 2849 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2816 | 2849 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2845 | 2848 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2819 | 2846 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2819 | 2846 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2836 | 2846 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2820 | 2840 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2820 | 2835 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2821 | 2835 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2822 | 2835 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2823 | 2840 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2833 | 3813 | 980 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2824 | 3813 | 989 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2824 | 2832 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2825 | 2832 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2826 | 2832 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2827 | 3813 | 986 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2847 | 2851 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2817 | 2851 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2817 | 2851 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2818 | 2850 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2818 | 2818 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2835 | 3813 | 978 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2832 | 3813 | 981 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2828 | 2842 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2828 | 2842 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2829 | 2841 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2829 | 2839 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2830 | 2839 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2830 | 2831 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2831 | 2831 | 0 |
| camera | (register, 0x40b0, 8) | ? | — | 654 | 3858 | 3204 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 322 | 2387 | 2065 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 435 | 2367 | 1932 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 693 | 2361 | 1668 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 847 | 2345 | 1498 |
| lVar16 | (register, 0x4098, 8) | ? | — | 847 | 3734 | 2887 |
| lVar16 | (register, 0x4098, 8) | ? | — | 831 | 2345 | 1514 |
| lVar16 | (register, 0x40b0, 8) | ? | — | 435 | 3723 | 3288 |
| lVar16 | (register, 0x40b0, 8) | ? | — | 416 | 2367 | 1951 |
| lVar16 | (register, 0x40b0, 8) | ? | — | 693 | 3735 | 3042 |
| lVar16 | (register, 0x40b0, 8) | ? | — | 677 | 2361 | 1684 |
| lVar16 | (register, 0x40e0, 8) | ? | — | 322 | 3720 | 3398 |
| lVar16 | (register, 0x40e0, 8) | ? | — | 298 | 2387 | 2089 |
| local_64 | (unique, 0x10000354, 4) | ? | — | 2995 | 3816 | 821 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2958 | 2958 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2958 | 2959 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2959 | 2960 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2960 | 2961 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2961 | 2962 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2962 | 2963 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2963 | 2964 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2964 | 2966 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2966 | 3009 | 43 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2967 | 3008 | 41 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2967 | 3009 | 42 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2968 | 3009 | 41 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2968 | 3003 | 35 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2969 | 3003 | 34 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 385 | 2970 | 2585 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2970 | 2971 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2971 | 3005 | 34 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2972 | 3005 | 33 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2972 | 3005 | 33 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3001 | 3004 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2975 | 3002 | 27 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2975 | 3002 | 27 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2992 | 3002 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2976 | 2996 | 20 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2976 | 2991 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2977 | 2991 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2978 | 2991 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2979 | 2996 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2989 | 3816 | 827 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2980 | 3816 | 836 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2980 | 2988 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2981 | 2988 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2982 | 2988 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2983 | 3816 | 833 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3003 | 3007 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2973 | 3007 | 34 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2973 | 3007 | 34 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2974 | 3006 | 32 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2974 | 2974 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2991 | 3816 | 825 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2988 | 3816 | 828 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2984 | 2998 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2984 | 2998 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2985 | 2997 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2985 | 2995 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2986 | 2995 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2986 | 2987 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2987 | 2987 | 0 |
| puVar15 | (register, 0x40b0, 8) | ? | — | 525 | 3852 | 3327 |
| puVar15 | (register, 0x40b0, 8) | ? | — | 616 | 3857 | 3241 |
| light | (register, 0x40b0, 8) | ? | — | 563 | 3853 | 3290 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar14 | RwLLLink * | (register, 0x4000, 8) |
| pRVar14 | RwLLLink * | (register, 0x4000, 8) |
| pRVar12 | RwCamera * | (register, 0x4000, 8) |
| pRVar13 | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar10 | RpAtomic * | (register, 0x4000, 8) |
| pRVar10 | RpAtomic * | (register, 0x4000, 8) |
| pRVar11 | RpLight * | (register, 0x4000, 8) |
| prVar8 | rpGeometryList * | (register, 0x4000, 8) |
| pRVar9 | RpGeometry * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |
| prVar7 | rwFrameList * | (register, 0x4000, 8) |
| prVar7 | rwFrameList * | (register, 0x4000, 8) |
| clump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar14 | (register, 0x4000, 8) | 0x3bb490 | INT_EQUAL@0x3bb490, PTRADD@0x3bb498, PTRSUB@0x3bb498 |
| pRVar14 | (register, 0x4040, 8) | 0x3bb2b4 | PTRSUB@0x3bb2b4 |
| pRVar14 | (register, 0x4050, 8) | 0x3bb2e0 | PTRSUB@0x3bb2e0 |
| pRVar14 | (register, 0x4050, 8) | 0x3bb318 | PTRSUB@0x3bb318 |
| pRVar14 | (register, 0x40c8, 8) | 0x3bb550 | INT_EQUAL@0x3bb550, CAST@0x3bb564, PTRSUB@0x3bb568 |
| pRVar14 | (register, 0x40d8, 8) | 0x3bb4c8 | INT_EQUAL@0x3bb4c8, CAST@0x3bb4dc, PTRSUB@0x3bb4e0 |
| size | (register, 0x40b0, 4) | 0x3bb3e4 | CALL@0x3bb3fc |
| size | (register, 0x40b0, 4) | 0x3bb3ac | INT_ADD@0x3bb3bc |
| local_88 | (unique, 0x1000033c, 8) | 0x3bb638 | MULTIEQUAL@0x3bb658, MULTIEQUAL@0x3bb674 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb3ac | PTRADD@0x3bb3b0, INDIRECT@0x3bb3b4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb3e4 | INDIRECT@0x3bb3fc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb45c | PTRADD@0x3bb464, INDIRECT@0x3bb468 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb480 | MULTIEQUAL@0x3bb490 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb490 | INDIRECT@0x3bb4a0, MULTIEQUAL@0x3bb4b0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb4b0 | MULTIEQUAL@0x3bb4c8, MULTIEQUAL@0x3bb53c, MULTIEQUAL@0x3bb53c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb4c8 | INDIRECT@0x3bb4e8, MULTIEQUAL@0x3bb53c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb53c | MULTIEQUAL@0x3bb550, MULTIEQUAL@0x3bb638, MULTIEQUAL@0x3bb638 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb550 | INDIRECT@0x3bb570, MULTIEQUAL@0x3bb638 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb5c4 | MULTIEQUAL@0x3bb5d8, MULTIEQUAL@0x3bb5f4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb5d8 | PTRADD@0x3bb5dc, INDIRECT@0x3bb5e0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb5f4 | CALLIND@0x3bb608 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb630 | MULTIEQUAL@0x3bb638 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb640 | MULTIEQUAL@0x3bb638 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb658 | PTRADD@0x3bb65c, INDIRECT@0x3bb660 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3bb674 | CALLIND@0x3bb688 |
| local_a0 | (unique, 0x10000334, 8) | 0x3bb638 | MULTIEQUAL@0x3bb658, MULTIEQUAL@0x3bb674, MULTIEQUAL@0x3bb68c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bb490 | INDIRECT@0x3bb4a0, MULTIEQUAL@0x3bb4b0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bb4b0 | MULTIEQUAL@0x3bb4c8, MULTIEQUAL@0x3bb53c, MULTIEQUAL@0x3bb53c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bb4c8 | INDIRECT@0x3bb4e8, MULTIEQUAL@0x3bb53c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bb53c | MULTIEQUAL@0x3bb550, MULTIEQUAL@0x3bb638, MULTIEQUAL@0x3bb638 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bb550 | INDIRECT@0x3bb570, MULTIEQUAL@0x3bb638 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bb630 | MULTIEQUAL@0x3bb638 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bb640 | MULTIEQUAL@0x3bb638 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bb658 | INDIRECT@0x3bb660 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bb674 | INDIRECT@0x3bb688 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bb68c | INDIRECT@0x3bb690 |
| local_6c | (unique, 0x1000034c, 4) | 0x3bb638 | MULTIEQUAL@0x3bb658, MULTIEQUAL@0x3bb674, MULTIEQUAL@0x3bb68c |
| local_6c | (register, 0x4040, 4) | 0x3bb2fc | INDIRECT@0x3bb340 |
| local_6c | (register, 0x4040, 4) | 0x3bb2e0 | INT_ADD@0x3bb2f4, MULTIEQUAL@0x3bb2fc |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb3ac | INDIRECT@0x3bb3b4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb3e4 | INDIRECT@0x3bb3fc |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb45c | INDIRECT@0x3bb468 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb480 | MULTIEQUAL@0x3bb490 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb490 | INDIRECT@0x3bb4a0, MULTIEQUAL@0x3bb4b0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb4b0 | INT_SLESS@0x3bb4bc, MULTIEQUAL@0x3bb4c8, MULTIEQUAL@0x3bb53c, MULTIEQUAL@0x3bb53c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb4c8 | INDIRECT@0x3bb4e8, MULTIEQUAL@0x3bb53c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb53c | MULTIEQUAL@0x3bb550, MULTIEQUAL@0x3bb638, MULTIEQUAL@0x3bb638 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb550 | INDIRECT@0x3bb570, MULTIEQUAL@0x3bb638 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb5c4 | MULTIEQUAL@0x3bb5d8, MULTIEQUAL@0x3bb5f4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb5d8 | INDIRECT@0x3bb5e0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb5f4 | INDIRECT@0x3bb608 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb630 | MULTIEQUAL@0x3bb638 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb640 | MULTIEQUAL@0x3bb638 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb658 | INDIRECT@0x3bb660 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb674 | INDIRECT@0x3bb688 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bb68c | INDIRECT@0x3bb690 |
| local_68 | (unique, 0x10000350, 4) | 0x3bb638 | MULTIEQUAL@0x3bb658, MULTIEQUAL@0x3bb674, MULTIEQUAL@0x3bb68c |
| local_68 | (register, 0x4048, 4) | 0x3bb334 | INDIRECT@0x3bb340 |
| local_68 | (register, 0x4048, 4) | 0x3bb318 | INT_ADD@0x3bb32c, MULTIEQUAL@0x3bb334 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb3ac | INDIRECT@0x3bb3b4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb3e4 | INDIRECT@0x3bb3fc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb45c | INDIRECT@0x3bb468 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb480 | MULTIEQUAL@0x3bb490 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb490 | INDIRECT@0x3bb4a0, MULTIEQUAL@0x3bb4b0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb4b0 | MULTIEQUAL@0x3bb4c8, MULTIEQUAL@0x3bb53c, MULTIEQUAL@0x3bb53c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb4c8 | INDIRECT@0x3bb4e8, MULTIEQUAL@0x3bb53c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb53c | INT_SLESS@0x3bb544, MULTIEQUAL@0x3bb550, MULTIEQUAL@0x3bb638, MULTIEQUAL@0x3bb638 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb550 | INDIRECT@0x3bb570, MULTIEQUAL@0x3bb638 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb5c4 | MULTIEQUAL@0x3bb5d8, MULTIEQUAL@0x3bb5f4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb5d8 | INDIRECT@0x3bb5e0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb5f4 | INDIRECT@0x3bb608 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb630 | MULTIEQUAL@0x3bb638 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb640 | MULTIEQUAL@0x3bb638 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb658 | INDIRECT@0x3bb660 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb674 | INDIRECT@0x3bb688 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bb68c | INDIRECT@0x3bb690 |
| local_78 | (unique, 0x10000328, 4) | 0x3bb638 | MULTIEQUAL@0x3bb658, MULTIEQUAL@0x3bb674, MULTIEQUAL@0x3bb68c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bb490 | INDIRECT@0x3bb4a0, MULTIEQUAL@0x3bb4b0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bb4b0 | INT_NOTEQUAL@0x3bb4c0, MULTIEQUAL@0x3bb4c8, MULTIEQUAL@0x3bb53c, MULTIEQUAL@0x3bb53c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bb4c8 | INDIRECT@0x3bb4e8, MULTIEQUAL@0x3bb53c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bb53c | INT_NOTEQUAL@0x3bb548, MULTIEQUAL@0x3bb550, MULTIEQUAL@0x3bb638, MULTIEQUAL@0x3bb638 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bb550 | INDIRECT@0x3bb570, MULTIEQUAL@0x3bb638 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bb658 | INDIRECT@0x3bb660 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bb674 | INDIRECT@0x3bb688 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bb68c | INDIRECT@0x3bb690 |
| local_70 | (unique, 0x10000348, 4) | 0x3bb638 | MULTIEQUAL@0x3bb658, MULTIEQUAL@0x3bb674, MULTIEQUAL@0x3bb68c |
| local_70 | (register, 0x4048, 4) | 0x3bb2b4 | INT_ADD@0x3bb2b8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb3ac | INDIRECT@0x3bb3b4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb3e4 | INDIRECT@0x3bb3fc |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb45c | INDIRECT@0x3bb468 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb480 | MULTIEQUAL@0x3bb490 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb490 | INDIRECT@0x3bb4a0, MULTIEQUAL@0x3bb4b0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb4b0 | MULTIEQUAL@0x3bb4c8, MULTIEQUAL@0x3bb53c, MULTIEQUAL@0x3bb53c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb4c8 | INDIRECT@0x3bb4e8, MULTIEQUAL@0x3bb53c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb53c | MULTIEQUAL@0x3bb550, MULTIEQUAL@0x3bb638, MULTIEQUAL@0x3bb638 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb550 | INDIRECT@0x3bb570, MULTIEQUAL@0x3bb638 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb5c4 | MULTIEQUAL@0x3bb5d8, MULTIEQUAL@0x3bb5f4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb5d8 | INDIRECT@0x3bb5e0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb5f4 | INDIRECT@0x3bb608 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb630 | MULTIEQUAL@0x3bb638 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb640 | MULTIEQUAL@0x3bb638 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb658 | INDIRECT@0x3bb660 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb674 | INDIRECT@0x3bb688 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bb68c | INDIRECT@0x3bb690 |
| lVar16 | (register, 0x4098, 8) | 0x3bb5d8 | PTRADD@0x3bb5dc, INT_ADD@0x3bb5e8 |
| lVar16 | (register, 0x40b0, 8) | 0x3bb45c | PTRADD@0x3bb464, INT_ADD@0x3bb474 |
| lVar16 | (register, 0x40b0, 8) | 0x3bb658 | PTRADD@0x3bb65c, INT_ADD@0x3bb668 |
| lVar16 | (register, 0x40e0, 8) | 0x3bb3ac | PTRADD@0x3bb3b0, INT_ADD@0x3bb3c0 |
| local_64 | (unique, 0x10000354, 4) | 0x3bb638 | MULTIEQUAL@0x3bb658, MULTIEQUAL@0x3bb674, MULTIEQUAL@0x3bb68c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb3ac | INDIRECT@0x3bb3b4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb3e4 | INDIRECT@0x3bb3fc |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb45c | INDIRECT@0x3bb468 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb480 | MULTIEQUAL@0x3bb490 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb490 | INDIRECT@0x3bb4a0, MULTIEQUAL@0x3bb4b0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb4b0 | MULTIEQUAL@0x3bb4c8, MULTIEQUAL@0x3bb53c, MULTIEQUAL@0x3bb53c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb4c8 | INDIRECT@0x3bb4e8, MULTIEQUAL@0x3bb53c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb53c | MULTIEQUAL@0x3bb550, MULTIEQUAL@0x3bb638, MULTIEQUAL@0x3bb638 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb550 | INDIRECT@0x3bb570, MULTIEQUAL@0x3bb638 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb5c4 | MULTIEQUAL@0x3bb5d8, MULTIEQUAL@0x3bb5f4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb5d8 | INDIRECT@0x3bb5e0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb5f4 | INDIRECT@0x3bb608 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb630 | MULTIEQUAL@0x3bb638 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb640 | MULTIEQUAL@0x3bb638 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb658 | INDIRECT@0x3bb660 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb674 | INDIRECT@0x3bb688 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3bb68c | INDIRECT@0x3bb690 |

### SSA Def-Use Graph

Nodes: 355 | Edges: 952

## Decompiler AST

Nodes: 1607 | Edges: 1606

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bb23c | — |
| block_1 | BlockNode | B1 | 0x3bb610 | — |
| block_2 | BlockNode | B2 | 0x3bb288 | — |
| block_3 | BlockNode | B3 | 0x3bb610 | — |
| block_4 | BlockNode | B4 | 0x3bb2a8 | — |
| block_5 | BlockNode | B5 | 0x3bb2b4 | — |
| block_6 | BlockNode | B6 | 0x3bb2c4 | — |
| block_7 | BlockNode | B7 | 0x3bb2e0 | — |
| block_8 | BlockNode | B8 | 0x3bb2ec | — |
| block_9 | BlockNode | B9 | 0x3bb2fc | — |
| block_10 | BlockNode | B10 | 0x3bb318 | — |
| block_11 | BlockNode | B11 | 0x3bb324 | — |
| block_12 | BlockNode | B12 | 0x3bb334 | — |
| block_13 | BlockNode | B13 | 0x3bb610 | — |
| block_14 | BlockNode | B14 | 0x3bb358 | — |
| block_15 | BlockNode | B15 | 0x3bb610 | — |
| block_16 | BlockNode | B16 | 0x3bb370 | — |
| block_17 | BlockNode | B17 | 0x3bb3d4 | — |
| block_18 | BlockNode | B18 | 0x3bb380 | — |
| block_19 | BlockNode | B19 | 0x3bb610 | — |
| block_20 | BlockNode | B20 | 0x3bb398 | — |
| block_21 | BlockNode | B21 | 0x3bb3e0 | — |
| block_22 | BlockNode | B22 | 0x3bb3a4 | — |
| block_23 | BlockNode | B23 | 0x3bb3ac | — |
| block_24 | BlockNode | B24 | 0x3bb3e4 | — |
| block_25 | BlockNode | B25 | 0x3bb404 | — |
| block_26 | BlockNode | B26 | 0x3bb424 | — |
| block_27 | BlockNode | B27 | 0x3bb44c | — |
| block_28 | BlockNode | B28 | 0x3bb458 | — |
| block_29 | BlockNode | B29 | 0x3bb45c | — |
| block_30 | BlockNode | B30 | 0x3bb470 | — |
| block_31 | BlockNode | B31 | 0x3bb480 | — |
| block_32 | BlockNode | B32 | 0x3bb490 | — |
| block_33 | BlockNode | B33 | 0x3bb498 | — |
| block_34 | BlockNode | B34 | 0x3bb4b0 | — |
| block_35 | BlockNode | B35 | 0x3bb4c0 | — |
| block_36 | BlockNode | B36 | 0x3bb4c4 | — |
| block_37 | BlockNode | B37 | 0x3bb4c8 | — |
| block_38 | BlockNode | B38 | 0x3bb4d0 | — |
| block_39 | BlockNode | B39 | 0x3bb4f0 | — |
| block_40 | BlockNode | B40 | 0x3bb510 | — |
| block_41 | BlockNode | B41 | 0x3bb524 | — |
| block_42 | BlockNode | B42 | 0x3bb630 | — |
| block_43 | BlockNode | B43 | 0x3bb534 | — |
| block_44 | BlockNode | B44 | 0x3bb53c | — |
| block_45 | BlockNode | B45 | 0x3bb548 | — |
| block_46 | BlockNode | B46 | 0x3bb54c | — |
| block_47 | BlockNode | B47 | 0x3bb550 | — |
| block_48 | BlockNode | B48 | 0x3bb558 | — |
| block_49 | BlockNode | B49 | 0x3bb578 | — |
| block_50 | BlockNode | B50 | 0x3bb598 | — |
| block_51 | BlockNode | B51 | 0x3bb5ac | — |
| block_52 | BlockNode | B52 | 0x3bb640 | — |
| block_53 | BlockNode | B53 | 0x3bb5bc | — |
| block_54 | BlockNode | B54 | 0x3bb638 | — |
| block_55 | BlockNode | B55 | 0x3bb64c | — |
| block_56 | BlockNode | B56 | 0x3bb654 | — |
| block_57 | BlockNode | B57 | 0x3bb658 | — |
| block_58 | BlockNode | B58 | 0x3bb674 | — |
| block_59 | BlockNode | B59 | 0x3bb68c | — |
| block_60 | BlockNode | B60 | 0x3bb69c | — |
| block_61 | BlockNode | B61 | 0x3bb610 | — |
| block_62 | BlockNode | B62 | 0x3bb610 | — |
| block_63 | BlockNode | B63 | 0x3bb60c | — |
| block_64 | BlockNode | B64 | 0x3bb5c4 | — |
| block_65 | BlockNode | B65 | 0x3bb5cc | — |
| block_66 | BlockNode | B66 | 0x3bb5d4 | — |
| block_67 | BlockNode | B67 | 0x3bb5d8 | — |
| block_68 | BlockNode | B68 | 0x3bb5f4 | — |
| block_69 | BlockNode | B69 | 0x3bb60c | — |
| stmt_0 | StmtNode | assignment | 0x3bb23c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3bb264 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3bada4, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bb264 | 2 |
| expr_5 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x2f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bb264 | 3 |
| expr_7 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x2f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bb264 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x2f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bb264 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bb264 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | call | 0x3bb280 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x10... | — | — |
| stmt_16 | StmtNode | assignment | 0x3bb280 | 8 |
| expr_17 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bb280 | 9 |
| expr_19 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bb280 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bb280 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bb280 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bb284 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3bb284 | 14 |
| expr_29 | ExprNode | None (ram, 0x3bb610, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3bb2a0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_32 | StmtNode | assignment | 0x3bb2a0 | 16 |
| expr_33 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x4b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bb2a0 | 17 |
| expr_35 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bb2a0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x4b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bb2a0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bb2a0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bb2a4 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3bb2a4 | 22 |
| expr_45 | ExprNode | None (ram, 0x3bb610, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bb2a8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bb2ac | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bb2b0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000384, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bb2b0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000384, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x3bb2b4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002cd, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bb2b4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x10000364, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bb2b4 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bb2b4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bb2b4 | 31 |
| expr_63 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bb2b4 | 32 |
| expr_65 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bb2b8 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bb2bc | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000394, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bb2bc | 35 |
| expr_71 | ExprNode | (unique, 0x10000394, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3bb2c0 | 36 |
| expr_73 | ExprNode | None (ram, 0x3bb2b4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bb2c8 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (ram, 0x99b114, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bb2cc | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bb2d0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bb2dc | 40 |
| expr_81 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bb2dc | 41 |
| expr_83 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | load | 0x3bb2e0 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002d5, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bb2e0 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (unique, 0x10000374, 8), (register, 0x4050, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bb2e0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bb2e0 | 45 |
| expr_91 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bb2e0 | 46 |
| expr_93 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bb2e0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100003a4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bb2e4 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (unique, 0x100003ac, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bb2e4 | 49 |
| expr_99 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x3bb2e8 | 50 |
| expr_101 | ExprNode | None (ram, 0x3bb2fc, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bb2ec | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003b4, 8), (register, 0x4050, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bb2ec | 52 |
| expr_105 | ExprNode | (unique, 0x100003b4, 8) (register, 0x4050, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bb2f0 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bb2f4 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3bb2f8 | 55 |
| expr_111 | ExprNode | None (ram, 0x3bb2e0, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bb2fc | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bb300 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (ram, 0x99b110, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bb304 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bb308 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bb314 | 60 |
| expr_121 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x100003bc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bb314 | 61 |
| expr_123 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | load | 0x3bb318 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002dd, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bb318 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (unique, 0x1000036c, 8), (register, 0x4050, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bb318 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bb318 | 65 |
| expr_131 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bb318 | 66 |
| expr_133 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bb318 | 67 |
| expr_135 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100003c4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bb31c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (unique, 0x100003cc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bb31c | 69 |
| expr_139 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3bb320 | 70 |
| expr_141 | ExprNode | None (ram, 0x3bb334, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bb324 | 71 |
| expr_143 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003d4, 8), (register, 0x4050, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bb324 | 72 |
| expr_145 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4050, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bb328 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bb32c | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3bb330 | 75 |
| expr_151 | ExprNode | None (ram, 0x3bb318, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bb334 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bb334 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_156 | StmtNode | call | 0x3bb340 | 78 |
| expr_157 | ExprNode | None (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bb340 | 79 |
| expr_159 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xe6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bb340 | 80 |
| expr_161 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xe6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bb340 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xe6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bb340 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x22f00, 4), (const, 0xe6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bb340 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x4040, 4), (const, 0xe6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bb340 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x4048, 4), (const, 0xe6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bb340 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bb340 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bb344 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_176 | StmtNode | call | 0x3bb350 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_178 | StmtNode | assignment | 0x3bb350 | 89 |
| expr_179 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xf3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bb350 | 90 |
| expr_181 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xf3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bb350 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xf3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bb350 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bb350 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xf3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bb350 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bb350 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xf3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bb350 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bb354 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x3bb354 | 98 |
| expr_197 | ExprNode | None (ram, 0x3bb610, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | load | 0x3bb358 | 99 |
| expr_199 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bb358 | 100 |
| expr_201 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bb358 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022c, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bb360 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_206 | StmtNode | call | 0x3bb368 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x323da0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_208 | StmtNode | assignment | 0x3bb368 | 104 |
| expr_209 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x102, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bb368 | 105 |
| expr_211 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x102, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bb368 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x102, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bb368 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x102, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bb368 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x102, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bb368 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x102, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bb368 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x102, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bb368 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x102, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bb36c | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3bb36c | 113 |
| expr_227 | ExprNode | None (ram, 0x3bb610, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | call | 0x3bb378 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x32f820, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x3bb378 | 115 |
| expr_231 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x108, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bb378 | 116 |
| expr_233 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x108, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bb378 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x108, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bb378 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x108, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bb378 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x108, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bb378 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x108, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bb378 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x108, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bb378 | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x108, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bb37c | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x3bb37c | 124 |
| expr_249 | ExprNode | None (ram, 0x3bb3d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3bb384 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3bb38c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | call | 0x3bb390 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x3baf5c, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_256 | StmtNode | assignment | 0x3bb390 | 128 |
| expr_257 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x118, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3bb390 | 129 |
| expr_259 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x118, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bb390 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x118, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3bb390 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x118, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3bb390 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x118, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bb390 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x118, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bb390 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x118, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3bb390 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x118, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3bb390 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x118, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3bb394 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x3bb394 | 138 |
| expr_277 | ExprNode | None (ram, 0x3bb610, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bb3a0 | 139 |
| expr_279 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffff80, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3bb3a0 | 140 |
| expr_281 | ExprNode | None (ram, 0x3bb3e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3bb3a4 | 141 |
| expr_283 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3bb3a8 | 142 |
| expr_285 | ExprNode | (register, 0x40b0, 4) (const, 0x10, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3bb3ac | 143 |
| expr_287 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3bb3ac | 144 |
| expr_289 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3bb3ac | 145 |
| expr_291 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3bb3ac | 146 |
| expr_293 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bb3ac | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x3bb3ac | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x3bb3ac | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x3bb3ac | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x3bb3ac | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x3bb3ac | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x3bb3ac | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_308 | StmtNode | load | 0x3bb3b0 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3bb3b0 | 155 |
| expr_311 | ExprNode | (unique, 0xe300, 8) (stack, 0xffffffffffffff78, 8), (register, 0x40e0, 8), (c... | — | — |
| stmt_312 | StmtNode | call | 0x3bb3b4 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (ram, 0x32bd50, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3bb3b4 | 157 |
| expr_315 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x134, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3bb3b4 | 158 |
| expr_317 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x134, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3bb3b4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x134, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3bb3b4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x134, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3bb3b4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x134, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3bb3b4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x134, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3bb3b4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x134, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3bb3b4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x134, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3bb3b4 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x134, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3bb3b8 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3bb3bc | 167 |
| expr_335 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (register, 0x4000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3bb3c0 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3bb3c4 | 169 |
| expr_339 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3bb3cc | 170 |
| expr_341 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x3bb3cc | 171 |
| expr_343 | ExprNode | None (ram, 0x3bb3ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_344 | StmtNode | call | 0x3bb3d8 | 172 |
| expr_345 | ExprNode | None (ram, 0x31c3b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3bb3d8 | 173 |
| expr_347 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x36d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3bb3d8 | 174 |
| expr_349 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x36d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3bb3d8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x36d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3bb3d8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x36d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3bb3d8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x36d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3bb3d8 | 178 |
| expr_357 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36d, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x3bb3dc | 179 |
| expr_359 | ExprNode | None (ram, 0x3bb60c, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3bb3e0 | 180 |
| expr_361 | ExprNode | (register, 0x40b0, 4) (const, 0x10, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3bb3e4 | 181 |
| expr_363 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3bb3e4 | 182 |
| expr_365 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3bb3e4 | 183 |
| expr_367 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3bb3e4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x3bb3e4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x3bb3e4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x3bb3e4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x3bb3e4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x3bb3e4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x3bb3e4 | 190 |
| expr_381 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_382 | StmtNode | call | 0x3bb3fc | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1a... | — | — |
| stmt_384 | StmtNode | assignment | 0x3bb3fc | 192 |
| expr_385 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x164, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3bb3fc | 193 |
| expr_387 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x164, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3bb3fc | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x164, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3bb3fc | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x164, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3bb3fc | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x164, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3bb3fc | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x164, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3bb3fc | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x164, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3bb3fc | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x164, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3bb3fc | 200 |
| expr_401 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x164, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3bb400 | 201 |
| expr_403 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x3bb400 | 202 |
| expr_405 | ExprNode | None (ram, 0x3bb5c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_406 | StmtNode | call | 0x3bb41c | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_408 | StmtNode | assignment | 0x3bb41c | 204 |
| expr_409 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x172, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3bb41c | 205 |
| expr_411 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x172, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3bb41c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x172, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3bb41c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x172, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3bb41c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x172, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3bb41c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x172, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3bb41c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x172, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3bb41c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x172, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3bb41c | 212 |
| expr_425 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x172, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3bb420 | 213 |
| expr_427 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x3bb420 | 214 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bb23c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x3bb264 | (register, 0x4000, 4) = (ram, 0x3bada4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3bada4, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x3bb264 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x2f, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x2f, 4) | inferred |
| 3 | 0x3bb264 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x2f, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x2f, 4) | inferred |
| 4 | 0x3bb264 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2f, 4) | inferred |
| 5 | 0x3bb264 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2f, 4) | inferred |
| 6 | 0x3bb264 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x3bb280 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x10, 4), (register, 0x4000, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x10, 4), (regis... | inferred |
| 8 | 0x3bb280 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x3b, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x3bb280 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x3b, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x3bb280 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3b, 4) | inferred |
| 11 | 0x3bb280 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x3bb280 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 13 | 0x3bb284 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3bb284 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb610, 1) |  | (ram, 0x3bb610, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3bb2a0 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0xc, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 16 | 0x3bb2a0 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x4b, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x4b, 4) | inferred |
| 17 | 0x3bb2a0 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x4b, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x4b, 4) | inferred |
| 18 | 0x3bb2a0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4b, 4) | inferred |
| 19 | 0x3bb2a0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4) | inferred |
| 20 | 0x3bb2a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 21 | 0x3bb2a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3bb2a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb610, 1) |  | (ram, 0x3bb610, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3bb2a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x3bb2ac | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 25 | 0x3bb2b0 | (unique, 0x10000364, 8) = copy((unique, 0x10000384, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000384, 8) | inferred |
| 26 | 0x3bb2b0 | (unique, 0x10000384, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000384, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 27 | 0x3bb2b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002cd, 8) | exact |
| 28 | 0x3bb2b4 | (register, 0x4040, 8) = phi((unique, 0x10000364, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000364, 8), (register, 0x4040, 8) | inferred |
| 29 | 0x3bb2b4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 30 | 0x3bb2b4 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3bb2b4 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3bb2b4 | (unique, 0x100001f4, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0x100001f4, 8) | (unique, 0x1000038c, 8) | inferred |
| 33 | 0x3bb2b8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 34 | 0x3bb2bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000394, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000394, 8) | inferred |
| 35 | 0x3bb2bc | (unique, 0x10000394, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000394, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 36 | 0x3bb2c0 | if ((register, 0x108, 1)) goto (ram, 0x3bb2b4, 1) |  | (ram, 0x3bb2b4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3bb2c8 | (register, 0x4050, 8) = int_sext((ram, 0x99b114, 4)) | (register, 0x4050, 8) | (ram, 0x99b114, 4) | inferred |
| 38 | 0x3bb2cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x3bb2d0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x3bb2dc | (unique, 0x10000374, 8) = copy((unique, 0x1000039c, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000039c, 8) | inferred |
| 41 | 0x3bb2dc | (unique, 0x1000039c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000039c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 42 | 0x3bb2e0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 43 | 0x3bb2e0 | (register, 0x4050, 8) = phi((unique, 0x10000374, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000374, 8), (register, 0x4050, 8) | inferred |
| 44 | 0x3bb2e0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 45 | 0x3bb2e0 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3bb2e0 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3bb2e0 | (unique, 0x10000204, 8) = cast((unique, 0x100003a4, 8)) | (unique, 0x10000204, 8) | (unique, 0x100003a4, 8) | inferred |
| 48 | 0x3bb2e4 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (unique, 0x100003ac, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x100003ac, 8) | inferred |
| 49 | 0x3bb2e4 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003ac, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 50 | 0x3bb2e8 | if ((register, 0x108, 1)) goto (ram, 0x3bb2fc, 1) |  | (ram, 0x3bb2fc, 1), (register, 0x108, 1) | inferred |
| 51 | 0x3bb2ec | (unique, 0x24100, 8) = (unique, 0x100003b4, 8) - (register, 0x4050, 8) | (unique, 0x24100, 8) | (unique, 0x100003b4, 8), (register, 0x4050, 8) | exact |
| 52 | 0x3bb2ec | (unique, 0x100003b4, 8) = cast((register, 0x4050, 8)) | (unique, 0x100003b4, 8) | (register, 0x4050, 8) | inferred |
| 53 | 0x3bb2f0 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 54 | 0x3bb2f4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 55 | 0x3bb2f8 | if ((register, 0x108, 1)) goto (ram, 0x3bb2e0, 1) |  | (ram, 0x3bb2e0, 1), (register, 0x108, 1) | inferred |
| 56 | 0x3bb2fc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 57 | 0x3bb300 | (register, 0x4050, 8) = int_sext((ram, 0x99b110, 4)) | (register, 0x4050, 8) | (ram, 0x99b110, 4) | inferred |
| 58 | 0x3bb304 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 59 | 0x3bb308 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x3bb314 | (unique, 0x1000036c, 8) = copy((unique, 0x100003bc, 8)) | (unique, 0x1000036c, 8) | (unique, 0x100003bc, 8) | inferred |
| 61 | 0x3bb314 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003bc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 62 | 0x3bb318 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 63 | 0x3bb318 | (register, 0x4050, 8) = phi((unique, 0x1000036c, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x1000036c, 8), (register, 0x4050, 8) | inferred |
| 64 | 0x3bb318 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 65 | 0x3bb318 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3bb318 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3bb318 | (unique, 0x10000214, 8) = cast((unique, 0x100003c4, 8)) | (unique, 0x10000214, 8) | (unique, 0x100003c4, 8) | inferred |
| 68 | 0x3bb31c | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (unique, 0x100003cc, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x100003cc, 8) | inferred |
| 69 | 0x3bb31c | (unique, 0x100003cc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003cc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 70 | 0x3bb320 | if ((register, 0x108, 1)) goto (ram, 0x3bb334, 1) |  | (ram, 0x3bb334, 1), (register, 0x108, 1) | inferred |
| 71 | 0x3bb324 | (unique, 0x24100, 8) = (unique, 0x100003d4, 8) - (register, 0x4050, 8) | (unique, 0x24100, 8) | (unique, 0x100003d4, 8), (register, 0x4050, 8) | exact |
| 72 | 0x3bb324 | (unique, 0x100003d4, 8) = cast((register, 0x4050, 8)) | (unique, 0x100003d4, 8) | (register, 0x4050, 8) | inferred |
| 73 | 0x3bb328 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3bb32c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 75 | 0x3bb330 | if ((register, 0x108, 1)) goto (ram, 0x3bb318, 1) |  | (ram, 0x3bb318, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3bb334 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 77 | 0x3bb334 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 78 | 0x3bb340 | (ram, 0x32e430, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 79 | 0x3bb340 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xe6, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xe6, 4) | inferred |
| 80 | 0x3bb340 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xe6, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xe6, 4) | inferred |
| 81 | 0x3bb340 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xe6, 4) | inferred |
| 82 | 0x3bb340 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x22f00, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x22f00, 4), (const, 0xe6, 4) | inferred |
| 83 | 0x3bb340 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x4040, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x4040, 4), (const, 0xe6, 4) | inferred |
| 84 | 0x3bb340 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x4048, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x4048, 4), (const, 0xe6, 4) | inferred |
| 85 | 0x3bb340 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe6, 4) | inferred |
| 86 | 0x3bb340 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe6, 4) | inferred |
| 87 | 0x3bb344 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 88 | 0x3bb350 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0xc, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 89 | 0x3bb350 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xf3, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xf3, 4) | inferred |
| 90 | 0x3bb350 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xf3, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xf3, 4) | inferred |
| 91 | 0x3bb350 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xf3, 4) | inferred |
| 92 | 0x3bb350 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf3, 4) | inferred |
| 93 | 0x3bb350 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf3, 4) | inferred |
| 94 | 0x3bb350 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf3, 4) | inferred |
| 95 | 0x3bb350 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf3, 4) | inferred |
| 96 | 0x3bb350 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf3, 4) | inferred |
| 97 | 0x3bb354 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3bb354 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb610, 1) |  | (ram, 0x3bb610, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x3bb358 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x3bb358 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x3bb358 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022c, 8), (const, 0x8, 8) | inferred |
| 102 | 0x3bb360 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 103 | 0x3bb368 | (register, 0x4000, 8) = (ram, 0x323da0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x323da0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 104 | 0x3bb368 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x102, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x102, 4) | inferred |
| 105 | 0x3bb368 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x102, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x102, 4) | inferred |
| 106 | 0x3bb368 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x102, 4) | inferred |
| 107 | 0x3bb368 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x102, 4) | inferred |
| 108 | 0x3bb368 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x102, 4) | inferred |
| 109 | 0x3bb368 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x102, 4) | inferred |
| 110 | 0x3bb368 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x102, 4) | inferred |
| 111 | 0x3bb368 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x102, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x102, 4) | inferred |
| 112 | 0x3bb36c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3bb36c | if ((unique, 0x31600, 1)) goto (ram, 0x3bb610, 1) |  | (ram, 0x3bb610, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x3bb378 | (register, 0x4000, 8) = (ram, 0x32f820, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32f820, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 115 | 0x3bb378 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x108, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x108, 4) | inferred |
| 116 | 0x3bb378 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x108, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x108, 4) | inferred |
| 117 | 0x3bb378 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x108, 4) | inferred |
| 118 | 0x3bb378 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x108, 4) | inferred |
| 119 | 0x3bb378 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x108, 4) | inferred |
| 120 | 0x3bb378 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x108, 4) | inferred |
| 121 | 0x3bb378 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x108, 4) | inferred |
| 122 | 0x3bb378 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x108, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x108, 4) | inferred |
| 123 | 0x3bb37c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x3bb37c | if ((unique, 0x31600, 1)) goto (ram, 0x3bb3d4, 1) |  | (ram, 0x3bb3d4, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x3bb384 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 126 | 0x3bb38c | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x3bb390 | (register, 0x4000, 8) = (ram, 0x3baf5c, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3baf5c, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x3bb390 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x118, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x118, 4) | inferred |
| 129 | 0x3bb390 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x118, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x118, 4) | inferred |
| 130 | 0x3bb390 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x118, 4) | inferred |
| 131 | 0x3bb390 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x118, 4) | inferred |
| 132 | 0x3bb390 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x118, 4) | inferred |
| 133 | 0x3bb390 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x118, 4) | inferred |
| 134 | 0x3bb390 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x118, 4) | inferred |
| 135 | 0x3bb390 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x118, 4) | inferred |
| 136 | 0x3bb390 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x118, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x118, 4) | inferred |
| 137 | 0x3bb394 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x3bb394 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb610, 1) |  | (ram, 0x3bb610, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x3bb3a0 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffff80, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffff80, 4), (const, 0x1, 4) | inferred |
| 140 | 0x3bb3a0 | if ((unique, 0x2400, 1)) goto (ram, 0x3bb3e0, 1) |  | (ram, 0x3bb3e0, 1), (unique, 0x2400, 1) | inferred |
| 141 | 0x3bb3a4 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 142 | 0x3bb3a8 | (register, 0x40b0, 4) = copy((const, 0x10, 4)) | (register, 0x40b0, 4) | (const, 0x10, 4) | inferred |
| 143 | 0x3bb3ac | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x3bb3ac | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 145 | 0x3bb3ac | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 146 | 0x3bb3ac | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 147 | 0x3bb3ac | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 148 | 0x3bb3ac | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 149 | 0x3bb3ac | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 150 | 0x3bb3ac | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 151 | 0x3bb3ac | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 152 | 0x3bb3ac | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 153 | 0x3bb3ac | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 154 | 0x3bb3b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 155 | 0x3bb3b0 | (unique, 0xe300, 8) = ptradd((stack, 0xffffffffffffff78, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (stack, 0xffffffffffffff78, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 156 | 0x3bb3b4 | (register, 0x4000, 4) = (ram, 0x32bd50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32bd50, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x3bb3b4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x134, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x134, 4) | inferred |
| 158 | 0x3bb3b4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x134, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x134, 4) | inferred |
| 159 | 0x3bb3b4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x134, 4) | inferred |
| 160 | 0x3bb3b4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x134, 4) | inferred |
| 161 | 0x3bb3b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x134, 4) | inferred |
| 162 | 0x3bb3b4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x134, 4) | inferred |
| 163 | 0x3bb3b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x134, 4) | inferred |
| 164 | 0x3bb3b4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x134, 4) | inferred |
| 165 | 0x3bb3b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x134, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x134, 4) | inferred |
| 166 | 0x3bb3b8 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff80, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff80, 4) | inferred |
| 167 | 0x3bb3bc | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (register, 0x4000, 4) | exact |
| 168 | 0x3bb3c0 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 169 | 0x3bb3c4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 170 | 0x3bb3cc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 171 | 0x3bb3cc | if ((unique, 0x2400, 1)) goto (ram, 0x3bb3ac, 1) |  | (ram, 0x3bb3ac, 1), (unique, 0x2400, 1) | inferred |
| 172 | 0x3bb3d8 | (ram, 0x31c3b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c3b0, 8), (unique, 0x23700, 8) | inferred |
| 173 | 0x3bb3d8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x36d, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x36d, 4) | inferred |
| 174 | 0x3bb3d8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x36d, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x36d, 4) | inferred |
| 175 | 0x3bb3d8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x36d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x36d, 4) | inferred |
| 176 | 0x3bb3d8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x36d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x36d, 4) | inferred |
| 177 | 0x3bb3d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x36d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x36d, 4) | inferred |
| 178 | 0x3bb3d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36d, 4) | inferred |
| 179 | 0x3bb3dc | branch((ram, 0x3bb60c, 1)) |  | (ram, 0x3bb60c, 1) | inferred |
| 180 | 0x3bb3e0 | (register, 0x40b0, 4) = copy((const, 0x10, 4)) | (register, 0x40b0, 4) | (const, 0x10, 4) | inferred |
| 181 | 0x3bb3e4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 182 | 0x3bb3e4 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 183 | 0x3bb3e4 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 184 | 0x3bb3e4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 185 | 0x3bb3e4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 186 | 0x3bb3e4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 187 | 0x3bb3e4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 188 | 0x3bb3e4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 189 | 0x3bb3e4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 190 | 0x3bb3e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 191 | 0x3bb3fc | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1a, 4), (register, 0x40b0, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1a, 4), (regis... | inferred |
| 192 | 0x3bb3fc | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x164, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x164, 4) | inferred |
| 193 | 0x3bb3fc | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x164, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x164, 4) | inferred |
| 194 | 0x3bb3fc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x164, 4) | inferred |
| 195 | 0x3bb3fc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x164, 4) | inferred |
| 196 | 0x3bb3fc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x164, 4) | inferred |
| 197 | 0x3bb3fc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x164, 4) | inferred |
| 198 | 0x3bb3fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x164, 4) | inferred |
| 199 | 0x3bb3fc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x164, 4) | inferred |
| 200 | 0x3bb3fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x164, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x164, 4) | inferred |
| 201 | 0x3bb400 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x3bb400 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb5c4, 1) |  | (ram, 0x3bb5c4, 1), (unique, 0x31600, 1) | inferred |
| 203 | 0x3bb41c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0x4, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 204 | 0x3bb41c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x172, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x172, 4) | inferred |
| 205 | 0x3bb41c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x172, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x172, 4) | inferred |
| 206 | 0x3bb41c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x172, 4) | inferred |
| 207 | 0x3bb41c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x172, 4) | inferred |
| 208 | 0x3bb41c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x172, 4) | inferred |
| 209 | 0x3bb41c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x172, 4) | inferred |
| 210 | 0x3bb41c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x172, 4) | inferred |
| 211 | 0x3bb41c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x172, 4) | inferred |
| 212 | 0x3bb41c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x172, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x172, 4) | inferred |
| 213 | 0x3bb420 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x3bb420 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb5c4, 1) |  | (ram, 0x3bb5c4, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x3bb428 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 216 | 0x3bb430 | (stack, 0xffffffffffffff9c, 4) = copy((stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 217 | 0x3bb434 | (ram, 0x32e430, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 218 | 0x3bb434 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x183, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x183, 4) | inferred |
| 219 | 0x3bb434 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x183, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x183, 4) | inferred |
| 220 | 0x3bb434 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x183, 4) | inferred |
| 221 | 0x3bb434 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x183, 4) | inferred |
| 222 | 0x3bb434 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x183, 4) | inferred |
| 223 | 0x3bb434 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x183, 4) | inferred |
| 224 | 0x3bb434 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x183, 4) | inferred |
| 225 | 0x3bb434 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x183, 4) | inferred |
| 226 | 0x3bb434 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x183, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x183, 4) | inferred |
| 227 | 0x3bb438 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 228 | 0x3bb444 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 229 | 0x3bb444 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x18e, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x18e, 4) | inferred |
| 230 | 0x3bb444 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x18e, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x18e, 4) | inferred |
| 231 | 0x3bb444 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x18e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x18e, 4) | inferred |
| 232 | 0x3bb444 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x18e, 4) | inferred |
| 233 | 0x3bb444 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x18e, 4) | inferred |
| 234 | 0x3bb444 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x18e, 4) | inferred |
| 235 | 0x3bb444 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x18e, 4) | inferred |
| 236 | 0x3bb444 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x18e, 4) | inferred |
| 237 | 0x3bb444 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18e, 4) | inferred |
| 238 | 0x3bb448 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x3bb448 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb5c4, 1) |  | (ram, 0x3bb5c4, 1), (unique, 0x31600, 1) | inferred |
| 240 | 0x3bb454 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 241 | 0x3bb454 | if ((unique, 0x2400, 1)) goto (ram, 0x3bb480, 1) |  | (ram, 0x3bb480, 1), (unique, 0x2400, 1) | inferred |
| 242 | 0x3bb458 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 243 | 0x3bb45c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 244 | 0x3bb45c | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 245 | 0x3bb45c | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 246 | 0x3bb45c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 247 | 0x3bb45c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 248 | 0x3bb45c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 249 | 0x3bb45c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 250 | 0x3bb45c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 251 | 0x3bb45c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 252 | 0x3bb45c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 253 | 0x3bb464 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 254 | 0x3bb464 | (unique, 0xe300, 8) = ptradd((stack, 0xffffffffffffff78, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (stack, 0xffffffffffffff78, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 255 | 0x3bb468 | (register, 0x4000, 8) = (ram, 0x32b8f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32b8f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 256 | 0x3bb468 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x1aa, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x1aa, 4) | inferred |
| 257 | 0x3bb468 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x1aa, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x1aa, 4) | inferred |
| 258 | 0x3bb468 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1aa, 4) | inferred |
| 259 | 0x3bb468 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1aa, 4) | inferred |
| 260 | 0x3bb468 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1aa, 4) | inferred |
| 261 | 0x3bb468 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1aa, 4) | inferred |
| 262 | 0x3bb468 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1aa, 4) | inferred |
| 263 | 0x3bb468 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1aa, 4) | inferred |
| 264 | 0x3bb468 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1aa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1aa, 4) | inferred |
| 265 | 0x3bb46c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x3bb46c | if ((unique, 0x31600, 1)) goto (ram, 0x3bb5c4, 1) |  | (ram, 0x3bb5c4, 1), (unique, 0x31600, 1) | inferred |
| 267 | 0x3bb470 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff80, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff80, 4) | inferred |
| 268 | 0x3bb474 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 269 | 0x3bb47c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 270 | 0x3bb47c | if ((unique, 0x2400, 1)) goto (ram, 0x3bb45c, 1) |  | (ram, 0x3bb45c, 1), (unique, 0x2400, 1) | inferred |
| 271 | 0x3bb480 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 272 | 0x3bb480 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 273 | 0x3bb480 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 274 | 0x3bb480 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 275 | 0x3bb480 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 276 | 0x3bb480 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 277 | 0x3bb480 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 278 | 0x3bb480 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 279 | 0x3bb480 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 280 | 0x3bb484 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x1, 4) | inferred |
| 281 | 0x3bb48c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002ed, 8) | exact |
| 282 | 0x3bb48c | (unique, 0x1000026c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 283 | 0x3bb48c | (unique, 0x100002ed, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 284 | 0x3bb48c | (unique, 0x1000037c, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000037c, 8) | (register, 0x4008, 8) | inferred |
| 285 | 0x3bb490 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100003dc, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100003dc, 8) | inferred |
| 286 | 0x3bb490 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 287 | 0x3bb490 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 288 | 0x3bb490 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 289 | 0x3bb490 | (stack, 0xffffffffffffff60, 8) = phi((unique, 0x1000037c, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x1000037c, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 290 | 0x3bb490 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 291 | 0x3bb490 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 292 | 0x3bb490 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 293 | 0x3bb490 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 294 | 0x3bb490 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 295 | 0x3bb490 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 296 | 0x3bb490 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 297 | 0x3bb490 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 298 | 0x3bb490 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003dc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 299 | 0x3bb494 | if ((register, 0x108, 1)) goto (ram, 0x3bb4b0, 1) |  | (ram, 0x3bb4b0, 1), (register, 0x108, 1) | inferred |
| 300 | 0x3bb498 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000305, 8) | exact |
| 301 | 0x3bb498 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x3bb498 | (unique, 0x100003e4, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10... | inferred |
| 303 | 0x3bb498 | (register, 0x4000, 8) = cast((unique, 0x100003e4, 8)) | (register, 0x4000, 8) | (unique, 0x100003e4, 8) | inferred |
| 304 | 0x3bb4a0 | (register, 0x4000, 8) = (ram, 0x3bb0c4, 8)((register, 0x4000, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x3bb0c4, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 305 | 0x3bb4a0 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x1d8, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x1d8, 4) | inferred |
| 306 | 0x3bb4a0 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x1d8, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x1d8, 4) | inferred |
| 307 | 0x3bb4a0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1d8, 4) | inferred |
| 308 | 0x3bb4a0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1d8, 4) | inferred |
| 309 | 0x3bb4a0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d8, 4) | inferred |
| 310 | 0x3bb4a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1d8, 4) | inferred |
| 311 | 0x3bb4a0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1d8, 4) | inferred |
| 312 | 0x3bb4a0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1d8, 4) | inferred |
| 313 | 0x3bb4a0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1d8, 4) | inferred |
| 314 | 0x3bb4a0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1d8, 4) | inferred |
| 315 | 0x3bb4a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d8, 4) | inferred |
| 316 | 0x3bb4ac | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x3bb4ac | if ((unique, 0x31400, 1)) goto (ram, 0x3bb490, 1) |  | (ram, 0x3bb490, 1), (unique, 0x31400, 1) | inferred |
| 318 | 0x3bb4b0 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 319 | 0x3bb4b0 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 320 | 0x3bb4b0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 321 | 0x3bb4b0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 322 | 0x3bb4b0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 323 | 0x3bb4b0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 324 | 0x3bb4b0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 325 | 0x3bb4b0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 326 | 0x3bb4b0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 327 | 0x3bb4b0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 328 | 0x3bb4b0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 329 | 0x3bb4bc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 330 | 0x3bb4bc | if ((unique, 0x2400, 1)) goto (ram, 0x3bb53c, 1) |  | (ram, 0x3bb53c, 1), (unique, 0x2400, 1) | inferred |
| 331 | 0x3bb4c0 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff88, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | inferred |
| 332 | 0x3bb4c0 | if ((unique, 0x31500, 1)) goto (ram, 0x3bb53c, 1) |  | (ram, 0x3bb53c, 1), (unique, 0x31500, 1) | inferred |
| 333 | 0x3bb4c4 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100002f5, 8) | exact |
| 334 | 0x3bb4c4 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 335 | 0x3bb4c4 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 336 | 0x3bb4c8 | (register, 0x108, 1) = int_equal((register, 0x40d8, 8), (unique, 0x100003ec, 8)) | (register, 0x108, 1) | (register, 0x40d8, 8), (unique, 0x100003ec, 8) | inferred |
| 337 | 0x3bb4c8 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 338 | 0x3bb4c8 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 339 | 0x3bb4c8 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 340 | 0x3bb4c8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 341 | 0x3bb4c8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 342 | 0x3bb4c8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 343 | 0x3bb4c8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 344 | 0x3bb4c8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 345 | 0x3bb4c8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 346 | 0x3bb4c8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 347 | 0x3bb4c8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 348 | 0x3bb4c8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 349 | 0x3bb4c8 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003ec, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 350 | 0x3bb4cc | if ((register, 0x108, 1)) goto (ram, 0x3bb538, 1) |  | (ram, 0x3bb538, 1), (register, 0x108, 1) | inferred |
| 351 | 0x3bb4d0 | (register, 0x4040, 8) = int_sext((ram, 0x99b114, 4)) | (register, 0x4040, 8) | (ram, 0x99b114, 4) | inferred |
| 352 | 0x3bb4d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 353 | 0x3bb4dc | (unique, 0x100003fc, 8) = (unique, 0x100003f4, 8) - (register, 0x4040, 8) | (unique, 0x100003fc, 8) | (unique, 0x100003f4, 8), (register, 0x4040, 8) | exact |
| 354 | 0x3bb4dc | (unique, 0x100003f4, 8) = cast((register, 0x40d8, 8)) | (unique, 0x100003f4, 8) | (register, 0x40d8, 8) | inferred |
| 355 | 0x3bb4dc | (register, 0x40b0, 8) = cast((unique, 0x100003fc, 8)) | (register, 0x40b0, 8) | (unique, 0x100003fc, 8) | inferred |
| 356 | 0x3bb4e0 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x10000315, 8) | exact |
| 357 | 0x3bb4e0 | (unique, 0x10000315, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 358 | 0x3bb4e4 | (unique, 0x1000040c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000040c, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 359 | 0x3bb4e4 | (unique, 0x10000404, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000404, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 360 | 0x3bb4e4 | (register, 0x40b0, 8) = cast((unique, 0x10000404, 8)) | (register, 0x40b0, 8) | (unique, 0x10000404, 8) | inferred |
| 361 | 0x3bb4e4 | (register, 0x4008, 8) = cast((unique, 0x1000040c, 8)) | (register, 0x4008, 8) | (unique, 0x1000040c, 8) | inferred |
| 362 | 0x3bb4e8 | (register, 0x4000, 4) = (ram, 0x32dee0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32dee0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 363 | 0x3bb4e8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x20f, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x20f, 4) | inferred |
| 364 | 0x3bb4e8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x20f, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x20f, 4) | inferred |
| 365 | 0x3bb4e8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x20f, 4) | inferred |
| 366 | 0x3bb4e8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x20f, 4) | inferred |
| 367 | 0x3bb4e8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x20f, 4) | inferred |
| 368 | 0x3bb4e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x20f, 4) | inferred |
| 369 | 0x3bb4e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x20f, 4) | inferred |
| 370 | 0x3bb4e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x20f, 4) | inferred |
| 371 | 0x3bb4e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x20f, 4) | inferred |
| 372 | 0x3bb4e8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x20f, 4) | inferred |
| 373 | 0x3bb4e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20f, 4) | inferred |
| 374 | 0x3bb4ec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 375 | 0x3bb4ec | if ((unique, 0x31500, 1)) goto (ram, 0x3bb630, 1) |  | (ram, 0x3bb630, 1), (unique, 0x31500, 1) | inferred |
| 376 | 0x3bb508 | (register, 0x4000, 8) = (ram, 0x327010, 8)((stack, 0xffffffffffffff60, 8), (const, 0x1, 4), (const, 0x4, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (stack, 0xffffffffffffff60, 8), (const, 0x1, 4)... | inferred |
| 377 | 0x3bb508 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x21e, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x21e, 4) | inferred |
| 378 | 0x3bb508 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x21e, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x21e, 4) | inferred |
| 379 | 0x3bb508 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x21e, 4) | inferred |
| 380 | 0x3bb508 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x21e, 4) | inferred |
| 381 | 0x3bb508 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x21e, 4) | inferred |
| 382 | 0x3bb508 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x21e, 4) | inferred |
| 383 | 0x3bb508 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x21e, 4) | inferred |
| 384 | 0x3bb508 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x21e, 4) | inferred |
| 385 | 0x3bb508 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21e, 4) | inferred |
| 386 | 0x3bb508 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x21e, 4) | inferred |
| 387 | 0x3bb508 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21e, 4) | inferred |
| 388 | 0x3bb50c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 389 | 0x3bb50c | if ((unique, 0x31600, 1)) goto (ram, 0x3bb630, 1) |  | (ram, 0x3bb630, 1), (unique, 0x31600, 1) | inferred |
| 390 | 0x3bb514 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 391 | 0x3bb51c | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((stack, 0xffffffffffffff60, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (stack, 0xffffffffffffff60, 8), (unique, 0x2370... | inferred |
| 392 | 0x3bb51c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x22c, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x22c, 4) | inferred |
| 393 | 0x3bb51c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x22c, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x22c, 4) | inferred |
| 394 | 0x3bb51c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x22c, 4) | inferred |
| 395 | 0x3bb51c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x22c, 4) | inferred |
| 396 | 0x3bb51c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x22c, 4) | inferred |
| 397 | 0x3bb51c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x22c, 4) | inferred |
| 398 | 0x3bb51c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x22c, 4) | inferred |
| 399 | 0x3bb51c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x22c, 4) | inferred |
| 400 | 0x3bb51c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x22c, 4) | inferred |
| 401 | 0x3bb51c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x22c, 4) | inferred |
| 402 | 0x3bb51c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22c, 4) | inferred |
| 403 | 0x3bb520 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x3bb520 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb630, 1) |  | (ram, 0x3bb630, 1), (unique, 0x31600, 1) | inferred |
| 405 | 0x3bb52c | (register, 0x4000, 8) = (ram, 0x321020, 8)((register, 0x40b0, 8), (stack, 0xffffffffffffff60, 8)) | (register, 0x4000, 8) | (ram, 0x321020, 8), (register, 0x40b0, 8), (stack, 0xffffffffffffff... | inferred |
| 406 | 0x3bb52c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x233, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x233, 4) | inferred |
| 407 | 0x3bb52c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x233, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x233, 4) | inferred |
| 408 | 0x3bb52c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x233, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x233, 4) | inferred |
| 409 | 0x3bb52c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x233, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x233, 4) | inferred |
| 410 | 0x3bb52c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x233, 4) | inferred |
| 411 | 0x3bb52c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x233, 4) | inferred |
| 412 | 0x3bb52c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x233, 4) | inferred |
| 413 | 0x3bb52c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x233, 4) | inferred |
| 414 | 0x3bb52c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x233, 4) | inferred |
| 415 | 0x3bb52c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x233, 4) | inferred |
| 416 | 0x3bb52c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x233, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x233, 4) | inferred |
| 417 | 0x3bb530 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 418 | 0x3bb530 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb630, 1) |  | (ram, 0x3bb630, 1), (unique, 0x31600, 1) | inferred |
| 419 | 0x3bb534 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 420 | 0x3bb534 | if ((unique, 0x31400, 1)) goto (ram, 0x3bb4c8, 1) |  | (ram, 0x3bb4c8, 1), (unique, 0x31400, 1) | inferred |
| 421 | 0x3bb53c | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0... | inferred |
| 422 | 0x3bb53c | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0... | inferred |
| 423 | 0x3bb53c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 424 | 0x3bb53c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 425 | 0x3bb53c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 426 | 0x3bb53c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 427 | 0x3bb53c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 428 | 0x3bb53c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 429 | 0x3bb53c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 430 | 0x3bb53c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 431 | 0x3bb53c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 432 | 0x3bb544 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 433 | 0x3bb544 | if ((unique, 0x2400, 1)) goto (ram, 0x3bb644, 1) |  | (ram, 0x3bb644, 1), (unique, 0x2400, 1) | inferred |
| 434 | 0x3bb548 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff88, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | inferred |
| 435 | 0x3bb548 | if ((unique, 0x31500, 1)) goto (ram, 0x3bb644, 1) |  | (ram, 0x3bb644, 1), (unique, 0x31500, 1) | inferred |
| 436 | 0x3bb54c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100002fd, 8) | exact |
| 437 | 0x3bb54c | (unique, 0x1000029c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 438 | 0x3bb54c | (unique, 0x100002fd, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 439 | 0x3bb550 | (register, 0x108, 1) = int_equal((register, 0x40c8, 8), (unique, 0x10000414, 8)) | (register, 0x108, 1) | (register, 0x40c8, 8), (unique, 0x10000414, 8) | inferred |
| 440 | 0x3bb550 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 441 | 0x3bb550 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 442 | 0x3bb550 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 443 | 0x3bb550 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 444 | 0x3bb550 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 445 | 0x3bb550 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 446 | 0x3bb550 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 447 | 0x3bb550 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 448 | 0x3bb550 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 449 | 0x3bb550 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 450 | 0x3bb550 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 451 | 0x3bb550 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 452 | 0x3bb550 | (unique, 0x10000414, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000414, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 453 | 0x3bb554 | if ((register, 0x108, 1)) goto (ram, 0x3bb644, 1) |  | (ram, 0x3bb644, 1), (register, 0x108, 1) | inferred |
| 454 | 0x3bb558 | (register, 0x4040, 8) = int_sext((ram, 0x99b110, 4)) | (register, 0x4040, 8) | (ram, 0x99b110, 4) | inferred |
| 455 | 0x3bb55c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 456 | 0x3bb564 | (unique, 0x10000424, 8) = (unique, 0x1000041c, 8) - (register, 0x4040, 8) | (unique, 0x10000424, 8) | (unique, 0x1000041c, 8), (register, 0x4040, 8) | exact |
| 457 | 0x3bb564 | (unique, 0x1000041c, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000041c, 8) | (register, 0x40c8, 8) | inferred |
| 458 | 0x3bb564 | (register, 0x40b0, 8) = cast((unique, 0x10000424, 8)) | (register, 0x40b0, 8) | (unique, 0x10000424, 8) | inferred |
| 459 | 0x3bb568 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 460 | 0x3bb568 | (unique, 0x1000031d, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 461 | 0x3bb56c | (unique, 0x10000434, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000434, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 462 | 0x3bb56c | (unique, 0x1000042c, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000042c, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 463 | 0x3bb56c | (register, 0x40b0, 8) = cast((unique, 0x1000042c, 8)) | (register, 0x40b0, 8) | (unique, 0x1000042c, 8) | inferred |
| 464 | 0x3bb56c | (register, 0x4008, 8) = cast((unique, 0x10000434, 8)) | (register, 0x4008, 8) | (unique, 0x10000434, 8) | inferred |
| 465 | 0x3bb570 | (register, 0x4000, 4) = (ram, 0x32dee0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32dee0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 466 | 0x3bb570 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x26a, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x26a, 4) | inferred |
| 467 | 0x3bb570 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x26a, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x26a, 4) | inferred |
| 468 | 0x3bb570 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x26a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x26a, 4) | inferred |
| 469 | 0x3bb570 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x26a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x26a, 4) | inferred |
| 470 | 0x3bb570 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x26a, 4) | inferred |
| 471 | 0x3bb570 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x26a, 4) | inferred |
| 472 | 0x3bb570 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x26a, 4) | inferred |
| 473 | 0x3bb570 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x26a, 4) | inferred |
| 474 | 0x3bb570 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x26a, 4) | inferred |
| 475 | 0x3bb570 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x26a, 4) | inferred |
| 476 | 0x3bb570 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26a, 4) | inferred |
| 477 | 0x3bb574 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 478 | 0x3bb574 | if ((unique, 0x31500, 1)) goto (ram, 0x3bb640, 1) |  | (ram, 0x3bb640, 1), (unique, 0x31500, 1) | inferred |
| 479 | 0x3bb590 | (register, 0x4000, 8) = (ram, 0x327010, 8)((stack, 0xffffffffffffff60, 8), (const, 0x1, 4), (const, 0x4, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (stack, 0xffffffffffffff60, 8), (const, 0x1, 4)... | inferred |
| 480 | 0x3bb590 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x279, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x279, 4) | inferred |
| 481 | 0x3bb590 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x279, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x279, 4) | inferred |
| 482 | 0x3bb590 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x279, 4) | inferred |
| 483 | 0x3bb590 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x279, 4) | inferred |
| 484 | 0x3bb590 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x279, 4) | inferred |
| 485 | 0x3bb590 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x279, 4) | inferred |
| 486 | 0x3bb590 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x279, 4) | inferred |
| 487 | 0x3bb590 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x279, 4) | inferred |
| 488 | 0x3bb590 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x279, 4) | inferred |
| 489 | 0x3bb590 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x279, 4) | inferred |
| 490 | 0x3bb590 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x279, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x279, 4) | inferred |
| 491 | 0x3bb594 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 492 | 0x3bb594 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb640, 1) |  | (ram, 0x3bb640, 1), (unique, 0x31600, 1) | inferred |
| 493 | 0x3bb59c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 494 | 0x3bb5a4 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((stack, 0xffffffffffffff60, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (stack, 0xffffffffffffff60, 8), (unique, 0x2370... | inferred |
| 495 | 0x3bb5a4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x287, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x287, 4) | inferred |
| 496 | 0x3bb5a4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x287, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x287, 4) | inferred |
| 497 | 0x3bb5a4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x287, 4) | inferred |
| 498 | 0x3bb5a4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x287, 4) | inferred |
| 499 | 0x3bb5a4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x287, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x3bb23c\n0x3bb284"]
    BB1["Block 1\n0x3bb610\n0x3bb62c"]
    BB2["Block 2\n0x3bb288\n0x3bb2a4"]
    BB3["Block 3\n0x3bb610\n0x3bb62c"]
    BB4["Block 4\n0x3bb2a8\n0x3bb2b0"]
    BB5["Block 5\n0x3bb2b4\n0x3bb2c0"]
    BB6["Block 6\n0x3bb2c4\n0x3bb2dc"]
    BB7["Block 7\n0x3bb2e0\n0x3bb2e8"]
    BB8["Block 8\n0x3bb2ec\n0x3bb2f8"]
    BB9["Block 9\n0x3bb2fc\n0x3bb314"]
    BB10["Block 10\n0x3bb318\n0x3bb320"]
    BB11["Block 11\n0x3bb324\n0x3bb330"]
    BB12["Block 12\n0x3bb334\n0x3bb354"]
    BB13["Block 13\n0x3bb610\n0x3bb62c"]
    BB14["Block 14\n0x3bb358\n0x3bb36c"]
    BB15["Block 15\n0x3bb610\n0x3bb62c"]
    BB16["Block 16\n0x3bb370\n0x3bb37c"]
    BB17["Block 17\n0x3bb3d4\n0x3bb3dc"]
    BB18["Block 18\n0x3bb380\n0x3bb394"]
    BB19["Block 19\n0x3bb610\n0x3bb62c"]
    BB20["Block 20\n0x3bb398\n0x3bb3a0"]
    BB21["Block 21\n0x3bb3e0\n0x3bb3e0"]
    BB22["Block 22\n0x3bb3a4\n0x3bb3a8"]
    BB23["Block 23\n0x3bb3ac\n0x3bb3cc"]
    BB24["Block 24\n0x3bb3e4\n0x3bb400"]
    BB25["Block 25\n0x3bb404\n0x3bb420"]
    BB26["Block 26\n0x3bb424\n0x3bb448"]
    BB27["Block 27\n0x3bb44c\n0x3bb454"]
    BB28["Block 28\n0x3bb458\n0x3bb458"]
    BB29["Block 29\n0x3bb45c\n0x3bb46c"]
    BB30["Block 30\n0x3bb470\n0x3bb47c"]
    BB31["Block 31\n0x3bb480\n0x3bb48c"]
    BB32["Block 32\n0x3bb490\n0x3bb494"]
    BB33["Block 33\n0x3bb498\n0x3bb4ac"]
    BB34["Block 34\n0x3bb4b0\n0x3bb4bc"]
    BB35["Block 35\n0x3bb4c0\n0x3bb4c0"]
    BB36["Block 36\n0x3bb4c4\n0x3bb4c4"]
    BB37["Block 37\n0x3bb4c8\n0x3bb4cc"]
    BB38["Block 38\n0x3bb4d0\n0x3bb4ec"]
    BB39["Block 39\n0x3bb4f0\n0x3bb50c"]
    BB40["Block 40\n0x3bb510\n0x3bb520"]
    BB41["Block 41\n0x3bb524\n0x3bb530"]
    BB42["Block 42\n0x3bb630\n0x3bb638"]
    BB43["Block 43\n0x3bb534\n0x3bb534"]
    BB44["Block 44\n0x3bb53c\n0x3bb544"]
    BB45["Block 45\n0x3bb548\n0x3bb548"]
    BB46["Block 46\n0x3bb54c\n0x3bb54c"]
    BB47["Block 47\n0x3bb550\n0x3bb554"]
    BB48["Block 48\n0x3bb558\n0x3bb574"]
    BB49["Block 49\n0x3bb578\n0x3bb594"]
    BB50["Block 50\n0x3bb598\n0x3bb5a8"]
    BB51["Block 51\n0x3bb5ac\n0x3bb5b8"]
    BB52["Block 52\n0x3bb640\n0x3bb640"]
    BB53["Block 53\n0x3bb5bc\n0x3bb5bc"]
    BB54["Block 54\n0x3bb638\n0x3bb638"]
    BB55["Block 55\n0x3bb64c\n0x3bb650"]
    BB56["Block 56\n0x3bb654\n0x3bb654"]
    BB57["Block 57\n0x3bb658\n0x3bb670"]
    BB58["Block 58\n0x3bb674\n0x3bb688"]
    BB59["Block 59\n0x3bb68c\n0x3bb698"]
    BB60["Block 60\n0x3bb69c\n0x3bb6b4"]
    BB61["Block 61\n0x3bb610\n0x3bb62c"]
    BB62["Block 62\n0x3bb610\n0x3bb6b4"]
    BB63["Block 63\n0x3bb60c\n0x3bb62c"]
    BB64["Block 64\n0x3bb5c4\n0x3bb5c8"]
    BB65["Block 65\n0x3bb5cc\n0x3bb5d0"]
    BB66["Block 66\n0x3bb5d4\n0x3bb5d4"]
    BB67["Block 67\n0x3bb5d8\n0x3bb5f0"]
    BB68["Block 68\n0x3bb5f4\n0x3bb608"]
    BB69["Block 69\n0x3bb60c\n0x3bb62c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB62
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB62
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB62
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB62
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB69
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB62
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB64
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB64
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB64
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB64
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB29
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB32
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB44
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB54
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB37
    BB44 -->|"branch false"| BB54
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB54
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB54
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB52
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB52
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB47
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB57
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB69
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB64 -->|"branch false"| BB69
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB67
    BB68 -->|"fallthrough"| BB69
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bb23c | 0x3bb284 | 0 | 2 |
| 1 | 0x3bb610 | 0x3bb62c | 1 | 0 |
| 2 | 0x3bb288 | 0x3bb2a4 | 1 | 2 |
| 3 | 0x3bb610 | 0x3bb62c | 1 | 0 |
| 4 | 0x3bb2a8 | 0x3bb2b0 | 1 | 1 |
| 5 | 0x3bb2b4 | 0x3bb2c0 | 2 | 2 |
| 6 | 0x3bb2c4 | 0x3bb2dc | 1 | 1 |
| 7 | 0x3bb2e0 | 0x3bb2e8 | 2 | 2 |
| 8 | 0x3bb2ec | 0x3bb2f8 | 1 | 2 |
| 9 | 0x3bb2fc | 0x3bb314 | 2 | 1 |
| 10 | 0x3bb318 | 0x3bb320 | 2 | 2 |
| 11 | 0x3bb324 | 0x3bb330 | 1 | 2 |
| 12 | 0x3bb334 | 0x3bb354 | 2 | 2 |
| 13 | 0x3bb610 | 0x3bb62c | 1 | 0 |
| 14 | 0x3bb358 | 0x3bb36c | 1 | 2 |
| 15 | 0x3bb610 | 0x3bb62c | 1 | 0 |
| 16 | 0x3bb370 | 0x3bb37c | 1 | 2 |
| 17 | 0x3bb3d4 | 0x3bb3dc | 1 | 1 |
| 18 | 0x3bb380 | 0x3bb394 | 1 | 2 |
| 19 | 0x3bb610 | 0x3bb62c | 1 | 0 |
| 20 | 0x3bb398 | 0x3bb3a0 | 1 | 2 |
| 21 | 0x3bb3e0 | 0x3bb3e0 | 1 | 1 |
| 22 | 0x3bb3a4 | 0x3bb3a8 | 1 | 1 |
| 23 | 0x3bb3ac | 0x3bb3cc | 2 | 2 |
| 24 | 0x3bb3e4 | 0x3bb400 | 2 | 2 |
| 25 | 0x3bb404 | 0x3bb420 | 1 | 2 |
| 26 | 0x3bb424 | 0x3bb448 | 1 | 2 |
| 27 | 0x3bb44c | 0x3bb454 | 1 | 2 |
| 28 | 0x3bb458 | 0x3bb458 | 1 | 1 |
| 29 | 0x3bb45c | 0x3bb46c | 2 | 2 |
| 30 | 0x3bb470 | 0x3bb47c | 1 | 2 |
| 31 | 0x3bb480 | 0x3bb48c | 2 | 1 |
| 32 | 0x3bb490 | 0x3bb494 | 2 | 2 |
| 33 | 0x3bb498 | 0x3bb4ac | 1 | 2 |
| 34 | 0x3bb4b0 | 0x3bb4bc | 2 | 2 |
| 35 | 0x3bb4c0 | 0x3bb4c0 | 1 | 2 |
| 36 | 0x3bb4c4 | 0x3bb4c4 | 1 | 1 |
| 37 | 0x3bb4c8 | 0x3bb4cc | 2 | 2 |
| 38 | 0x3bb4d0 | 0x3bb4ec | 1 | 2 |
| 39 | 0x3bb4f0 | 0x3bb50c | 1 | 2 |
| 40 | 0x3bb510 | 0x3bb520 | 1 | 2 |
| 41 | 0x3bb524 | 0x3bb530 | 1 | 2 |
| 42 | 0x3bb630 | 0x3bb638 | 4 | 1 |
| 43 | 0x3bb534 | 0x3bb534 | 1 | 2 |
| 44 | 0x3bb53c | 0x3bb544 | 4 | 2 |
| 45 | 0x3bb548 | 0x3bb548 | 1 | 2 |
| 46 | 0x3bb54c | 0x3bb54c | 1 | 1 |
| 47 | 0x3bb550 | 0x3bb554 | 2 | 2 |
| 48 | 0x3bb558 | 0x3bb574 | 1 | 2 |
| 49 | 0x3bb578 | 0x3bb594 | 1 | 2 |
| 50 | 0x3bb598 | 0x3bb5a8 | 1 | 2 |
| 51 | 0x3bb5ac | 0x3bb5b8 | 1 | 2 |
| 52 | 0x3bb640 | 0x3bb640 | 4 | 1 |
| 53 | 0x3bb5bc | 0x3bb5bc | 1 | 2 |
| 54 | 0x3bb638 | 0x3bb638 | 6 | 2 |
| 55 | 0x3bb64c | 0x3bb650 | 1 | 2 |
| 56 | 0x3bb654 | 0x3bb654 | 1 | 1 |
| 57 | 0x3bb658 | 0x3bb670 | 2 | 2 |
| 58 | 0x3bb674 | 0x3bb688 | 2 | 1 |
| 59 | 0x3bb68c | 0x3bb698 | 2 | 2 |
| 60 | 0x3bb69c | 0x3bb6b4 | 1 | 2 |
| 61 | 0x3bb610 | 0x3bb62c | 1 | 0 |
| 62 | 0x3bb610 | 0x3bb6b4 | 1 | 0 |
| 63 | 0x3bb60c | 0x3bb62c | 1 | 0 |
| 64 | 0x3bb5c4 | 0x3bb5c8 | 4 | 2 |
| 65 | 0x3bb5cc | 0x3bb5d0 | 1 | 2 |
| 66 | 0x3bb5d4 | 0x3bb5d4 | 1 | 1 |
| 67 | 0x3bb5d8 | 0x3bb5f0 | 2 | 2 |
| 68 | 0x3bb5f4 | 0x3bb608 | 2 | 1 |
| 69 | 0x3bb60c | 0x3bb62c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 67 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x3bb23c\n0x3bb287"]
    BB1["Block 1\n0x3bb288\n0x3bb2a7"]
    BB2["Block 2\n0x3bb2a8\n0x3bb2b3"]
    BB3["Block 3\n0x3bb2b4\n0x3bb2c3"]
    BB4["Block 4\n0x3bb2c4\n0x3bb2df"]
    BB5["Block 5\n0x3bb2e0\n0x3bb2eb"]
    BB6["Block 6\n0x3bb2ec\n0x3bb2fb"]
    BB7["Block 7\n0x3bb2fc\n0x3bb317"]
    BB8["Block 8\n0x3bb318\n0x3bb323"]
    BB9["Block 9\n0x3bb324\n0x3bb333"]
    BB10["Block 10\n0x3bb334\n0x3bb357"]
    BB11["Block 11\n0x3bb358\n0x3bb36f"]
    BB12["Block 12\n0x3bb370\n0x3bb37f"]
    BB13["Block 13\n0x3bb380\n0x3bb397"]
    BB14["Block 14\n0x3bb398\n0x3bb3a3"]
    BB15["Block 15\n0x3bb3a4\n0x3bb3ab"]
    BB16["Block 16\n0x3bb3ac\n0x3bb3cf"]
    BB17["Block 17\n0x3bb3d0\n0x3bb3d3"]
    BB18["Block 18\n0x3bb3d4\n0x3bb3df"]
    BB19["Block 19\n0x3bb3e0\n0x3bb3e3"]
    BB20["Block 20\n0x3bb3e4\n0x3bb403"]
    BB21["Block 21\n0x3bb404\n0x3bb423"]
    BB22["Block 22\n0x3bb424\n0x3bb44b"]
    BB23["Block 23\n0x3bb44c\n0x3bb457"]
    BB24["Block 24\n0x3bb458\n0x3bb45b"]
    BB25["Block 25\n0x3bb45c\n0x3bb46f"]
    BB26["Block 26\n0x3bb470\n0x3bb47f"]
    BB27["Block 27\n0x3bb480\n0x3bb48f"]
    BB28["Block 28\n0x3bb490\n0x3bb497"]
    BB29["Block 29\n0x3bb498\n0x3bb4af"]
    BB30["Block 30\n0x3bb4b0\n0x3bb4bf"]
    BB31["Block 31\n0x3bb4c0\n0x3bb4c3"]
    BB32["Block 32\n0x3bb4c4\n0x3bb4c7"]
    BB33["Block 33\n0x3bb4c8\n0x3bb4cf"]
    BB34["Block 34\n0x3bb4d0\n0x3bb4ef"]
    BB35["Block 35\n0x3bb4f0\n0x3bb50f"]
    BB36["Block 36\n0x3bb510\n0x3bb523"]
    BB37["Block 37\n0x3bb524\n0x3bb533"]
    BB38["Block 38\n0x3bb534\n0x3bb537"]
    BB39["Block 39\n0x3bb538\n0x3bb53b"]
    BB40["Block 40\n0x3bb53c\n0x3bb547"]
    BB41["Block 41\n0x3bb548\n0x3bb54b"]
    BB42["Block 42\n0x3bb54c\n0x3bb54f"]
    BB43["Block 43\n0x3bb550\n0x3bb557"]
    BB44["Block 44\n0x3bb558\n0x3bb577"]
    BB45["Block 45\n0x3bb578\n0x3bb597"]
    BB46["Block 46\n0x3bb598\n0x3bb5ab"]
    BB47["Block 47\n0x3bb5ac\n0x3bb5bb"]
    BB48["Block 48\n0x3bb5bc\n0x3bb5bf"]
    BB49["Block 49\n0x3bb5c0\n0x3bb5c3"]
    BB50["Block 50\n0x3bb5c4\n0x3bb5cb"]
    BB51["Block 51\n0x3bb5cc\n0x3bb5d3"]
    BB52["Block 52\n0x3bb5d4\n0x3bb5d7"]
    BB53["Block 53\n0x3bb5d8\n0x3bb5f3"]
    BB54["Block 54\n0x3bb5f4\n0x3bb60b"]
    BB55["Block 55\n0x3bb60c\n0x3bb60f"]
    BB56["Block 56\n0x3bb610\n0x3bb62f"]
    BB57["Block 57\n0x3bb630\n0x3bb63b"]
    BB58["Block 58\n0x3bb63c\n0x3bb63f"]
    BB59["Block 59\n0x3bb640\n0x3bb643"]
    BB60["Block 60\n0x3bb644\n0x3bb64b"]
    BB61["Block 61\n0x3bb64c\n0x3bb653"]
    BB62["Block 62\n0x3bb654\n0x3bb657"]
    BB63["Block 63\n0x3bb658\n0x3bb673"]
    BB64["Block 64\n0x3bb674\n0x3bb68b"]
    BB65["Block 65\n0x3bb68c\n0x3bb69b"]
    BB66["Block 66\n0x3bb69c\n0x3bb6bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB56
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB56
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB56
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB56
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB56
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB55
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB50
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB50
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB50
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB50
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB40
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB57
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB57
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB57
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB57
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB33
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB60
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB60
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB60
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB59
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB59
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB59
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB59
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB43
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB60
    BB50 -->|"CONDITIONAL JUMP"| BB55
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB65
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB55
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB56
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bb23c | 0x3bb287 | 19 |
| 1 | 0x3bb288 | 0x3bb2a7 | 8 |
| 2 | 0x3bb2a8 | 0x3bb2b3 | 3 |
| 3 | 0x3bb2b4 | 0x3bb2c3 | 4 |
| 4 | 0x3bb2c4 | 0x3bb2df | 7 |
| 5 | 0x3bb2e0 | 0x3bb2eb | 3 |
| 6 | 0x3bb2ec | 0x3bb2fb | 4 |
| 7 | 0x3bb2fc | 0x3bb317 | 7 |
| 8 | 0x3bb318 | 0x3bb323 | 3 |
| 9 | 0x3bb324 | 0x3bb333 | 4 |
| 10 | 0x3bb334 | 0x3bb357 | 9 |
| 11 | 0x3bb358 | 0x3bb36f | 6 |
| 12 | 0x3bb370 | 0x3bb37f | 4 |
| 13 | 0x3bb380 | 0x3bb397 | 6 |
| 14 | 0x3bb398 | 0x3bb3a3 | 3 |
| 15 | 0x3bb3a4 | 0x3bb3ab | 2 |
| 16 | 0x3bb3ac | 0x3bb3cf | 9 |
| 17 | 0x3bb3d0 | 0x3bb3d3 | 1 |
| 18 | 0x3bb3d4 | 0x3bb3df | 3 |
| 19 | 0x3bb3e0 | 0x3bb3e3 | 1 |
| 20 | 0x3bb3e4 | 0x3bb403 | 8 |
| 21 | 0x3bb404 | 0x3bb423 | 8 |
| 22 | 0x3bb424 | 0x3bb44b | 10 |
| 23 | 0x3bb44c | 0x3bb457 | 3 |
| 24 | 0x3bb458 | 0x3bb45b | 1 |
| 25 | 0x3bb45c | 0x3bb46f | 5 |
| 26 | 0x3bb470 | 0x3bb47f | 4 |
| 27 | 0x3bb480 | 0x3bb48f | 4 |
| 28 | 0x3bb490 | 0x3bb497 | 2 |
| 29 | 0x3bb498 | 0x3bb4af | 6 |
| 30 | 0x3bb4b0 | 0x3bb4bf | 4 |
| 31 | 0x3bb4c0 | 0x3bb4c3 | 1 |
| 32 | 0x3bb4c4 | 0x3bb4c7 | 1 |
| 33 | 0x3bb4c8 | 0x3bb4cf | 2 |
| 34 | 0x3bb4d0 | 0x3bb4ef | 8 |
| 35 | 0x3bb4f0 | 0x3bb50f | 8 |
| 36 | 0x3bb510 | 0x3bb523 | 5 |
| 37 | 0x3bb524 | 0x3bb533 | 4 |
| 38 | 0x3bb534 | 0x3bb537 | 1 |
| 39 | 0x3bb538 | 0x3bb53b | 1 |
| 40 | 0x3bb53c | 0x3bb547 | 3 |
| 41 | 0x3bb548 | 0x3bb54b | 1 |
| 42 | 0x3bb54c | 0x3bb54f | 1 |
| 43 | 0x3bb550 | 0x3bb557 | 2 |
| 44 | 0x3bb558 | 0x3bb577 | 8 |
| 45 | 0x3bb578 | 0x3bb597 | 8 |
| 46 | 0x3bb598 | 0x3bb5ab | 5 |
| 47 | 0x3bb5ac | 0x3bb5bb | 4 |
| 48 | 0x3bb5bc | 0x3bb5bf | 1 |
| 49 | 0x3bb5c0 | 0x3bb5c3 | 1 |
| 50 | 0x3bb5c4 | 0x3bb5cb | 2 |
| 51 | 0x3bb5cc | 0x3bb5d3 | 2 |
| 52 | 0x3bb5d4 | 0x3bb5d7 | 1 |
| 53 | 0x3bb5d8 | 0x3bb5f3 | 7 |
| 54 | 0x3bb5f4 | 0x3bb60b | 6 |
| 55 | 0x3bb60c | 0x3bb60f | 1 |
| 56 | 0x3bb610 | 0x3bb62f | 8 |
| 57 | 0x3bb630 | 0x3bb63b | 3 |
| 58 | 0x3bb63c | 0x3bb63f | 1 |
| 59 | 0x3bb640 | 0x3bb643 | 1 |
| 60 | 0x3bb644 | 0x3bb64b | 2 |
| 61 | 0x3bb64c | 0x3bb653 | 2 |
| 62 | 0x3bb654 | 0x3bb657 | 1 |
| 63 | 0x3bb658 | 0x3bb673 | 7 |
| 64 | 0x3bb674 | 0x3bb68b | 6 |
| 65 | 0x3bb68c | 0x3bb69b | 4 |
| 66 | 0x3bb69c | 0x3bb6bb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 14 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 27 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 38 | 42 |
| 41 | 43 |
| 34 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 48 | 52 |
| 51 | 53 |
| 34 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 54 | 59 |
| 59 | 60 |
| 0 | 62 |
| 24 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 65 | 68 |
| 16 | 69 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bada4, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x323da0, 8) |
| call_arg | callee: (ram, 0x32f820, 8) |
| call_arg | callee: (ram, 0x3baf5c, 8) |
| call_arg | callee: (ram, 0x32bd50, 8) |
| call_arg | callee: (ram, 0x31c3b0, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32b8f0, 8) |
| call_arg | callee: (ram, 0x3bb0c4, 8) |
| call_arg | callee: (ram, 0x32dee0, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x321020, 8) |
| call_arg | callee: (ram, 0x32dee0, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x330160, 8) |
| call_arg | callee: (ram, 0x3191f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpStreamWrite["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> RpClumpStreamWrite
    RpClumpStreamGetSize_callee["RpClumpStreamGetSize"]
    RpClumpStreamWrite -->|"call"| RpClumpStreamGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpClumpStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpClumpStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RpClumpStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RpClumpStreamWrite -->|"call"| RwStreamWrite_callee
    _rwFrameListInitialize_callee["_rwFrameListInitialize"]
    RpClumpStreamWrite -->|"call"| _rwFrameListInitialize_callee
    _rwFrameListStreamWrite_callee["_rwFrameListStreamWrite"]
    RpClumpStreamWrite -->|"call"| _rwFrameListStreamWrite_callee
    GeometryListInitialize_callee["GeometryListInitialize"]
    RpClumpStreamWrite -->|"call"| GeometryListInitialize_callee
    RpGeometryStreamGetSize_callee["RpGeometryStreamGetSize"]
    RpClumpStreamWrite -->|"call"| RpGeometryStreamGetSize_callee
    _rwFrameListDeinitialize_callee["_rwFrameListDeinitialize"]
    RpClumpStreamWrite -->|"call"| _rwFrameListDeinitialize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpClumpStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpClumpStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RpClumpStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RpClumpStreamWrite -->|"call"| RwStreamWrite_callee
    RpGeometryStreamWrite_callee["RpGeometryStreamWrite"]
    RpClumpStreamWrite -->|"call"| RpGeometryStreamWrite_callee
    ClumpAtomicStreamWrite_callee["ClumpAtomicStreamWrite"]
    RpClumpStreamWrite -->|"call"| ClumpAtomicStreamWrite_callee
    _rwFrameListFindFrame_callee["_rwFrameListFindFrame"]
    RpClumpStreamWrite -->|"call"| _rwFrameListFindFrame_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpClumpStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RpClumpStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RpLightStreamWrite_callee["RpLightStreamWrite"]
    RpClumpStreamWrite -->|"call"| RpLightStreamWrite_callee
    _rwFrameListFindFrame_callee["_rwFrameListFindFrame"]
    RpClumpStreamWrite -->|"call"| _rwFrameListFindFrame_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpClumpStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RpClumpStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwCameraStreamWrite_callee["RwCameraStreamWrite"]
    RpClumpStreamWrite -->|"call"| RwCameraStreamWrite_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpStreamWrite -->|"call"| RpGeometryDestroy_callee
    None_callee[""]
    RpClumpStreamWrite --->|"indirect"| None_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpStreamWrite -->|"call"| RpGeometryDestroy_callee
    None_callee[""]
    RpClumpStreamWrite --->|"indirect"| None_callee
    _rwFrameListDeinitialize_callee["_rwFrameListDeinitialize"]
    RpClumpStreamWrite -->|"call"| _rwFrameListDeinitialize_callee
    _rwPluginRegistryWriteDataChunks_callee["_rwPluginRegistryWriteDataChunks"]
    RpClumpStreamWrite -->|"call"| _rwPluginRegistryWriteDataChunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpStreamWrite` | `—` | `0x322d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpStreamGetSize` | `—` | `0x3bada4` | `0x3bb264` | No | No |  |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bb280` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bb2a0` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x3bb340` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x3bb350` | No | Yes | RwStreamWrite |
| `_rwFrameListInitialize` | `—` | `0x323da0` | `0x3bb368` | No | Yes | _rwFrameListInitialize |
| `_rwFrameListStreamWrite` | `—` | `0x32f820` | `0x3bb378` | No | Yes | _rwFrameListStreamWrite |
| `GeometryListInitialize` | `—` | `0x3baf5c` | `0x3bb390` | No | No |  |
| `RpGeometryStreamGetSize` | `—` | `0x32bd50` | `0x3bb3b4` | No | Yes | RpGeometryStreamGetSize |
| `_rwFrameListDeinitialize` | `—` | `0x31c3b0` | `0x3bb3d8` | No | Yes | _rwFrameListDeinitialize |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bb3fc` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bb41c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x3bb434` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x3bb444` | No | Yes | RwStreamWrite |
| `RpGeometryStreamWrite` | `—` | `0x32b8f0` | `0x3bb468` | No | Yes | RpGeometryStreamWrite |
| `ClumpAtomicStreamWrite` | `—` | `0x3bb0c4` | `0x3bb4a0` | No | No |  |
| `_rwFrameListFindFrame` | `—` | `0x32dee0` | `0x3bb4e8` | No | Yes | _rwFrameListFindFrame |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bb508` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3bb51c` | No | Yes | RwStreamWriteInt32 |
| `RpLightStreamWrite` | `—` | `0x321020` | `0x3bb52c` | No | Yes | RpLightStreamWrite |
| `_rwFrameListFindFrame` | `—` | `0x32dee0` | `0x3bb570` | No | Yes | _rwFrameListFindFrame |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bb590` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3bb5a4` | No | Yes | RwStreamWriteInt32 |
| `RwCameraStreamWrite` | `—` | `0x330160` | `0x3bb5b4` | No | Yes | RwCameraStreamWrite |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3bb5e0` | No | Yes | RpGeometryDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bb608` | Yes | No |  |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3bb660` | No | Yes | RpGeometryDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bb688` | Yes | No |  |
| `_rwFrameListDeinitialize` | `—` | `0x31c3b0` | `0x3bb690` | No | Yes | _rwFrameListDeinitialize |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x32dfa0` | `0x3bb6ac` | No | Yes | _rwPluginRegistryWriteDataChunks |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942738` | — | — | DATA | No | Yes |
| `0x322d1c` | RpClumpStreamWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x86ae58` | — | — | INDIRECTION | No | Yes |
| `0x898430` | — | — | DATA | No | Yes |
