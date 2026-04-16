# Function: `RpClumpDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3baab0` |
| **Signature** | `RwBool RpClumpDestroy(RpClump * clump)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x3baab0` .. `0x3bac5f` |

## Function Metadata

**Comment:**

baclump.cpp:3841
DWARF DIE: 1ac1b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3baab0
 * Signature: RwBool RpClumpDestroy(RpClump * clump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: RwResourcesFreeResEntry @ 0x31a6e0 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: RpAtomicGetWorld @ 0x323b90 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: _rwObjectHasFrameReleaseFrame @ 0x3236b0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RpLightDestroy @ 0x31f270 | (global)
 * CALLEE: RwCameraDestroy @ 0x32c600 | (global)
 * CALLEE: RwFrameDestroyHierarchy @ 0x31d580 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpWorld * | RpWorld
 * TYPE: RwCamera * | RwCamera
 * TYPE: RpLight * | RpLight
 * TYPE: long | long
 */

/* baclump.cpp:3841
   DWARF DIE: 1ac1b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpClumpDestroy(RpClump *clump)

{
  RpWorld *pRVar1;
  RwLLLink *pRVar2;
  long lVar3;
  RpLight *light;
  RwCamera *camera;
  RpAtomic *atomic;
  RwFrame *pRVar4;
  RwLLLink *pRVar5;
  
                    /* Unresolved local var: RwFrame * frame@[???] */
  _rwPluginRegistryDeInitObject(&clumpTKList,clump);
                    /* Begin: inline RpClump * RpClumpForAllAtomics(RpClump * clump,
                       RpAtomicCallBack callback, void * pData)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  pRVar2 = (clump->atomicList).link.next;
  while (pRVar2 != &(clump->atomicList).link) {
    pRVar5 = pRVar2->next;
    atomic = (RpAtomic *)(pRVar2 + -6);
                    /* Begin: inline RpAtomic * DestroyClumpAtomic(RpAtomic * atomic, void * pData)
                       Begin: inline RwBool RpAtomicDestroy(RpAtomic * atomic) */
    _rwPluginRegistryDeInitObject(&atomicTKList,atomic);
    if ((RwResEntry *)pRVar2[-4].prev != (RwResEntry *)0x0) {
      RwResourcesFreeResEntry((RwResEntry *)pRVar2[-4].prev);
    }
                    /* Begin: inline RpAtomic * RpAtomicSetGeometry(RpAtomic * atomic, RpGeometry *
                       geometry, RwUInt32 flags) */
    if ((RpGeometry *)pRVar2[-3].next != (RpGeometry *)0x0) {
                    /* Begin: lexical_block_0_0_0_0_0
                       Unresolved local var: RwFrame * frame@[???] */
      RpGeometryDestroy((RpGeometry *)pRVar2[-3].next);
      pRVar4 = (RwFrame *)pRVar2[-6].prev;
      pRVar2[-3].next = (RwLLLink *)0x0;
      if ((pRVar4 != (RwFrame *)0x0) &&
         (pRVar1 = RpAtomicGetWorld(atomic), pRVar1 != (RpWorld *)0x0)) {
        RwFrameUpdateObjects(pRVar4);
      }
    }
    _rwObjectHasFrameReleaseFrame(atomic);
    (**(code **)((long)RwEngineInstance + 0x270))
              (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0),atomic);
    pRVar2 = pRVar5;
  }
                    /* Begin: inline RpClump * RpClumpForAllLights(RpClump * clump, RpLightCallBack
                       callback, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  pRVar2 = (clump->lightList).link.next;
  do {
    if (pRVar2 == &(clump->lightList).link) break;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RpLight * light@[???] */
    pRVar5 = pRVar2->next;
    lVar3 = (long)_rpClumpLightExtOffset;
                    /* Begin: inline RpLight * DestroyClumpLight(RpLight * light, void * data)
                       Unresolved local var: RpClumpLightExt * lightExt@[???]
                       Begin: inline RpClump * RpClumpRemoveLight(RpClump * clump, RpLight * light)
                        */
    pRVar2->prev->next = pRVar5;
    pRVar2->next->prev = pRVar2->prev;
    pRVar2[-1].prev = (RwLLLink *)0x0;
    light = (RpLight *)((long)&pRVar2[-1].prev - lVar3);
    pRVar2->next = (RwLLLink *)0x0;
    pRVar2->prev = (RwLLLink *)0x0;
    RpLightDestroy(light);
    pRVar2 = pRVar5;
  } while (light != (RpLight *)0x0);
                    /* Begin: inline RpClump * RpClumpForAllCameras(RpClump * clump,
                       RwCameraCallBack callback, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  pRVar2 = (clump->cameraList).link.next;
  do {
    if (pRVar2 == &(clump->cameraList).link) break;
                    /* Begin: lexical_block_2_0
                       Unresolved local var: RwCamera * camera@[???] */
    pRVar5 = pRVar2->next;
    lVar3 = (long)_rpClumpCameraExtOffset;
                    /* Begin: inline RwCamera * DestroyClumpCamera(RwCamera * camera, void * data)
                       Unresolved local var: RpClumpCameraExt * cameraExt@[???]
                       Begin: inline RpClump * RpClumpRemoveCamera(RpClump * clump, RwCamera *
                       camera) */
    pRVar2->prev->next = pRVar5;
    pRVar2->next->prev = pRVar2->prev;
    pRVar2[-1].prev = (RwLLLink *)0x0;
    camera = (RwCamera *)((long)&pRVar2[-1].prev - lVar3);
    pRVar2->next = (RwLLLink *)0x0;
    pRVar2->prev = (RwLLLink *)0x0;
    RwCameraDestroy(camera);
    pRVar2 = pRVar5;
  } while (camera != (RwCamera *)0x0);
  pRVar4 = (clump->object).parent;
  if (pRVar4 != (RwFrame *)0x0) {
    RwFrameDestroyHierarchy(pRVar4);
  }
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0 + 8),clump);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3baadc` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x100000b2, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3baadc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3baadc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3baadc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3baadc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3baadc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0x95bea0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3baae4` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 7 | `0x3baae4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3baae4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3baae4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3baae8` | **INT_NOTEQUAL** | `(unique, 0x10000172, 1)` | `(unique, 0x1000016a, 8), (unique, 0x100002c7, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3baae8` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x3baaec` | **CBRANCH** | `` | `(ram, 0x3bab7c, 1), (unique, 0x10000172, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3baaec` | **MULTIEQUAL** | `(unique, 0x1000016a, 8)` | `(unique, 0x100002b7, 8), (unique, 0x100002bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3baaec` | **MULTIEQUAL** | `(unique, 0x10000173, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3baaec` | **MULTIEQUAL** | `(unique, 0x10000177, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3baaec` | **MULTIEQUAL** | `(unique, 0x1000017b, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3baaec` | **MULTIEQUAL** | `(unique, 0x1000017f, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3baaec` | **COPY** | `(unique, 0x100002b7, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 19 | `0x3bab04` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 20 | `0x3bab04` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3bab08` | **PTRADD** | `(unique, 0x100002cf, 8)` | `(unique, 0x1000016a, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 22 | `0x3bab08` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 23 | `0x3bab14` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x100000aa, 8), (register, 0x40a8, 8)` | Direct function call |
| 24 | `0x3bab14` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(unique, 0x10000173, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3bab14` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(unique, 0x10000177, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3bab14` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(unique, 0x1000017b, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3bab14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000017f, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3bab14` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3bab18` | **LOAD** | `(unique, 0x100002d7, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 30 | `0x3bab18` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(unique, 0x1000016a, 8), (const, 0xfffffffffffffffc, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 31 | `0x3bab18` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3bab18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002d7, 8)` | Type cast without changing bit representation |
| 33 | `0x3bab1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x3bab1c` | **CBRANCH** | `` | `(ram, 0x3bab24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3bab20` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x3bab20` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3bab20` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3bab20` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3bab20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3bab24` | **LOAD** | `(unique, 0x100002df, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 41 | `0x3bab24` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3bab24` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3bab24` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3bab24` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3bab24` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3bab24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016a, 8), (const, 0xfffffffffffffffd, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 47 | `0x3bab24` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002df, 8)` | Type cast without changing bit representation |
| 48 | `0x3bab28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x3bab28` | **CBRANCH** | `` | `(ram, 0x3bab50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3bab2c` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x3bab2c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3bab2c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3bab2c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3bab2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3bab30` | **LOAD** | `(unique, 0x100002e7, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 56 | `0x3bab30` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x1000016a, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 57 | `0x3bab30` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3bab30` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 59 | `0x3bab34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x3bab34` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3bab34` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3bab34` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3bab34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3bab34` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3bab34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016a, 8), (const, 0xfffffffffffffffd, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 66 | `0x3bab38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x3bab38` | **CBRANCH** | `` | `(ram, 0x3bab50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3bab40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b90, 8), (register, 0x40a8, 8)` | Direct function call |
| 69 | `0x3bab40` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3bab40` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3bab40` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3bab40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3bab44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x3bab44` | **CBRANCH** | `` | `(ram, 0x3bab50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3bab4c` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40b0, 8)` | Direct function call |
| 76 | `0x3bab4c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3bab4c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3bab4c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3bab4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3bab50` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3bab50` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3bab50` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3bab50` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3bab54` | **CALL** | `` | `(ram, 0x3236b0, 8), (register, 0x40a8, 8)` | Direct function call |
| 85 | `0x3bab54` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3bab54` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3bab54` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3bab54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3bab5c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x3bab64` | **INT_ADD** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002ef, 8), (const, 0x270, 8)` | Integer addition |
| 91 | `0x3bab64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x3bab64` | **CAST** | `(unique, 0x100002ef, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 93 | `0x3bab64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f7, 8)` | Type cast without changing bit representation |
| 94 | `0x3bab68` | **INT_ADD** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (register, 0x4048, 8)` | Integer addition |
| 95 | `0x3bab68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x3bab68` | **CAST** | `(unique, 0x100002ff, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 97 | `0x3bab68` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000307, 8)` | Type cast without changing bit representation |
| 98 | `0x3bab6c` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x3bab6c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3bab6c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3bab6c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3bab6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3bab78` | **COPY** | `(unique, 0x100002bf, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 104 | `0x3bab80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 105 | `0x3bab80` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3bab80` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3bab80` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3bab84` | **COPY** | `(unique, 0x100002a7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 109 | `0x3bab88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000030f, 8)` | Integer equality comparison (==) |
| 110 | `0x3bab88` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002a7, 8), (unique, 0x100002af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3bab88` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(unique, 0x10000173, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3bab88` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(unique, 0x10000177, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3bab88` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(unique, 0x1000017b, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3bab88` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000017f, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3bab88` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x3bab8c` | **CBRANCH** | `` | `(ram, 0x3babc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3bab90` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8)` | Load value from memory address |
| 118 | `0x3bab90` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 119 | `0x3bab90` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3bab90` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3bab94` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99b114, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x3bab9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 123 | `0x3bab9c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3bab9c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3bab9c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3bab9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3bab9c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3baba0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 129 | `0x3baba0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 130 | `0x3baba0` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3baba0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3baba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 133 | `0x3baba4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3baba4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3baba4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3baba4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3baba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3baba8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 8)` | Store value to memory address |
| 139 | `0x3baba8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3baba8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3baba8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3baba8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3baba8` | **PTRADD** | `(unique, 0x1000021f, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3baba8` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x1000021f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3babac` | **INT_SUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000317, 8), (register, 0x4050, 8)` | Integer subtraction |
| 146 | `0x3babac` | **CAST** | `(unique, 0x10000317, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 147 | `0x3babac` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 148 | `0x3babb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8), (const, 0x0, 8)` | Store value to memory address |
| 149 | `0x3babb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 150 | `0x3babb4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3babb4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3babb4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3babb4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3babb4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3babb4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3babb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3babb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3babb4` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3babb4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3babb8` | **CALL** | `` | `(ram, 0x31f270, 8), (register, 0x40a0, 8)` | Direct function call |
| 161 | `0x3babb8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3babb8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3babb8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3babb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3babc0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x3babc0` | **CBRANCH** | `` | `(ram, 0x3bab88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 167 | `0x3babc0` | **COPY** | `(unique, 0x100002af, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 168 | `0x3babc4` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3babc4` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3babc4` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3babc4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3babc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 173 | `0x3babc8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3babc8` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3babc8` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3babcc` | **COPY** | `(unique, 0x10000297, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 177 | `0x3babd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000327, 8)` | Integer equality comparison (==) |
| 178 | `0x3babd0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000297, 8), (unique, 0x1000029f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3babd0` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3babd0` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3babd0` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3babd0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3babd0` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x3babd4` | **CBRANCH** | `` | `(ram, 0x3bac0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3babd8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 186 | `0x3babd8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 187 | `0x3babd8` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3babd8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3babdc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99b110, 4)` | Sign-extend integer to a larger bit-width |
| 190 | `0x3babe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 191 | `0x3babe4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3babe4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3babe4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3babe4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3babe4` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3babe8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000257, 8)` | Load value from memory address |
| 197 | `0x3babe8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 198 | `0x3babe8` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3babe8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3babec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 201 | `0x3babec` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3babec` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3babec` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3babec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3babec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3babf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 8)` | Store value to memory address |
| 207 | `0x3babf0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3babf0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3babf0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3babf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3babf0` | **PTRADD** | `(unique, 0x10000267, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x3babf0` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3babf4` | **INT_SUB** | `(unique, 0x10000337, 8)` | `(unique, 0x1000032f, 8), (register, 0x4050, 8)` | Integer subtraction |
| 214 | `0x3babf4` | **CAST** | `(unique, 0x1000032f, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 215 | `0x3babf4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000337, 8)` | Type cast without changing bit representation |
| 216 | `0x3babfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000277, 8), (const, 0x0, 8)` | Store value to memory address |
| 217 | `0x3babfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 218 | `0x3babfc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3babfc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3babfc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3babfc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3babfc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3babfc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3babfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3babfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3babfc` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3babfc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3bac00` | **CALL** | `` | `(ram, 0x32c600, 8), (register, 0x40a0, 8)` | Direct function call |
| 229 | `0x3bac00` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3bac00` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3bac00` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3bac00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3bac08` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 234 | `0x3bac08` | **CBRANCH** | `` | `(ram, 0x3babd0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3bac08` | **COPY** | `(unique, 0x1000029f, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 236 | `0x3bac0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x3bac0c` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3bac0c` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3bac0c` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3bac0c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3bac0c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3bac0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3bac10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 244 | `0x3bac10` | **CBRANCH** | `` | `(ram, 0x3bac18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x3bac14` | **CALL** | `` | `(ram, 0x31d580, 8), (register, 0x4000, 8)` | Direct function call |
| 246 | `0x3bac14` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3bac14` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3bac14` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3bac14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3bac18` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3bac18` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3bac18` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3bac18` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3bac24` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 255 | `0x3bac30` | **INT_ADD** | `(unique, 0x10000347, 8)` | `(unique, 0x1000033f, 8), (const, 0x270, 8)` | Integer addition |
| 256 | `0x3bac30` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x3bac30` | **CAST** | `(unique, 0x1000033f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 258 | `0x3bac30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000347, 8)` | Type cast without changing bit representation |
| 259 | `0x3bac38` | **INT_ADD** | `(unique, 0x10000357, 8)` | `(unique, 0x1000034f, 8), (unique, 0x10000162, 8)` | Integer addition |
| 260 | `0x3bac38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x3bac38` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 262 | `0x3bac38` | **CAST** | `(unique, 0x1000034f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 263 | `0x3bac38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000357, 8)` | Type cast without changing bit representation |
| 264 | `0x3bac3c` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 265 | `0x3bac3c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3bac3c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3bac3c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3bac3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3bac5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 270 | `0x3bac5c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 271 | `0x3bac5c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 272 | `0x3bac5c` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 273 | `0x3bac5c` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 274 | `0x3bac5c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 51 | 1212 | 1161 |
| pRVar5 | (unique, 0x48400, 8) | ? | — | 158 | 1258 | 1100 |
| pRVar5 | (unique, 0x48400, 8) | ? | — | 211 | 1256 | 1045 |
| pRVar5 | (register, 0x40d0, 8) | ? | — | 78 | 1260 | 1182 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 250 | 254 | 4 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 102 | 1265 | 1163 |
| atomic | (register, 0x40a8, 8) | ? | — | 83 | 1262 | 1179 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 106 | 107 | 1 |
| camera | (register, 0x40a0, 8) | ? | — | 245 | 1275 | 1030 |
| light | (register, 0x40a0, 8) | ? | — | 192 | 1272 | 1080 |
| lVar3 | (register, 0x4050, 8) | ? | — | 165 | 181 | 16 |
| lVar3 | (register, 0x4050, 8) | ? | — | 218 | 234 | 16 |
| pRVar2 | (unique, 0x1000016a, 8) | ? | — | 59 | 1234 | 1175 |
| pRVar2 | (unique, 0x10000297, 8) | ? | — | 695 | 1255 | 560 |
| pRVar2 | (unique, 0x1000029f, 8) | ? | — | 695 | 1256 | 561 |
| pRVar2 | (unique, 0x100002a7, 8) | ? | — | 700 | 1257 | 557 |
| pRVar2 | (unique, 0x100002af, 8) | ? | — | 700 | 1258 | 558 |
| pRVar2 | (unique, 0x100002b7, 8) | ? | — | 1215 | 1259 | 44 |
| pRVar2 | (unique, 0x100002bf, 8) | ? | — | 1215 | 1260 | 45 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 151 | 1243 | 1092 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 204 | 1252 | 1048 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x1000016a, 8) | 0x3baaec | INT_NOTEQUAL@0x3baae8, PTRSUB@0x3bab04, PTRADD@0x3bab08, PTRADD@0x3bab18, PTRADD@0x3bab... |
| pRVar2 | (register, 0x4040, 8) | 0x3bab88 | INT_EQUAL@0x3bab88, PTRSUB@0x3bab90, PTRSUB@0x3bab90, PTRSUB@0x3baba0, PTRSUB@0x3baba0,... |
| pRVar2 | (register, 0x4040, 8) | 0x3babd0 | INT_EQUAL@0x3babd0, PTRSUB@0x3babd8, PTRSUB@0x3babd8, PTRSUB@0x3babe8, PTRSUB@0x3babe8,... |

### SSA Def-Use Graph

Nodes: 21 | Edges: 75

## Decompiler AST

Nodes: 569 | Edges: 568

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3baab0 | — |
| block_1 | BlockNode | B1 | 0x3baaec | — |
| block_2 | BlockNode | B2 | 0x3bab04 | — |
| block_3 | BlockNode | B3 | 0x3bab20 | — |
| block_4 | BlockNode | B4 | 0x3bab24 | — |
| block_5 | BlockNode | B5 | 0x3bab2c | — |
| block_6 | BlockNode | B6 | 0x3bab3c | — |
| block_7 | BlockNode | B7 | 0x3bab48 | — |
| block_8 | BlockNode | B8 | 0x3bab50 | — |
| block_9 | BlockNode | B9 | 0x3bab7c | — |
| block_10 | BlockNode | B10 | 0x3bab88 | — |
| block_11 | BlockNode | B11 | 0x3bab90 | — |
| block_12 | BlockNode | B12 | 0x3babc4 | — |
| block_13 | BlockNode | B13 | 0x3babd0 | — |
| block_14 | BlockNode | B14 | 0x3babd8 | — |
| block_15 | BlockNode | B15 | 0x3bac0c | — |
| block_16 | BlockNode | B16 | 0x3bac14 | — |
| block_17 | BlockNode | B17 | 0x3bac18 | — |
| stmt_0 | StmtNode | call | 0x3baadc | 0 |
| expr_1 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x100000b2, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3baadc | 1 |
| expr_3 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x33, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3baadc | 2 |
| expr_5 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x33, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3baadc | 3 |
| expr_7 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x33, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3baadc | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3baadc | 5 |
| expr_11 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0x95bea0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3baae4 | 6 |
| expr_13 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3baae4 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3baae4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c2, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3baae4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3baae8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000172, 1) (unique, 0x1000016a, 8), (unique, 0x100002c7, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3baae8 | 11 |
| expr_23 | ExprNode | (unique, 0x100002c7, 8) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3baaec | 12 |
| expr_25 | ExprNode | None (ram, 0x3bab7c, 1), (unique, 0x10000172, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3baaec | 13 |
| expr_27 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100002b7, 8), (unique, 0x100002bf, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3baaec | 14 |
| expr_29 | ExprNode | (unique, 0x10000173, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3baaec | 15 |
| expr_31 | ExprNode | (unique, 0x10000177, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3baaec | 16 |
| expr_33 | ExprNode | (unique, 0x1000017b, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3baaec | 17 |
| expr_35 | ExprNode | (unique, 0x1000017f, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3baaec | 18 |
| expr_37 | ExprNode | (unique, 0x100002b7, 8) (register, 0x40d8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3bab04 | 19 |
| expr_39 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bab04 | 20 |
| expr_41 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bab08 | 21 |
| expr_43 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x1000016a, 8), (const, 0xfffffffffffffffa, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x3bab08 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (unique, 0x100002cf, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3bab14 | 23 |
| expr_47 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x100000aa, 8), (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bab14 | 24 |
| expr_49 | ExprNode | (ram, 0x99b110, 4) (unique, 0x10000173, 4), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bab14 | 25 |
| expr_51 | ExprNode | (ram, 0x99b114, 4) (unique, 0x10000177, 4), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bab14 | 26 |
| expr_53 | ExprNode | (ram, 0x99b118, 4) (unique, 0x1000017b, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bab14 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000017f, 8), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bab14 | 28 |
| expr_57 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0x95be80, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3bab18 | 29 |
| expr_59 | ExprNode | (unique, 0x100002d7, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bab18 | 30 |
| expr_61 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x1000016a, 8), (const, 0xfffffffffffffffc, ... | — | — |
| stmt_62 | StmtNode | assignment | 0x3bab18 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bab18 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x100002d7, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bab1c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3bab1c | 34 |
| expr_69 | ExprNode | None (ram, 0x3bab24, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x3bab20 | 35 |
| expr_71 | ExprNode | None (ram, 0x31a6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bab20 | 36 |
| expr_73 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x59, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bab20 | 37 |
| expr_75 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x59, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bab20 | 38 |
| expr_77 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x59, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bab20 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_80 | StmtNode | load | 0x3bab24 | 40 |
| expr_81 | ExprNode | (unique, 0x100002df, 8) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bab24 | 41 |
| expr_83 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bab24 | 42 |
| expr_85 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bab24 | 43 |
| expr_87 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bab24 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bab24 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c7, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bab24 | 46 |
| expr_93 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016a, 8), (const, 0xfffffffffffffffd, 8), ... | — | — |
| stmt_94 | StmtNode | assignment | 0x3bab24 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (unique, 0x100002df, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bab28 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3bab28 | 49 |
| expr_99 | ExprNode | None (ram, 0x3bab50, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x3bab2c | 50 |
| expr_101 | ExprNode | None (ram, 0x3191f0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bab2c | 51 |
| expr_103 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x5f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bab2c | 52 |
| expr_105 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x5f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bab2c | 53 |
| expr_107 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x5f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bab2c | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_110 | StmtNode | load | 0x3bab30 | 55 |
| expr_111 | ExprNode | (unique, 0x100002e7, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bab30 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x1000016a, 8), (const, 0xfffffffffffffffa, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x3bab30 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001d7, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bab30 | 58 |
| expr_117 | ExprNode | (register, 0x40b0, 8) (unique, 0x100002e7, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3bab34 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bab34 | 60 |
| expr_121 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x65, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bab34 | 61 |
| expr_123 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x65, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bab34 | 62 |
| expr_125 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x65, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bab34 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bab34 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e7, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bab34 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016a, 8), (const, 0xfffffffffffffffd, 8), ... | — | — |
| stmt_132 | StmtNode | assignment | 0x3bab38 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3bab38 | 67 |
| expr_135 | ExprNode | None (ram, 0x3bab50, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | call | 0x3bab40 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x323b90, 8), (register, 0x40a8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bab40 | 69 |
| expr_139 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x6a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bab40 | 70 |
| expr_141 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x6a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bab40 | 71 |
| expr_143 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x6a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bab40 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bab44 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3bab44 | 74 |
| expr_149 | ExprNode | None (ram, 0x3bab50, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | call | 0x3bab4c | 75 |
| expr_151 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40b0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bab4c | 76 |
| expr_153 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x6f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bab4c | 77 |
| expr_155 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x6f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bab4c | 78 |
| expr_157 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x6f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bab4c | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bab50 | 80 |
| expr_161 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x3bab50 | 81 |
| expr_163 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)... | — | — |
| stmt_164 | StmtNode | assignment | 0x3bab50 | 82 |
| expr_165 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)... | — | — |
| stmt_166 | StmtNode | assignment | 0x3bab50 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_168 | StmtNode | call | 0x3bab54 | 84 |
| expr_169 | ExprNode | None (ram, 0x3236b0, 8), (register, 0x40a8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bab54 | 85 |
| expr_171 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x72, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bab54 | 86 |
| expr_173 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x72, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bab54 | 87 |
| expr_175 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x72, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bab54 | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bab5c | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bab64 | 90 |
| expr_181 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100002ef, 8), (const, 0x270, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3bab64 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bab64 | 92 |
| expr_185 | ExprNode | (unique, 0x100002ef, 8) (ram, 0x99a358, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bab64 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f7, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bab68 | 94 |
| expr_189 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100002ff, 8), (register, 0x4048, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3bab68 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bab68 | 96 |
| expr_193 | ExprNode | (unique, 0x100002ff, 8) (ram, 0x99a358, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bab68 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000307, 8) | — | — |
| stmt_196 | StmtNode | call | 0x3bab6c | 98 |
| expr_197 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bab6c | 99 |
| expr_199 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x82, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bab6c | 100 |
| expr_201 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x82, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bab6c | 101 |
| expr_203 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x82, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bab6c | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x82, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bab78 | 103 |
| expr_207 | ExprNode | (unique, 0x100002bf, 8) (register, 0x40d0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3bab80 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bab80 | 105 |
| expr_211 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bab80 | 106 |
| expr_213 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bab80 | 107 |
| expr_215 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bab84 | 108 |
| expr_217 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bab88 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000030f, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bab88 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x100002a7, 8), (unique, 0x100002af, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bab88 | 111 |
| expr_223 | ExprNode | (ram, 0x99b110, 4) (unique, 0x10000173, 4), (ram, 0x99b110, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bab88 | 112 |
| expr_225 | ExprNode | (ram, 0x99b114, 4) (unique, 0x10000177, 4), (ram, 0x99b114, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bab88 | 113 |
| expr_227 | ExprNode | (ram, 0x99b118, 4) (unique, 0x1000017b, 4), (ram, 0x99b118, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bab88 | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000017f, 8), (ram, 0x99a358, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bab88 | 115 |
| expr_231 | ExprNode | (unique, 0x1000030f, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3bab8c | 116 |
| expr_233 | ExprNode | None (ram, 0x3babc4, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | load | 0x3bab90 | 117 |
| expr_235 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001f7, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3bab90 | 118 |
| expr_237 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bab90 | 119 |
| expr_239 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bab90 | 120 |
| expr_241 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bab94 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (ram, 0x99b114, 4) | — | — |
| stmt_244 | StmtNode | store | 0x3bab9c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x48400, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bab9c | 123 |
| expr_247 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xa8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3bab9c | 124 |
| expr_249 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xa8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3bab9c | 125 |
| expr_251 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3bab9c | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3bab9c | 127 |
| expr_255 | ExprNode | (unique, 0x10000207, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x3baba0 | 128 |
| expr_257 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_258 | StmtNode | load | 0x3baba0 | 129 |
| expr_259 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3baba0 | 130 |
| expr_261 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3baba0 | 131 |
| expr_263 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3baba4 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3baba4 | 133 |
| expr_267 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xb0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3baba4 | 134 |
| expr_269 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xb0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3baba4 | 135 |
| expr_271 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xb0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3baba4 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3baba4 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3baba8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3baba8 | 139 |
| expr_279 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xb4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3baba8 | 140 |
| expr_281 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xb4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3baba8 | 141 |
| expr_283 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xb4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3baba8 | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3baba8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_288 | StmtNode | assignment | 0x3baba8 | 144 |
| expr_289 | ExprNode | (register, 0x4060, 8) (unique, 0x1000021f, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3babac | 145 |
| expr_291 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000317, 8), (register, 0x4050, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3babac | 146 |
| expr_293 | ExprNode | (unique, 0x10000317, 8) (register, 0x4060, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3babac | 147 |
| expr_295 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000031f, 8) | — | — |
| stmt_296 | StmtNode | store | 0x3babb4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3babb4 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3babb4 | 150 |
| expr_301 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xbc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3babb4 | 151 |
| expr_303 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xbe, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3babb4 | 152 |
| expr_305 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xbc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3babb4 | 153 |
| expr_307 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xbe, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3babb4 | 154 |
| expr_309 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xbc, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3babb4 | 155 |
| expr_311 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xbe, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3babb4 | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3babb4 | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbe, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3babb4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3babb4 | 159 |
| expr_319 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | call | 0x3babb8 | 160 |
| expr_321 | ExprNode | None (ram, 0x31f270, 8), (register, 0x40a0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3babb8 | 161 |
| expr_323 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xc0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3babb8 | 162 |
| expr_325 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xc0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3babb8 | 163 |
| expr_327 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xc0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3babb8 | 164 |
| expr_329 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3babc0 | 165 |
| expr_331 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x3babc0 | 166 |
| expr_333 | ExprNode | None (ram, 0x3bab88, 1), (unique, 0x31400, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3babc0 | 167 |
| expr_335 | ExprNode | (unique, 0x100002af, 8) (unique, 0x48400, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3babc4 | 168 |
| expr_337 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3babc4 | 169 |
| expr_339 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3babc4 | 170 |
| expr_341 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3babc4 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3babc8 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000197, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3babc8 | 173 |
| expr_347 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3babc8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000012a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3babc8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3babcc | 176 |
| expr_353 | ExprNode | (unique, 0x10000297, 8) (register, 0x4040, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3babd0 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000327, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3babd0 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (unique, 0x10000297, 8), (unique, 0x1000029f, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3babd0 | 179 |
| expr_359 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3babd0 | 180 |
| expr_361 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3babd0 | 181 |
| expr_363 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3babd0 | 182 |
| expr_365 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3babd0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000327, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x3babd4 | 184 |
| expr_369 | ExprNode | None (ram, 0x3bac0c, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | load | 0x3babd8 | 185 |
| expr_371 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_372 | StmtNode | load | 0x3babd8 | 186 |
| expr_373 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3babd8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3babd8 | 188 |
| expr_377 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3babdc | 189 |
| expr_379 | ExprNode | (register, 0x4050, 8) (ram, 0x99b110, 4) | — | — |
| stmt_380 | StmtNode | store | 0x3babe4 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024f, 8), (unique, 0x48400, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3babe4 | 191 |
| expr_383 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xdd, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3babe4 | 192 |
| expr_385 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xdd, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3babe4 | 193 |
| expr_387 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xdd, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3babe4 | 194 |
| expr_389 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdd, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3babe4 | 195 |
| expr_391 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | load | 0x3babe8 | 196 |
| expr_393 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000257, 8) | — | — |
| stmt_394 | StmtNode | load | 0x3babe8 | 197 |
| expr_395 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3babe8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000257, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3babe8 | 199 |
| expr_399 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | store | 0x3babec | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3babec | 201 |
| expr_403 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xe5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3babec | 202 |
| expr_405 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xe5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3babec | 203 |
| expr_407 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xe5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3babec | 204 |
| expr_409 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3babec | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | store | 0x3babf0 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3babf0 | 207 |
| expr_415 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xe9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3babf0 | 208 |
| expr_417 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xe9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3babf0 | 209 |
| expr_419 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xe9, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3babf0 | 210 |
| expr_421 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3babf0 | 211 |
| expr_423 | ExprNode | (unique, 0x10000267, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_424 | StmtNode | assignment | 0x3babf0 | 212 |
| expr_425 | ExprNode | (register, 0x4060, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3babf4 | 213 |
| expr_427 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000032f, 8), (register, 0x4050, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3babf4 | 214 |
| expr_429 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4060, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3babf4 | 215 |
| expr_431 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000337, 8) | — | — |
| stmt_432 | StmtNode | store | 0x3babfc | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | store | 0x3babfc | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3babfc | 218 |
| expr_437 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xf1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3babfc | 219 |
| expr_439 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xf3, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3babfc | 220 |
| expr_441 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xf1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3babfc | 221 |
| expr_443 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xf3, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3babfc | 222 |
| expr_445 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xf1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3babfc | 223 |
| expr_447 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xf3, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3babfc | 224 |
| expr_449 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf1, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3babfc | 225 |
| expr_451 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf3, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3babfc | 226 |
| expr_453 | ExprNode | (unique, 0x10000277, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3babfc | 227 |
| expr_455 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | call | 0x3bac00 | 228 |
| expr_457 | ExprNode | None (ram, 0x32c600, 8), (register, 0x40a0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3bac00 | 229 |
| expr_459 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xf5, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3bac00 | 230 |
| expr_461 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xf5, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3bac00 | 231 |
| expr_463 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xf5, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3bac00 | 232 |
| expr_465 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf5, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3bac08 | 233 |
| expr_467 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | branch | 0x3bac08 | 234 |
| expr_469 | ExprNode | None (ram, 0x3babd0, 1), (unique, 0x31400, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x3bac08 | 235 |
| expr_471 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x48400, 8) | — | — |
| stmt_472 | StmtNode | load | 0x3bac0c | 236 |
| expr_473 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3bac0c | 237 |
| expr_475 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3bac0c | 238 |
| expr_477 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x3bac0c | 239 |
| expr_479 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x3bac0c | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3baadc | (ram, 0x3299a0, 8)((unique, 0x100000b2, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x100000b2, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3baadc | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x33, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x33, 4) | inferred |
| 2 | 0x3baadc | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x33, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x33, 4) | inferred |
| 3 | 0x3baadc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x33, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x33, 4) | inferred |
| 4 | 0x3baadc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33, 4) | inferred |
| 5 | 0x3baadc | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0x95bea0, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0x95bea0, 8) | inferred |
| 6 | 0x3baae4 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 7 | 0x3baae4 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3baae4 | (unique, 0x100000c2, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3baae4 | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3baae8 | (unique, 0x10000172, 1) = int_notequal((unique, 0x1000016a, 8), (unique, 0x100002c7, 8)) | (unique, 0x10000172, 1) | (unique, 0x1000016a, 8), (unique, 0x100002c7, 8) | inferred |
| 11 | 0x3baae8 | (unique, 0x100002c7, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x100002c7, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 12 | 0x3baaec | if ((unique, 0x10000172, 1)) goto (ram, 0x3bab7c, 1) |  | (ram, 0x3bab7c, 1), (unique, 0x10000172, 1) | inferred |
| 13 | 0x3baaec | (unique, 0x1000016a, 8) = phi((unique, 0x100002b7, 8), (unique, 0x100002bf, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100002b7, 8), (unique, 0x100002bf, 8) | inferred |
| 14 | 0x3baaec | (unique, 0x10000173, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (unique, 0x10000173, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 15 | 0x3baaec | (unique, 0x10000177, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (unique, 0x10000177, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 16 | 0x3baaec | (unique, 0x1000017b, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (unique, 0x1000017b, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 17 | 0x3baaec | (unique, 0x1000017f, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x1000017f, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 18 | 0x3baaec | (unique, 0x100002b7, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100002b7, 8) | (register, 0x40d8, 8) | inferred |
| 19 | 0x3bab04 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 20 | 0x3bab04 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3bab08 | (unique, 0x100002cf, 8) = ptradd((unique, 0x1000016a, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)) | (unique, 0x100002cf, 8) | (unique, 0x1000016a, 8), (const, 0xfffffffffffffffa, 8), (const, 0x... | inferred |
| 22 | 0x3bab08 | (register, 0x40a8, 8) = cast((unique, 0x100002cf, 8)) | (register, 0x40a8, 8) | (unique, 0x100002cf, 8) | inferred |
| 23 | 0x3bab14 | (ram, 0x3299a0, 8)((unique, 0x100000aa, 8), (register, 0x40a8, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x100000aa, 8), (register, 0x40a8, 8) | inferred |
| 24 | 0x3bab14 | (ram, 0x99b110, 4) = indirect((unique, 0x10000173, 4), (const, 0x53, 4)) | (ram, 0x99b110, 4) | (unique, 0x10000173, 4), (const, 0x53, 4) | inferred |
| 25 | 0x3bab14 | (ram, 0x99b114, 4) = indirect((unique, 0x10000177, 4), (const, 0x53, 4)) | (ram, 0x99b114, 4) | (unique, 0x10000177, 4), (const, 0x53, 4) | inferred |
| 26 | 0x3bab14 | (ram, 0x99b118, 4) = indirect((unique, 0x1000017b, 4), (const, 0x53, 4)) | (ram, 0x99b118, 4) | (unique, 0x1000017b, 4), (const, 0x53, 4) | inferred |
| 27 | 0x3bab14 | (ram, 0x99a358, 8) = indirect((unique, 0x1000017f, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000017f, 8), (const, 0x53, 4) | inferred |
| 28 | 0x3bab14 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 29 | 0x3bab18 | (unique, 0x100002d7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002d7, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 30 | 0x3bab18 | (unique, 0x100001b7, 8) = ptradd((unique, 0x1000016a, 8), (const, 0xfffffffffffffffc, 8), (const, 0x10, 8)) | (unique, 0x100001b7, 8) | (unique, 0x1000016a, 8), (const, 0xfffffffffffffffc, 8), (const, 0x... | inferred |
| 31 | 0x3bab18 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3bab18 | (register, 0x4000, 8) = cast((unique, 0x100002d7, 8)) | (register, 0x4000, 8) | (unique, 0x100002d7, 8) | inferred |
| 33 | 0x3bab1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3bab1c | if ((unique, 0x31600, 1)) goto (ram, 0x3bab24, 1) |  | (ram, 0x3bab24, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x3bab20 | (ram, 0x31a6e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x3bab20 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x59, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x59, 4) | inferred |
| 37 | 0x3bab20 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x59, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x59, 4) | inferred |
| 38 | 0x3bab20 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x59, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x59, 4) | inferred |
| 39 | 0x3bab20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 40 | 0x3bab24 | (unique, 0x100002df, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002df, 8) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 41 | 0x3bab24 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 42 | 0x3bab24 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 43 | 0x3bab24 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 44 | 0x3bab24 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 45 | 0x3bab24 | (unique, 0x100001c7, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3bab24 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000016a, 8), (const, 0xfffffffffffffffd, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016a, 8), (const, 0xfffffffffffffffd, 8), (const, 0x... | inferred |
| 47 | 0x3bab24 | (register, 0x4000, 8) = cast((unique, 0x100002df, 8)) | (register, 0x4000, 8) | (unique, 0x100002df, 8) | inferred |
| 48 | 0x3bab28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3bab28 | if ((unique, 0x31600, 1)) goto (ram, 0x3bab50, 1) |  | (ram, 0x3bab50, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x3bab2c | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x3bab2c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x5f, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x5f, 4) | inferred |
| 52 | 0x3bab2c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x5f, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x5f, 4) | inferred |
| 53 | 0x3bab2c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x5f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x5f, 4) | inferred |
| 54 | 0x3bab2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 55 | 0x3bab30 | (unique, 0x100002e7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002e7, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 56 | 0x3bab30 | (unique, 0x100001d7, 8) = ptradd((unique, 0x1000016a, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)) | (unique, 0x100001d7, 8) | (unique, 0x1000016a, 8), (const, 0xfffffffffffffffa, 8), (const, 0x... | inferred |
| 57 | 0x3bab30 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001d7, 8), (const, 0x8, 8) | inferred |
| 58 | 0x3bab30 | (register, 0x40b0, 8) = cast((unique, 0x100002e7, 8)) | (register, 0x40b0, 8) | (unique, 0x100002e7, 8) | inferred |
| 59 | 0x3bab34 | *((unique, 0x100001e7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 8) | exact |
| 60 | 0x3bab34 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x65, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x65, 4) | inferred |
| 61 | 0x3bab34 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x65, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x65, 4) | inferred |
| 62 | 0x3bab34 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x65, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x65, 4) | inferred |
| 63 | 0x3bab34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 64 | 0x3bab34 | (unique, 0x100001e7, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3bab34 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000016a, 8), (const, 0xfffffffffffffffd, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016a, 8), (const, 0xfffffffffffffffd, 8), (const, 0x... | inferred |
| 66 | 0x3bab38 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3bab38 | if ((unique, 0x31600, 1)) goto (ram, 0x3bab50, 1) |  | (ram, 0x3bab50, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x3bab40 | (register, 0x4000, 8) = (ram, 0x323b90, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x323b90, 8), (register, 0x40a8, 8) | inferred |
| 69 | 0x3bab40 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x6a, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x6a, 4) | inferred |
| 70 | 0x3bab40 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x6a, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x6a, 4) | inferred |
| 71 | 0x3bab40 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x6a, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x6a, 4) | inferred |
| 72 | 0x3bab40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 73 | 0x3bab44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3bab44 | if ((unique, 0x31600, 1)) goto (ram, 0x3bab50, 1) |  | (ram, 0x3bab50, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x3bab4c | (ram, 0x321f90, 8)((register, 0x40b0, 8)) |  | (ram, 0x321f90, 8), (register, 0x40b0, 8) | inferred |
| 76 | 0x3bab4c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x6f, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x6f, 4) | inferred |
| 77 | 0x3bab4c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x6f, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x6f, 4) | inferred |
| 78 | 0x3bab4c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x6f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x6f, 4) | inferred |
| 79 | 0x3bab4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 80 | 0x3bab50 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0... | inferred |
| 81 | 0x3bab50 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0... | inferred |
| 82 | 0x3bab50 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0... | inferred |
| 83 | 0x3bab50 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 84 | 0x3bab54 | (ram, 0x3236b0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3236b0, 8), (register, 0x40a8, 8) | inferred |
| 85 | 0x3bab54 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x72, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x72, 4) | inferred |
| 86 | 0x3bab54 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x72, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x72, 4) | inferred |
| 87 | 0x3bab54 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x72, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x72, 4) | inferred |
| 88 | 0x3bab54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 89 | 0x3bab5c | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 90 | 0x3bab64 | (unique, 0x100002f7, 8) = (unique, 0x100002ef, 8) + (const, 0x270, 8) | (unique, 0x100002f7, 8) | (unique, 0x100002ef, 8), (const, 0x270, 8) | exact |
| 91 | 0x3bab64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x3bab64 | (unique, 0x100002ef, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002ef, 8) | (ram, 0x99a358, 8) | inferred |
| 93 | 0x3bab64 | (unique, 0xc200, 8) = cast((unique, 0x100002f7, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f7, 8) | inferred |
| 94 | 0x3bab68 | (unique, 0x10000307, 8) = (unique, 0x100002ff, 8) + (register, 0x4048, 8) | (unique, 0x10000307, 8) | (unique, 0x100002ff, 8), (register, 0x4048, 8) | exact |
| 95 | 0x3bab68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x3bab68 | (unique, 0x100002ff, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002ff, 8) | (ram, 0x99a358, 8) | inferred |
| 97 | 0x3bab68 | (unique, 0xe300, 8) = cast((unique, 0x10000307, 8)) | (unique, 0xe300, 8) | (unique, 0x10000307, 8) | inferred |
| 98 | 0x3bab6c | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 99 | 0x3bab6c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x82, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x82, 4) | inferred |
| 100 | 0x3bab6c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x82, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x82, 4) | inferred |
| 101 | 0x3bab6c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x82, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x82, 4) | inferred |
| 102 | 0x3bab6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x82, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x82, 4) | inferred |
| 103 | 0x3bab78 | (unique, 0x100002bf, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100002bf, 8) | (register, 0x40d0, 8) | inferred |
| 104 | 0x3bab80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 105 | 0x3bab80 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 106 | 0x3bab80 | (unique, 0x100000fa, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3bab80 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3bab84 | (unique, 0x100002a7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002a7, 8) | (register, 0x4040, 8) | inferred |
| 109 | 0x3bab88 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x1000030f, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000030f, 8) | inferred |
| 110 | 0x3bab88 | (register, 0x4040, 8) = phi((unique, 0x100002a7, 8), (unique, 0x100002af, 8)) | (register, 0x4040, 8) | (unique, 0x100002a7, 8), (unique, 0x100002af, 8) | inferred |
| 111 | 0x3bab88 | (ram, 0x99b110, 4) = phi((unique, 0x10000173, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (unique, 0x10000173, 4), (ram, 0x99b110, 4) | inferred |
| 112 | 0x3bab88 | (ram, 0x99b114, 4) = phi((unique, 0x10000177, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (unique, 0x10000177, 4), (ram, 0x99b114, 4) | inferred |
| 113 | 0x3bab88 | (ram, 0x99b118, 4) = phi((unique, 0x1000017b, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (unique, 0x1000017b, 4), (ram, 0x99b118, 4) | inferred |
| 114 | 0x3bab88 | (ram, 0x99a358, 8) = phi((unique, 0x1000017f, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x1000017f, 8), (ram, 0x99a358, 8) | inferred |
| 115 | 0x3bab88 | (unique, 0x1000030f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x1000030f, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 116 | 0x3bab8c | if ((register, 0x108, 1)) goto (ram, 0x3babc4, 1) |  | (ram, 0x3babc4, 1), (register, 0x108, 1) | inferred |
| 117 | 0x3bab90 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001f7, 8) | exact |
| 118 | 0x3bab90 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 119 | 0x3bab90 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3bab90 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 121 | 0x3bab94 | (register, 0x4050, 8) = int_sext((ram, 0x99b114, 4)) | (register, 0x4050, 8) | (ram, 0x99b114, 4) | inferred |
| 122 | 0x3bab9c | *((unique, 0x10000207, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x48400, 8) | exact |
| 123 | 0x3bab9c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xa8, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xa8, 4) | inferred |
| 124 | 0x3bab9c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xa8, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xa8, 4) | inferred |
| 125 | 0x3bab9c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa8, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa8, 4) | inferred |
| 126 | 0x3bab9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa8, 4) | inferred |
| 127 | 0x3bab9c | (unique, 0x10000207, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 128 | 0x3baba0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 129 | 0x3baba0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 130 | 0x3baba0 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x3baba0 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 132 | 0x3baba4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 133 | 0x3baba4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xb0, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xb0, 4) | inferred |
| 134 | 0x3baba4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xb0, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xb0, 4) | inferred |
| 135 | 0x3baba4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xb0, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xb0, 4) | inferred |
| 136 | 0x3baba4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb0, 4) | inferred |
| 137 | 0x3baba4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3baba8 | *((register, 0x4060, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 8) | exact |
| 139 | 0x3baba8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xb4, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xb4, 4) | inferred |
| 140 | 0x3baba8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xb4, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xb4, 4) | inferred |
| 141 | 0x3baba8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xb4, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xb4, 4) | inferred |
| 142 | 0x3baba8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb4, 4) | inferred |
| 143 | 0x3baba8 | (unique, 0x1000021f, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x1000021f, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 144 | 0x3baba8 | (register, 0x4060, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (unique, 0x1000021f, 8), (const, 0x8, 8) | inferred |
| 145 | 0x3babac | (unique, 0x1000031f, 8) = (unique, 0x10000317, 8) - (register, 0x4050, 8) | (unique, 0x1000031f, 8) | (unique, 0x10000317, 8), (register, 0x4050, 8) | exact |
| 146 | 0x3babac | (unique, 0x10000317, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000317, 8) | (register, 0x4060, 8) | inferred |
| 147 | 0x3babac | (register, 0x40a0, 8) = cast((unique, 0x1000031f, 8)) | (register, 0x40a0, 8) | (unique, 0x1000031f, 8) | inferred |
| 148 | 0x3babb4 | *((unique, 0x1000022f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022f, 8), (const, 0x0, 8) | exact |
| 149 | 0x3babb4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 150 | 0x3babb4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xbc, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xbc, 4) | inferred |
| 151 | 0x3babb4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xbe, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xbe, 4) | inferred |
| 152 | 0x3babb4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xbc, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xbc, 4) | inferred |
| 153 | 0x3babb4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xbe, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xbe, 4) | inferred |
| 154 | 0x3babb4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xbc, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xbc, 4) | inferred |
| 155 | 0x3babb4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xbe, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xbe, 4) | inferred |
| 156 | 0x3babb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbc, 4) | inferred |
| 157 | 0x3babb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbe, 4) | inferred |
| 158 | 0x3babb4 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 159 | 0x3babb4 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 160 | 0x3babb8 | (ram, 0x31f270, 8)((register, 0x40a0, 8)) |  | (ram, 0x31f270, 8), (register, 0x40a0, 8) | inferred |
| 161 | 0x3babb8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xc0, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xc0, 4) | inferred |
| 162 | 0x3babb8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xc0, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xc0, 4) | inferred |
| 163 | 0x3babb8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xc0, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xc0, 4) | inferred |
| 164 | 0x3babb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc0, 4) | inferred |
| 165 | 0x3babc0 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 166 | 0x3babc0 | if ((unique, 0x31400, 1)) goto (ram, 0x3bab88, 1) |  | (ram, 0x3bab88, 1), (unique, 0x31400, 1) | inferred |
| 167 | 0x3babc0 | (unique, 0x100002af, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100002af, 8) | (unique, 0x48400, 8) | inferred |
| 168 | 0x3babc4 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 169 | 0x3babc4 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 170 | 0x3babc4 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 171 | 0x3babc4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 172 | 0x3babc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 173 | 0x3babc8 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 174 | 0x3babc8 | (unique, 0x1000012a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 175 | 0x3babc8 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3babcc | (unique, 0x10000297, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000297, 8) | (register, 0x4040, 8) | inferred |
| 177 | 0x3babd0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x10000327, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000327, 8) | inferred |
| 178 | 0x3babd0 | (register, 0x4040, 8) = phi((unique, 0x10000297, 8), (unique, 0x1000029f, 8)) | (register, 0x4040, 8) | (unique, 0x10000297, 8), (unique, 0x1000029f, 8) | inferred |
| 179 | 0x3babd0 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 180 | 0x3babd0 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 181 | 0x3babd0 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 182 | 0x3babd0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 183 | 0x3babd0 | (unique, 0x10000327, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000327, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 184 | 0x3babd4 | if ((register, 0x108, 1)) goto (ram, 0x3bac0c, 1) |  | (ram, 0x3bac0c, 1), (register, 0x108, 1) | inferred |
| 185 | 0x3babd8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 186 | 0x3babd8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 187 | 0x3babd8 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 188 | 0x3babd8 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 189 | 0x3babdc | (register, 0x4050, 8) = int_sext((ram, 0x99b110, 4)) | (register, 0x4050, 8) | (ram, 0x99b110, 4) | inferred |
| 190 | 0x3babe4 | *((unique, 0x1000024f, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024f, 8), (unique, 0x48400, 8) | exact |
| 191 | 0x3babe4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xdd, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xdd, 4) | inferred |
| 192 | 0x3babe4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xdd, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xdd, 4) | inferred |
| 193 | 0x3babe4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xdd, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xdd, 4) | inferred |
| 194 | 0x3babe4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdd, 4) | inferred |
| 195 | 0x3babe4 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3babe8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000257, 8) | exact |
| 197 | 0x3babe8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 198 | 0x3babe8 | (unique, 0x10000257, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 199 | 0x3babe8 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 200 | 0x3babec | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 201 | 0x3babec | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xe5, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xe5, 4) | inferred |
| 202 | 0x3babec | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xe5, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xe5, 4) | inferred |
| 203 | 0x3babec | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xe5, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xe5, 4) | inferred |
| 204 | 0x3babec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe5, 4) | inferred |
| 205 | 0x3babec | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 206 | 0x3babf0 | *((register, 0x4060, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 8) | exact |
| 207 | 0x3babf0 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xe9, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xe9, 4) | inferred |
| 208 | 0x3babf0 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xe9, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xe9, 4) | inferred |
| 209 | 0x3babf0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xe9, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xe9, 4) | inferred |
| 210 | 0x3babf0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 211 | 0x3babf0 | (unique, 0x10000267, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x10000267, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 212 | 0x3babf0 | (register, 0x4060, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 213 | 0x3babf4 | (unique, 0x10000337, 8) = (unique, 0x1000032f, 8) - (register, 0x4050, 8) | (unique, 0x10000337, 8) | (unique, 0x1000032f, 8), (register, 0x4050, 8) | exact |
| 214 | 0x3babf4 | (unique, 0x1000032f, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000032f, 8) | (register, 0x4060, 8) | inferred |
| 215 | 0x3babf4 | (register, 0x40a0, 8) = cast((unique, 0x10000337, 8)) | (register, 0x40a0, 8) | (unique, 0x10000337, 8) | inferred |
| 216 | 0x3babfc | *((unique, 0x10000277, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000277, 8), (const, 0x0, 8) | exact |
| 217 | 0x3babfc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 218 | 0x3babfc | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xf1, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xf1, 4) | inferred |
| 219 | 0x3babfc | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xf3, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xf3, 4) | inferred |
| 220 | 0x3babfc | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xf1, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xf1, 4) | inferred |
| 221 | 0x3babfc | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xf3, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xf3, 4) | inferred |
| 222 | 0x3babfc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xf1, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xf1, 4) | inferred |
| 223 | 0x3babfc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xf3, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xf3, 4) | inferred |
| 224 | 0x3babfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf1, 4) | inferred |
| 225 | 0x3babfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf3, 4) | inferred |
| 226 | 0x3babfc | (unique, 0x10000277, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 227 | 0x3babfc | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 228 | 0x3bac00 | (ram, 0x32c600, 8)((register, 0x40a0, 8)) |  | (ram, 0x32c600, 8), (register, 0x40a0, 8) | inferred |
| 229 | 0x3bac00 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xf5, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xf5, 4) | inferred |
| 230 | 0x3bac00 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xf5, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xf5, 4) | inferred |
| 231 | 0x3bac00 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xf5, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xf5, 4) | inferred |
| 232 | 0x3bac00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf5, 4) | inferred |
| 233 | 0x3bac08 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 234 | 0x3bac08 | if ((unique, 0x31400, 1)) goto (ram, 0x3babd0, 1) |  | (ram, 0x3babd0, 1), (unique, 0x31400, 1) | inferred |
| 235 | 0x3bac08 | (unique, 0x1000029f, 8) = copy((unique, 0x48400, 8)) | (unique, 0x1000029f, 8) | (unique, 0x48400, 8) | inferred |
| 236 | 0x3bac0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x3bac0c | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 238 | 0x3bac0c | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 239 | 0x3bac0c | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 240 | 0x3bac0c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 241 | 0x3bac0c | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x3bac0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 243 | 0x3bac10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x3bac10 | if ((unique, 0x31600, 1)) goto (ram, 0x3bac18, 1) |  | (ram, 0x3bac18, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x3bac14 | (ram, 0x31d580, 8)((register, 0x4000, 8)) |  | (ram, 0x31d580, 8), (register, 0x4000, 8) | inferred |
| 246 | 0x3bac14 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xfe, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xfe, 4) | inferred |
| 247 | 0x3bac14 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xfe, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xfe, 4) | inferred |
| 248 | 0x3bac14 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xfe, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xfe, 4) | inferred |
| 249 | 0x3bac14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfe, 4) | inferred |
| 250 | 0x3bac18 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 251 | 0x3bac18 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 252 | 0x3bac18 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 253 | 0x3bac18 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 254 | 0x3bac24 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 255 | 0x3bac30 | (unique, 0x10000347, 8) = (unique, 0x1000033f, 8) + (const, 0x270, 8) | (unique, 0x10000347, 8) | (unique, 0x1000033f, 8), (const, 0x270, 8) | exact |
| 256 | 0x3bac30 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x3bac30 | (unique, 0x1000033f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000033f, 8) | (ram, 0x99a358, 8) | inferred |
| 258 | 0x3bac30 | (unique, 0xc200, 8) = cast((unique, 0x10000347, 8)) | (unique, 0xc200, 8) | (unique, 0x10000347, 8) | inferred |
| 259 | 0x3bac38 | (unique, 0x10000357, 8) = (unique, 0x1000034f, 8) + (unique, 0x10000162, 8) | (unique, 0x10000357, 8) | (unique, 0x1000034f, 8), (unique, 0x10000162, 8) | exact |
| 260 | 0x3bac38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x3bac38 | (unique, 0x10000162, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000162, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 262 | 0x3bac38 | (unique, 0x1000034f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000034f, 8) | (ram, 0x99a358, 8) | inferred |
| 263 | 0x3bac38 | (unique, 0xc200, 8) = cast((unique, 0x10000357, 8)) | (unique, 0xc200, 8) | (unique, 0x10000357, 8) | inferred |
| 264 | 0x3bac3c | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 265 | 0x3bac3c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x116, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x116, 4) | inferred |
| 266 | 0x3bac3c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x116, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x116, 4) | inferred |
| 267 | 0x3bac3c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x116, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x116, 4) | inferred |
| 268 | 0x3bac3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x116, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x116, 4) | inferred |
| 269 | 0x3bac5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 270 | 0x3bac5c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 271 | 0x3bac5c | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |
| 272 | 0x3bac5c | (ram, 0x99b114, 4) = copy((ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4) | inferred |
| 273 | 0x3bac5c | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 274 | 0x3bac5c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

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

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3baab0\n0x3baaec"]
    BB1["Block 1\n0x3baaec\n0x3baaec"]
    BB2["Block 2\n0x3bab04\n0x3bab1c"]
    BB3["Block 3\n0x3bab20\n0x3bab20"]
    BB4["Block 4\n0x3bab24\n0x3bab28"]
    BB5["Block 5\n0x3bab2c\n0x3bab38"]
    BB6["Block 6\n0x3bab3c\n0x3bab44"]
    BB7["Block 7\n0x3bab48\n0x3bab4c"]
    BB8["Block 8\n0x3bab50\n0x3bab78"]
    BB9["Block 9\n0x3bab7c\n0x3bab84"]
    BB10["Block 10\n0x3bab88\n0x3bab8c"]
    BB11["Block 11\n0x3bab90\n0x3babc0"]
    BB12["Block 12\n0x3babc4\n0x3babcc"]
    BB13["Block 13\n0x3babd0\n0x3babd4"]
    BB14["Block 14\n0x3babd8\n0x3bac08"]
    BB15["Block 15\n0x3bac0c\n0x3bac10"]
    BB16["Block 16\n0x3bac14\n0x3bac14"]
    BB17["Block 17\n0x3bac18\n0x3bac5c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB1
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3baab0 | 0x3baaec | 0 | 1 |
| 1 | 0x3baaec | 0x3baaec | 2 | 2 |
| 2 | 0x3bab04 | 0x3bab1c | 1 | 2 |
| 3 | 0x3bab20 | 0x3bab20 | 1 | 1 |
| 4 | 0x3bab24 | 0x3bab28 | 2 | 2 |
| 5 | 0x3bab2c | 0x3bab38 | 1 | 2 |
| 6 | 0x3bab3c | 0x3bab44 | 1 | 2 |
| 7 | 0x3bab48 | 0x3bab4c | 1 | 1 |
| 8 | 0x3bab50 | 0x3bab78 | 4 | 1 |
| 9 | 0x3bab7c | 0x3bab84 | 1 | 1 |
| 10 | 0x3bab88 | 0x3bab8c | 2 | 2 |
| 11 | 0x3bab90 | 0x3babc0 | 1 | 2 |
| 12 | 0x3babc4 | 0x3babcc | 2 | 1 |
| 13 | 0x3babd0 | 0x3babd4 | 2 | 2 |
| 14 | 0x3babd8 | 0x3bac08 | 1 | 2 |
| 15 | 0x3bac0c | 0x3bac10 | 2 | 2 |
| 16 | 0x3bac14 | 0x3bac14 | 1 | 1 |
| 17 | 0x3bac18 | 0x3bac5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3baab0\n0x3baaef"]
    BB1["Block 1\n0x3baaf0\n0x3bab03"]
    BB2["Block 2\n0x3bab04\n0x3bab1f"]
    BB3["Block 3\n0x3bab20\n0x3bab23"]
    BB4["Block 4\n0x3bab24\n0x3bab2b"]
    BB5["Block 5\n0x3bab2c\n0x3bab3b"]
    BB6["Block 6\n0x3bab3c\n0x3bab47"]
    BB7["Block 7\n0x3bab48\n0x3bab4f"]
    BB8["Block 8\n0x3bab50\n0x3bab7b"]
    BB9["Block 9\n0x3bab7c\n0x3bab87"]
    BB10["Block 10\n0x3bab88\n0x3bab8f"]
    BB11["Block 11\n0x3bab90\n0x3babc3"]
    BB12["Block 12\n0x3babc4\n0x3babcf"]
    BB13["Block 13\n0x3babd0\n0x3babd7"]
    BB14["Block 14\n0x3babd8\n0x3bac0b"]
    BB15["Block 15\n0x3bac0c\n0x3bac13"]
    BB16["Block 16\n0x3bac14\n0x3bac17"]
    BB17["Block 17\n0x3bac18\n0x3bac5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3baab0 | 0x3baaef | 16 |
| 1 | 0x3baaf0 | 0x3bab03 | 5 |
| 2 | 0x3bab04 | 0x3bab1f | 7 |
| 3 | 0x3bab20 | 0x3bab23 | 1 |
| 4 | 0x3bab24 | 0x3bab2b | 2 |
| 5 | 0x3bab2c | 0x3bab3b | 4 |
| 6 | 0x3bab3c | 0x3bab47 | 3 |
| 7 | 0x3bab48 | 0x3bab4f | 2 |
| 8 | 0x3bab50 | 0x3bab7b | 11 |
| 9 | 0x3bab7c | 0x3bab87 | 3 |
| 10 | 0x3bab88 | 0x3bab8f | 2 |
| 11 | 0x3bab90 | 0x3babc3 | 13 |
| 12 | 0x3babc4 | 0x3babcf | 3 |
| 13 | 0x3babd0 | 0x3babd7 | 2 |
| 14 | 0x3babd8 | 0x3bac0b | 13 |
| 15 | 0x3bac0c | 0x3bac13 | 2 |
| 16 | 0x3bac14 | 0x3bac17 | 1 |
| 17 | 0x3bac18 | 0x3bac5f | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 1 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (ram, 0x31a6e0, 8) |
| call_arg | callee: (ram, 0x3191f0, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| call_arg | callee: (ram, 0x323b90, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x3236b0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0x1000022f, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31f270, 8) |
| global_write | addr: (unique, 0x1000024f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0x10000277, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32c600, 8) |
| call_arg | callee: (ram, 0x31d580, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpDestroy["RpClumpDestroy"]
    RpClumpClone_caller["RpClumpClone"]
    RpClumpClone_caller --> RpClumpDestroy
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> RpClumpDestroy
    RpClumpDestroy_caller["RpClumpDestroy"]
    RpClumpDestroy_caller --> RpClumpDestroy
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RpClumpDestroy -->|"call"| _rwPluginRegistryDeInitObject_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RpClumpDestroy -->|"call"| _rwPluginRegistryDeInitObject_callee
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    RpClumpDestroy -->|"call"| RwResourcesFreeResEntry_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpDestroy -->|"call"| RpGeometryDestroy_callee
    RpAtomicGetWorld_callee["RpAtomicGetWorld"]
    RpClumpDestroy -->|"call"| RpAtomicGetWorld_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpClumpDestroy -->|"call"| RwFrameUpdateObjects_callee
    _rwObjectHasFrameReleaseFrame_callee["_rwObjectHasFrameReleaseFrame"]
    RpClumpDestroy -->|"call"| _rwObjectHasFrameReleaseFrame_callee
    None_callee[""]
    RpClumpDestroy --->|"indirect"| None_callee
    RpLightDestroy_callee["RpLightDestroy"]
    RpClumpDestroy -->|"call"| RpLightDestroy_callee
    RwCameraDestroy_callee["RwCameraDestroy"]
    RpClumpDestroy -->|"call"| RwCameraDestroy_callee
    RwFrameDestroyHierarchy_callee["RwFrameDestroyHierarchy"]
    RpClumpDestroy -->|"call"| RwFrameDestroyHierarchy_callee
    None_callee[""]
    RpClumpDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpClone` | `—` | `0x3ba92c` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |
| `RpClumpDestroy` | `—` | `0x3262e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x3baadc` | No | Yes | _rwPluginRegistryDeInitObject |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x3bab14` | No | Yes | _rwPluginRegistryDeInitObject |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` | `0x3bab20` | No | Yes | RwResourcesFreeResEntry |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3bab2c` | No | Yes | RpGeometryDestroy |
| `RpAtomicGetWorld` | `—` | `0x323b90` | `0x3bab40` | No | Yes | RpAtomicGetWorld |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3bab4c` | No | Yes | RwFrameUpdateObjects |
| `_rwObjectHasFrameReleaseFrame` | `—` | `0x3236b0` | `0x3bab54` | No | Yes | _rwObjectHasFrameReleaseFrame |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3bab6c` | Yes | No |  |
| `RpLightDestroy` | `—` | `0x31f270` | `0x3babb8` | No | Yes | RpLightDestroy |
| `RwCameraDestroy` | `—` | `0x32c600` | `0x3bac00` | No | Yes | RwCameraDestroy |
| `RwFrameDestroyHierarchy` | `—` | `0x31d580` | `0x3bac14` | No | Yes | RwFrameDestroyHierarchy |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3bac3c` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944220` | — | — | DATA | No | Yes |
| `0x3262ec` | RpClumpDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x86ade8` | — | — | INDIRECTION | No | Yes |
| `0x898288` | — | — | DATA | No | Yes |
| `0x3b9e28` | ClumpTidyDestroyClump | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x3baa44` | RpClumpClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbc28` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbc70` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbfbc` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | RpClumpDestroy | — | WRITE | Yes | Yes |
