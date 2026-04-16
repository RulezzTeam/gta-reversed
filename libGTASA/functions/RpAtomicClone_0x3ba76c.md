# Function: `RpAtomicClone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba76c` |
| **Signature** | `RpAtomic * RpAtomicClone(RpAtomic * atomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x3ba76c` .. `0x3ba92b` |

## Function Metadata

**Comment:**

baclump.cpp:3517
DWARF DIE: 1abe3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba76c
 * Signature: RpAtomic * RpAtomicClone(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: _rpGeometryAddRef @ 0x3300d0 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: RpAtomicGetWorld @ 0x323b90 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: _rwPluginRegistryCopyObject @ 0x31fa70 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpInterpolator * | RpInterpolator
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwInt16 sword | typedef RwInt16 sword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RpWorld * | RpWorld
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 */

/* baclump.cpp:3517
   DWARF DIE: 1abe3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * RpAtomicClone(RpAtomic *atomic)

{
  RwUInt8 RVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwInt32 RVar4;
  RwInt16 RVar5;
  RwInt16 RVar6;
  RpAtomic *atomic_00;
  RpGeometry *geometry;
  RpWorld *pRVar7;
  RpMorphTarget *pRVar8;
  RpGeometry *geometry_00;
  RwFrame *frame;
  RpInterpolator *pRVar9;
  RpGeometry **ppRVar10;
  
                    /* Unresolved local var: RpAtomic * newAtomic@[???] */
                    /* Begin: inline RpAtomic * RpAtomicCreate(void) */
  atomic_00 = (RpAtomic *)
              (**(code **)((long)RwEngineInstance + 0x268))
                        (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0));
  if (atomic_00 != (RpAtomic *)0x0) {
                    /* Begin: inline RpAtomic * RpAtomicSetFrame(RpAtomic * atomic, RwFrame * frame)
                        */
    (atomic_00->object).object.parent = (void *)0x0;
    (atomic_00->object).object.type = '\x01';
    (atomic_00->object).object.subType = '\0';
    (atomic_00->object).object.flags = '\x05';
    (atomic_00->object).object.privateFlags = '\x01';
    (atomic_00->object).sync = AtomicSync;
    atomic_00->repEntry = (RwResEntry *)0x0;
    _rwObjectHasFrameSetFrame(atomic_00,(RwFrame *)0x0);
    (atomic_00->object).object.privateFlags = (atomic_00->object).object.privateFlags | 1;
    ppRVar10 = &atomic_00->geometry;
    (atomic_00->boundingSphere).center.x = 0.0;
    (atomic_00->boundingSphere).center.y = 0.0;
    *ppRVar10 = (RpGeometry *)0x0;
    (atomic_00->inClumpLink).prev = (RwLLLink *)0x0;
    atomic_00->renderCallBack = AtomicDefaultRenderCallBack;
    *(undefined8 *)&(atomic_00->worldBoundingSphere).center.z = 0;
    atomic_00->clump = (RpClump *)0x0;
    (atomic_00->worldBoundingSphere).center.x = 0.0;
    (atomic_00->worldBoundingSphere).center.y = 0.0;
    *(undefined8 *)&(atomic_00->boundingSphere).center.z = 0;
    pRVar9 = &atomic_00->interpolator;
    pRVar9->flags = 3;
    pRVar9->startMorphTarget = 0;
    pRVar9->endMorphTarget = 0;
    (atomic_00->interpolator).time = 1.0;
    (atomic_00->interpolator).recipTime = 1.0;
    (atomic_00->interpolator).position = 0.0;
    (atomic_00->llWorldSectorsInAtomic).link.prev = &(atomic_00->llWorldSectorsInAtomic).link;
    atomic_00->pipeline = (RxPipeline *)0x0;
    (atomic_00->inClumpLink).next = (RwLLLink *)0x0;
    (atomic_00->llWorldSectorsInAtomic).link.next = &(atomic_00->llWorldSectorsInAtomic).link;
    _rwPluginRegistryInitObject(&atomicTKList,atomic_00);
                    /* Begin: inline RpAtomic * RpAtomicSetFrame(RpAtomic * atomic, RwFrame * frame)
                        */
    (atomic_00->object).object.type = (atomic->object).object.type;
    (atomic_00->object).object.subType = (atomic->object).object.subType;
    (atomic_00->object).object.flags = (atomic->object).object.flags;
    RVar1 = (atomic->object).object.privateFlags;
    (atomic_00->object).object.parent = (void *)0x0;
    (atomic_00->object).object.privateFlags = RVar1;
    (atomic_00->object).object.flags = (atomic->object).object.flags;
    _rwObjectHasFrameSetFrame(atomic_00,(RwFrame *)0x0);
    (atomic_00->object).object.privateFlags = (atomic_00->object).object.privateFlags | 1;
    geometry_00 = atomic->geometry;
                    /* Begin: inline RpAtomic * RpAtomicSetGeometry(RpAtomic * atomic, RpGeometry *
                       geometry, RwUInt32 flags) */
    geometry = *ppRVar10;
    if (geometry != geometry_00) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: RwFrame * frame@[???] */
      if (geometry_00 != (RpGeometry *)0x0) {
        _rpGeometryAddRef(geometry_00);
        geometry = *ppRVar10;
      }
      if (geometry != (RpGeometry *)0x0) {
        RpGeometryDestroy(geometry);
      }
      *ppRVar10 = geometry_00;
      if (geometry_00 != (RpGeometry *)0x0) {
        pRVar8 = geometry_00->morphTarget;
        RVar2 = (pRVar8->boundingSphere).center.x;
        RVar3 = (pRVar8->boundingSphere).center.y;
        *(undefined8 *)&(atomic_00->boundingSphere).center.z =
             *(undefined8 *)&(pRVar8->boundingSphere).center.z;
        (atomic_00->boundingSphere).center.x = RVar2;
        (atomic_00->boundingSphere).center.y = RVar3;
      }
      frame = (atomic_00->object).object.parent;
      if ((frame != (RwFrame *)0x0) &&
         (pRVar7 = RpAtomicGetWorld(atomic_00), pRVar7 != (RpWorld *)0x0)) {
        RwFrameUpdateObjects(frame);
      }
    }
    RVar2 = (atomic->boundingSphere).center.x;
    RVar3 = (atomic->boundingSphere).center.y;
    *(undefined8 *)&(atomic_00->boundingSphere).center.z =
         *(undefined8 *)&(atomic->boundingSphere).center.z;
    (atomic_00->boundingSphere).center.x = RVar2;
    (atomic_00->boundingSphere).center.y = RVar3;
    atomic_00->renderCallBack = atomic->renderCallBack;
    atomic_00->pipeline = atomic->pipeline;
    (atomic_00->interpolator).position = (atomic->interpolator).position;
    RVar2 = (atomic->interpolator).recipTime;
    RVar4 = (atomic->interpolator).flags;
    RVar5 = (atomic->interpolator).startMorphTarget;
    RVar6 = (atomic->interpolator).endMorphTarget;
    (atomic_00->interpolator).time = (atomic->interpolator).time;
    (atomic_00->interpolator).recipTime = RVar2;
    pRVar9->flags = RVar4;
    pRVar9->startMorphTarget = RVar5;
    pRVar9->endMorphTarget = RVar6;
    _rwPluginRegistryCopyObject(&atomicTKList,atomic_00,atomic);
  }
  return atomic_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba78c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3ba798` | **INT_ADD** | `(unique, 0x10000890, 8)` | `(unique, 0x10000888, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x3ba798` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3ba798` | **CAST** | `(unique, 0x10000888, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3ba798` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000890, 8)` | Type cast without changing bit representation |
| 5 | `0x3ba79c` | **INT_ADD** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000898, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x3ba79c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3ba79c` | **CAST** | `(unique, 0x10000898, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x3ba79c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100008a0, 8)` | Type cast without changing bit representation |
| 9 | `0x3ba7a4` | **CALLIND** | `(unique, 0x100008a8, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x3ba7a4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3ba7a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3ba7a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008a8, 8)` | Type cast without changing bit representation |
| 13 | `0x3ba7ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3ba7ac` | **CBRANCH** | `` | `(ram, 0x3ba914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ba7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x3ba7c8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3ba7c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3ba7c8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3ba7c8` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3ba7c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ba7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x3ba7cc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3ba7cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3ba7cc` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ba7cc` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x10000628, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ba7cc` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3ba7cc` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ba7cc` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000640, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3ba7cc` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000648, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3ba7cc` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3ba7cc` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000658, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3ba7cc` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000660, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ba7cc` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3ba7cc` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3ba7cc` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000678, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3ba7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x3ba7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0x5, 1)` | Store value to memory address |
| 38 | `0x3ba7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000680, 8), (const, 0x1, 1)` | Store value to memory address |
| 39 | `0x3ba7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a8, 8)` | Store value to memory address |
| 40 | `0x3ba7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x3ba7d0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3ba7d0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3ba7d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3ba7d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3ba7d0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0x3ba710, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3ba7d0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3ba7d0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3ba7d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000d8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3ba7d4` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 50 | `0x3ba7d4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3ba7d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3ba7d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x3ba7d8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3ba7d8` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3ba7d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3ba7e8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 57 | `0x3ba7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 58 | `0x3ba7f0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3ba7f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3ba7f0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ba7f0` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3ba7f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3ba7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x3ba7fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x3ba7fc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3ba7fc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ba7fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3ba7fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3ba7fc` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3ba7fc` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3ba7fc` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3ba7fc` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x10000690, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3ba7fc` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3ba7fc` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x100006a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3ba7fc` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3ba7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x3ba800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x3ba800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a0, 8)` | Store value to memory address |
| 79 | `0x3ba800` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3ba800` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3ba800` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3ba800` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3ba800` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x3b9b08, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3ba800` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3ba800` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ba800` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3ba804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x3ba804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x3ba804` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3ba804` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3ba804` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3ba804` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3ba804` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3ba804` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3ba804` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3ba804` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3ba804` | **CAST** | `(unique, 0x100008b0, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 98 | `0x3ba808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x3ba808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 100 | `0x3ba808` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3ba808` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3ba808` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3ba808` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3ba808` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3ba808` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3ba808` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3ba808` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3ba808` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3ba808` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3ba808` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3ba808` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3ba808` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100006d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3ba808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x3ba808` | **CAST** | `(unique, 0x100008b8, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 115 | `0x3ba80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e8, 8), (const, 0x3, 4)` | Store value to memory address |
| 116 | `0x3ba80c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3ba80c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3ba80c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3ba80c` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3ba80c` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3ba80c` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3ba80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x0, 2)` | Store value to memory address |
| 123 | `0x3ba80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 2)` | Store value to memory address |
| 124 | `0x3ba818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000708, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 125 | `0x3ba818` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3ba818` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3ba818` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3ba818` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x10000700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3ba818` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3ba818` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000710, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3ba818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 132 | `0x3ba81c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3ba828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x3ba828` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3ba828` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3ba828` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3ba828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3ba82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100008c0, 8)` | Store value to memory address |
| 139 | `0x3ba82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 140 | `0x3ba82c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3ba82c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3ba82c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3ba82c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3ba82c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3ba82c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3ba82c` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3ba82c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000420, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3ba82c` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x3ba830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 8)` | Store value to memory address |
| 150 | `0x3ba830` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3ba830` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3ba830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3ba830` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3ba834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000430, 8), (unique, 0x100008c8, 8)` | Store value to memory address |
| 155 | `0x3ba834` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3ba834` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3ba834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3ba834` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3ba834` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3ba834` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x3ba838` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x100000b0, 8), (register, 0x4000, 8)` | Direct function call |
| 162 | `0x3ba838` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3ba838` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3ba838` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3ba83c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000598, 8)` | Load value from memory address |
| 166 | `0x3ba83c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3ba83c` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3ba83c` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3ba848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a0, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 170 | `0x3ba848` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3ba848` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3ba848` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3ba848` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3ba848` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3ba84c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 176 | `0x3ba84c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3ba84c` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3ba84c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000448, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3ba850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 180 | `0x3ba850` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3ba850` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3ba850` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3ba850` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3ba850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000458, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3ba854` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 186 | `0x3ba854` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3ba854` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3ba854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000468, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3ba858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 190 | `0x3ba858` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3ba858` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3ba858` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3ba858` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3ba858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000478, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3ba85c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x3ba85c` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3ba85c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3ba85c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000488, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3ba860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 200 | `0x3ba860` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3ba860` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3ba860` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3ba860` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3ba860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000498, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3ba864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 206 | `0x3ba864` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3ba864` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3ba864` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3ba864` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3ba864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3ba868` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x3ba868` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3ba868` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3ba868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3ba86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 216 | `0x3ba86c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3ba86c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3ba86c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3ba86c` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3ba86c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3ba870` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 222 | `0x3ba870` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3ba870` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3ba874` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 225 | `0x3ba874` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3ba874` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3ba874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3ba878` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 229 | `0x3ba87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 230 | `0x3ba87c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3ba87c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3ba87c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3ba87c` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3ba87c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3ba880` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x3ba880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3ba884` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 238 | `0x3ba888` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 239 | `0x3ba88c` | **CBRANCH** | `` | `(ram, 0x3ba8d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x3ba890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 241 | `0x3ba890` | **CBRANCH** | `` | `(ram, 0x3ba8a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 242 | `0x3ba898` | **CALL** | `` | `(ram, 0x3300d0, 8), (register, 0x40a8, 8)` | Direct function call |
| 243 | `0x3ba898` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3ba898` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3ba89c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 246 | `0x3ba8a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 247 | `0x3ba8a0` | **CBRANCH** | `` | `(ram, 0x3ba8a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 248 | `0x3ba8a0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3ba8a0` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3ba8a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3ba8a4` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 252 | `0x3ba8a4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3ba8a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3ba8a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 255 | `0x3ba8a8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3ba8a8` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3ba8a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3ba8a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3ba8ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 260 | `0x3ba8ac` | **CBRANCH** | `` | `(ram, 0x3ba8bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 261 | `0x3ba8b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x3ba8b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3ba8b4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008d0, 8)` | Load value from memory address |
| 264 | `0x3ba8b4` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3ba8b4` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3ba8b4` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x100004f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3ba8b4` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3ba8b4` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000720, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3ba8b4` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3ba8b4` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3ba8b4` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3ba8b4` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x10000740, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3ba8b4` | **LOAD** | `(unique, 0x10000750, 4)` | `(const, 0x1b1, 4), (unique, 0x10000730, 8)` | Load value from memory address |
| 274 | `0x3ba8b4` | **LOAD** | `(unique, 0x10000754, 4)` | `(const, 0x1b1, 4), (unique, 0x10000748, 8)` | Load value from memory address |
| 275 | `0x3ba8b4` | **CAST** | `(unique, 0x100008d0, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 276 | `0x3ba8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 277 | `0x3ba8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000768, 8), (unique, 0x10000750, 4)` | Store value to memory address |
| 278 | `0x3ba8b8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3ba8b8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3ba8b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3ba8b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3ba8b8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3ba8b8` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3ba8b8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000508, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3ba8b8` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3ba8b8` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000758, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3ba8b8` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3ba8b8` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3ba8b8` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000770, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3ba8b8` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000778, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3ba8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000780, 8), (unique, 0x10000754, 4)` | Store value to memory address |
| 292 | `0x3ba8b8` | **CAST** | `(unique, 0x100008d8, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 293 | `0x3ba8bc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x3ba8bc` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3ba8bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3ba8bc` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3ba8bc` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3ba8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000518, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3ba8c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 300 | `0x3ba8c0` | **CBRANCH** | `` | `(ram, 0x3ba8d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 301 | `0x3ba8c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b90, 8), (register, 0x4000, 8)` | Direct function call |
| 302 | `0x3ba8c8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3ba8c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3ba8cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 305 | `0x3ba8cc` | **CBRANCH** | `` | `(ram, 0x3ba8d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 306 | `0x3ba8d4` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a8, 8)` | Direct function call |
| 307 | `0x3ba8d4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3ba8d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3ba8d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e0, 8)` | Load value from memory address |
| 310 | `0x3ba8d8` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3ba8d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3ba8d8` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3ba8d8` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3ba8d8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000528, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3ba8d8` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3ba8d8` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000788, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3ba8d8` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3ba8d8` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3ba8d8` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x100007a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3ba8d8` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x100007a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3ba8d8` | **LOAD** | `(unique, 0x100007b8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000798, 8)` | Load value from memory address |
| 322 | `0x3ba8d8` | **LOAD** | `(unique, 0x100007bc, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8)` | Load value from memory address |
| 323 | `0x3ba8d8` | **CAST** | `(unique, 0x100008e0, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 324 | `0x3ba8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 325 | `0x3ba8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d0, 8), (unique, 0x100007b8, 4)` | Store value to memory address |
| 326 | `0x3ba8e8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3ba8e8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3ba8e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3ba8e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3ba8e8` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3ba8e8` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x3ba8e8` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000538, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x3ba8e8` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x3ba8e8` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3ba8e8` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x3ba8e8` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x3ba8e8` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x3ba8e8` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x100007e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x3ba8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e8, 8), (unique, 0x100007bc, 4)` | Store value to memory address |
| 340 | `0x3ba8e8` | **CAST** | `(unique, 0x100008e8, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 341 | `0x3ba8ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x3ba8ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x3ba8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 344 | `0x3ba8f4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3ba8f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3ba8f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3ba8f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x3ba8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3ba8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 350 | `0x3ba8fc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3ba8fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3ba8fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3ba900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 354 | `0x3ba900` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x3ba900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000360, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x3ba904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 357 | `0x3ba904` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3ba904` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3ba904` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x3ba904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000370, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3ba908` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x3ba908` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x100007f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x3ba908` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x3ba908` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x10000800, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3ba908` | **LOAD** | `(unique, 0x10000810, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f8, 8)` | Load value from memory address |
| 366 | `0x3ba908` | **LOAD** | `(unique, 0x10000814, 4)` | `(const, 0x1b1, 4), (unique, 0x10000808, 8)` | Load value from memory address |
| 367 | `0x3ba908` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x3ba908` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x10000838, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x3ba908` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3ba908` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x10000848, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3ba908` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x3ba908` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x10000858, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x3ba908` | **LOAD** | `(unique, 0x10000868, 4)` | `(const, 0x1b1, 4), (unique, 0x10000840, 8)` | Load value from memory address |
| 374 | `0x3ba908` | **LOAD** | `(unique, 0x1000086c, 2)` | `(const, 0x1b1, 4), (unique, 0x10000850, 8)` | Load value from memory address |
| 375 | `0x3ba908` | **LOAD** | `(unique, 0x1000086e, 2)` | `(const, 0x1b1, 4), (unique, 0x10000860, 8)` | Load value from memory address |
| 376 | `0x3ba90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000820, 8), (unique, 0x10000810, 4)` | Store value to memory address |
| 377 | `0x3ba90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000870, 8), (unique, 0x10000868, 4)` | Store value to memory address |
| 378 | `0x3ba90c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3ba90c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3ba90c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3ba90c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3ba90c` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x3ba90c` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0x10000818, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x3ba90c` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x3ba90c` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000828, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3ba90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000830, 8), (unique, 0x10000814, 4)` | Store value to memory address |
| 387 | `0x3ba90c` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x3ba90c` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3ba90c` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3ba90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000878, 8), (unique, 0x1000086c, 2)` | Store value to memory address |
| 391 | `0x3ba90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000880, 8), (unique, 0x1000086e, 2)` | Store value to memory address |
| 392 | `0x3ba910` | **CALL** | `` | `(ram, 0x31fa70, 8), (unique, 0x100000b8, 8), (register, 0x4000, 8), (...` | Direct function call |
| 393 | `0x3ba910` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3ba910` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3ba910` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x3ba914` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 397 | `0x3ba914` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x3ba914` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3ba928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 400 | `0x3ba928` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 401 | `0x3ba928` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x40a8, 8) | ? | — | 243 | 253 | 10 |
| pRVar9 | (register, 0x40b0, 8) | ? | — | 932 | 1173 | 241 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 235 | 1124 | 889 |
| geometry_00 | (register, 0x40a8, 8) | ? | — | 206 | 970 | 764 |
| ppRVar10 | (register, 0x40b8, 8) | ? | — | 208 | 919 | 711 |
| RVar4 | (unique, 0x10000868, 4) | ? | — | 356 | 1168 | 812 |
| RVar5 | (unique, 0x1000086c, 2) | ? | — | 1169 | 1174 | 5 |
| RVar2 | (unique, 0x10000750, 4) | ? | — | 350 | 1127 | 777 |
| RVar2 | (unique, 0x100007b8, 4) | ? | — | 353 | 1142 | 789 |
| RVar2 | (unique, 0x10000814, 4) | ? | — | 1156 | 1161 | 5 |
| RVar3 | (unique, 0x10000754, 4) | ? | — | 1128 | 1135 | 7 |
| RVar3 | (unique, 0x100007bc, 4) | ? | — | 1143 | 1150 | 7 |
| geometry | (register, 0x4000, 8) | ? | — | 226 | 527 | 301 |
| geometry | (register, 0x4000, 8) | ? | — | 208 | 527 | 319 |
| geometry | (register, 0x4000, 8) | ? | — | 225 | 527 | 302 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 248 | 249 | 1 |
| RVar6 | (unique, 0x1000086e, 2) | ? | — | 1170 | 1175 | 5 |
| atomic_00 | (register, 0x4000, 8) | ? | — | 50 | 1180 | 1130 |
| atomic | (register, 0x4000, 8) | ? | — | 290 | 1166 | 876 |
| RVar1 | (unique, 0x4a100, 1) | ? | — | 181 | 188 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| pRVar7 | RpWorld * | (register, 0x4000, 8) |
| atomic_00 | RpAtomic * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | 0x3ba8a0 | INT_NOTEQUAL@0x3ba8a0, CALL@0x3ba8a4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 128

## Decompiler AST

Nodes: 818 | Edges: 817

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba76c | — |
| block_1 | BlockNode | B1 | 0x3ba7b0 | — |
| block_2 | BlockNode | B2 | 0x3ba890 | — |
| block_3 | BlockNode | B3 | 0x3ba894 | — |
| block_4 | BlockNode | B4 | 0x3ba8a0 | — |
| block_5 | BlockNode | B5 | 0x3ba8a4 | — |
| block_6 | BlockNode | B6 | 0x3ba8a8 | — |
| block_7 | BlockNode | B7 | 0x3ba8b0 | — |
| block_8 | BlockNode | B8 | 0x3ba8bc | — |
| block_9 | BlockNode | B9 | 0x3ba8c4 | — |
| block_10 | BlockNode | B10 | 0x3ba8d0 | — |
| block_11 | BlockNode | B11 | 0x3ba8d8 | — |
| block_12 | BlockNode | B12 | 0x3ba914 | — |
| stmt_0 | StmtNode | assignment | 0x3ba78c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba798 | 1 |
| expr_3 | ExprNode | (unique, 0x10000890, 8) (unique, 0x10000888, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3ba798 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba798 | 3 |
| expr_7 | ExprNode | (unique, 0x10000888, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba798 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000890, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ba79c | 5 |
| expr_11 | ExprNode | (unique, 0x100008a0, 8) (unique, 0x10000898, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3ba79c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ba79c | 7 |
| expr_15 | ExprNode | (unique, 0x10000898, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba79c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x100008a0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3ba7a4 | 9 |
| expr_19 | ExprNode | (unique, 0x100008a8, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ba7a4 | 10 |
| expr_21 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ba7a4 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ba7a4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x100008a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ba7ac | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3ba7ac | 14 |
| expr_29 | ExprNode | None (ram, 0x3ba914, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x3ba7c8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ba7c8 | 16 |
| expr_33 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ba7c8 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ba7c8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ba7c8 | 19 |
| expr_39 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ba7c8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a8, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3ba7cc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ba7cc | 22 |
| expr_45 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ba7cc | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ba7cc | 24 |
| expr_49 | ExprNode | (unique, 0x10000628, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ba7cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000630, 8) (unique, 0x10000628, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ba7cc | 26 |
| expr_53 | ExprNode | (unique, 0x10000638, 8) (unique, 0x10000630, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ba7cc | 27 |
| expr_55 | ExprNode | (unique, 0x10000640, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ba7cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000648, 8) (unique, 0x10000640, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ba7cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000650, 8) (unique, 0x10000648, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ba7cc | 30 |
| expr_61 | ExprNode | (unique, 0x10000658, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ba7cc | 31 |
| expr_63 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000658, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ba7cc | 32 |
| expr_65 | ExprNode | (unique, 0x10000668, 8) (unique, 0x10000660, 8), (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ba7cc | 33 |
| expr_67 | ExprNode | (unique, 0x10000670, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ba7cc | 34 |
| expr_69 | ExprNode | (unique, 0x10000678, 8) (unique, 0x10000670, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ba7cc | 35 |
| expr_71 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000678, 8), (const, 0x3, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3ba7cc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x3ba7cc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0x5, 1) | — | — |
| stmt_76 | StmtNode | store | 0x3ba7cc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000680, 8), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | store | 0x3ba7d0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3ba7d0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ba7d0 | 41 |
| expr_83 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x4b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ba7d0 | 42 |
| expr_85 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x4d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ba7d0 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ba7d0 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ba7d0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0x3ba710, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ba7d0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ba7d0 | 47 |
| expr_95 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ba7d0 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000d8, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | call | 0x3ba7d4 | 49 |
| expr_99 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ba7d4 | 50 |
| expr_101 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x4f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ba7d4 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_104 | StmtNode | load | 0x3ba7d8 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ba7d8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ba7d8 | 54 |
| expr_109 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ba7d8 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c8, 8), (const, 0x3, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ba7e8 | 56 |
| expr_113 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | store | 0x3ba7f0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ba7f0 | 58 |
| expr_117 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x60, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ba7f0 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ba7f0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ba7f0 | 61 |
| expr_123 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ba7f0 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d8, 8), (const, 0x3, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3ba7fc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | store | 0x3ba7fc | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ba7fc | 65 |
| expr_131 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x157, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ba7fc | 66 |
| expr_133 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x158, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ba7fc | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x157, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ba7fc | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x158, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ba7fc | 69 |
| expr_139 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ba7fc | 70 |
| expr_141 | ExprNode | (unique, 0x10000688, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ba7fc | 71 |
| expr_143 | ExprNode | (unique, 0x10000690, 8) (unique, 0x10000688, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ba7fc | 72 |
| expr_145 | ExprNode | (unique, 0x10000698, 8) (unique, 0x10000690, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ba7fc | 73 |
| expr_147 | ExprNode | (unique, 0x100006a0, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ba7fc | 74 |
| expr_149 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x100006a0, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ba7fc | 75 |
| expr_151 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100006a8, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3ba7fc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | store | 0x3ba800 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x3ba800 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ba800 | 79 |
| expr_159 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x6b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ba800 | 80 |
| expr_161 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x6d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ba800 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ba800 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ba800 | 83 |
| expr_167 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x3b9b08, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ba800 | 84 |
| expr_169 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ba800 | 85 |
| expr_171 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ba800 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000128, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3ba804 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008b0, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3ba804 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ba804 | 89 |
| expr_179 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x73, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ba804 | 90 |
| expr_181 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x75, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ba804 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ba804 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ba804 | 93 |
| expr_187 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ba804 | 94 |
| expr_189 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ba804 | 95 |
| expr_191 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ba804 | 96 |
| expr_193 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003f0, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ba804 | 97 |
| expr_195 | ExprNode | (unique, 0x100008b0, 8) (unique, 0xef00, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3ba808 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | store | 0x3ba808 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008b8, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ba808 | 100 |
| expr_201 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x15a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ba808 | 101 |
| expr_203 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x15b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ba808 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ba808 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ba808 | 104 |
| expr_209 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ba808 | 105 |
| expr_211 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ba808 | 106 |
| expr_213 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000400, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ba808 | 107 |
| expr_215 | ExprNode | (unique, 0x100006b8, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ba808 | 108 |
| expr_217 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100006b8, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ba808 | 109 |
| expr_219 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x100006c0, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ba808 | 110 |
| expr_221 | ExprNode | (unique, 0x100006d0, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ba808 | 111 |
| expr_223 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x100006d0, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ba808 | 112 |
| expr_225 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x100006d8, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x3ba808 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ba808 | 114 |
| expr_229 | ExprNode | (unique, 0x100008b8, 8) (unique, 0xc400, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3ba80c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e8, 8), (const, 0x3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ba80c | 116 |
| expr_233 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x7a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ba80c | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ba80c | 118 |
| expr_237 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ba80c | 119 |
| expr_239 | ExprNode | (unique, 0x100006e8, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ba80c | 120 |
| expr_241 | ExprNode | (unique, 0x100006f0, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ba80c | 121 |
| expr_243 | ExprNode | (unique, 0x100006f8, 8) (register, 0x40b0, 8), (const, 0x6, 8) | — | — |
| stmt_244 | StmtNode | store | 0x3ba80c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x0, 2) | — | — |
| stmt_246 | StmtNode | store | 0x3ba80c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 2) | — | — |
| stmt_248 | StmtNode | store | 0x3ba818 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000708, 8), (const, 0x3f800000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ba818 | 125 |
| expr_251 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x7f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ba818 | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ba818 | 127 |
| expr_255 | ExprNode | (unique, 0x10000700, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ba818 | 128 |
| expr_257 | ExprNode | (unique, 0x10000708, 8) (unique, 0x10000700, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ba818 | 129 |
| expr_259 | ExprNode | (unique, 0x10000710, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ba818 | 130 |
| expr_261 | ExprNode | (unique, 0x10000718, 8) (unique, 0x10000710, 8), (const, 0xc, 8) | — | — |
| stmt_262 | StmtNode | store | 0x3ba818 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x3f800000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ba81c | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_266 | StmtNode | store | 0x3ba828 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ba828 | 134 |
| expr_269 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x91, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ba828 | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x91, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ba828 | 136 |
| expr_273 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ba828 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3ba82c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100008c0, 8) | — | — |
| stmt_278 | StmtNode | store | 0x3ba82c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ba82c | 140 |
| expr_281 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x96, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ba82c | 141 |
| expr_283 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x98, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ba82c | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ba82c | 143 |
| expr_287 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x98, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ba82c | 144 |
| expr_289 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ba82c | 145 |
| expr_291 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ba82c | 146 |
| expr_293 | ExprNode | (unique, 0x10000420, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ba82c | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000420, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ba82c | 148 |
| expr_297 | ExprNode | (unique, 0x100008c0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | store | 0x3ba830 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ba830 | 150 |
| expr_301 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x9b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ba830 | 151 |
| expr_303 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ba830 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ba830 | 153 |
| expr_307 | ExprNode | (unique, 0x100001c8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3ba834 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000430, 8), (unique, 0x100008c8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ba834 | 155 |
| expr_311 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x9d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ba834 | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ba834 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ba834 | 158 |
| expr_317 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ba834 | 159 |
| expr_319 | ExprNode | (unique, 0x10000430, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ba834 | 160 |
| expr_321 | ExprNode | (unique, 0x100008c8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | call | 0x3ba838 | 161 |
| expr_323 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x100000b0, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ba838 | 162 |
| expr_325 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x9f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ba838 | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ba838 | 164 |
| expr_329 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0x95be80, 8) | — | — |
| stmt_330 | StmtNode | load | 0x3ba83c | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000598, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ba83c | 166 |
| expr_333 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ba83c | 167 |
| expr_335 | ExprNode | (unique, 0x10000438, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ba83c | 168 |
| expr_337 | ExprNode | (unique, 0x10000598, 8) (unique, 0x10000438, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | store | 0x3ba848 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a0, 8), (unique, 0x4a100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ba848 | 170 |
| expr_341 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa7, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ba848 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa7, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ba848 | 172 |
| expr_345 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ba848 | 173 |
| expr_347 | ExprNode | (unique, 0x10000440, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ba848 | 174 |
| expr_349 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | load | 0x3ba84c | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ba84c | 176 |
| expr_353 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ba84c | 177 |
| expr_355 | ExprNode | (unique, 0x10000448, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ba84c | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000448, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | store | 0x3ba850 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ba850 | 180 |
| expr_361 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xad, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ba850 | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ba850 | 182 |
| expr_365 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ba850 | 183 |
| expr_367 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ba850 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000458, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | load | 0x3ba854 | 185 |
| expr_371 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ba854 | 186 |
| expr_373 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ba854 | 187 |
| expr_375 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ba854 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000468, 8), (const, 0x2, 8) | — | — |
| stmt_378 | StmtNode | store | 0x3ba858 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ba858 | 190 |
| expr_381 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xb3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ba858 | 191 |
| expr_383 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ba858 | 192 |
| expr_385 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ba858 | 193 |
| expr_387 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ba858 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000478, 8), (const, 0x2, 8) | — | — |
| stmt_390 | StmtNode | load | 0x3ba85c | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ba85c | 196 |
| expr_393 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3ba85c | 197 |
| expr_395 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ba85c | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000488, 8), (const, 0x3, 8) | — | — |
| stmt_398 | StmtNode | store | 0x3ba860 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ba860 | 200 |
| expr_401 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xb9, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3ba860 | 201 |
| expr_403 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb9, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ba860 | 202 |
| expr_405 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ba860 | 203 |
| expr_407 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ba860 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000498, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | store | 0x3ba864 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x3ba864 | 206 |
| expr_413 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xbc, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ba864 | 207 |
| expr_415 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbc, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3ba864 | 208 |
| expr_417 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3ba864 | 209 |
| expr_419 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3ba864 | 210 |
| expr_421 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004a8, 8), (const, 0x3, 8) | — | — |
| stmt_422 | StmtNode | load | 0x3ba868 | 211 |
| expr_423 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3ba868 | 212 |
| expr_425 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3ba868 | 213 |
| expr_427 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3ba868 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004b8, 8), (const, 0x2, 8) | — | — |
| stmt_430 | StmtNode | store | 0x3ba86c | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x3ba86c | 216 |
| expr_433 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xc2, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3ba86c | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc2, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3ba86c | 218 |
| expr_437 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3ba86c | 219 |
| expr_439 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3ba86c | 220 |
| expr_441 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c8, 8), (const, 0x2, 8) | — | — |
| stmt_442 | StmtNode | call | 0x3ba870 | 221 |
| expr_443 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ba870 | 222 |
| expr_445 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xc4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3ba870 | 223 |
| expr_447 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc4, 4) | — | — |
| stmt_448 | StmtNode | load | 0x3ba874 | 224 |
| expr_449 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3ba874 | 225 |
| expr_451 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3ba874 | 226 |
| expr_453 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3ba874 | 227 |
| expr_455 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004d8, 8), (const, 0x3, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3ba878 | 228 |
| expr_457 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_458 | StmtNode | store | 0x3ba87c | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x3ba87c | 230 |
| expr_461 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xcc, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3ba87c | 231 |
| expr_463 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcc, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3ba87c | 232 |
| expr_465 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3ba87c | 233 |
| expr_467 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3ba87c | 234 |
| expr_469 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004e8, 8), (const, 0x3, 8) | — | — |
| stmt_470 | StmtNode | load | 0x3ba880 | 235 |
| expr_471 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x3ba880 | 236 |
| expr_473 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_474 | StmtNode | load | 0x3ba884 | 237 |
| expr_475 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x3ba888 | 238 |
| expr_477 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_478 | StmtNode | branch | 0x3ba88c | 239 |
| expr_479 | ExprNode | None (ram, 0x3ba8d8, 1), (register, 0x108, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x3ba890 | 240 |
| expr_481 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | branch | 0x3ba890 | 241 |
| expr_483 | ExprNode | None (ram, 0x3ba8a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_484 | StmtNode | call | 0x3ba898 | 242 |
| expr_485 | ExprNode | None (ram, 0x3300d0, 8), (register, 0x40a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba78c | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 1 | 0x3ba798 | (unique, 0x10000890, 8) = (unique, 0x10000888, 8) + (const, 0x268, 8) | (unique, 0x10000890, 8) | (unique, 0x10000888, 8), (const, 0x268, 8) | exact |
| 2 | 0x3ba798 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3ba798 | (unique, 0x10000888, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000888, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3ba798 | (unique, 0xc200, 8) = cast((unique, 0x10000890, 8)) | (unique, 0xc200, 8) | (unique, 0x10000890, 8) | inferred |
| 5 | 0x3ba79c | (unique, 0x100008a0, 8) = (unique, 0x10000898, 8) + (register, 0x4048, 8) | (unique, 0x100008a0, 8) | (unique, 0x10000898, 8), (register, 0x4048, 8) | exact |
| 6 | 0x3ba79c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x3ba79c | (unique, 0x10000898, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000898, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x3ba79c | (unique, 0xe300, 8) = cast((unique, 0x100008a0, 8)) | (unique, 0xe300, 8) | (unique, 0x100008a0, 8) | inferred |
| 9 | 0x3ba7a4 | (unique, 0x100008a8, 8) = (register, 0x4050, 8)((register, 0x4040, 8)) | (unique, 0x100008a8, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x3ba7a4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x30, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x30, 4) | inferred |
| 11 | 0x3ba7a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 12 | 0x3ba7a4 | (register, 0x4000, 8) = cast((unique, 0x100008a8, 8)) | (register, 0x4000, 8) | (unique, 0x100008a8, 8) | inferred |
| 13 | 0x3ba7ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3ba7ac | if ((unique, 0x31600, 1)) goto (ram, 0x3ba914, 1) |  | (ram, 0x3ba914, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3ba7c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x3ba7c8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x44, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x44, 4) | inferred |
| 17 | 0x3ba7c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 18 | 0x3ba7c8 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3ba7c8 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3ba7c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3ba7cc | *((unique, 0x10000638, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x1, 1) | exact |
| 22 | 0x3ba7cc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x46, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x46, 4) | inferred |
| 23 | 0x3ba7cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 24 | 0x3ba7cc | (unique, 0x10000628, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3ba7cc | (unique, 0x10000630, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000628, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3ba7cc | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000630, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3ba7cc | (unique, 0x10000640, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3ba7cc | (unique, 0x10000648, 8) = ptrsub((unique, 0x10000640, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000640, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3ba7cc | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x1, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000648, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3ba7cc | (unique, 0x10000658, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3ba7cc | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000658, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3ba7cc | (unique, 0x10000668, 8) = ptrsub((unique, 0x10000660, 8), (const, 0x2, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000660, 8), (const, 0x2, 8) | inferred |
| 33 | 0x3ba7cc | (unique, 0x10000670, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3ba7cc | (unique, 0x10000678, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0x10000670, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3ba7cc | (unique, 0x10000680, 8) = ptrsub((unique, 0x10000678, 8), (const, 0x3, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000678, 8), (const, 0x3, 8) | inferred |
| 36 | 0x3ba7cc | *((unique, 0x10000650, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x0, 1) | exact |
| 37 | 0x3ba7cc | *((unique, 0x10000668, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0x5, 1) | exact |
| 38 | 0x3ba7cc | *((unique, 0x10000680, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000680, 8), (const, 0x1, 1) | exact |
| 39 | 0x3ba7d0 | *((unique, 0xef00, 8)) = (unique, 0x100000a8, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a8, 8) | exact |
| 40 | 0x3ba7d0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 41 | 0x3ba7d0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x4b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x4b, 4) | inferred |
| 42 | 0x3ba7d0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x4d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x4d, 4) | inferred |
| 43 | 0x3ba7d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 44 | 0x3ba7d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 45 | 0x3ba7d0 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0x3ba710, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0x3ba710, 8) | inferred |
| 46 | 0x3ba7d0 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3ba7d0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 48 | 0x3ba7d0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100000d8, 8), (const, 0x20, 8) | inferred |
| 49 | 0x3ba7d4 | (ram, 0x330330, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3ba7d4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x4f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x4f, 4) | inferred |
| 51 | 0x3ba7d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 52 | 0x3ba7d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x3ba7d8 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3ba7d8 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3ba7d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c8, 8), (const, 0x3, 8) | inferred |
| 56 | 0x3ba7e8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 57 | 0x3ba7f0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 58 | 0x3ba7f0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x60, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x60, 4) | inferred |
| 59 | 0x3ba7f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 60 | 0x3ba7f0 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3ba7f0 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3ba7f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d8, 8), (const, 0x3, 8) | inferred |
| 63 | 0x3ba7fc | *((unique, 0x10000698, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 4) | exact |
| 64 | 0x3ba7fc | *((register, 0x40b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | exact |
| 65 | 0x3ba7fc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x157, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x157, 4) | inferred |
| 66 | 0x3ba7fc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x158, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x158, 4) | inferred |
| 67 | 0x3ba7fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x157, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x157, 4) | inferred |
| 68 | 0x3ba7fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x158, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x158, 4) | inferred |
| 69 | 0x3ba7fc | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 70 | 0x3ba7fc | (unique, 0x10000688, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000688, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 71 | 0x3ba7fc | (unique, 0x10000690, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000688, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3ba7fc | (unique, 0x10000698, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x0, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000690, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3ba7fc | (unique, 0x100006a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100006a0, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 74 | 0x3ba7fc | (unique, 0x100006a8, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x100006a0, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3ba7fc | (unique, 0x100006b0, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x4, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100006a8, 8), (const, 0x4, 8) | inferred |
| 76 | 0x3ba7fc | *((unique, 0x100006b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0x0, 4) | exact |
| 77 | 0x3ba800 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 78 | 0x3ba800 | *((unique, 0x74100, 8)) = (unique, 0x100000a0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a0, 8) | exact |
| 79 | 0x3ba800 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x6b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x6b, 4) | inferred |
| 80 | 0x3ba800 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x6d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x6d, 4) | inferred |
| 81 | 0x3ba800 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 82 | 0x3ba800 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 83 | 0x3ba800 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9b08, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x3b9b08, 8) | inferred |
| 84 | 0x3ba800 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 85 | 0x3ba800 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 86 | 0x3ba800 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000128, 8), (const, 0x8, 8) | inferred |
| 87 | 0x3ba804 | *((unique, 0x100008b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100008b0, 8), (const, 0x0, 8) | exact |
| 88 | 0x3ba804 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 89 | 0x3ba804 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x73, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x73, 4) | inferred |
| 90 | 0x3ba804 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x75, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x75, 4) | inferred |
| 91 | 0x3ba804 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 92 | 0x3ba804 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 93 | 0x3ba804 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 94 | 0x3ba804 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 95 | 0x3ba804 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3ba804 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003f0, 8), (const, 0x8, 8) | inferred |
| 97 | 0x3ba804 | (unique, 0x100008b0, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100008b0, 8) | (unique, 0xef00, 8) | inferred |
| 98 | 0x3ba808 | *((unique, 0x100006c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x0, 4) | exact |
| 99 | 0x3ba808 | *((unique, 0x100008b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100008b8, 8), (const, 0x0, 8) | exact |
| 100 | 0x3ba808 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x15a, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x15a, 4) | inferred |
| 101 | 0x3ba808 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x15b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x15b, 4) | inferred |
| 102 | 0x3ba808 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15a, 4) | inferred |
| 103 | 0x3ba808 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15b, 4) | inferred |
| 104 | 0x3ba808 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 105 | 0x3ba808 | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 106 | 0x3ba808 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000400, 8), (const, 0x8, 8) | inferred |
| 107 | 0x3ba808 | (unique, 0x100006b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100006b8, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 108 | 0x3ba808 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100006b8, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3ba808 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100006c0, 8), (const, 0x0, 8) | inferred |
| 110 | 0x3ba808 | (unique, 0x100006d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100006d0, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 111 | 0x3ba808 | (unique, 0x100006d8, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100006d0, 8), (const, 0x0, 8) | inferred |
| 112 | 0x3ba808 | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x4, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100006d8, 8), (const, 0x4, 8) | inferred |
| 113 | 0x3ba808 | *((unique, 0x100006e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x0, 4) | exact |
| 114 | 0x3ba808 | (unique, 0x100008b8, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100008b8, 8) | (unique, 0xc400, 8) | inferred |
| 115 | 0x3ba80c | *((unique, 0x100006e8, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e8, 8), (const, 0x3, 4) | exact |
| 116 | 0x3ba80c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x7a, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x7a, 4) | inferred |
| 117 | 0x3ba80c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 118 | 0x3ba80c | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 119 | 0x3ba80c | (unique, 0x100006e8, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3ba80c | (unique, 0x100006f0, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100006f0, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 121 | 0x3ba80c | (unique, 0x100006f8, 8) = ptrsub((register, 0x40b0, 8), (const, 0x6, 8)) | (unique, 0x100006f8, 8) | (register, 0x40b0, 8), (const, 0x6, 8) | inferred |
| 122 | 0x3ba80c | *((unique, 0x100006f0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x0, 2) | exact |
| 123 | 0x3ba80c | *((unique, 0x100006f8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 2) | exact |
| 124 | 0x3ba818 | *((unique, 0x10000708, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000708, 8), (const, 0x3f800000, 4) | exact |
| 125 | 0x3ba818 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x7f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x7f, 4) | inferred |
| 126 | 0x3ba818 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7f, 4) | inferred |
| 127 | 0x3ba818 | (unique, 0x10000700, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 128 | 0x3ba818 | (unique, 0x10000708, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x8, 8)) | (unique, 0x10000708, 8) | (unique, 0x10000700, 8), (const, 0x8, 8) | inferred |
| 129 | 0x3ba818 | (unique, 0x10000710, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000710, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 130 | 0x3ba818 | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000710, 8), (const, 0xc, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000710, 8), (const, 0xc, 8) | inferred |
| 131 | 0x3ba818 | *((unique, 0x10000718, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x3f800000, 4) | exact |
| 132 | 0x3ba81c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 133 | 0x3ba828 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 134 | 0x3ba828 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x91, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x91, 4) | inferred |
| 135 | 0x3ba828 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x91, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x91, 4) | inferred |
| 136 | 0x3ba828 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 137 | 0x3ba828 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (const, 0x10, 8) | inferred |
| 138 | 0x3ba82c | *((unique, 0xef00, 8)) = (unique, 0x100008c0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100008c0, 8) | exact |
| 139 | 0x3ba82c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 140 | 0x3ba82c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x96, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x96, 4) | inferred |
| 141 | 0x3ba82c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x98, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x98, 4) | inferred |
| 142 | 0x3ba82c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 143 | 0x3ba82c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x98, 4) | inferred |
| 144 | 0x3ba82c | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 145 | 0x3ba82c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 146 | 0x3ba82c | (unique, 0x10000420, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3ba82c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000420, 8), (const, 0x8, 8) | inferred |
| 148 | 0x3ba82c | (unique, 0x100008c0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008c0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 149 | 0x3ba830 | *((unique, 0x100001c8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 8) | exact |
| 150 | 0x3ba830 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x9b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x9b, 4) | inferred |
| 151 | 0x3ba830 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9b, 4) | inferred |
| 152 | 0x3ba830 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 153 | 0x3ba830 | (unique, 0x100001c8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 154 | 0x3ba834 | *((unique, 0x10000430, 8)) = (unique, 0x100008c8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000430, 8), (unique, 0x100008c8, 8) | exact |
| 155 | 0x3ba834 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x9d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x9d, 4) | inferred |
| 156 | 0x3ba834 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9d, 4) | inferred |
| 157 | 0x3ba834 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 158 | 0x3ba834 | (unique, 0x100001d8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 159 | 0x3ba834 | (unique, 0x10000430, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 160 | 0x3ba834 | (unique, 0x100008c8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008c8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 161 | 0x3ba838 | (ram, 0x32ece0, 8)((unique, 0x100000b0, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x100000b0, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x3ba838 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x9f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x9f, 4) | inferred |
| 163 | 0x3ba838 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9f, 4) | inferred |
| 164 | 0x3ba838 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 165 | 0x3ba83c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000598, 8) | exact |
| 166 | 0x3ba83c | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x3ba83c | (unique, 0x10000438, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 168 | 0x3ba83c | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 169 | 0x3ba848 | *((unique, 0x100005a0, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100005a0, 8), (unique, 0x4a100, 1) | exact |
| 170 | 0x3ba848 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa7, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa7, 4) | inferred |
| 171 | 0x3ba848 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa7, 4) | inferred |
| 172 | 0x3ba848 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x3ba848 | (unique, 0x10000440, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 174 | 0x3ba848 | (unique, 0x100005a0, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 175 | 0x3ba84c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 176 | 0x3ba84c | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3ba84c | (unique, 0x10000448, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 178 | 0x3ba84c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000448, 8), (const, 0x1, 8) | inferred |
| 179 | 0x3ba850 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 180 | 0x3ba850 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xad, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xad, 4) | inferred |
| 181 | 0x3ba850 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 182 | 0x3ba850 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x3ba850 | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 184 | 0x3ba850 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000458, 8), (const, 0x1, 8) | inferred |
| 185 | 0x3ba854 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 186 | 0x3ba854 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x3ba854 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 188 | 0x3ba854 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000468, 8), (const, 0x2, 8) | inferred |
| 189 | 0x3ba858 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 190 | 0x3ba858 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xb3, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xb3, 4) | inferred |
| 191 | 0x3ba858 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb3, 4) | inferred |
| 192 | 0x3ba858 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x3ba858 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 194 | 0x3ba858 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000478, 8), (const, 0x2, 8) | inferred |
| 195 | 0x3ba85c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x3ba85c | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x3ba85c | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 198 | 0x3ba85c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000488, 8), (const, 0x3, 8) | inferred |
| 199 | 0x3ba860 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 200 | 0x3ba860 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xb9, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xb9, 4) | inferred |
| 201 | 0x3ba860 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb9, 4) | inferred |
| 202 | 0x3ba860 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x3ba860 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 204 | 0x3ba860 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000498, 8), (const, 0x8, 8) | inferred |
| 205 | 0x3ba864 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 206 | 0x3ba864 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xbc, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xbc, 4) | inferred |
| 207 | 0x3ba864 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbc, 4) | inferred |
| 208 | 0x3ba864 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x3ba864 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 210 | 0x3ba864 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a8, 8), (const, 0x3, 8) | inferred |
| 211 | 0x3ba868 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x3ba868 | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x3ba868 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 214 | 0x3ba868 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b8, 8), (const, 0x2, 8) | inferred |
| 215 | 0x3ba86c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 216 | 0x3ba86c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xc2, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xc2, 4) | inferred |
| 217 | 0x3ba86c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc2, 4) | inferred |
| 218 | 0x3ba86c | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x3ba86c | (unique, 0x100004c8, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 220 | 0x3ba86c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c8, 8), (const, 0x2, 8) | inferred |
| 221 | 0x3ba870 | (ram, 0x330330, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x3ba870 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xc4, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xc4, 4) | inferred |
| 223 | 0x3ba870 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc4, 4) | inferred |
| 224 | 0x3ba874 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 225 | 0x3ba874 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x3ba874 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 227 | 0x3ba874 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d8, 8), (const, 0x3, 8) | inferred |
| 228 | 0x3ba878 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 229 | 0x3ba87c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 230 | 0x3ba87c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xcc, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xcc, 4) | inferred |
| 231 | 0x3ba87c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcc, 4) | inferred |
| 232 | 0x3ba87c | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x3ba87c | (unique, 0x100004e8, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 234 | 0x3ba87c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004e8, 8), (const, 0x3, 8) | inferred |
| 235 | 0x3ba880 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x3ba880 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 237 | 0x3ba884 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 238 | 0x3ba888 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 239 | 0x3ba88c | if ((register, 0x108, 1)) goto (ram, 0x3ba8d8, 1) |  | (ram, 0x3ba8d8, 1), (register, 0x108, 1) | inferred |
| 240 | 0x3ba890 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 241 | 0x3ba890 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba8a0, 1) |  | (ram, 0x3ba8a0, 1), (unique, 0x31600, 1) | inferred |
| 242 | 0x3ba898 | (ram, 0x3300d0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3300d0, 8), (register, 0x40a8, 8) | inferred |
| 243 | 0x3ba898 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xdf, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xdf, 4) | inferred |
| 244 | 0x3ba898 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdf, 4) | inferred |
| 245 | 0x3ba89c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 246 | 0x3ba8a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x3ba8a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba8a8, 1) |  | (ram, 0x3ba8a8, 1), (unique, 0x31600, 1) | inferred |
| 248 | 0x3ba8a0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 249 | 0x3ba8a0 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 250 | 0x3ba8a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 251 | 0x3ba8a4 | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 252 | 0x3ba8a4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xe5, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xe5, 4) | inferred |
| 253 | 0x3ba8a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe5, 4) | inferred |
| 254 | 0x3ba8a8 | *((register, 0x40b8, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x40a8, 8) | exact |
| 255 | 0x3ba8a8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xe7, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xe7, 4) | inferred |
| 256 | 0x3ba8a8 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 257 | 0x3ba8a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 258 | 0x3ba8a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 259 | 0x3ba8ac | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 260 | 0x3ba8ac | if ((unique, 0x31600, 1)) goto (ram, 0x3ba8bc, 1) |  | (ram, 0x3ba8bc, 1), (unique, 0x31600, 1) | inferred |
| 261 | 0x3ba8b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x3ba8b0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0xa0, 8) | inferred |
| 263 | 0x3ba8b4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100008d0, 8) | exact |
| 264 | 0x3ba8b4 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100002c0, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 265 | 0x3ba8b4 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 266 | 0x3ba8b4 | (unique, 0x10000051, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x8, 8)) | (unique, 0x10000051, 8) | (unique, 0x100004f8, 8), (const, 0x8, 8) | inferred |
| 267 | 0x3ba8b4 | (unique, 0x10000720, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000720, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 268 | 0x3ba8b4 | (unique, 0x10000728, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000720, 8), (const, 0x0, 8) | inferred |
| 269 | 0x3ba8b4 | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x0, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (const, 0x0, 8) | inferred |
| 270 | 0x3ba8b4 | (unique, 0x10000738, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000738, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 271 | 0x3ba8b4 | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x0, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000738, 8), (const, 0x0, 8) | inferred |
| 272 | 0x3ba8b4 | (unique, 0x10000748, 8) = ptrsub((unique, 0x10000740, 8), (const, 0x4, 8)) | (unique, 0x10000748, 8) | (unique, 0x10000740, 8), (const, 0x4, 8) | inferred |
| 273 | 0x3ba8b4 | (unique, 0x10000750, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000750, 4) | (const, 0x1b1, 4), (unique, 0x10000730, 8) | exact |
| 274 | 0x3ba8b4 | (unique, 0x10000754, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000754, 4) | (const, 0x1b1, 4), (unique, 0x10000748, 8) | exact |
| 275 | 0x3ba8b4 | (unique, 0x100008d0, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x100008d0, 8) | (unique, 0x10000051, 8) | inferred |
| 276 | 0x3ba8b8 | *((unique, 0x100008d8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100008d8, 8), (register, 0x5008, 8) | exact |
| 277 | 0x3ba8b8 | *((unique, 0x10000768, 8)) = (unique, 0x10000750, 4) |  | (const, 0x1b1, 4), (unique, 0x10000768, 8), (unique, 0x10000750, 4) | exact |
| 278 | 0x3ba8b8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x15d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x15d, 4) | inferred |
| 279 | 0x3ba8b8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x15e, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x15e, 4) | inferred |
| 280 | 0x3ba8b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15d, 4) | inferred |
| 281 | 0x3ba8b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15e, 4) | inferred |
| 282 | 0x3ba8b8 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 283 | 0x3ba8b8 | (unique, 0x10000508, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 284 | 0x3ba8b8 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x8, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000508, 8), (const, 0x8, 8) | inferred |
| 285 | 0x3ba8b8 | (unique, 0x10000758, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000758, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 286 | 0x3ba8b8 | (unique, 0x10000760, 8) = ptrsub((unique, 0x10000758, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000758, 8), (const, 0x0, 8) | inferred |
| 287 | 0x3ba8b8 | (unique, 0x10000768, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x0, 8)) | (unique, 0x10000768, 8) | (unique, 0x10000760, 8), (const, 0x0, 8) | inferred |
| 288 | 0x3ba8b8 | (unique, 0x10000770, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000770, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 289 | 0x3ba8b8 | (unique, 0x10000778, 8) = ptrsub((unique, 0x10000770, 8), (const, 0x0, 8)) | (unique, 0x10000778, 8) | (unique, 0x10000770, 8), (const, 0x0, 8) | inferred |
| 290 | 0x3ba8b8 | (unique, 0x10000780, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x4, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000778, 8), (const, 0x4, 8) | inferred |
| 291 | 0x3ba8b8 | *((unique, 0x10000780, 8)) = (unique, 0x10000754, 4) |  | (const, 0x1b1, 4), (unique, 0x10000780, 8), (unique, 0x10000754, 4) | exact |
| 292 | 0x3ba8b8 | (unique, 0x100008d8, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x100008d8, 8) | (unique, 0x10000079, 8) | inferred |
| 293 | 0x3ba8bc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x3ba8bc | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 295 | 0x3ba8bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 296 | 0x3ba8bc | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x3ba8bc | (unique, 0x10000518, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 298 | 0x3ba8bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000518, 8), (const, 0x8, 8) | inferred |
| 299 | 0x3ba8c0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 300 | 0x3ba8c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba8d8, 1) |  | (ram, 0x3ba8d8, 1), (unique, 0x31600, 1) | inferred |
| 301 | 0x3ba8c8 | (register, 0x4000, 8) = (ram, 0x323b90, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323b90, 8), (register, 0x4000, 8) | inferred |
| 302 | 0x3ba8c8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xf8, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xf8, 4) | inferred |
| 303 | 0x3ba8c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf8, 4) | inferred |
| 304 | 0x3ba8cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x3ba8cc | if ((unique, 0x31600, 1)) goto (ram, 0x3ba8d8, 1) |  | (ram, 0x3ba8d8, 1), (unique, 0x31600, 1) | inferred |
| 306 | 0x3ba8d4 | (ram, 0x321f90, 8)((register, 0x40a8, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a8, 8) | inferred |
| 307 | 0x3ba8d4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xfd, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xfd, 4) | inferred |
| 308 | 0x3ba8d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfd, 4) | inferred |
| 309 | 0x3ba8d8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100008e0, 8) | exact |
| 310 | 0x3ba8d8 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0... | inferred |
| 311 | 0x3ba8d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 312 | 0x3ba8d8 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 313 | 0x3ba8d8 | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 314 | 0x3ba8d8 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x8, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000528, 8), (const, 0x8, 8) | inferred |
| 315 | 0x3ba8d8 | (unique, 0x10000788, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000788, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 316 | 0x3ba8d8 | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000788, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000788, 8), (const, 0x0, 8) | inferred |
| 317 | 0x3ba8d8 | (unique, 0x10000798, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x0, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000790, 8), (const, 0x0, 8) | inferred |
| 318 | 0x3ba8d8 | (unique, 0x100007a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100007a0, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 319 | 0x3ba8d8 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x100007a0, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x100007a0, 8), (const, 0x0, 8) | inferred |
| 320 | 0x3ba8d8 | (unique, 0x100007b0, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x4, 8)) | (unique, 0x100007b0, 8) | (unique, 0x100007a8, 8), (const, 0x4, 8) | inferred |
| 321 | 0x3ba8d8 | (unique, 0x100007b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007b8, 4) | (const, 0x1b1, 4), (unique, 0x10000798, 8) | exact |
| 322 | 0x3ba8d8 | (unique, 0x100007bc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007bc, 4) | (const, 0x1b1, 4), (unique, 0x100007b0, 8) | exact |
| 323 | 0x3ba8d8 | (unique, 0x100008e0, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x100008e0, 8) | (unique, 0x10000059, 8) | inferred |
| 324 | 0x3ba8e8 | *((unique, 0x100008e8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100008e8, 8), (register, 0x5008, 8) | exact |
| 325 | 0x3ba8e8 | *((unique, 0x100007d0, 8)) = (unique, 0x100007b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100007d0, 8), (unique, 0x100007b8, 4) | exact |
| 326 | 0x3ba8e8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x160, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x160, 4) | inferred |
| 327 | 0x3ba8e8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x161, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x161, 4) | inferred |
| 328 | 0x3ba8e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x160, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x160, 4) | inferred |
| 329 | 0x3ba8e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x161, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x161, 4) | inferred |
| 330 | 0x3ba8e8 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 331 | 0x3ba8e8 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 332 | 0x3ba8e8 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x8, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000538, 8), (const, 0x8, 8) | inferred |
| 333 | 0x3ba8e8 | (unique, 0x100007c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100007c0, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 334 | 0x3ba8e8 | (unique, 0x100007c8, 8) = ptrsub((unique, 0x100007c0, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100007c0, 8), (const, 0x0, 8) | inferred |
| 335 | 0x3ba8e8 | (unique, 0x100007d0, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x100007d0, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 336 | 0x3ba8e8 | (unique, 0x100007d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100007d8, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 337 | 0x3ba8e8 | (unique, 0x100007e0, 8) = ptrsub((unique, 0x100007d8, 8), (const, 0x0, 8)) | (unique, 0x100007e0, 8) | (unique, 0x100007d8, 8), (const, 0x0, 8) | inferred |
| 338 | 0x3ba8e8 | (unique, 0x100007e8, 8) = ptrsub((unique, 0x100007e0, 8), (const, 0x4, 8)) | (unique, 0x100007e8, 8) | (unique, 0x100007e0, 8), (const, 0x4, 8) | inferred |
| 339 | 0x3ba8e8 | *((unique, 0x100007e8, 8)) = (unique, 0x100007bc, 4) |  | (const, 0x1b1, 4), (unique, 0x100007e8, 8), (unique, 0x100007bc, 4) | exact |
| 340 | 0x3ba8e8 | (unique, 0x100008e8, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x100008e8, 8) | (unique, 0x10000081, 8) | inferred |
| 341 | 0x3ba8ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x3ba8ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 343 | 0x3ba8f4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 344 | 0x3ba8f4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x111, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x111, 4) | inferred |
| 345 | 0x3ba8f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x111, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x111, 4) | inferred |
| 346 | 0x3ba8f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 347 | 0x3ba8f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x3ba8f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 349 | 0x3ba8fc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 350 | 0x3ba8fc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x115, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x115, 4) | inferred |
| 351 | 0x3ba8fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x115, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x115, 4) | inferred |
| 352 | 0x3ba8fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 353 | 0x3ba900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 354 | 0x3ba900 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 355 | 0x3ba900 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000360, 8), (const, 0x10, 8) | inferred |
| 356 | 0x3ba904 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 357 | 0x3ba904 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x11a, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x11a, 4) | inferred |
| 358 | 0x3ba904 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11a, 4) | inferred |
| 359 | 0x3ba904 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 360 | 0x3ba904 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000370, 8), (const, 0x10, 8) | inferred |
| 361 | 0x3ba908 | (unique, 0x100007f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x100007f0, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 362 | 0x3ba908 | (unique, 0x100007f8, 8) = ptrsub((unique, 0x100007f0, 8), (const, 0x8, 8)) | (unique, 0x100007f8, 8) | (unique, 0x100007f0, 8), (const, 0x8, 8) | inferred |
| 363 | 0x3ba908 | (unique, 0x10000800, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000800, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 364 | 0x3ba908 | (unique, 0x10000808, 8) = ptrsub((unique, 0x10000800, 8), (const, 0xc, 8)) | (unique, 0x10000808, 8) | (unique, 0x10000800, 8), (const, 0xc, 8) | inferred |
| 365 | 0x3ba908 | (unique, 0x10000810, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000810, 4) | (const, 0x1b1, 4), (unique, 0x100007f8, 8) | exact |
| 366 | 0x3ba908 | (unique, 0x10000814, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000814, 4) | (const, 0x1b1, 4), (unique, 0x10000808, 8) | exact |
| 367 | 0x3ba908 | (unique, 0x10000838, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000838, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 368 | 0x3ba908 | (unique, 0x10000840, 8) = ptrsub((unique, 0x10000838, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x10000838, 8), (const, 0x0, 8) | inferred |
| 369 | 0x3ba908 | (unique, 0x10000848, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000848, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 370 | 0x3ba908 | (unique, 0x10000850, 8) = ptrsub((unique, 0x10000848, 8), (const, 0x4, 8)) | (unique, 0x10000850, 8) | (unique, 0x10000848, 8), (const, 0x4, 8) | inferred |
| 371 | 0x3ba908 | (unique, 0x10000858, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000858, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 372 | 0x3ba908 | (unique, 0x10000860, 8) = ptrsub((unique, 0x10000858, 8), (const, 0x6, 8)) | (unique, 0x10000860, 8) | (unique, 0x10000858, 8), (const, 0x6, 8) | inferred |
| 373 | 0x3ba908 | (unique, 0x10000868, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000868, 4) | (const, 0x1b1, 4), (unique, 0x10000840, 8) | exact |
| 374 | 0x3ba908 | (unique, 0x1000086c, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000086c, 2) | (const, 0x1b1, 4), (unique, 0x10000850, 8) | exact |
| 375 | 0x3ba908 | (unique, 0x1000086e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000086e, 2) | (const, 0x1b1, 4), (unique, 0x10000860, 8) | exact |
| 376 | 0x3ba90c | *((unique, 0x10000820, 8)) = (unique, 0x10000810, 4) |  | (const, 0x1b1, 4), (unique, 0x10000820, 8), (unique, 0x10000810, 4) | exact |
| 377 | 0x3ba90c | *((unique, 0x10000870, 8)) = (unique, 0x10000868, 4) |  | (const, 0x1b1, 4), (unique, 0x10000870, 8), (unique, 0x10000868, 4) | exact |
| 378 | 0x3ba90c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x163, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x163, 4) | inferred |
| 379 | 0x3ba90c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x164, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x164, 4) | inferred |
| 380 | 0x3ba90c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x163, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x163, 4) | inferred |
| 381 | 0x3ba90c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x164, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x164, 4) | inferred |
| 382 | 0x3ba90c | (unique, 0x10000818, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000818, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 383 | 0x3ba90c | (unique, 0x10000820, 8) = ptrsub((unique, 0x10000818, 8), (const, 0x8, 8)) | (unique, 0x10000820, 8) | (unique, 0x10000818, 8), (const, 0x8, 8) | inferred |
| 384 | 0x3ba90c | (unique, 0x10000828, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000828, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 385 | 0x3ba90c | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000828, 8), (const, 0xc, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000828, 8), (const, 0xc, 8) | inferred |
| 386 | 0x3ba90c | *((unique, 0x10000830, 8)) = (unique, 0x10000814, 4) |  | (const, 0x1b1, 4), (unique, 0x10000830, 8), (unique, 0x10000814, 4) | exact |
| 387 | 0x3ba90c | (unique, 0x10000870, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000870, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 388 | 0x3ba90c | (unique, 0x10000878, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x10000878, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 389 | 0x3ba90c | (unique, 0x10000880, 8) = ptrsub((register, 0x40b0, 8), (const, 0x6, 8)) | (unique, 0x10000880, 8) | (register, 0x40b0, 8), (const, 0x6, 8) | inferred |
| 390 | 0x3ba90c | *((unique, 0x10000878, 8)) = (unique, 0x1000086c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000878, 8), (unique, 0x1000086c, 2) | exact |
| 391 | 0x3ba90c | *((unique, 0x10000880, 8)) = (unique, 0x1000086e, 2) |  | (const, 0x1b1, 4), (unique, 0x10000880, 8), (unique, 0x1000086e, 2) | exact |
| 392 | 0x3ba910 | (ram, 0x31fa70, 8)((unique, 0x100000b8, 8), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31fa70, 8), (unique, 0x100000b8, 8), (register, 0x4000, 8),... | inferred |
| 393 | 0x3ba910 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x122, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x122, 4) | inferred |
| 394 | 0x3ba910 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x122, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x122, 4) | inferred |
| 395 | 0x3ba910 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 396 | 0x3ba914 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 397 | 0x3ba914 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 398 | 0x3ba914 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 399 | 0x3ba928 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 400 | 0x3ba928 | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 401 | 0x3ba928 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba76c\n0x3ba7ac"]
    BB1["Block 1\n0x3ba7b0\n0x3ba88c"]
    BB2["Block 2\n0x3ba890\n0x3ba890"]
    BB3["Block 3\n0x3ba894\n0x3ba89c"]
    BB4["Block 4\n0x3ba8a0\n0x3ba8a0"]
    BB5["Block 5\n0x3ba8a4\n0x3ba8a4"]
    BB6["Block 6\n0x3ba8a8\n0x3ba8ac"]
    BB7["Block 7\n0x3ba8b0\n0x3ba8b8"]
    BB8["Block 8\n0x3ba8bc\n0x3ba8c0"]
    BB9["Block 9\n0x3ba8c4\n0x3ba8cc"]
    BB10["Block 10\n0x3ba8d0\n0x3ba8d4"]
    BB11["Block 11\n0x3ba8d8\n0x3ba910"]
    BB12["Block 12\n0x3ba914\n0x3ba928"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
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
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba76c | 0x3ba7ac | 0 | 2 |
| 1 | 0x3ba7b0 | 0x3ba88c | 1 | 2 |
| 2 | 0x3ba890 | 0x3ba890 | 1 | 2 |
| 3 | 0x3ba894 | 0x3ba89c | 1 | 1 |
| 4 | 0x3ba8a0 | 0x3ba8a0 | 2 | 2 |
| 5 | 0x3ba8a4 | 0x3ba8a4 | 1 | 1 |
| 6 | 0x3ba8a8 | 0x3ba8ac | 2 | 2 |
| 7 | 0x3ba8b0 | 0x3ba8b8 | 1 | 1 |
| 8 | 0x3ba8bc | 0x3ba8c0 | 2 | 2 |
| 9 | 0x3ba8c4 | 0x3ba8cc | 1 | 2 |
| 10 | 0x3ba8d0 | 0x3ba8d4 | 1 | 1 |
| 11 | 0x3ba8d8 | 0x3ba910 | 4 | 1 |
| 12 | 0x3ba914 | 0x3ba928 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba76c\n0x3ba7af"]
    BB1["Block 1\n0x3ba7b0\n0x3ba88f"]
    BB2["Block 2\n0x3ba890\n0x3ba893"]
    BB3["Block 3\n0x3ba894\n0x3ba89f"]
    BB4["Block 4\n0x3ba8a0\n0x3ba8a3"]
    BB5["Block 5\n0x3ba8a4\n0x3ba8a7"]
    BB6["Block 6\n0x3ba8a8\n0x3ba8af"]
    BB7["Block 7\n0x3ba8b0\n0x3ba8bb"]
    BB8["Block 8\n0x3ba8bc\n0x3ba8c3"]
    BB9["Block 9\n0x3ba8c4\n0x3ba8cf"]
    BB10["Block 10\n0x3ba8d0\n0x3ba8d7"]
    BB11["Block 11\n0x3ba8d8\n0x3ba913"]
    BB12["Block 12\n0x3ba914\n0x3ba92b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba76c | 0x3ba7af | 17 |
| 1 | 0x3ba7b0 | 0x3ba88f | 56 |
| 2 | 0x3ba890 | 0x3ba893 | 1 |
| 3 | 0x3ba894 | 0x3ba89f | 3 |
| 4 | 0x3ba8a0 | 0x3ba8a3 | 1 |
| 5 | 0x3ba8a4 | 0x3ba8a7 | 1 |
| 6 | 0x3ba8a8 | 0x3ba8af | 2 |
| 7 | 0x3ba8b0 | 0x3ba8bb | 3 |
| 8 | 0x3ba8bc | 0x3ba8c3 | 2 |
| 9 | 0x3ba8c4 | 0x3ba8cf | 3 |
| 10 | 0x3ba8d0 | 0x3ba8d7 | 2 |
| 11 | 0x3ba8d8 | 0x3ba913 | 15 |
| 12 | 0x3ba914 | 0x3ba92b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 1 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000638, 8) |
| global_write | addr: (unique, 0x10000650, 8) |
| global_write | addr: (unique, 0x10000668, 8) |
| global_write | addr: (unique, 0x10000680, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000698, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0x100006b0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100008b0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100006c8, 8) |
| global_write | addr: (unique, 0x100008b8, 8) |
| global_write | addr: (unique, 0x100006e0, 8) |
| global_write | addr: (unique, 0x100006e8, 8) |
| global_write | addr: (unique, 0x100006f0, 8) |
| global_write | addr: (unique, 0x100006f8, 8) |
| global_write | addr: (unique, 0x10000708, 8) |
| global_write | addr: (unique, 0x10000718, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x10000430, 8) |

## Call Graph

```mermaid
flowchart LR
    RpAtomicClone["RpAtomicClone"]
    RpClumpClone_caller["RpClumpClone"]
    RpClumpClone_caller --> RpAtomicClone
    RpAtomicClone_caller["RpAtomicClone"]
    RpAtomicClone_caller --> RpAtomicClone
    None_callee[""]
    RpAtomicClone --->|"indirect"| None_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    RpAtomicClone -->|"call"| _rwObjectHasFrameSetFrame_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpAtomicClone -->|"call"| _rwPluginRegistryInitObject_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    RpAtomicClone -->|"call"| _rwObjectHasFrameSetFrame_callee
    _rpGeometryAddRef_callee["_rpGeometryAddRef"]
    RpAtomicClone -->|"call"| _rpGeometryAddRef_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpAtomicClone -->|"call"| RpGeometryDestroy_callee
    RpAtomicGetWorld_callee["RpAtomicGetWorld"]
    RpAtomicClone -->|"call"| RpAtomicGetWorld_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpAtomicClone -->|"call"| RwFrameUpdateObjects_callee
    _rwPluginRegistryCopyObject_callee["_rwPluginRegistryCopyObject"]
    RpAtomicClone -->|"call"| _rwPluginRegistryCopyObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpClone` | `—` | `0x3ba92c` |
| `RpAtomicClone` | `—` | `0x3273a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3ba7a4` | Yes | No |  |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x3ba7d4` | No | Yes | _rwObjectHasFrameSetFrame |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3ba838` | No | Yes | _rwPluginRegistryInitObject |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x3ba870` | No | Yes | _rwObjectHasFrameSetFrame |
| `_rpGeometryAddRef` | `—` | `0x3300d0` | `0x3ba898` | No | Yes | _rpGeometryAddRef |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3ba8a4` | No | Yes | RpGeometryDestroy |
| `RpAtomicGetWorld` | `—` | `0x323b90` | `0x3ba8c8` | No | Yes | RpAtomicGetWorld |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3ba8d4` | No | Yes | RwFrameUpdateObjects |
| `_rwPluginRegistryCopyObject` | `—` | `0x31fa70` | `0x3ba910` | No | Yes | _rwPluginRegistryCopyObject |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944a80` | — | — | DATA | No | Yes |
| `0x3273ac` | RpAtomicClone | — | COMPUTED_CALL | Yes | Yes |
| `0x86add8` | — | — | INDIRECTION | No | Yes |
| `0x898238` | — | — | DATA | No | Yes |
| `0x3ba9e0` | RpClumpClone | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpAtomicClone | — | WRITE | Yes | Yes |
