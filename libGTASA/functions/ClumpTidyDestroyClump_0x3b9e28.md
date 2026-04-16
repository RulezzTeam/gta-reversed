# Function: `ClumpTidyDestroyClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b9e28` |
| **Signature** | `void ClumpTidyDestroyClump(void * object, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3b9e28` .. `0x3b9e2b` |

## Function Metadata

**Comment:**

baclump.cpp:218
DWARF DIE: 1ab30a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b9e28
 * Signature: void ClumpTidyDestroyClump(void * object, void * data)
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
 * TYPE: long * | long
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 * TYPE: RpWorld * | RpWorld
 * TYPE: RwCamera * | RwCamera
 * TYPE: RpLight * | RpLight
 */

/* baclump.cpp:218
   DWARF DIE: 1ab30a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ClumpTidyDestroyClump(void *object,void *data)

{
  RpWorld *pRVar1;
  long *plVar2;
  long lVar3;
  RpLight *light;
  RwCamera *camera;
  RpAtomic *atomic;
  RwFrame *frame;
  long *plVar4;
  
  _rwPluginRegistryDeInitObject(&clumpTKList,object);
  plVar2 = (long *)*(long *)((long)object + 0x10);
  while (plVar2 != (long *)((long)object + 0x10)) {
    plVar4 = (long *)*plVar2;
    atomic = (RpAtomic *)(plVar2 + -0xc);
    _rwPluginRegistryDeInitObject(&atomicTKList,atomic);
    if ((RwResEntry *)plVar2[-7] != (RwResEntry *)0x0) {
      RwResourcesFreeResEntry((RwResEntry *)plVar2[-7]);
    }
    if ((RpGeometry *)plVar2[-6] != (RpGeometry *)0x0) {
      RpGeometryDestroy((RpGeometry *)plVar2[-6]);
      frame = (RwFrame *)plVar2[-0xb];
      plVar2[-6] = 0;
      if ((frame != (RwFrame *)0x0) && (pRVar1 = RpAtomicGetWorld(atomic), pRVar1 != (RpWorld *)0x0)
         ) {
        RwFrameUpdateObjects(frame);
      }
    }
    _rwObjectHasFrameReleaseFrame(atomic);
    (**(code **)((long)RwEngineInstance + 0x270))
              (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0),atomic);
    plVar2 = plVar4;
  }
  plVar2 = *(long **)((long)object + 0x20);
  do {
    if (plVar2 == (long *)((long)object + 0x20)) break;
    plVar4 = (long *)*plVar2;
    lVar3 = (long)_rpClumpLightExtOffset;
    *(long **)plVar2[1] = plVar4;
    *(long *)(*plVar2 + 8) = plVar2[1];
    plVar2[-1] = 0;
    light = (RpLight *)((long)(plVar2 + -1) - lVar3);
    *plVar2 = 0;
    plVar2[1] = 0;
    RpLightDestroy(light);
    plVar2 = plVar4;
  } while (light != (RpLight *)0x0);
  plVar2 = *(long **)((long)object + 0x30);
  do {
    if (plVar2 == (long *)((long)object + 0x30)) break;
    plVar4 = (long *)*plVar2;
    lVar3 = (long)_rpClumpCameraExtOffset;
    *(long **)plVar2[1] = plVar4;
    *(long *)(*plVar2 + 8) = plVar2[1];
    plVar2[-1] = 0;
    camera = (RwCamera *)((long)(plVar2 + -1) - lVar3);
    *plVar2 = 0;
    plVar2[1] = 0;
    RwCameraDestroy(camera);
    plVar2 = plVar4;
  } while (camera != (RwCamera *)0x0);
  if (*(RwFrame **)((long)object + 8) != (RwFrame *)0x0) {
    RwFrameDestroyHierarchy(*(RwFrame **)((long)object + 8));
  }
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0 + 8),object);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3baadc` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x100000b2, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3baadc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3baadc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3baadc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3baadc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3baadc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0x95bea0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3baae4` | **INT_ADD** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x10, 8)` | Integer addition |
| 7 | `0x3baae4` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 8 | `0x3baae4` | **CAST** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x3baae4` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 10 | `0x3baae8` | **INT_NOTEQUAL** | `(unique, 0x10000132, 1)` | `(unique, 0x1000012a, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3baaec` | **CBRANCH** | `` | `(ram, 0x3bab7c, 1), (unique, 0x10000132, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3baaec` | **MULTIEQUAL** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000167, 8), (unique, 0x1000016f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3baaec` | **MULTIEQUAL** | `(unique, 0x10000133, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3baaec` | **MULTIEQUAL** | `(unique, 0x10000137, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3baaec` | **MULTIEQUAL** | `(unique, 0x1000013b, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3baaec` | **MULTIEQUAL** | `(unique, 0x1000013f, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3baaec` | **COPY** | `(unique, 0x10000167, 8)` | `(unique, 0x10000187, 8)` | Direct copy/assignment of a value |
| 18 | `0x3baaec` | **CAST** | `(unique, 0x10000187, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 19 | `0x3bab04` | **LOAD** | `(unique, 0x1000018f, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 20 | `0x3bab04` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 21 | `0x3bab08` | **PTRADD** | `(unique, 0x10000197, 8)` | `(unique, 0x1000012a, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3bab08` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 23 | `0x3bab14` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x100000aa, 8), (register, 0x40a8, 8)` | Direct function call |
| 24 | `0x3bab14` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(unique, 0x10000133, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3bab14` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(unique, 0x10000137, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3bab14` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(unique, 0x1000013b, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3bab14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000013f, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3bab14` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3bab18` | **LOAD** | `(unique, 0x1000019f, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 30 | `0x3bab18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000012a, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3bab18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 32 | `0x3bab1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x3bab1c` | **CBRANCH** | `` | `(ram, 0x3bab24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3bab20` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x3bab20` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3bab20` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3bab20` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3bab20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3bab24` | **LOAD** | `(unique, 0x100001a7, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 40 | `0x3bab24` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3bab24` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3bab24` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3bab24` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3bab24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000012a, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3bab24` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 46 | `0x3bab28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x3bab28` | **CBRANCH** | `` | `(ram, 0x3bab50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3bab2c` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x3bab2c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3bab2c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3bab2c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3bab2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3bab30` | **LOAD** | `(unique, 0x100001af, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 54 | `0x3bab30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000012a, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3bab30` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 56 | `0x3bab34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x3bab34` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3bab34` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3bab34` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3bab34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3bab34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000012a, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3bab38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x3bab38` | **CBRANCH** | `` | `(ram, 0x3bab50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3bab40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b90, 8), (register, 0x40a8, 8)` | Direct function call |
| 65 | `0x3bab40` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3bab40` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3bab40` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3bab40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3bab44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x3bab44` | **CBRANCH** | `` | `(ram, 0x3bab50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3bab4c` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40b0, 8)` | Direct function call |
| 72 | `0x3bab4c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3bab4c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3bab4c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3bab4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3bab50` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3bab50` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3bab50` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3bab50` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3bab54` | **CALL** | `` | `(ram, 0x3236b0, 8), (register, 0x40a8, 8)` | Direct function call |
| 81 | `0x3bab54` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3bab54` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3bab54` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3bab54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3bab5c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x3bab64` | **INT_ADD** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x270, 8)` | Integer addition |
| 87 | `0x3bab64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x3bab64` | **CAST** | `(unique, 0x100001b7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 89 | `0x3bab64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 90 | `0x3bab68` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (register, 0x4048, 8)` | Integer addition |
| 91 | `0x3bab68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x3bab68` | **CAST** | `(unique, 0x100001c7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 93 | `0x3bab68` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 94 | `0x3bab6c` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x3bab6c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3bab6c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3bab6c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3bab6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3bab78` | **COPY** | `(unique, 0x1000016f, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 100 | `0x3bab80` | **INT_ADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x20, 8)` | Integer addition |
| 101 | `0x3bab80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 102 | `0x3bab80` | **CAST** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x3bab80` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 104 | `0x3bab80` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 105 | `0x3bab84` | **COPY** | `(unique, 0x10000157, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 106 | `0x3bab88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer equality comparison (==) |
| 107 | `0x3bab88` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000157, 8), (unique, 0x1000015f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3bab88` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(unique, 0x10000133, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3bab88` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(unique, 0x10000137, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3bab88` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(unique, 0x1000013b, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3bab88` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000013f, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3bab8c` | **CBRANCH** | `` | `(ram, 0x3babc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3bab90` | **LOAD** | `(unique, 0x100001ef, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 114 | `0x3bab90` | **LOAD** | `(unique, 0x100001f7, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 115 | `0x3bab90` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3bab90` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 117 | `0x3bab90` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 118 | `0x3bab94` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99b114, 4)` | Sign-extend integer to a larger bit-width |
| 119 | `0x3bab9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 120 | `0x3bab9c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3bab9c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3bab9c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3bab9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3baba0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 125 | `0x3baba0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 126 | `0x3baba0` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x3baba4` | **INT_ADD** | `(unique, 0x100001ff, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 128 | `0x3baba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 129 | `0x3baba4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3baba4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3baba4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3baba4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3baba4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 134 | `0x3baba8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 8)` | Store value to memory address |
| 135 | `0x3baba8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3baba8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3baba8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3baba8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3baba8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3babac` | **INT_SUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (register, 0x4050, 8)` | Integer subtraction |
| 141 | `0x3babac` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 142 | `0x3babac` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 143 | `0x3babb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 144 | `0x3babb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 145 | `0x3babb4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3babb4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3babb4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3babb4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3babb4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3babb4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3babb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3babb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3babb4` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3babb8` | **CALL** | `` | `(ram, 0x31f270, 8), (register, 0x40a0, 8)` | Direct function call |
| 155 | `0x3babb8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3babb8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3babb8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3babb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3babc0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x3babc0` | **CBRANCH** | `` | `(ram, 0x3bab88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 161 | `0x3babc0` | **COPY** | `(unique, 0x1000015f, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 162 | `0x3babc4` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3babc4` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3babc4` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3babc4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3babc8` | **INT_ADD** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x30, 8)` | Integer addition |
| 167 | `0x3babc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000227, 8)` | Load value from memory address |
| 168 | `0x3babc8` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 169 | `0x3babc8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 170 | `0x3babc8` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 171 | `0x3babcc` | **COPY** | `(unique, 0x10000147, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 172 | `0x3babd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer equality comparison (==) |
| 173 | `0x3babd0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000147, 8), (unique, 0x1000014f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3babd0` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3babd0` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3babd0` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3babd0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3babd4` | **CBRANCH** | `` | `(ram, 0x3bac0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3babd8` | **LOAD** | `(unique, 0x1000022f, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 180 | `0x3babd8` | **LOAD** | `(unique, 0x10000237, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 181 | `0x3babd8` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3babd8` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x1000022f, 8)` | Type cast without changing bit representation |
| 183 | `0x3babd8` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 184 | `0x3babdc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99b110, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x3babe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 186 | `0x3babe4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3babe4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3babe4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3babe4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3babe8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 191 | `0x3babe8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 192 | `0x3babe8` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3babec` | **INT_ADD** | `(unique, 0x1000023f, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 194 | `0x3babec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 195 | `0x3babec` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3babec` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3babec` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3babec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3babec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 200 | `0x3babf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 8)` | Store value to memory address |
| 201 | `0x3babf0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3babf0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3babf0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3babf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3babf0` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3babf4` | **INT_SUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (register, 0x4050, 8)` | Integer subtraction |
| 207 | `0x3babf4` | **CAST** | `(unique, 0x10000247, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 208 | `0x3babf4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 209 | `0x3babfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 210 | `0x3babfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 211 | `0x3babfc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3babfc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3babfc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3babfc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3babfc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3babfc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3babfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3babfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3babfc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3bac00` | **CALL** | `` | `(ram, 0x32c600, 8), (register, 0x40a0, 8)` | Direct function call |
| 221 | `0x3bac00` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3bac00` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3bac00` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3bac00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3bac08` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x3bac08` | **CBRANCH** | `` | `(ram, 0x3babd0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 227 | `0x3bac08` | **COPY** | `(unique, 0x1000014f, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 228 | `0x3bac0c` | **INT_ADD** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000257, 8), (const, 0x8, 8)` | Integer addition |
| 229 | `0x3bac0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x3bac0c` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3bac0c` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3bac0c` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3bac0c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3bac0c` | **CAST** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 235 | `0x3bac0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025f, 8)` | Type cast without changing bit representation |
| 236 | `0x3bac10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 237 | `0x3bac10` | **CBRANCH** | `` | `(ram, 0x3bac18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3bac14` | **CALL** | `` | `(ram, 0x31d580, 8), (register, 0x4000, 8)` | Direct function call |
| 239 | `0x3bac14` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3bac14` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3bac14` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3bac14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3bac18` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3bac18` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3bac18` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3bac18` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3bac24` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 248 | `0x3bac30` | **INT_ADD** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (const, 0x270, 8)` | Integer addition |
| 249 | `0x3bac30` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x3bac30` | **CAST** | `(unique, 0x10000267, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 251 | `0x3bac30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026f, 8)` | Type cast without changing bit representation |
| 252 | `0x3bac38` | **INT_ADD** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8), (unique, 0x10000122, 8)` | Integer addition |
| 253 | `0x3bac38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x3bac38` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 255 | `0x3bac38` | **CAST** | `(unique, 0x10000277, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 256 | `0x3bac38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000027f, 8)` | Type cast without changing bit representation |
| 257 | `0x3bac3c` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 258 | `0x3bac3c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3bac3c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3bac3c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3bac3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3bac5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 263 | `0x3bac5c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 264 | `0x3bac5c` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 265 | `0x3bac5c` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 266 | `0x3bac5c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar4 | (unique, 0x48400, 8) | ? | — | 169 | 1234 | 1065 |
| plVar4 | (unique, 0x48400, 8) | ? | — | 222 | 1242 | 1020 |
| plVar4 | (register, 0x40d0, 8) | ? | — | 1218 | 1222 | 4 |
| frame | (register, 0x40b0, 8) | ? | — | 103 | 1226 | 1123 |
| atomic | (register, 0x40a8, 8) | ? | — | 84 | 1223 | 1139 |
| object | (register, 0x4000, 8) | ? | — | 52 | 1247 | 1195 |
| data | (register, 0x4008, 8) | ? | — | — | — | — |
| pRVar1 | (register, 0x4000, 8) | ? | — | 107 | 108 | 1 |
| camera | (register, 0x40a0, 8) | ? | — | 246 | 1246 | 1000 |
| light | (register, 0x40a0, 8) | ? | — | 193 | 1238 | 1045 |
| lVar3 | (register, 0x4050, 8) | ? | — | 166 | 182 | 16 |
| lVar3 | (register, 0x4050, 8) | ? | — | 219 | 235 | 16 |
| plVar2 | (unique, 0x1000012a, 8) | ? | — | 60 | 1207 | 1147 |
| plVar2 | (unique, 0x10000147, 8) | ? | — | 695 | 1213 | 518 |
| plVar2 | (unique, 0x1000014f, 8) | ? | — | 695 | 1214 | 519 |
| plVar2 | (unique, 0x10000157, 8) | ? | — | 700 | 1215 | 515 |
| plVar2 | (unique, 0x1000015f, 8) | ? | — | 700 | 1216 | 516 |
| plVar2 | (unique, 0x10000167, 8) | ? | — | 1207 | 1217 | 10 |
| plVar2 | (unique, 0x1000016f, 8) | ? | — | 1207 | 1218 | 11 |
| plVar2 | (register, 0x4040, 8) | ? | — | 152 | 1201 | 1049 |
| plVar2 | (register, 0x4040, 8) | ? | — | 205 | 1205 | 1000 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| data | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar2 | (unique, 0x1000012a, 8) | 0x3baaec | INT_NOTEQUAL@0x3baae8, LOAD@0x3bab04, PTRADD@0x3bab08, PTRADD@0x3bab18, PTRADD@0x3bab24... |
| plVar2 | (register, 0x4040, 8) | 0x3bab88 | INT_EQUAL@0x3bab88, LOAD@0x3bab90, PTRADD@0x3bab90, LOAD@0x3baba0, PTRADD@0x3baba0, PTR... |
| plVar2 | (register, 0x4040, 8) | 0x3babd0 | INT_EQUAL@0x3babd0, LOAD@0x3babd8, PTRADD@0x3babd8, LOAD@0x3babe8, PTRADD@0x3babe8, PTR... |

### SSA Def-Use Graph

Nodes: 21 | Edges: 72

## Decompiler AST

Nodes: 553 | Edges: 552

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b9e28 | — |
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
| expr_3 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x34, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3baadc | 2 |
| expr_5 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x34, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3baadc | 3 |
| expr_7 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x34, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3baadc | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3baadc | 5 |
| expr_11 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0x95bea0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3baae4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3baae4 | 7 |
| expr_15 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3baae4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3baae4 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3baae8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000132, 1) (unique, 0x1000012a, 8), (register, 0x40b8, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3baaec | 11 |
| expr_23 | ExprNode | None (ram, 0x3bab7c, 1), (unique, 0x10000132, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3baaec | 12 |
| expr_25 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000167, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3baaec | 13 |
| expr_27 | ExprNode | (unique, 0x10000133, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3baaec | 14 |
| expr_29 | ExprNode | (unique, 0x10000137, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3baaec | 15 |
| expr_31 | ExprNode | (unique, 0x1000013b, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3baaec | 16 |
| expr_33 | ExprNode | (unique, 0x1000013f, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3baaec | 17 |
| expr_35 | ExprNode | (unique, 0x10000167, 8) (unique, 0x10000187, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3baaec | 18 |
| expr_37 | ExprNode | (unique, 0x10000187, 8) (register, 0x40d8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3bab04 | 19 |
| expr_39 | ExprNode | (unique, 0x1000018f, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bab04 | 20 |
| expr_41 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bab08 | 21 |
| expr_43 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000012a, 8), (const, 0xfffffffffffffff4, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x3bab08 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000197, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3bab14 | 23 |
| expr_47 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x100000aa, 8), (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bab14 | 24 |
| expr_49 | ExprNode | (ram, 0x99b110, 4) (unique, 0x10000133, 4), (const, 0x54, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bab14 | 25 |
| expr_51 | ExprNode | (ram, 0x99b114, 4) (unique, 0x10000137, 4), (const, 0x54, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bab14 | 26 |
| expr_53 | ExprNode | (ram, 0x99b118, 4) (unique, 0x1000013b, 4), (const, 0x54, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bab14 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000013f, 8), (const, 0x54, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bab14 | 28 |
| expr_57 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0x95be80, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3bab18 | 29 |
| expr_59 | ExprNode | (unique, 0x1000019f, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bab18 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000012a, 8), (const, 0xfffffffffffffff9, 8), ... | — | — |
| stmt_62 | StmtNode | assignment | 0x3bab18 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bab1c | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3bab1c | 33 |
| expr_67 | ExprNode | None (ram, 0x3bab24, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x3bab20 | 34 |
| expr_69 | ExprNode | None (ram, 0x31a6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bab20 | 35 |
| expr_71 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bab20 | 36 |
| expr_73 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bab20 | 37 |
| expr_75 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bab20 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | load | 0x3bab24 | 39 |
| expr_79 | ExprNode | (unique, 0x100001a7, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bab24 | 40 |
| expr_81 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bab24 | 41 |
| expr_83 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bab24 | 42 |
| expr_85 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bab24 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bab24 | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000012a, 8), (const, 0xfffffffffffffffa, 8), ... | — | — |
| stmt_90 | StmtNode | assignment | 0x3bab24 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bab28 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x3bab28 | 47 |
| expr_95 | ExprNode | None (ram, 0x3bab50, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x3bab2c | 48 |
| expr_97 | ExprNode | None (ram, 0x3191f0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bab2c | 49 |
| expr_99 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x60, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bab2c | 50 |
| expr_101 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x60, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bab2c | 51 |
| expr_103 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x60, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bab2c | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_106 | StmtNode | load | 0x3bab30 | 53 |
| expr_107 | ExprNode | (unique, 0x100001af, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bab30 | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000012a, 8), (const, 0xfffffffffffffff5, 8), ... | — | — |
| stmt_110 | StmtNode | assignment | 0x3bab30 | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001af, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3bab34 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bab34 | 57 |
| expr_115 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x66, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bab34 | 58 |
| expr_117 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x66, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bab34 | 59 |
| expr_119 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x66, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bab34 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bab34 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000012a, 8), (const, 0xfffffffffffffffa, 8), ... | — | — |
| stmt_124 | StmtNode | assignment | 0x3bab38 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3bab38 | 63 |
| expr_127 | ExprNode | None (ram, 0x3bab50, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | call | 0x3bab40 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x323b90, 8), (register, 0x40a8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bab40 | 65 |
| expr_131 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x6b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bab40 | 66 |
| expr_133 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x6b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bab40 | 67 |
| expr_135 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x6b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bab40 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bab44 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3bab44 | 70 |
| expr_141 | ExprNode | None (ram, 0x3bab50, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | call | 0x3bab4c | 71 |
| expr_143 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40b0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bab4c | 72 |
| expr_145 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x70, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bab4c | 73 |
| expr_147 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x70, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bab4c | 74 |
| expr_149 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x70, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bab4c | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x70, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bab50 | 76 |
| expr_153 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)... | — | — |
| stmt_154 | StmtNode | assignment | 0x3bab50 | 77 |
| expr_155 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)... | — | — |
| stmt_156 | StmtNode | assignment | 0x3bab50 | 78 |
| expr_157 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)... | — | — |
| stmt_158 | StmtNode | assignment | 0x3bab50 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_160 | StmtNode | call | 0x3bab54 | 80 |
| expr_161 | ExprNode | None (ram, 0x3236b0, 8), (register, 0x40a8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bab54 | 81 |
| expr_163 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x73, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bab54 | 82 |
| expr_165 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x73, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bab54 | 83 |
| expr_167 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x73, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bab54 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bab5c | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bab64 | 86 |
| expr_173 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x270, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3bab64 | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bab64 | 88 |
| expr_177 | ExprNode | (unique, 0x100001b7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bab64 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bab68 | 90 |
| expr_181 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (register, 0x4048, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3bab68 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bab68 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bab68 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_188 | StmtNode | call | 0x3bab6c | 94 |
| expr_189 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bab6c | 95 |
| expr_191 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x83, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bab6c | 96 |
| expr_193 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x83, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bab6c | 97 |
| expr_195 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x83, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bab6c | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bab78 | 99 |
| expr_199 | ExprNode | (unique, 0x1000016f, 8) (register, 0x40d0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bab80 | 100 |
| expr_201 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3bab80 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bab80 | 102 |
| expr_205 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bab80 | 103 |
| expr_207 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001df, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bab80 | 104 |
| expr_209 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bab84 | 105 |
| expr_211 | ExprNode | (unique, 0x10000157, 8) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bab88 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bab88 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (unique, 0x10000157, 8), (unique, 0x1000015f, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bab88 | 108 |
| expr_217 | ExprNode | (ram, 0x99b110, 4) (unique, 0x10000133, 4), (ram, 0x99b110, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bab88 | 109 |
| expr_219 | ExprNode | (ram, 0x99b114, 4) (unique, 0x10000137, 4), (ram, 0x99b114, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bab88 | 110 |
| expr_221 | ExprNode | (ram, 0x99b118, 4) (unique, 0x1000013b, 4), (ram, 0x99b118, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bab88 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000013f, 8), (ram, 0x99a358, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x3bab8c | 112 |
| expr_225 | ExprNode | None (ram, 0x3babc4, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | load | 0x3bab90 | 113 |
| expr_227 | ExprNode | (unique, 0x100001ef, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | load | 0x3bab90 | 114 |
| expr_229 | ExprNode | (unique, 0x100001f7, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bab90 | 115 |
| expr_231 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bab90 | 116 |
| expr_233 | ExprNode | (unique, 0x48400, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bab90 | 117 |
| expr_235 | ExprNode | (unique, 0x48700, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bab94 | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (ram, 0x99b114, 4) | — | — |
| stmt_238 | StmtNode | store | 0x3bab9c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bab9c | 120 |
| expr_241 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xa9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bab9c | 121 |
| expr_243 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xa9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bab9c | 122 |
| expr_245 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bab9c | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa9, 4) | — | — |
| stmt_248 | StmtNode | load | 0x3baba0 | 124 |
| expr_249 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3baba0 | 125 |
| expr_251 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3baba0 | 126 |
| expr_253 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3baba4 | 127 |
| expr_255 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | store | 0x3baba4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3baba4 | 129 |
| expr_259 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xb1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3baba4 | 130 |
| expr_261 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xb1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3baba4 | 131 |
| expr_263 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xb1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3baba4 | 132 |
| expr_265 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3baba4 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8) | — | — |
| stmt_268 | StmtNode | store | 0x3baba8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3baba8 | 135 |
| expr_271 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xb5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3baba8 | 136 |
| expr_273 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xb5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3baba8 | 137 |
| expr_275 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xb5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3baba8 | 138 |
| expr_277 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3baba8 | 139 |
| expr_279 | ExprNode | (register, 0x4060, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_280 | StmtNode | assignment | 0x3babac | 140 |
| expr_281 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (register, 0x4050, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3babac | 141 |
| expr_283 | ExprNode | (unique, 0x10000207, 8) (register, 0x4060, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3babac | 142 |
| expr_285 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_286 | StmtNode | store | 0x3babb4 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | store | 0x3babb4 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3babb4 | 145 |
| expr_291 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xbd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3babb4 | 146 |
| expr_293 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xbf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3babb4 | 147 |
| expr_295 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xbd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3babb4 | 148 |
| expr_297 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xbf, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3babb4 | 149 |
| expr_299 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xbd, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3babb4 | 150 |
| expr_301 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xbf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3babb4 | 151 |
| expr_303 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3babb4 | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3babb4 | 153 |
| expr_307 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | call | 0x3babb8 | 154 |
| expr_309 | ExprNode | None (ram, 0x31f270, 8), (register, 0x40a0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3babb8 | 155 |
| expr_311 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xc1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3babb8 | 156 |
| expr_313 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xc1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3babb8 | 157 |
| expr_315 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xc1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3babb8 | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3babc0 | 159 |
| expr_319 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x3babc0 | 160 |
| expr_321 | ExprNode | None (ram, 0x3bab88, 1), (unique, 0x31400, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3babc0 | 161 |
| expr_323 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x48400, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3babc4 | 162 |
| expr_325 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3babc4 | 163 |
| expr_327 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3babc4 | 164 |
| expr_329 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3babc4 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3babc8 | 166 |
| expr_333 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x30, 8) | — | — |
| stmt_334 | StmtNode | load | 0x3babc8 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000227, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3babc8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3babc8 | 169 |
| expr_339 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3babc8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3babcc | 171 |
| expr_343 | ExprNode | (unique, 0x10000147, 8) (register, 0x4040, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3babd0 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3babd0 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3babd0 | 174 |
| expr_349 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3babd0 | 175 |
| expr_351 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3babd0 | 176 |
| expr_353 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3babd0 | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x3babd4 | 178 |
| expr_357 | ExprNode | None (ram, 0x3bac0c, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | load | 0x3babd8 | 179 |
| expr_359 | ExprNode | (unique, 0x1000022f, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_360 | StmtNode | load | 0x3babd8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000237, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3babd8 | 181 |
| expr_363 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3babd8 | 182 |
| expr_365 | ExprNode | (unique, 0x48400, 8) (unique, 0x1000022f, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3babd8 | 183 |
| expr_367 | ExprNode | (unique, 0x48700, 8) (unique, 0x10000237, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3babdc | 184 |
| expr_369 | ExprNode | (register, 0x4050, 8) (ram, 0x99b110, 4) | — | — |
| stmt_370 | StmtNode | store | 0x3babe4 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3babe4 | 186 |
| expr_373 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xde, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3babe4 | 187 |
| expr_375 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xde, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3babe4 | 188 |
| expr_377 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xde, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3babe4 | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xde, 4) | — | — |
| stmt_380 | StmtNode | load | 0x3babe8 | 190 |
| expr_381 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_382 | StmtNode | load | 0x3babe8 | 191 |
| expr_383 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3babe8 | 192 |
| expr_385 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3babec | 193 |
| expr_387 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | store | 0x3babec | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3babec | 195 |
| expr_391 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xe6, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3babec | 196 |
| expr_393 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xe6, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3babec | 197 |
| expr_395 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xe6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3babec | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe6, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3babec | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_400 | StmtNode | store | 0x3babf0 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3babf0 | 201 |
| expr_403 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xea, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3babf0 | 202 |
| expr_405 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xea, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3babf0 | 203 |
| expr_407 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xea, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3babf0 | 204 |
| expr_409 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xea, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3babf0 | 205 |
| expr_411 | ExprNode | (register, 0x4060, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_412 | StmtNode | assignment | 0x3babf4 | 206 |
| expr_413 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (register, 0x4050, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3babf4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000247, 8) (register, 0x4060, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3babf4 | 208 |
| expr_417 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_418 | StmtNode | store | 0x3babfc | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | store | 0x3babfc | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3babfc | 211 |
| expr_423 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xf2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3babfc | 212 |
| expr_425 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xf4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3babfc | 213 |
| expr_427 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xf2, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3babfc | 214 |
| expr_429 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xf4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3babfc | 215 |
| expr_431 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xf2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3babfc | 216 |
| expr_433 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xf4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3babfc | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf2, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3babfc | 218 |
| expr_437 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3babfc | 219 |
| expr_439 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | call | 0x3bac00 | 220 |
| expr_441 | ExprNode | None (ram, 0x32c600, 8), (register, 0x40a0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3bac00 | 221 |
| expr_443 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xf6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3bac00 | 222 |
| expr_445 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xf6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3bac00 | 223 |
| expr_447 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xf6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3bac00 | 224 |
| expr_449 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf6, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3bac08 | 225 |
| expr_451 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x3bac08 | 226 |
| expr_453 | ExprNode | None (ram, 0x3babd0, 1), (unique, 0x31400, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x3bac08 | 227 |
| expr_455 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x48400, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3bac0c | 228 |
| expr_457 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000257, 8), (const, 0x8, 8) | — | — |
| stmt_458 | StmtNode | load | 0x3bac0c | 229 |
| expr_459 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3bac0c | 230 |
| expr_461 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3bac0c | 231 |
| expr_463 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3bac0c | 232 |
| expr_465 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3bac0c | 233 |
| expr_467 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3bac0c | 234 |
| expr_469 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3bac0c | 235 |
| expr_471 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025f, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x3bac10 | 236 |
| expr_473 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | branch | 0x3bac10 | 237 |
| expr_475 | ExprNode | None (ram, 0x3bac18, 1), (unique, 0x31600, 1) | — | — |
| stmt_476 | StmtNode | call | 0x3bac14 | 238 |
| expr_477 | ExprNode | None (ram, 0x31d580, 8), (register, 0x4000, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3bac14 | 239 |
| expr_479 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xff, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x3bac14 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3baadc | (ram, 0x3299a0, 8)((unique, 0x100000b2, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x100000b2, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3baadc | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x34, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x34, 4) | inferred |
| 2 | 0x3baadc | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x34, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x34, 4) | inferred |
| 3 | 0x3baadc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x34, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x34, 4) | inferred |
| 4 | 0x3baadc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 5 | 0x3baadc | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0x95bea0, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0x95bea0, 8) | inferred |
| 6 | 0x3baae4 | (unique, 0x1000017f, 8) = (unique, 0x10000177, 8) + (const, 0x10, 8) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x10, 8) | exact |
| 7 | 0x3baae4 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 8 | 0x3baae4 | (unique, 0x10000177, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x3baae4 | (register, 0x40b8, 8) = cast((unique, 0x1000017f, 8)) | (register, 0x40b8, 8) | (unique, 0x1000017f, 8) | inferred |
| 10 | 0x3baae8 | (unique, 0x10000132, 1) = int_notequal((unique, 0x1000012a, 8), (register, 0x40b8, 8)) | (unique, 0x10000132, 1) | (unique, 0x1000012a, 8), (register, 0x40b8, 8) | inferred |
| 11 | 0x3baaec | if ((unique, 0x10000132, 1)) goto (ram, 0x3bab7c, 1) |  | (ram, 0x3bab7c, 1), (unique, 0x10000132, 1) | inferred |
| 12 | 0x3baaec | (unique, 0x1000012a, 8) = phi((unique, 0x10000167, 8), (unique, 0x1000016f, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000167, 8), (unique, 0x1000016f, 8) | inferred |
| 13 | 0x3baaec | (unique, 0x10000133, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (unique, 0x10000133, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 14 | 0x3baaec | (unique, 0x10000137, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (unique, 0x10000137, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 15 | 0x3baaec | (unique, 0x1000013b, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (unique, 0x1000013b, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 16 | 0x3baaec | (unique, 0x1000013f, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x1000013f, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 17 | 0x3baaec | (unique, 0x10000167, 8) = copy((unique, 0x10000187, 8)) | (unique, 0x10000167, 8) | (unique, 0x10000187, 8) | inferred |
| 18 | 0x3baaec | (unique, 0x10000187, 8) = cast((register, 0x40d8, 8)) | (unique, 0x10000187, 8) | (register, 0x40d8, 8) | inferred |
| 19 | 0x3bab04 | (unique, 0x1000018f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000018f, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 20 | 0x3bab04 | (register, 0x40d0, 8) = cast((unique, 0x1000018f, 8)) | (register, 0x40d0, 8) | (unique, 0x1000018f, 8) | inferred |
| 21 | 0x3bab08 | (unique, 0x10000197, 8) = ptradd((unique, 0x1000012a, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000012a, 8), (const, 0xfffffffffffffff4, 8), (const, 0x... | inferred |
| 22 | 0x3bab08 | (register, 0x40a8, 8) = cast((unique, 0x10000197, 8)) | (register, 0x40a8, 8) | (unique, 0x10000197, 8) | inferred |
| 23 | 0x3bab14 | (ram, 0x3299a0, 8)((unique, 0x100000aa, 8), (register, 0x40a8, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x100000aa, 8), (register, 0x40a8, 8) | inferred |
| 24 | 0x3bab14 | (ram, 0x99b110, 4) = indirect((unique, 0x10000133, 4), (const, 0x54, 4)) | (ram, 0x99b110, 4) | (unique, 0x10000133, 4), (const, 0x54, 4) | inferred |
| 25 | 0x3bab14 | (ram, 0x99b114, 4) = indirect((unique, 0x10000137, 4), (const, 0x54, 4)) | (ram, 0x99b114, 4) | (unique, 0x10000137, 4), (const, 0x54, 4) | inferred |
| 26 | 0x3bab14 | (ram, 0x99b118, 4) = indirect((unique, 0x1000013b, 4), (const, 0x54, 4)) | (ram, 0x99b118, 4) | (unique, 0x1000013b, 4), (const, 0x54, 4) | inferred |
| 27 | 0x3bab14 | (ram, 0x99a358, 8) = indirect((unique, 0x1000013f, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000013f, 8), (const, 0x54, 4) | inferred |
| 28 | 0x3bab14 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 29 | 0x3bab18 | (unique, 0x1000019f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000019f, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 30 | 0x3bab18 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000012a, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000012a, 8), (const, 0xfffffffffffffff9, 8), (const, 0x... | inferred |
| 31 | 0x3bab18 | (register, 0x4000, 8) = cast((unique, 0x1000019f, 8)) | (register, 0x4000, 8) | (unique, 0x1000019f, 8) | inferred |
| 32 | 0x3bab1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3bab1c | if ((unique, 0x31600, 1)) goto (ram, 0x3bab24, 1) |  | (ram, 0x3bab24, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x3bab20 | (ram, 0x31a6e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x3bab20 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x5a, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x5a, 4) | inferred |
| 36 | 0x3bab20 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x5a, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x5a, 4) | inferred |
| 37 | 0x3bab20 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x5a, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x5a, 4) | inferred |
| 38 | 0x3bab20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 39 | 0x3bab24 | (unique, 0x100001a7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a7, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 40 | 0x3bab24 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 41 | 0x3bab24 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 42 | 0x3bab24 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 43 | 0x3bab24 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 44 | 0x3bab24 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000012a, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000012a, 8), (const, 0xfffffffffffffffa, 8), (const, 0x... | inferred |
| 45 | 0x3bab24 | (register, 0x4000, 8) = cast((unique, 0x100001a7, 8)) | (register, 0x4000, 8) | (unique, 0x100001a7, 8) | inferred |
| 46 | 0x3bab28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3bab28 | if ((unique, 0x31600, 1)) goto (ram, 0x3bab50, 1) |  | (ram, 0x3bab50, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x3bab2c | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x3bab2c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x60, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x60, 4) | inferred |
| 50 | 0x3bab2c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x60, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x60, 4) | inferred |
| 51 | 0x3bab2c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x60, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x60, 4) | inferred |
| 52 | 0x3bab2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 53 | 0x3bab30 | (unique, 0x100001af, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001af, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 54 | 0x3bab30 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000012a, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000012a, 8), (const, 0xfffffffffffffff5, 8), (const, 0x... | inferred |
| 55 | 0x3bab30 | (register, 0x40b0, 8) = cast((unique, 0x100001af, 8)) | (register, 0x40b0, 8) | (unique, 0x100001af, 8) | inferred |
| 56 | 0x3bab34 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 57 | 0x3bab34 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x66, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x66, 4) | inferred |
| 58 | 0x3bab34 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x66, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x66, 4) | inferred |
| 59 | 0x3bab34 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x66, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x66, 4) | inferred |
| 60 | 0x3bab34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 61 | 0x3bab34 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000012a, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000012a, 8), (const, 0xfffffffffffffffa, 8), (const, 0x... | inferred |
| 62 | 0x3bab38 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3bab38 | if ((unique, 0x31600, 1)) goto (ram, 0x3bab50, 1) |  | (ram, 0x3bab50, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x3bab40 | (register, 0x4000, 8) = (ram, 0x323b90, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x323b90, 8), (register, 0x40a8, 8) | inferred |
| 65 | 0x3bab40 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x6b, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x6b, 4) | inferred |
| 66 | 0x3bab40 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x6b, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x6b, 4) | inferred |
| 67 | 0x3bab40 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x6b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x6b, 4) | inferred |
| 68 | 0x3bab40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 69 | 0x3bab44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3bab44 | if ((unique, 0x31600, 1)) goto (ram, 0x3bab50, 1) |  | (ram, 0x3bab50, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x3bab4c | (ram, 0x321f90, 8)((register, 0x40b0, 8)) |  | (ram, 0x321f90, 8), (register, 0x40b0, 8) | inferred |
| 72 | 0x3bab4c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x70, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x70, 4) | inferred |
| 73 | 0x3bab4c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x70, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x70, 4) | inferred |
| 74 | 0x3bab4c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x70, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x70, 4) | inferred |
| 75 | 0x3bab4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x70, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x70, 4) | inferred |
| 76 | 0x3bab50 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0... | inferred |
| 77 | 0x3bab50 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0... | inferred |
| 78 | 0x3bab50 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0... | inferred |
| 79 | 0x3bab50 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 80 | 0x3bab54 | (ram, 0x3236b0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3236b0, 8), (register, 0x40a8, 8) | inferred |
| 81 | 0x3bab54 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x73, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x73, 4) | inferred |
| 82 | 0x3bab54 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x73, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x73, 4) | inferred |
| 83 | 0x3bab54 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x73, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x73, 4) | inferred |
| 84 | 0x3bab54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 85 | 0x3bab5c | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 86 | 0x3bab64 | (unique, 0x100001bf, 8) = (unique, 0x100001b7, 8) + (const, 0x270, 8) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x270, 8) | exact |
| 87 | 0x3bab64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x3bab64 | (unique, 0x100001b7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001b7, 8) | (ram, 0x99a358, 8) | inferred |
| 89 | 0x3bab64 | (unique, 0xc200, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bf, 8) | inferred |
| 90 | 0x3bab68 | (unique, 0x100001cf, 8) = (unique, 0x100001c7, 8) + (register, 0x4048, 8) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (register, 0x4048, 8) | exact |
| 91 | 0x3bab68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x3bab68 | (unique, 0x100001c7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001c7, 8) | (ram, 0x99a358, 8) | inferred |
| 93 | 0x3bab68 | (unique, 0xe300, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cf, 8) | inferred |
| 94 | 0x3bab6c | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 95 | 0x3bab6c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x83, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x83, 4) | inferred |
| 96 | 0x3bab6c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x83, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x83, 4) | inferred |
| 97 | 0x3bab6c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x83, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x83, 4) | inferred |
| 98 | 0x3bab6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 99 | 0x3bab78 | (unique, 0x1000016f, 8) = copy((register, 0x40d0, 8)) | (unique, 0x1000016f, 8) | (register, 0x40d0, 8) | inferred |
| 100 | 0x3bab80 | (unique, 0x100001df, 8) = (unique, 0x100001d7, 8) + (const, 0x20, 8) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x20, 8) | exact |
| 101 | 0x3bab80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 102 | 0x3bab80 | (unique, 0x100001d7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x3bab80 | (register, 0x40a8, 8) = cast((unique, 0x100001df, 8)) | (register, 0x40a8, 8) | (unique, 0x100001df, 8) | inferred |
| 104 | 0x3bab80 | (unique, 0x100001e7, 8) = cast((unique, 0x100001df, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8) | inferred |
| 105 | 0x3bab84 | (unique, 0x10000157, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000157, 8) | (register, 0x4040, 8) | inferred |
| 106 | 0x3bab88 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 107 | 0x3bab88 | (register, 0x4040, 8) = phi((unique, 0x10000157, 8), (unique, 0x1000015f, 8)) | (register, 0x4040, 8) | (unique, 0x10000157, 8), (unique, 0x1000015f, 8) | inferred |
| 108 | 0x3bab88 | (ram, 0x99b110, 4) = phi((unique, 0x10000133, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (unique, 0x10000133, 4), (ram, 0x99b110, 4) | inferred |
| 109 | 0x3bab88 | (ram, 0x99b114, 4) = phi((unique, 0x10000137, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (unique, 0x10000137, 4), (ram, 0x99b114, 4) | inferred |
| 110 | 0x3bab88 | (ram, 0x99b118, 4) = phi((unique, 0x1000013b, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (unique, 0x1000013b, 4), (ram, 0x99b118, 4) | inferred |
| 111 | 0x3bab88 | (ram, 0x99a358, 8) = phi((unique, 0x1000013f, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x1000013f, 8), (ram, 0x99a358, 8) | inferred |
| 112 | 0x3bab8c | if ((register, 0x108, 1)) goto (ram, 0x3babc4, 1) |  | (ram, 0x3babc4, 1), (register, 0x108, 1) | inferred |
| 113 | 0x3bab90 | (unique, 0x100001ef, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ef, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 114 | 0x3bab90 | (unique, 0x100001f7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001f7, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 115 | 0x3bab90 | (unique, 0x48500, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 116 | 0x3bab90 | (unique, 0x48400, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0x48400, 8) | (unique, 0x100001ef, 8) | inferred |
| 117 | 0x3bab90 | (unique, 0x48700, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0x48700, 8) | (unique, 0x100001f7, 8) | inferred |
| 118 | 0x3bab94 | (register, 0x4050, 8) = int_sext((ram, 0x99b114, 4)) | (register, 0x4050, 8) | (ram, 0x99b114, 4) | inferred |
| 119 | 0x3bab9c | *((unique, 0x48700, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | exact |
| 120 | 0x3bab9c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xa9, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xa9, 4) | inferred |
| 121 | 0x3bab9c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xa9, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xa9, 4) | inferred |
| 122 | 0x3bab9c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa9, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa9, 4) | inferred |
| 123 | 0x3bab9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa9, 4) | inferred |
| 124 | 0x3baba0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 125 | 0x3baba0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 126 | 0x3baba0 | (unique, 0x48500, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 127 | 0x3baba4 | (unique, 0x100001ff, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x100001ff, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 128 | 0x3baba4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 129 | 0x3baba4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xb1, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xb1, 4) | inferred |
| 130 | 0x3baba4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xb1, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xb1, 4) | inferred |
| 131 | 0x3baba4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xb1, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xb1, 4) | inferred |
| 132 | 0x3baba4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb1, 4) | inferred |
| 133 | 0x3baba4 | (unique, 0xc200, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8) | inferred |
| 134 | 0x3baba8 | *((register, 0x4060, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 8) | exact |
| 135 | 0x3baba8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xb5, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xb5, 4) | inferred |
| 136 | 0x3baba8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xb5, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xb5, 4) | inferred |
| 137 | 0x3baba8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xb5, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xb5, 4) | inferred |
| 138 | 0x3baba8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 139 | 0x3baba8 | (register, 0x4060, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 140 | 0x3babac | (unique, 0x1000020f, 8) = (unique, 0x10000207, 8) - (register, 0x4050, 8) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (register, 0x4050, 8) | exact |
| 141 | 0x3babac | (unique, 0x10000207, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000207, 8) | (register, 0x4060, 8) | inferred |
| 142 | 0x3babac | (register, 0x40a0, 8) = cast((unique, 0x1000020f, 8)) | (register, 0x40a0, 8) | (unique, 0x1000020f, 8) | inferred |
| 143 | 0x3babb4 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 144 | 0x3babb4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 145 | 0x3babb4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xbd, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xbd, 4) | inferred |
| 146 | 0x3babb4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xbf, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xbf, 4) | inferred |
| 147 | 0x3babb4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xbd, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xbd, 4) | inferred |
| 148 | 0x3babb4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xbf, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xbf, 4) | inferred |
| 149 | 0x3babb4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xbd, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xbd, 4) | inferred |
| 150 | 0x3babb4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xbf, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xbf, 4) | inferred |
| 151 | 0x3babb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbd, 4) | inferred |
| 152 | 0x3babb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbf, 4) | inferred |
| 153 | 0x3babb4 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 154 | 0x3babb8 | (ram, 0x31f270, 8)((register, 0x40a0, 8)) |  | (ram, 0x31f270, 8), (register, 0x40a0, 8) | inferred |
| 155 | 0x3babb8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xc1, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xc1, 4) | inferred |
| 156 | 0x3babb8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xc1, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xc1, 4) | inferred |
| 157 | 0x3babb8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xc1, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xc1, 4) | inferred |
| 158 | 0x3babb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc1, 4) | inferred |
| 159 | 0x3babc0 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 160 | 0x3babc0 | if ((unique, 0x31400, 1)) goto (ram, 0x3bab88, 1) |  | (ram, 0x3bab88, 1), (unique, 0x31400, 1) | inferred |
| 161 | 0x3babc0 | (unique, 0x1000015f, 8) = copy((unique, 0x48400, 8)) | (unique, 0x1000015f, 8) | (unique, 0x48400, 8) | inferred |
| 162 | 0x3babc4 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 163 | 0x3babc4 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 164 | 0x3babc4 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 165 | 0x3babc4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 166 | 0x3babc8 | (unique, 0x1000021f, 8) = (unique, 0x10000217, 8) + (const, 0x30, 8) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x30, 8) | exact |
| 167 | 0x3babc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000227, 8) | exact |
| 168 | 0x3babc8 | (unique, 0x10000217, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8) | inferred |
| 169 | 0x3babc8 | (register, 0x40a8, 8) = cast((unique, 0x1000021f, 8)) | (register, 0x40a8, 8) | (unique, 0x1000021f, 8) | inferred |
| 170 | 0x3babc8 | (unique, 0x10000227, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8) | inferred |
| 171 | 0x3babcc | (unique, 0x10000147, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000147, 8) | (register, 0x4040, 8) | inferred |
| 172 | 0x3babd0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 173 | 0x3babd0 | (register, 0x4040, 8) = phi((unique, 0x10000147, 8), (unique, 0x1000014f, 8)) | (register, 0x4040, 8) | (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | inferred |
| 174 | 0x3babd0 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 175 | 0x3babd0 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 176 | 0x3babd0 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 177 | 0x3babd0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 178 | 0x3babd4 | if ((register, 0x108, 1)) goto (ram, 0x3bac0c, 1) |  | (ram, 0x3bac0c, 1), (register, 0x108, 1) | inferred |
| 179 | 0x3babd8 | (unique, 0x1000022f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000022f, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 180 | 0x3babd8 | (unique, 0x10000237, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000237, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 181 | 0x3babd8 | (unique, 0x48500, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 182 | 0x3babd8 | (unique, 0x48400, 8) = cast((unique, 0x1000022f, 8)) | (unique, 0x48400, 8) | (unique, 0x1000022f, 8) | inferred |
| 183 | 0x3babd8 | (unique, 0x48700, 8) = cast((unique, 0x10000237, 8)) | (unique, 0x48700, 8) | (unique, 0x10000237, 8) | inferred |
| 184 | 0x3babdc | (register, 0x4050, 8) = int_sext((ram, 0x99b110, 4)) | (register, 0x4050, 8) | (ram, 0x99b110, 4) | inferred |
| 185 | 0x3babe4 | *((unique, 0x48700, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | exact |
| 186 | 0x3babe4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xde, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xde, 4) | inferred |
| 187 | 0x3babe4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xde, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xde, 4) | inferred |
| 188 | 0x3babe4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xde, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xde, 4) | inferred |
| 189 | 0x3babe4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xde, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xde, 4) | inferred |
| 190 | 0x3babe8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 191 | 0x3babe8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 192 | 0x3babe8 | (unique, 0x48500, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 193 | 0x3babec | (unique, 0x1000023f, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x1000023f, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 194 | 0x3babec | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 195 | 0x3babec | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xe6, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xe6, 4) | inferred |
| 196 | 0x3babec | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xe6, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xe6, 4) | inferred |
| 197 | 0x3babec | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xe6, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xe6, 4) | inferred |
| 198 | 0x3babec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe6, 4) | inferred |
| 199 | 0x3babec | (unique, 0xc200, 8) = cast((unique, 0x1000023f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023f, 8) | inferred |
| 200 | 0x3babf0 | *((register, 0x4060, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 8) | exact |
| 201 | 0x3babf0 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xea, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xea, 4) | inferred |
| 202 | 0x3babf0 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xea, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xea, 4) | inferred |
| 203 | 0x3babf0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xea, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xea, 4) | inferred |
| 204 | 0x3babf0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xea, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xea, 4) | inferred |
| 205 | 0x3babf0 | (register, 0x4060, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 206 | 0x3babf4 | (unique, 0x1000024f, 8) = (unique, 0x10000247, 8) - (register, 0x4050, 8) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (register, 0x4050, 8) | exact |
| 207 | 0x3babf4 | (unique, 0x10000247, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000247, 8) | (register, 0x4060, 8) | inferred |
| 208 | 0x3babf4 | (register, 0x40a0, 8) = cast((unique, 0x1000024f, 8)) | (register, 0x40a0, 8) | (unique, 0x1000024f, 8) | inferred |
| 209 | 0x3babfc | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 210 | 0x3babfc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 211 | 0x3babfc | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xf2, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xf2, 4) | inferred |
| 212 | 0x3babfc | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xf4, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xf4, 4) | inferred |
| 213 | 0x3babfc | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xf2, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xf2, 4) | inferred |
| 214 | 0x3babfc | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xf4, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xf4, 4) | inferred |
| 215 | 0x3babfc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xf2, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xf2, 4) | inferred |
| 216 | 0x3babfc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xf4, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xf4, 4) | inferred |
| 217 | 0x3babfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf2, 4) | inferred |
| 218 | 0x3babfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf4, 4) | inferred |
| 219 | 0x3babfc | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 220 | 0x3bac00 | (ram, 0x32c600, 8)((register, 0x40a0, 8)) |  | (ram, 0x32c600, 8), (register, 0x40a0, 8) | inferred |
| 221 | 0x3bac00 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xf6, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xf6, 4) | inferred |
| 222 | 0x3bac00 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xf6, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xf6, 4) | inferred |
| 223 | 0x3bac00 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xf6, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xf6, 4) | inferred |
| 224 | 0x3bac00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf6, 4) | inferred |
| 225 | 0x3bac08 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 226 | 0x3bac08 | if ((unique, 0x31400, 1)) goto (ram, 0x3babd0, 1) |  | (ram, 0x3babd0, 1), (unique, 0x31400, 1) | inferred |
| 227 | 0x3bac08 | (unique, 0x1000014f, 8) = copy((unique, 0x48400, 8)) | (unique, 0x1000014f, 8) | (unique, 0x48400, 8) | inferred |
| 228 | 0x3bac0c | (unique, 0x1000025f, 8) = (unique, 0x10000257, 8) + (const, 0x8, 8) | (unique, 0x1000025f, 8) | (unique, 0x10000257, 8), (const, 0x8, 8) | exact |
| 229 | 0x3bac0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x3bac0c | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 231 | 0x3bac0c | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 232 | 0x3bac0c | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 233 | 0x3bac0c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 234 | 0x3bac0c | (unique, 0x10000257, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8) | inferred |
| 235 | 0x3bac0c | (unique, 0xc200, 8) = cast((unique, 0x1000025f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025f, 8) | inferred |
| 236 | 0x3bac10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x3bac10 | if ((unique, 0x31600, 1)) goto (ram, 0x3bac18, 1) |  | (ram, 0x3bac18, 1), (unique, 0x31600, 1) | inferred |
| 238 | 0x3bac14 | (ram, 0x31d580, 8)((register, 0x4000, 8)) |  | (ram, 0x31d580, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x3bac14 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xff, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xff, 4) | inferred |
| 240 | 0x3bac14 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xff, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xff, 4) | inferred |
| 241 | 0x3bac14 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xff, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xff, 4) | inferred |
| 242 | 0x3bac14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xff, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xff, 4) | inferred |
| 243 | 0x3bac18 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 244 | 0x3bac18 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 245 | 0x3bac18 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 246 | 0x3bac18 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 247 | 0x3bac24 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 248 | 0x3bac30 | (unique, 0x1000026f, 8) = (unique, 0x10000267, 8) + (const, 0x270, 8) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (const, 0x270, 8) | exact |
| 249 | 0x3bac30 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x3bac30 | (unique, 0x10000267, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000267, 8) | (ram, 0x99a358, 8) | inferred |
| 251 | 0x3bac30 | (unique, 0xc200, 8) = cast((unique, 0x1000026f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026f, 8) | inferred |
| 252 | 0x3bac38 | (unique, 0x1000027f, 8) = (unique, 0x10000277, 8) + (unique, 0x10000122, 8) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8), (unique, 0x10000122, 8) | exact |
| 253 | 0x3bac38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x3bac38 | (unique, 0x10000122, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000122, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 255 | 0x3bac38 | (unique, 0x10000277, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000277, 8) | (ram, 0x99a358, 8) | inferred |
| 256 | 0x3bac38 | (unique, 0xc200, 8) = cast((unique, 0x1000027f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027f, 8) | inferred |
| 257 | 0x3bac3c | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 258 | 0x3bac3c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x117, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x117, 4) | inferred |
| 259 | 0x3bac3c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x117, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x117, 4) | inferred |
| 260 | 0x3bac3c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x117, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x117, 4) | inferred |
| 261 | 0x3bac3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x117, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x117, 4) | inferred |
| 262 | 0x3bac5c | return  |  | (const, 0x0, 8) | inferred |
| 263 | 0x3bac5c | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |
| 264 | 0x3bac5c | (ram, 0x99b114, 4) = copy((ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4) | inferred |
| 265 | 0x3bac5c | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 266 | 0x3bac5c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9e28\n0x3baaec"]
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
| 0 | 0x3b9e28 | 0x3baaec | 0 | 1 |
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

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9e28\n0x3b9e2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b9e28 | 0x3b9e2b | 1 |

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
| parameter | object | void * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (ram, 0x31a6e0, 8) |
| call_arg | callee: (ram, 0x3191f0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x323b90, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x3236b0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x48700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31f270, 8) |
| global_write | addr: (unique, 0x48700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32c600, 8) |
| call_arg | callee: (ram, 0x31d580, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClumpTidyDestroyClump["ClumpTidyDestroyClump"]
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    ClumpTidyDestroyClump -->|"call"| _rwPluginRegistryDeInitObject_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    ClumpTidyDestroyClump -->|"call"| _rwPluginRegistryDeInitObject_callee
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    ClumpTidyDestroyClump -->|"call"| RwResourcesFreeResEntry_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    ClumpTidyDestroyClump -->|"call"| RpGeometryDestroy_callee
    RpAtomicGetWorld_callee["RpAtomicGetWorld"]
    ClumpTidyDestroyClump -->|"call"| RpAtomicGetWorld_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    ClumpTidyDestroyClump -->|"call"| RwFrameUpdateObjects_callee
    _rwObjectHasFrameReleaseFrame_callee["_rwObjectHasFrameReleaseFrame"]
    ClumpTidyDestroyClump -->|"call"| _rwObjectHasFrameReleaseFrame_callee
    None_callee[""]
    ClumpTidyDestroyClump --->|"indirect"| None_callee
    RpLightDestroy_callee["RpLightDestroy"]
    ClumpTidyDestroyClump -->|"call"| RpLightDestroy_callee
    RwCameraDestroy_callee["RwCameraDestroy"]
    ClumpTidyDestroyClump -->|"call"| RwCameraDestroy_callee
    RwFrameDestroyHierarchy_callee["RwFrameDestroyHierarchy"]
    ClumpTidyDestroyClump -->|"call"| RwFrameDestroyHierarchy_callee
    None_callee[""]
    ClumpTidyDestroyClump --->|"indirect"| None_callee
```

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

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ad00` | — | — | INDIRECTION | No | Yes |
| `0x897f20` | — | — | DATA | No | Yes |
| `0x3b9d94` | _rpClumpClose | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3baab0` | RpClumpDestroy | ClumpTidyDestroyClump | — | UNCONDITIONAL_JUMP | No | Yes |
