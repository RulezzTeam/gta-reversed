# Function: `RpClumpStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bada4` |
| **Signature** | `RwUInt32 RpClumpStreamGetSize(RpClump * clump)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x3bada4` .. `0x3baf5b` |

## Function Metadata

**Comment:**

baclump.cpp:4199
DWARF DIE: 1ac676
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bada4
 * Signature: RwUInt32 RpClumpStreamGetSize(RpClump * clump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFrameListInitialize @ 0x323da0 | (global)
 * CALLEE: _rwFrameListStreamGetSize @ 0x31de50 | (global)
 * CALLEE: _rwFrameListDeinitialize @ 0x31c3b0 | (global)
 * CALLEE: GeometryListInitialize @ 0x3baf5c | (global)
 * CALLEE: RpGeometryStreamGetSize @ 0x32bd50 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * CALLEE: RpLightStreamGetSize @ 0x323790 | (global)
 * CALLEE: RwCameraStreamGetSize @ 0x31fbc0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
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
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: long | long
 * TYPE: rpGeometryList * | rpGeometryList
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: RwCamera * | RwCamera
 * TYPE: RpLight * | RpLight
 */

/* baclump.cpp:4199
   DWARF DIE: 1ac676
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RpClumpStreamGetSize(RpClump *clump)

{
  RwUInt32 RVar1;
  RwUInt32 RVar2;
  RwInt32 RVar3;
  rwFrameList *prVar4;
  rpGeometryList *prVar5;
  RwLLLink *pRVar6;
  RpLight *light;
  RwCamera *camera;
  int iVar7;
  long lVar8;
  RwLLLink *pRVar9;
  rpGeometryList local_60;
  rwFrameList rStack_50;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: rwFrameList fl@[???]
                       Unresolved local var: rpGeometryList gl@[???] */
  prVar4 = _rwFrameListInitialize(&rStack_50,(clump->object).parent);
  RVar2 = 0;
  if (prVar4 != (rwFrameList *)0x0) {
    RVar1 = _rwFrameListStreamGetSize(&rStack_50);
    _rwFrameListDeinitialize(&rStack_50);
    local_60.numGeoms = 0;
    prVar5 = GeometryListInitialize(&local_60,clump);
    RVar2 = 0;
    if (prVar5 != (rpGeometryList *)0x0) {
                    /* Begin: inline RwUInt32 GeometryListStreamGetSize(rpGeometryList * geomList)
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwInt32 i@[???] */
      if (local_60.numGeoms < 1) {
        iVar7 = 0x10;
      }
      else {
        lVar8 = 0;
        iVar7 = 0x10;
        do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RpGeometry * geom@[???] */
          RVar2 = RpGeometryStreamGetSize(local_60.geometries[lVar8]);
          lVar8 = lVar8 + 1;
          iVar7 = iVar7 + RVar2 + 0xc;
        } while (lVar8 < local_60.numGeoms);
      }
      iVar7 = RVar1 + iVar7 + 0x30;
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
      if (local_60.numGeoms != 0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwInt32 i@[???] */
        if (0 < local_60.numGeoms) {
          lVar8 = 0;
          do {
            RpGeometryDestroy(local_60.geometries[lVar8]);
            lVar8 = lVar8 + 1;
          } while (lVar8 < local_60.numGeoms);
        }
        (**(code **)((long)RwEngineInstance + 0x250))(local_60.geometries);
      }
                    /* Begin: inline RpClump * RpClumpForAllAtomics(RpClump * clump,
                       RpAtomicCallBack callback, void * pData)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * next@[???] */
      pRVar6 = (clump->atomicList).link.next;
      while (pRVar6 != &(clump->atomicList).link) {
        pRVar9 = pRVar6 + -6;
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: RpAtomic * atomic@[???] */
        pRVar6 = pRVar6->next;
                    /* Begin: inline RpAtomic * ClumpAtomicAddSize(RpAtomic * atomic, void * pData)
                        */
        RVar3 = _rwPluginRegistryGetSize(&atomicTKList,pRVar9);
        iVar7 = iVar7 + RVar3 + 0x34;
      }
                    /* Begin: inline RpClump * RpClumpForAllLights(RpClump * clump, RpLightCallBack
                       callback, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
      pRVar6 = (clump->lightList).link.next;
      do {
        if (pRVar6 == &(clump->lightList).link) break;
                    /* Begin: lexical_block_3_0
                       Unresolved local var: RpLight * light@[???] */
        pRVar9 = pRVar6->next;
        light = (RpLight *)((long)pRVar6 + (-8 - (long)_rpClumpLightExtOffset));
                    /* Begin: inline RpLight * ClumpLightAddSize(RpLight * light, void * pData) */
        RVar2 = RpLightStreamGetSize(light);
        iVar7 = iVar7 + RVar2 + 0x1c;
        pRVar6 = pRVar9;
      } while (light != (RpLight *)0x0);
                    /* Begin: inline RpClump * RpClumpForAllCameras(RpClump * clump,
                       RwCameraCallBack callback, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
      pRVar6 = (clump->cameraList).link.next;
      do {
        if (pRVar6 == &(clump->cameraList).link) break;
                    /* Begin: lexical_block_4_0
                       Unresolved local var: RwCamera * camera@[???] */
        pRVar9 = pRVar6->next;
        camera = (RwCamera *)((long)pRVar6 + (-8 - (long)_rpClumpCameraExtOffset));
                    /* Begin: inline RwCamera * ClumpCameraAddSize(RwCamera * camera, void * pData)
                        */
        RVar2 = RwCameraStreamGetSize(camera);
        iVar7 = iVar7 + RVar2 + 0x1c;
        pRVar6 = pRVar9;
      } while (camera != (RwCamera *)0x0);
      RVar3 = _rwPluginRegistryGetSize(&clumpTKList,clump);
      RVar2 = iVar7 + RVar3 + 0xc;
    }
  }
  return RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bada4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3badc0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3badc0` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3badc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3badc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3badc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323da0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x3badc8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3badc8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3badc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3badc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3badcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3badcc` | **CBRANCH** | `` | `(ram, 0x3baf44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3badcc` | **COPY** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x3badd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3badd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31de50, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x3badd4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3badd4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3badd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3badd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3baddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3bade0` | **CALL** | `` | `(ram, 0x31c3b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x3bade0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3bade0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3bade0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3bade0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3badec` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x3badf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3baf5c, 8), (register, 0x8, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x3badf0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3badf0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3badf0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3badf0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3badf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3badf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x3badf4` | **CBRANCH** | `` | `(ram, 0x3baf44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3badf4` | **COPY** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x3bae00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 36 | `0x3bae00` | **CBRANCH** | `` | `(ram, 0x3bae34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3bae04` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x3bae08` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 39 | `0x3bae0c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3bae0c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3bae0c` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3bae0c` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3bae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3bae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3bae0c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3bae10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x3bae10` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffffa0, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3bae14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bd50, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x3bae14` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3bae14` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3bae14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3bae14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3bae14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3bae18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffa8, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x3bae1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | Integer addition |
| 56 | `0x3bae20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x3bae24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 58 | `0x3bae2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 59 | `0x3bae2c` | **CBRANCH** | `` | `(ram, 0x3bae0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3bae34` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 61 | `0x3bae38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Integer addition |
| 62 | `0x3bae38` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3bae38` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3bae38` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3bae38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3bae38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3bae38` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3bae3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x30, 4)` | Integer addition |
| 69 | `0x3bae40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x3bae40` | **CBRANCH** | `` | `(ram, 0x3bae84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3bae48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffa8, 4)` | Signed integer less-than (<) |
| 72 | `0x3bae48` | **CBRANCH** | `` | `(ram, 0x3bae6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3bae4c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x3bae50` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3bae50` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3bae50` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3bae50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3bae50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3bae50` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3bae54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x3bae54` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffffa0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3bae58` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x3bae58` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3bae58` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3bae58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3bae58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3bae58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3bae5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffa8, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x3bae60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x3bae68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 91 | `0x3bae68` | **CBRANCH** | `` | `(ram, 0x3bae50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3bae6c` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3bae6c` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3bae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3bae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3bae6c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3bae7c` | **INT_ADD** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x250, 8)` | Integer addition |
| 98 | `0x3bae7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x3bae7c` | **CAST** | `(unique, 0x100001f1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 100 | `0x3bae7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 101 | `0x3bae80` | **CALLIND** | `` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)` | Indirect (virtual/computed) function call |
| 102 | `0x3bae80` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3bae80` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3bae80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3bae80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3bae84` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3bae84` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3bae84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3bae84` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3bae88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 111 | `0x3bae88` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3bae88` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3bae88` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3bae8c` | **INT_NOTEQUAL** | `(unique, 0x1000017c, 1)` | `(unique, 0x10000174, 8), (unique, 0x10000201, 8)` | Integer inequality comparison (!=) |
| 115 | `0x3bae8c` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x3bae90` | **CBRANCH** | `` | `(ram, 0x3baebc, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3bae90` | **MULTIEQUAL** | `(unique, 0x10000170, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3bae90` | **MULTIEQUAL** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3bae90` | **MULTIEQUAL** | `(unique, 0x1000017d, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3bae90` | **MULTIEQUAL** | `(unique, 0x10000181, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3bae90` | **MULTIEQUAL** | `(unique, 0x10000185, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3bae90` | **MULTIEQUAL** | `(unique, 0x10000189, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3bae9c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 124 | `0x3bae9c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3bae9c` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000174, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 126 | `0x3baea4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x100000d8, 8), (register, 0x4008, 8)` | Direct function call |
| 127 | `0x3baea4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(unique, 0x1000017d, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3baea4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(unique, 0x10000181, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3baea4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000185, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3baea4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000189, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3baea4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3baea8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000170, 4), (register, 0x4000, 4)` | Integer addition |
| 133 | `0x3baeb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x34, 4)` | Integer addition |
| 134 | `0x3baec0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 135 | `0x3baec0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3baec0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3baec0` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3baec4` | **COPY** | `(unique, 0x100001e1, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 139 | `0x3baec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x10000209, 8)` | Integer equality comparison (==) |
| 140 | `0x3baec8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100001e1, 8), (unique, 0x100001e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3baec8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000170, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3baec8` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(unique, 0x1000017d, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3baec8` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(unique, 0x10000181, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3baec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000185, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3baec8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000189, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3baec8` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x3baecc` | **CBRANCH** | `` | `(ram, 0x3baef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3baed0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b114, 4)` | Sign-extend integer to a larger bit-width |
| 149 | `0x3baed8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 150 | `0x3baed8` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3baedc` | **INT_ADD** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (unique, 0x10000150, 8)` | Integer addition |
| 152 | `0x3baedc` | **INT_SUB** | `(unique, 0x10000150, 8)` | `(const, 0xfffffffffffffff8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 153 | `0x3baedc` | **CAST** | `(unique, 0x10000211, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 154 | `0x3baedc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000219, 8)` | Type cast without changing bit representation |
| 155 | `0x3baee4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323790, 8), (register, 0x40a0, 8)` | Direct function call |
| 156 | `0x3baee4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3baee4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3baee4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3baee4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3baee8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | Integer addition |
| 161 | `0x3baeec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1c, 4)` | Integer addition |
| 162 | `0x3baef0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x3baef0` | **CBRANCH** | `` | `(ram, 0x3baec8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3baef0` | **COPY** | `(unique, 0x100001e9, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 165 | `0x3baef4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3baef4` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3baef4` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3baef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3baef4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3baef8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 171 | `0x3baef8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3baef8` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3baef8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3baefc` | **COPY** | `(unique, 0x100001d1, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 175 | `0x3baf00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x10000221, 8)` | Integer equality comparison (==) |
| 176 | `0x3baf00` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100001d1, 8), (unique, 0x100001d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3baf00` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3baf00` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3baf00` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3baf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3baf00` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3baf00` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x3baf04` | **CBRANCH** | `` | `(ram, 0x3baf2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x3baf08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b110, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x3baf10` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8)` | Load value from memory address |
| 186 | `0x3baf10` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3baf14` | **INT_ADD** | `(unique, 0x10000231, 8)` | `(unique, 0x10000229, 8), (unique, 0x10000168, 8)` | Integer addition |
| 188 | `0x3baf14` | **INT_SUB** | `(unique, 0x10000168, 8)` | `(const, 0xfffffffffffffff8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 189 | `0x3baf14` | **CAST** | `(unique, 0x10000229, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 190 | `0x3baf14` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000231, 8)` | Type cast without changing bit representation |
| 191 | `0x3baf1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fbc0, 8), (register, 0x40a0, 8)` | Direct function call |
| 192 | `0x3baf1c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3baf1c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3baf1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3baf1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3baf20` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | Integer addition |
| 197 | `0x3baf24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1c, 4)` | Integer addition |
| 198 | `0x3baf28` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 199 | `0x3baf28` | **CBRANCH** | `` | `(ram, 0x3baf00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3baf28` | **COPY** | `(unique, 0x100001d9, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 201 | `0x3baf2c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3baf2c` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3baf2c` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3baf2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3baf2c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3baf38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x100000e0, 8), (register, 0x4000, 8)` | Direct function call |
| 207 | `0x3baf38` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3baf38` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3baf38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3baf38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3baf38` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0x95bea0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3baf3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | Integer addition |
| 213 | `0x3baf40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 214 | `0x3baf44` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3baf44` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3baf44` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3baf44` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3baf58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 219 | `0x3baf58` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 220 | `0x3baf58` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 221 | `0x3baf58` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 222 | `0x3baf58` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 54 | 139 | 85 |
| clump | (register, 0x4000, 8) | ? | — | 71 | 1351 | 1280 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1070 | 1070 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1070 | 1071 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1071 | 1072 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1072 | 1073 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1073 | 1092 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1074 | 1343 | 269 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1074 | 1092 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1088 | 1092 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1075 | 1344 | 269 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1075 | 1089 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 206 | 1088 | 882 |
| pRVar9 | (register, 0x4008, 8) | ? | — | 233 | 1366 | 1133 |
| pRVar9 | (register, 0x40b8, 8) | ? | — | 279 | 1372 | 1093 |
| pRVar9 | (register, 0x40b8, 8) | ? | — | 319 | 1370 | 1051 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 113 | 950 | 837 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 180 | 921 | 741 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 180 | 1344 | 1164 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 164 | 921 | 757 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 113 | 1343 | 1230 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 89 | 950 | 861 |
| prVar5 | (register, 0x4000, 8) | ? | — | 71 | 72 | 1 |
| prVar4 | (register, 0x4000, 8) | ? | — | 43 | 44 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 233 | 237 | 4 |
| RVar3 | (register, 0x4000, 4) | ? | — | 350 | 354 | 4 |
| RVar2 | (unique, 0x22f00, 4) | ? | — | 361 | 1332 | 971 |
| RVar2 | (unique, 0x100000c8, 4) | ? | — | 1332 | 1334 | 2 |
| RVar2 | (unique, 0x100000d0, 4) | ? | — | 1332 | 1333 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 776 | 1332 | 556 |
| RVar2 | (register, 0x4000, 4) | ? | — | 99 | 106 | 7 |
| RVar2 | (register, 0x4000, 4) | ? | — | 283 | 287 | 4 |
| RVar2 | (register, 0x4000, 4) | ? | — | 323 | 327 | 4 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 120 | 981 | 861 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 294 | 991 | 697 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 334 | 993 | 659 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 146 | 1354 | 1208 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 253 | 1354 | 1101 |
| iVar7 | (unique, 0x10000170, 4) | ? | — | 237 | 1354 | 1117 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 139 | 981 | 842 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 981 | 982 | 1 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 106 | 979 | 873 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 979 | 983 | 4 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 354 | 993 | 639 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 327 | 993 | 666 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 991 | 992 | 1 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 287 | 991 | 704 |
| camera | (register, 0x40a0, 8) | ? | — | 323 | 1381 | 1058 |
| light | (register, 0x40a0, 8) | ? | — | 283 | 1378 | 1095 |
| pRVar6 | (unique, 0x10000174, 8) | ? | — | 214 | 1366 | 1152 |
| pRVar6 | (unique, 0x100001d1, 8) | ? | — | 952 | 1369 | 417 |
| pRVar6 | (unique, 0x100001d9, 8) | ? | — | 952 | 1370 | 418 |
| pRVar6 | (unique, 0x100001e1, 8) | ? | — | 955 | 1371 | 416 |
| pRVar6 | (unique, 0x100001e9, 8) | ? | — | 955 | 1372 | 417 |
| pRVar6 | (register, 0x4008, 8) | ? | — | 209 | 1355 | 1146 |
| pRVar6 | (register, 0x40b8, 8) | ? | — | 230 | 1355 | 1125 |
| pRVar6 | (register, 0x40b8, 8) | ? | — | 268 | 1377 | 1109 |
| pRVar6 | (register, 0x40b8, 8) | ? | — | 308 | 1380 | 1072 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar3 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar3 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar2 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar2 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar2 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar2 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3bae0c | PTRADD@0x3bae10, INDIRECT@0x3bae14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3bae38 | MULTIEQUAL@0x3bae50, MULTIEQUAL@0x3bae6c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3bae50 | PTRADD@0x3bae54, INDIRECT@0x3bae58 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3bae6c | CALLIND@0x3bae80 |
| lVar8 | (register, 0x40a0, 8) | 0x3bae50 | PTRADD@0x3bae54, INT_ADD@0x3bae60 |
| lVar8 | (register, 0x40b0, 8) | 0x3bae0c | PTRADD@0x3bae10, INT_ADD@0x3bae20 |
| RVar2 | (register, 0x4000, 4) | 0x3baf44 | COPY@0x3baf58 |
| iVar7 | (unique, 0x10000170, 4) | 0x3bae90 | INT_ADD@0x3baea8, MULTIEQUAL@0x3baec8 |
| iVar7 | (register, 0x40a8, 4) | 0x3bae38 | INT_ADD@0x3bae38 |
| iVar7 | (register, 0x40a8, 4) | 0x3bae0c | INT_ADD@0x3bae1c |
| iVar7 | (register, 0x40a8, 4) | 0x3baf2c | INT_ADD@0x3baf3c |
| iVar7 | (register, 0x40a8, 4) | 0x3baf00 | INT_ADD@0x3baf20, MULTIEQUAL@0x3baf2c |
| iVar7 | (register, 0x40a8, 4) | 0x3baef4 | MULTIEQUAL@0x3baf00 |
| iVar7 | (register, 0x40a8, 4) | 0x3baec8 | INT_ADD@0x3baee8, MULTIEQUAL@0x3baef4 |
| pRVar6 | (unique, 0x10000174, 8) | 0x3bae90 | INT_NOTEQUAL@0x3bae8c, PTRADD@0x3bae9c, PTRSUB@0x3bae9c |
| pRVar6 | (register, 0x40b8, 8) | 0x3baec8 | INT_EQUAL@0x3baec8, PTRSUB@0x3baed8, CAST@0x3baedc |
| pRVar6 | (register, 0x40b8, 8) | 0x3baf00 | INT_EQUAL@0x3baf00, PTRSUB@0x3baf10, CAST@0x3baf14 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 143

## Decompiler AST

Nodes: 469 | Edges: 468

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bada4 | — |
| block_1 | BlockNode | B1 | 0x3badd0 | — |
| block_2 | BlockNode | B2 | 0x3badf8 | — |
| block_3 | BlockNode | B3 | 0x3bae34 | — |
| block_4 | BlockNode | B4 | 0x3bae04 | — |
| block_5 | BlockNode | B5 | 0x3bae0c | — |
| block_6 | BlockNode | B6 | 0x3bae38 | — |
| block_7 | BlockNode | B7 | 0x3bae44 | — |
| block_8 | BlockNode | B8 | 0x3bae4c | — |
| block_9 | BlockNode | B9 | 0x3bae50 | — |
| block_10 | BlockNode | B10 | 0x3bae6c | — |
| block_11 | BlockNode | B11 | 0x3bae84 | — |
| block_12 | BlockNode | B12 | 0x3bae90 | — |
| block_13 | BlockNode | B13 | 0x3bae9c | — |
| block_14 | BlockNode | B14 | 0x3baebc | — |
| block_15 | BlockNode | B15 | 0x3baec8 | — |
| block_16 | BlockNode | B16 | 0x3baed0 | — |
| block_17 | BlockNode | B17 | 0x3baef4 | — |
| block_18 | BlockNode | B18 | 0x3baf00 | — |
| block_19 | BlockNode | B19 | 0x3baf08 | — |
| block_20 | BlockNode | B20 | 0x3baf2c | — |
| block_21 | BlockNode | B21 | 0x3baf44 | — |
| stmt_0 | StmtNode | assignment | 0x3bada4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3badc0 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3badc0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3badc0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3badc4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3badc8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x323da0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x3badc8 | 6 |
| expr_13 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3badc8 | 7 |
| expr_15 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3badc8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3badc8 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3badcc | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3badcc | 11 |
| expr_23 | ExprNode | None (ram, 0x3baf44, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3badcc | 12 |
| expr_25 | ExprNode | (unique, 0x100000c8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3badd0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3badd4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x31de50, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3badd4 | 15 |
| expr_31 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3badd4 | 16 |
| expr_33 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3badd4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3badd4 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3baddc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3bade0 | 20 |
| expr_41 | ExprNode | None (ram, 0x31c3b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bade0 | 21 |
| expr_43 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bade0 | 22 |
| expr_45 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bade0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bade0 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3badec | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x3badf0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x3baf5c, 8), (register, 0x8, 8), (register, 0x40... | — | — |
| stmt_54 | StmtNode | assignment | 0x3badf0 | 27 |
| expr_55 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3badf0 | 28 |
| expr_57 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3badf0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3badf0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3badf0 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3badf4 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3badf4 | 33 |
| expr_67 | ExprNode | None (ram, 0x3baf44, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3badf4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d0, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bae00 | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffffa8, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3bae00 | 36 |
| expr_73 | ExprNode | None (ram, 0x3bae34, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bae04 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bae08 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 4) (const, 0x10, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bae0c | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bae0c | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bae0c | 41 |
| expr_83 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bae0c | 42 |
| expr_85 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bae0c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x3bae0c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x3bae0c | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3bae10 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bae10 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (stack, 0xffffffffffffffa0, 8), (register, 0x40b0, 8), (c... | — | — |
| stmt_96 | StmtNode | call | 0x3bae14 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x32bd50, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bae14 | 49 |
| expr_99 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x63, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bae14 | 50 |
| expr_101 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bae14 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x63, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bae14 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x63, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bae14 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bae18 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bae1c | 55 |
| expr_111 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bae20 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bae24 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bae2c | 58 |
| expr_117 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x3bae2c | 59 |
| expr_119 | ExprNode | None (ram, 0x3bae0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bae34 | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 4) (const, 0x10, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bae38 | 61 |
| expr_123 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40a8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bae38 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bae38 | 63 |
| expr_127 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bae38 | 64 |
| expr_129 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bae38 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x3bae38 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x3bae38 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bae3c | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x30, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bae40 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffa8, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3bae40 | 70 |
| expr_141 | ExprNode | None (ram, 0x3bae84, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bae48 | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3bae48 | 72 |
| expr_145 | ExprNode | None (ram, 0x3bae6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bae4c | 73 |
| expr_147 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bae50 | 74 |
| expr_149 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bae50 | 75 |
| expr_151 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bae50 | 76 |
| expr_153 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bae50 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x3bae50 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x3bae50 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3bae54 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bae54 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (stack, 0xffffffffffffffa0, 8), (register, 0x40a0, 8), (c... | — | — |
| stmt_164 | StmtNode | call | 0x3bae58 | 82 |
| expr_165 | ExprNode | None (ram, 0x3191f0, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bae58 | 83 |
| expr_167 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xad, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bae58 | 84 |
| expr_169 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xad, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bae58 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xad, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bae58 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xad, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bae58 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bae5c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bae60 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bae68 | 90 |
| expr_181 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3bae68 | 91 |
| expr_183 | ExprNode | None (ram, 0x3bae50, 1), (unique, 0x2400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bae6c | 92 |
| expr_185 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bae6c | 93 |
| expr_187 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bae6c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x3bae6c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x3bae6c | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bae7c | 97 |
| expr_195 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0x250, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3bae7c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bae7c | 99 |
| expr_199 | ExprNode | (unique, 0x100001f1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bae7c | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f9, 8) | — | — |
| stmt_202 | StmtNode | call | 0x3bae80 | 101 |
| expr_203 | ExprNode | None (register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bae80 | 102 |
| expr_205 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xce, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bae80 | 103 |
| expr_207 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xce, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bae80 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xce, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bae80 | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xce, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bae84 | 106 |
| expr_213 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bae84 | 107 |
| expr_215 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bae84 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x3bae84 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3bae88 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bae88 | 111 |
| expr_223 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bae88 | 112 |
| expr_225 | ExprNode | (unique, 0x10000130, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bae88 | 113 |
| expr_227 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bae8c | 114 |
| expr_229 | ExprNode | (unique, 0x1000017c, 1) (unique, 0x10000174, 8), (unique, 0x10000201, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bae8c | 115 |
| expr_231 | ExprNode | (unique, 0x10000201, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3bae90 | 116 |
| expr_233 | ExprNode | None (ram, 0x3baebc, 1), (unique, 0x1000017c, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bae90 | 117 |
| expr_235 | ExprNode | (unique, 0x10000170, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bae90 | 118 |
| expr_237 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8), (register, 0x40b8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bae90 | 119 |
| expr_239 | ExprNode | (unique, 0x1000017d, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bae90 | 120 |
| expr_241 | ExprNode | (unique, 0x10000181, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bae90 | 121 |
| expr_243 | ExprNode | (unique, 0x10000185, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x3bae90 | 122 |
| expr_245 | ExprNode | (unique, 0x10000189, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3bae9c | 123 |
| expr_247 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3bae9c | 124 |
| expr_249 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3bae9c | 125 |
| expr_251 | ExprNode | (register, 0x4008, 8) (unique, 0x10000174, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_252 | StmtNode | call | 0x3baea4 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x100000d8, 8), (register,... | — | — |
| stmt_254 | StmtNode | assignment | 0x3baea4 | 127 |
| expr_255 | ExprNode | (ram, 0x99b110, 4) (unique, 0x1000017d, 4), (const, 0xe9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3baea4 | 128 |
| expr_257 | ExprNode | (ram, 0x99b114, 4) (unique, 0x10000181, 4), (const, 0xe9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3baea4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000185, 4), (const, 0xe9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3baea4 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000189, 8), (const, 0xe9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3baea4 | 131 |
| expr_263 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0x95be80, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3baea8 | 132 |
| expr_265 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000170, 4), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3baeb0 | 133 |
| expr_267 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x34, 4) | — | — |
| stmt_268 | StmtNode | load | 0x3baec0 | 134 |
| expr_269 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3baec0 | 135 |
| expr_271 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3baec0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000148, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3baec0 | 137 |
| expr_275 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3baec4 | 138 |
| expr_277 | ExprNode | (unique, 0x100001e1, 8) (register, 0x40b8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3baec8 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (unique, 0x10000209, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3baec8 | 140 |
| expr_281 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001e1, 8), (unique, 0x100001e9, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3baec8 | 141 |
| expr_283 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000170, 4), (unique, 0x22f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3baec8 | 142 |
| expr_285 | ExprNode | (ram, 0x99b110, 4) (unique, 0x1000017d, 4), (ram, 0x99b110, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3baec8 | 143 |
| expr_287 | ExprNode | (ram, 0x99b114, 4) (unique, 0x10000181, 4), (ram, 0x99b114, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3baec8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000185, 4), (stack, 0xfffffffffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x3baec8 | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000189, 8), (ram, 0x99a358, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3baec8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000209, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x3baecc | 147 |
| expr_295 | ExprNode | None (ram, 0x3baef4, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3baed0 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (ram, 0x99b114, 4) | — | — |
| stmt_298 | StmtNode | load | 0x3baed8 | 149 |
| expr_299 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3baed8 | 150 |
| expr_301 | ExprNode | (unique, 0x100001c1, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3baedc | 151 |
| expr_303 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8), (unique, 0x10000150, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3baedc | 152 |
| expr_305 | ExprNode | (unique, 0x10000150, 8) (const, 0xfffffffffffffff8, 8), (register, 0x4040, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3baedc | 153 |
| expr_307 | ExprNode | (unique, 0x10000211, 8) (register, 0x40b8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3baedc | 154 |
| expr_309 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000219, 8) | — | — |
| stmt_310 | StmtNode | call | 0x3baee4 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (ram, 0x323790, 8), (register, 0x40a0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3baee4 | 156 |
| expr_313 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x11b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3baee4 | 157 |
| expr_315 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x11b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3baee4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x11b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3baee4 | 159 |
| expr_319 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3baee8 | 160 |
| expr_321 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3baeec | 161 |
| expr_323 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3baef0 | 162 |
| expr_325 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x3baef0 | 163 |
| expr_327 | ExprNode | None (ram, 0x3baec8, 1), (unique, 0x31400, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3baef0 | 164 |
| expr_329 | ExprNode | (unique, 0x100001e9, 8) (register, 0x40b8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3baef4 | 165 |
| expr_331 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3baef4 | 166 |
| expr_333 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3baef4 | 167 |
| expr_335 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3baef4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x3baef4 | 169 |
| expr_339 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3baef8 | 170 |
| expr_341 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3baef8 | 171 |
| expr_343 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3baef8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000160, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3baef8 | 173 |
| expr_347 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3baefc | 174 |
| expr_349 | ExprNode | (unique, 0x100001d1, 8) (register, 0x40b8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3baf00 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (unique, 0x10000221, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3baf00 | 176 |
| expr_353 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001d1, 8), (unique, 0x100001d9, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3baf00 | 177 |
| expr_355 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3baf00 | 178 |
| expr_357 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3baf00 | 179 |
| expr_359 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3baf00 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x3baf00 | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3baf00 | 182 |
| expr_365 | ExprNode | (unique, 0x10000221, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x3baf04 | 183 |
| expr_367 | ExprNode | None (ram, 0x3baf2c, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3baf08 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (ram, 0x99b110, 4) | — | — |
| stmt_370 | StmtNode | load | 0x3baf10 | 185 |
| expr_371 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100001c9, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3baf10 | 186 |
| expr_373 | ExprNode | (unique, 0x100001c9, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3baf14 | 187 |
| expr_375 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000229, 8), (unique, 0x10000168, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3baf14 | 188 |
| expr_377 | ExprNode | (unique, 0x10000168, 8) (const, 0xfffffffffffffff8, 8), (register, 0x4040, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3baf14 | 189 |
| expr_379 | ExprNode | (unique, 0x10000229, 8) (register, 0x40b8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3baf14 | 190 |
| expr_381 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000231, 8) | — | — |
| stmt_382 | StmtNode | call | 0x3baf1c | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (ram, 0x31fbc0, 8), (register, 0x40a0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3baf1c | 192 |
| expr_385 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x143, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3baf1c | 193 |
| expr_387 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x143, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3baf1c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x143, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3baf1c | 195 |
| expr_391 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x143, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3baf20 | 196 |
| expr_393 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3baf24 | 197 |
| expr_395 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3baf28 | 198 |
| expr_397 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x3baf28 | 199 |
| expr_399 | ExprNode | None (ram, 0x3baf00, 1), (unique, 0x31400, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3baf28 | 200 |
| expr_401 | ExprNode | (unique, 0x100001d9, 8) (register, 0x40b8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3baf2c | 201 |
| expr_403 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3baf2c | 202 |
| expr_405 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3baf2c | 203 |
| expr_407 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3baf2c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x3baf2c | 205 |
| expr_411 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_412 | StmtNode | call | 0x3baf38 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x100000e0, 8), (register,... | — | — |
| stmt_414 | StmtNode | assignment | 0x3baf38 | 207 |
| expr_415 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x15e, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3baf38 | 208 |
| expr_417 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x15e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3baf38 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x15e, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3baf38 | 210 |
| expr_421 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3baf38 | 211 |
| expr_423 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0x95bea0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3baf3c | 212 |
| expr_425 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3baf40 | 213 |
| expr_427 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3baf44 | 214 |
| expr_429 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3baf44 | 215 |
| expr_431 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3baf44 | 216 |
| expr_433 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3baf44 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (unique, 0x100000c8, 4), (unique, 0x100000d0, 4), (uniq... | — | — |
| stmt_436 | StmtNode | return | 0x3baf58 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3baf58 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3baf58 | 220 |
| expr_441 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3baf58 | 221 |
| expr_443 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3baf58 | 222 |
| expr_445 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bada4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x3badc0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3badc0 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3badc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3badc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 5 | 0x3badc8 | (register, 0x4000, 8) = (ram, 0x323da0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x323da0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x3badc8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x2b, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x3badc8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x2b, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x3badc8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2b, 4) | inferred |
| 9 | 0x3badc8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 10 | 0x3badcc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3badcc | if ((unique, 0x31600, 1)) goto (ram, 0x3baf44, 1) |  | (ram, 0x3baf44, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3badcc | (unique, 0x100000c8, 4) = copy((const, 0x0, 4)) | (unique, 0x100000c8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x3badd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 14 | 0x3badd4 | (register, 0x4000, 4) = (ram, 0x31de50, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31de50, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x3badd4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x36, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x36, 4) | inferred |
| 16 | 0x3badd4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x36, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x36, 4) | inferred |
| 17 | 0x3badd4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x36, 4) | inferred |
| 18 | 0x3badd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 19 | 0x3baddc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 20 | 0x3bade0 | (ram, 0x31c3b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c3b0, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x3bade0 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x40, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x40, 4) | inferred |
| 22 | 0x3bade0 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x40, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x40, 4) | inferred |
| 23 | 0x3bade0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x40, 4) | inferred |
| 24 | 0x3bade0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 25 | 0x3badec | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x3badf0 | (register, 0x4000, 8) = (ram, 0x3baf5c, 8)((register, 0x8, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3baf5c, 8), (register, 0x8, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x3badf0 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x47, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x47, 4) | inferred |
| 28 | 0x3badf0 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x47, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x47, 4) | inferred |
| 29 | 0x3badf0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x47, 4) | inferred |
| 30 | 0x3badf0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x47, 4) | inferred |
| 31 | 0x3badf0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 32 | 0x3badf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3badf4 | if ((unique, 0x31600, 1)) goto (ram, 0x3baf44, 1) |  | (ram, 0x3baf44, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x3badf4 | (unique, 0x100000d0, 4) = copy((const, 0x0, 4)) | (unique, 0x100000d0, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x3bae00 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffffa8, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffa8, 4), (const, 0x1, 4) | inferred |
| 36 | 0x3bae00 | if ((unique, 0x2400, 1)) goto (ram, 0x3bae34, 1) |  | (ram, 0x3bae34, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x3bae04 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x3bae08 | (register, 0x40a8, 4) = copy((const, 0x10, 4)) | (register, 0x40a8, 4) | (const, 0x10, 4) | inferred |
| 39 | 0x3bae0c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x3bae0c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 41 | 0x3bae0c | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 42 | 0x3bae0c | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 43 | 0x3bae0c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 44 | 0x3bae0c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 45 | 0x3bae0c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 46 | 0x3bae10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x3bae10 | (unique, 0xe300, 8) = ptradd((stack, 0xffffffffffffffa0, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (stack, 0xffffffffffffffa0, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3bae14 | (register, 0x4000, 4) = (ram, 0x32bd50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32bd50, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x3bae14 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x63, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x63, 4) | inferred |
| 50 | 0x3bae14 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x63, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x63, 4) | inferred |
| 51 | 0x3bae14 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x63, 4) | inferred |
| 52 | 0x3bae14 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x63, 4) | inferred |
| 53 | 0x3bae14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 54 | 0x3bae18 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffa8, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 55 | 0x3bae1c | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | exact |
| 56 | 0x3bae20 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 57 | 0x3bae24 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 58 | 0x3bae2c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 59 | 0x3bae2c | if ((unique, 0x2400, 1)) goto (ram, 0x3bae0c, 1) |  | (ram, 0x3bae0c, 1), (unique, 0x2400, 1) | inferred |
| 60 | 0x3bae34 | (register, 0x40a8, 4) = copy((const, 0x10, 4)) | (register, 0x40a8, 4) | (const, 0x10, 4) | inferred |
| 61 | 0x3bae38 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40a8, 4) | exact |
| 62 | 0x3bae38 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 63 | 0x3bae38 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 64 | 0x3bae38 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 65 | 0x3bae38 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 66 | 0x3bae38 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 67 | 0x3bae38 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 68 | 0x3bae3c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x30, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x30, 4) | exact |
| 69 | 0x3bae40 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffa8, 4), (const, 0x0, 4) | inferred |
| 70 | 0x3bae40 | if ((unique, 0x31500, 1)) goto (ram, 0x3bae84, 1) |  | (ram, 0x3bae84, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x3bae48 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 72 | 0x3bae48 | if ((unique, 0x2400, 1)) goto (ram, 0x3bae6c, 1) |  | (ram, 0x3bae6c, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x3bae4c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x3bae50 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x3bae50 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 76 | 0x3bae50 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 77 | 0x3bae50 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 78 | 0x3bae50 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 79 | 0x3bae50 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 80 | 0x3bae54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x3bae54 | (unique, 0xe300, 8) = ptradd((stack, 0xffffffffffffffa0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (stack, 0xffffffffffffffa0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3bae58 | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x3bae58 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xad, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xad, 4) | inferred |
| 84 | 0x3bae58 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xad, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xad, 4) | inferred |
| 85 | 0x3bae58 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xad, 4) | inferred |
| 86 | 0x3bae58 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xad, 4) | inferred |
| 87 | 0x3bae58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 88 | 0x3bae5c | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffa8, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 89 | 0x3bae60 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 90 | 0x3bae68 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 91 | 0x3bae68 | if ((unique, 0x2400, 1)) goto (ram, 0x3bae50, 1) |  | (ram, 0x3bae50, 1), (unique, 0x2400, 1) | inferred |
| 92 | 0x3bae6c | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 93 | 0x3bae6c | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 94 | 0x3bae6c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 95 | 0x3bae6c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 96 | 0x3bae6c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 97 | 0x3bae7c | (unique, 0x100001f9, 8) = (unique, 0x100001f1, 8) + (const, 0x250, 8) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x250, 8) | exact |
| 98 | 0x3bae7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x3bae7c | (unique, 0x100001f1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001f1, 8) | (ram, 0x99a358, 8) | inferred |
| 100 | 0x3bae7c | (unique, 0xc200, 8) = cast((unique, 0x100001f9, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f9, 8) | inferred |
| 101 | 0x3bae80 | (register, 0x4040, 8)((stack, 0xffffffffffffffa0, 8)) |  | (register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 102 | 0x3bae80 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xce, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xce, 4) | inferred |
| 103 | 0x3bae80 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xce, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xce, 4) | inferred |
| 104 | 0x3bae80 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xce, 4) | inferred |
| 105 | 0x3bae80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xce, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xce, 4) | inferred |
| 106 | 0x3bae84 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 107 | 0x3bae84 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 108 | 0x3bae84 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 109 | 0x3bae84 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 110 | 0x3bae88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 111 | 0x3bae88 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 112 | 0x3bae88 | (unique, 0x10000130, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3bae88 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3bae8c | (unique, 0x1000017c, 1) = int_notequal((unique, 0x10000174, 8), (unique, 0x10000201, 8)) | (unique, 0x1000017c, 1) | (unique, 0x10000174, 8), (unique, 0x10000201, 8) | inferred |
| 115 | 0x3bae8c | (unique, 0x10000201, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000201, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 116 | 0x3bae90 | if ((unique, 0x1000017c, 1)) goto (ram, 0x3baebc, 1) |  | (ram, 0x3baebc, 1), (unique, 0x1000017c, 1) | inferred |
| 117 | 0x3bae90 | (unique, 0x10000170, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (unique, 0x10000170, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 118 | 0x3bae90 | (unique, 0x10000174, 8) = phi((register, 0x4008, 8), (register, 0x40b8, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8), (register, 0x40b8, 8) | inferred |
| 119 | 0x3bae90 | (unique, 0x1000017d, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (unique, 0x1000017d, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 120 | 0x3bae90 | (unique, 0x10000181, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (unique, 0x10000181, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 121 | 0x3bae90 | (unique, 0x10000185, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000185, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 122 | 0x3bae90 | (unique, 0x10000189, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000189, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 123 | 0x3bae9c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 124 | 0x3bae9c | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3bae9c | (register, 0x4008, 8) = ptradd((unique, 0x10000174, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x10000174, 8), (const, 0xfffffffffffffffa, 8), (const, 0x... | inferred |
| 126 | 0x3baea4 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x100000d8, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x100000d8, 8), (register, 0x4008, 8) | inferred |
| 127 | 0x3baea4 | (ram, 0x99b110, 4) = indirect((unique, 0x1000017d, 4), (const, 0xe9, 4)) | (ram, 0x99b110, 4) | (unique, 0x1000017d, 4), (const, 0xe9, 4) | inferred |
| 128 | 0x3baea4 | (ram, 0x99b114, 4) = indirect((unique, 0x10000181, 4), (const, 0xe9, 4)) | (ram, 0x99b114, 4) | (unique, 0x10000181, 4), (const, 0xe9, 4) | inferred |
| 129 | 0x3baea4 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000185, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000185, 4), (const, 0xe9, 4) | inferred |
| 130 | 0x3baea4 | (ram, 0x99a358, 8) = indirect((unique, 0x10000189, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000189, 8), (const, 0xe9, 4) | inferred |
| 131 | 0x3baea4 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 132 | 0x3baea8 | (unique, 0x23d00, 4) = (unique, 0x10000170, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x10000170, 4), (register, 0x4000, 4) | exact |
| 133 | 0x3baeb0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x34, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x34, 4) | exact |
| 134 | 0x3baec0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 135 | 0x3baec0 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 136 | 0x3baec0 | (unique, 0x10000148, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3baec0 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 138 | 0x3baec4 | (unique, 0x100001e1, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100001e1, 8) | (register, 0x40b8, 8) | inferred |
| 139 | 0x3baec8 | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (unique, 0x10000209, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (unique, 0x10000209, 8) | inferred |
| 140 | 0x3baec8 | (register, 0x40b8, 8) = phi((unique, 0x100001e1, 8), (unique, 0x100001e9, 8)) | (register, 0x40b8, 8) | (unique, 0x100001e1, 8), (unique, 0x100001e9, 8) | inferred |
| 141 | 0x3baec8 | (register, 0x40a8, 4) = phi((unique, 0x10000170, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (unique, 0x10000170, 4), (unique, 0x22f00, 4) | inferred |
| 142 | 0x3baec8 | (ram, 0x99b110, 4) = phi((unique, 0x1000017d, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (unique, 0x1000017d, 4), (ram, 0x99b110, 4) | inferred |
| 143 | 0x3baec8 | (ram, 0x99b114, 4) = phi((unique, 0x10000181, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (unique, 0x10000181, 4), (ram, 0x99b114, 4) | inferred |
| 144 | 0x3baec8 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x10000185, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000185, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 145 | 0x3baec8 | (ram, 0x99a358, 8) = phi((unique, 0x10000189, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000189, 8), (ram, 0x99a358, 8) | inferred |
| 146 | 0x3baec8 | (unique, 0x10000209, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000209, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 147 | 0x3baecc | if ((register, 0x108, 1)) goto (ram, 0x3baef4, 1) |  | (ram, 0x3baef4, 1), (register, 0x108, 1) | inferred |
| 148 | 0x3baed0 | (register, 0x4040, 8) = int_sext((ram, 0x99b114, 4)) | (register, 0x4040, 8) | (ram, 0x99b114, 4) | inferred |
| 149 | 0x3baed8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 150 | 0x3baed8 | (unique, 0x100001c1, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3baedc | (unique, 0x10000219, 8) = (unique, 0x10000211, 8) + (unique, 0x10000150, 8) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (unique, 0x10000150, 8) | exact |
| 152 | 0x3baedc | (unique, 0x10000150, 8) = (const, 0xfffffffffffffff8, 8) - (register, 0x4040, 8) | (unique, 0x10000150, 8) | (const, 0xfffffffffffffff8, 8), (register, 0x4040, 8) | exact |
| 153 | 0x3baedc | (unique, 0x10000211, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000211, 8) | (register, 0x40b8, 8) | inferred |
| 154 | 0x3baedc | (register, 0x40a0, 8) = cast((unique, 0x10000219, 8)) | (register, 0x40a0, 8) | (unique, 0x10000219, 8) | inferred |
| 155 | 0x3baee4 | (register, 0x4000, 4) = (ram, 0x323790, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x323790, 8), (register, 0x40a0, 8) | inferred |
| 156 | 0x3baee4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x11b, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x11b, 4) | inferred |
| 157 | 0x3baee4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x11b, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x11b, 4) | inferred |
| 158 | 0x3baee4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x11b, 4) | inferred |
| 159 | 0x3baee4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11b, 4) | inferred |
| 160 | 0x3baee8 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | exact |
| 161 | 0x3baeec | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1c, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1c, 4) | exact |
| 162 | 0x3baef0 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 163 | 0x3baef0 | if ((unique, 0x31400, 1)) goto (ram, 0x3baec8, 1) |  | (ram, 0x3baec8, 1), (unique, 0x31400, 1) | inferred |
| 164 | 0x3baef0 | (unique, 0x100001e9, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100001e9, 8) | (register, 0x40b8, 8) | inferred |
| 165 | 0x3baef4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 166 | 0x3baef4 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 167 | 0x3baef4 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 168 | 0x3baef4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 169 | 0x3baef4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 170 | 0x3baef8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 171 | 0x3baef8 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 172 | 0x3baef8 | (unique, 0x10000160, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 173 | 0x3baef8 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 174 | 0x3baefc | (unique, 0x100001d1, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100001d1, 8) | (register, 0x40b8, 8) | inferred |
| 175 | 0x3baf00 | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (unique, 0x10000221, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (unique, 0x10000221, 8) | inferred |
| 176 | 0x3baf00 | (register, 0x40b8, 8) = phi((unique, 0x100001d1, 8), (unique, 0x100001d9, 8)) | (register, 0x40b8, 8) | (unique, 0x100001d1, 8), (unique, 0x100001d9, 8) | inferred |
| 177 | 0x3baf00 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 178 | 0x3baf00 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 179 | 0x3baf00 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 180 | 0x3baf00 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 181 | 0x3baf00 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 182 | 0x3baf00 | (unique, 0x10000221, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000221, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 183 | 0x3baf04 | if ((register, 0x108, 1)) goto (ram, 0x3baf2c, 1) |  | (ram, 0x3baf2c, 1), (register, 0x108, 1) | inferred |
| 184 | 0x3baf08 | (register, 0x4040, 8) = int_sext((ram, 0x99b110, 4)) | (register, 0x4040, 8) | (ram, 0x99b110, 4) | inferred |
| 185 | 0x3baf10 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100001c9, 8) | exact |
| 186 | 0x3baf10 | (unique, 0x100001c9, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 187 | 0x3baf14 | (unique, 0x10000231, 8) = (unique, 0x10000229, 8) + (unique, 0x10000168, 8) | (unique, 0x10000231, 8) | (unique, 0x10000229, 8), (unique, 0x10000168, 8) | exact |
| 188 | 0x3baf14 | (unique, 0x10000168, 8) = (const, 0xfffffffffffffff8, 8) - (register, 0x4040, 8) | (unique, 0x10000168, 8) | (const, 0xfffffffffffffff8, 8), (register, 0x4040, 8) | exact |
| 189 | 0x3baf14 | (unique, 0x10000229, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000229, 8) | (register, 0x40b8, 8) | inferred |
| 190 | 0x3baf14 | (register, 0x40a0, 8) = cast((unique, 0x10000231, 8)) | (register, 0x40a0, 8) | (unique, 0x10000231, 8) | inferred |
| 191 | 0x3baf1c | (register, 0x4000, 4) = (ram, 0x31fbc0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x31fbc0, 8), (register, 0x40a0, 8) | inferred |
| 192 | 0x3baf1c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x143, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x143, 4) | inferred |
| 193 | 0x3baf1c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x143, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x143, 4) | inferred |
| 194 | 0x3baf1c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x143, 4) | inferred |
| 195 | 0x3baf1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x143, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x143, 4) | inferred |
| 196 | 0x3baf20 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | exact |
| 197 | 0x3baf24 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1c, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1c, 4) | exact |
| 198 | 0x3baf28 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 199 | 0x3baf28 | if ((unique, 0x31400, 1)) goto (ram, 0x3baf00, 1) |  | (ram, 0x3baf00, 1), (unique, 0x31400, 1) | inferred |
| 200 | 0x3baf28 | (unique, 0x100001d9, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100001d9, 8) | (register, 0x40b8, 8) | inferred |
| 201 | 0x3baf2c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 202 | 0x3baf2c | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 203 | 0x3baf2c | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 204 | 0x3baf2c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 205 | 0x3baf2c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 206 | 0x3baf38 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x100000e0, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x100000e0, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x3baf38 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x15e, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x15e, 4) | inferred |
| 208 | 0x3baf38 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x15e, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x15e, 4) | inferred |
| 209 | 0x3baf38 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x15e, 4) | inferred |
| 210 | 0x3baf38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15e, 4) | inferred |
| 211 | 0x3baf38 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0x95bea0, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0x95bea0, 8) | inferred |
| 212 | 0x3baf3c | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | exact |
| 213 | 0x3baf40 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 214 | 0x3baf44 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 215 | 0x3baf44 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 216 | 0x3baf44 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 217 | 0x3baf44 | (register, 0x4000, 4) = phi((unique, 0x100000c8, 4), (unique, 0x100000d0, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x100000c8, 4), (unique, 0x100000d0, 4), (unique, 0x22f00, 4) | inferred |
| 218 | 0x3baf58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 219 | 0x3baf58 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 220 | 0x3baf58 | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |
| 221 | 0x3baf58 | (ram, 0x99b114, 4) = copy((ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4) | inferred |
| 222 | 0x3baf58 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3bada4\n0x3badcc"]
    BB1["Block 1\n0x3badd0\n0x3badf4"]
    BB2["Block 2\n0x3badf8\n0x3bae00"]
    BB3["Block 3\n0x3bae34\n0x3bae34"]
    BB4["Block 4\n0x3bae04\n0x3bae08"]
    BB5["Block 5\n0x3bae0c\n0x3bae2c"]
    BB6["Block 6\n0x3bae38\n0x3bae40"]
    BB7["Block 7\n0x3bae44\n0x3bae48"]
    BB8["Block 8\n0x3bae4c\n0x3bae4c"]
    BB9["Block 9\n0x3bae50\n0x3bae68"]
    BB10["Block 10\n0x3bae6c\n0x3bae80"]
    BB11["Block 11\n0x3bae84\n0x3bae90"]
    BB12["Block 12\n0x3bae90\n0x3bae90"]
    BB13["Block 13\n0x3bae9c\n0x3baeb8"]
    BB14["Block 14\n0x3baebc\n0x3baec4"]
    BB15["Block 15\n0x3baec8\n0x3baecc"]
    BB16["Block 16\n0x3baed0\n0x3baef0"]
    BB17["Block 17\n0x3baef4\n0x3baefc"]
    BB18["Block 18\n0x3baf00\n0x3baf04"]
    BB19["Block 19\n0x3baf08\n0x3baf28"]
    BB20["Block 20\n0x3baf2c\n0x3baf40"]
    BB21["Block 21\n0x3baf44\n0x3baf58"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB12
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB15
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB18
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bada4 | 0x3badcc | 0 | 2 |
| 1 | 0x3badd0 | 0x3badf4 | 1 | 2 |
| 2 | 0x3badf8 | 0x3bae00 | 1 | 2 |
| 3 | 0x3bae34 | 0x3bae34 | 1 | 1 |
| 4 | 0x3bae04 | 0x3bae08 | 1 | 1 |
| 5 | 0x3bae0c | 0x3bae2c | 2 | 2 |
| 6 | 0x3bae38 | 0x3bae40 | 2 | 2 |
| 7 | 0x3bae44 | 0x3bae48 | 1 | 2 |
| 8 | 0x3bae4c | 0x3bae4c | 1 | 1 |
| 9 | 0x3bae50 | 0x3bae68 | 2 | 2 |
| 10 | 0x3bae6c | 0x3bae80 | 2 | 1 |
| 11 | 0x3bae84 | 0x3bae90 | 2 | 1 |
| 12 | 0x3bae90 | 0x3bae90 | 2 | 2 |
| 13 | 0x3bae9c | 0x3baeb8 | 1 | 1 |
| 14 | 0x3baebc | 0x3baec4 | 1 | 1 |
| 15 | 0x3baec8 | 0x3baecc | 2 | 2 |
| 16 | 0x3baed0 | 0x3baef0 | 1 | 2 |
| 17 | 0x3baef4 | 0x3baefc | 2 | 1 |
| 18 | 0x3baf00 | 0x3baf04 | 2 | 2 |
| 19 | 0x3baf08 | 0x3baf28 | 1 | 2 |
| 20 | 0x3baf2c | 0x3baf40 | 2 | 1 |
| 21 | 0x3baf44 | 0x3baf58 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x3bada4\n0x3badcf"]
    BB1["Block 1\n0x3badd0\n0x3badf7"]
    BB2["Block 2\n0x3badf8\n0x3bae03"]
    BB3["Block 3\n0x3bae04\n0x3bae0b"]
    BB4["Block 4\n0x3bae0c\n0x3bae2f"]
    BB5["Block 5\n0x3bae30\n0x3bae33"]
    BB6["Block 6\n0x3bae34\n0x3bae37"]
    BB7["Block 7\n0x3bae38\n0x3bae43"]
    BB8["Block 8\n0x3bae44\n0x3bae4b"]
    BB9["Block 9\n0x3bae4c\n0x3bae4f"]
    BB10["Block 10\n0x3bae50\n0x3bae6b"]
    BB11["Block 11\n0x3bae6c\n0x3bae83"]
    BB12["Block 12\n0x3bae84\n0x3bae93"]
    BB13["Block 13\n0x3bae94\n0x3bae9b"]
    BB14["Block 14\n0x3bae9c\n0x3baebb"]
    BB15["Block 15\n0x3baebc\n0x3baec7"]
    BB16["Block 16\n0x3baec8\n0x3baecf"]
    BB17["Block 17\n0x3baed0\n0x3baef3"]
    BB18["Block 18\n0x3baef4\n0x3baeff"]
    BB19["Block 19\n0x3baf00\n0x3baf07"]
    BB20["Block 20\n0x3baf08\n0x3baf2b"]
    BB21["Block 21\n0x3baf2c\n0x3baf43"]
    BB22["Block 22\n0x3baf44\n0x3baf5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bada4 | 0x3badcf | 11 |
| 1 | 0x3badd0 | 0x3badf7 | 10 |
| 2 | 0x3badf8 | 0x3bae03 | 3 |
| 3 | 0x3bae04 | 0x3bae0b | 2 |
| 4 | 0x3bae0c | 0x3bae2f | 9 |
| 5 | 0x3bae30 | 0x3bae33 | 1 |
| 6 | 0x3bae34 | 0x3bae37 | 1 |
| 7 | 0x3bae38 | 0x3bae43 | 3 |
| 8 | 0x3bae44 | 0x3bae4b | 2 |
| 9 | 0x3bae4c | 0x3bae4f | 1 |
| 10 | 0x3bae50 | 0x3bae6b | 7 |
| 11 | 0x3bae6c | 0x3bae83 | 6 |
| 12 | 0x3bae84 | 0x3bae93 | 4 |
| 13 | 0x3bae94 | 0x3bae9b | 2 |
| 14 | 0x3bae9c | 0x3baebb | 8 |
| 15 | 0x3baebc | 0x3baec7 | 3 |
| 16 | 0x3baec8 | 0x3baecf | 2 |
| 17 | 0x3baed0 | 0x3baef3 | 9 |
| 18 | 0x3baef4 | 0x3baeff | 3 |
| 19 | 0x3baf00 | 0x3baf07 | 2 |
| 20 | 0x3baf08 | 0x3baf2b | 9 |
| 21 | 0x3baf2c | 0x3baf43 | 6 |
| 22 | 0x3baf44 | 0x3baf5b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323da0, 8) |
| call_arg | callee: (ram, 0x31de50, 8) |
| call_arg | callee: (ram, 0x31c3b0, 8) |
| call_arg | callee: (ram, 0x3baf5c, 8) |
| call_arg | callee: (ram, 0x32bd50, 8) |
| call_arg | callee: (ram, 0x3191f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| call_arg | callee: (ram, 0x323790, 8) |
| call_arg | callee: (ram, 0x31fbc0, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpStreamGetSize["RpClumpStreamGetSize"]
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> RpClumpStreamGetSize
    _rwFrameListInitialize_callee["_rwFrameListInitialize"]
    RpClumpStreamGetSize -->|"call"| _rwFrameListInitialize_callee
    _rwFrameListStreamGetSize_callee["_rwFrameListStreamGetSize"]
    RpClumpStreamGetSize -->|"call"| _rwFrameListStreamGetSize_callee
    _rwFrameListDeinitialize_callee["_rwFrameListDeinitialize"]
    RpClumpStreamGetSize -->|"call"| _rwFrameListDeinitialize_callee
    GeometryListInitialize_callee["GeometryListInitialize"]
    RpClumpStreamGetSize -->|"call"| GeometryListInitialize_callee
    RpGeometryStreamGetSize_callee["RpGeometryStreamGetSize"]
    RpClumpStreamGetSize -->|"call"| RpGeometryStreamGetSize_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpStreamGetSize -->|"call"| RpGeometryDestroy_callee
    None_callee[""]
    RpClumpStreamGetSize --->|"indirect"| None_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RpClumpStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
    RpLightStreamGetSize_callee["RpLightStreamGetSize"]
    RpClumpStreamGetSize -->|"call"| RpLightStreamGetSize_callee
    RwCameraStreamGetSize_callee["RwCameraStreamGetSize"]
    RpClumpStreamGetSize -->|"call"| RwCameraStreamGetSize_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RpClumpStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFrameListInitialize` | `—` | `0x323da0` | `0x3badc8` | No | Yes | _rwFrameListInitialize |
| `_rwFrameListStreamGetSize` | `—` | `0x31de50` | `0x3badd4` | No | Yes | _rwFrameListStreamGetSize |
| `_rwFrameListDeinitialize` | `—` | `0x31c3b0` | `0x3bade0` | No | Yes | _rwFrameListDeinitialize |
| `GeometryListInitialize` | `—` | `0x3baf5c` | `0x3badf0` | No | No |  |
| `RpGeometryStreamGetSize` | `—` | `0x32bd50` | `0x3bae14` | No | Yes | RpGeometryStreamGetSize |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3bae58` | No | Yes | RpGeometryDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bae80` | Yes | No |  |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3baea4` | No | Yes | _rwPluginRegistryGetSize |
| `RpLightStreamGetSize` | `—` | `0x323790` | `0x3baee4` | No | Yes | RpLightStreamGetSize |
| `RwCameraStreamGetSize` | `—` | `0x31fbc0` | `0x3baf1c` | No | Yes | RwCameraStreamGetSize |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3baf38` | No | Yes | _rwPluginRegistryGetSize |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ae38` | — | — | INDIRECTION | No | Yes |
| `0x898398` | — | — | DATA | No | Yes |
| `0x3bb264` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
