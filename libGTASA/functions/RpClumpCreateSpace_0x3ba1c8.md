# Function: `RpClumpCreateSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba1c8` |
| **Signature** | `RpClump * RpClumpCreateSpace(RwV3d * position, RwReal radius)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x3ba1c8` .. `0x3ba3eb` |

## Function Metadata

**Comment:**

baclump.cpp:1939
DWARF DIE: 1abab8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba1c8
 * Signature: RpClump * RpClumpCreateSpace(RwV3d * position, RwReal radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryCreateSpace @ 0x326540 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: _rpGeometryAddRef @ 0x3300d0 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: RpAtomicGetWorld @ 0x323b90 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RpAtomicDestroy @ 0x3ba534 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpWorld * | RpWorld
 * TYPE: RpClump * | RpClump
 * TYPE: RwV3d * | RwV3d
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: RwLLLink * | RwLLLink
 */

/* baclump.cpp:1939
   DWARF DIE: 1abab8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * RpClumpCreateSpace(RwV3d *position,RwReal radius)

{
  RwLinkList *pRVar1;
  RwReal RVar2;
  RwReal RVar3;
  RpGeometry *geometry;
  RwFrame *frame;
  RpAtomic *atomic;
  RpClump *object;
  RpWorld *pRVar4;
  RpMorphTarget *pRVar5;
  RpGeometry *pRVar6;
  RwLLLink *pRVar7;
  RwFrame *frame_00;
  
                    /* Unresolved local var: RpGeometry * geometry@[???]
                       Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RpClump * clump@[???]
                       Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: RwV3d * pos@[???] */
  geometry = RpGeometryCreateSpace(radius);
  if (geometry != (RpGeometry *)0x0) {
    frame = RwFrameCreate();
    if (frame != (RwFrame *)0x0) {
                    /* Begin: inline RpAtomic * RpAtomicCreate(void) */
      (frame->modelling).pos.z = position->z;
      RVar2 = position->y;
      (frame->modelling).pos.x = position->x;
      (frame->modelling).pos.y = RVar2;
      atomic = (RpAtomic *)
               (**(code **)((long)RwEngineInstance + 0x268))
                         (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0));
      if (atomic != (RpAtomic *)0x0) {
                    /* Begin: inline RpAtomic * RpAtomicSetFrame(RpAtomic * atomic, RwFrame * frame)
                        */
        (atomic->object).object.parent = (void *)0x0;
        (atomic->object).object.type = '\x01';
        (atomic->object).object.subType = '\0';
        (atomic->object).object.flags = '\x05';
        (atomic->object).object.privateFlags = '\x01';
        (atomic->object).sync = AtomicSync;
        atomic->repEntry = (RwResEntry *)0x0;
        _rwObjectHasFrameSetFrame(atomic,(RwFrame *)0x0);
        (atomic->object).object.privateFlags = (atomic->object).object.privateFlags | 1;
        (atomic->boundingSphere).center.x = 0.0;
        (atomic->boundingSphere).center.y = 0.0;
        atomic->geometry = (RpGeometry *)0x0;
        (atomic->interpolator).time = 1.0;
        (atomic->interpolator).recipTime = 1.0;
        atomic->renderCallBack = AtomicDefaultRenderCallBack;
        (atomic->interpolator).flags = 3;
        (atomic->interpolator).startMorphTarget = 0;
        (atomic->interpolator).endMorphTarget = 0;
        (atomic->worldBoundingSphere).center.x = 0.0;
        (atomic->worldBoundingSphere).center.y = 0.0;
        *(undefined8 *)&(atomic->boundingSphere).center.z = 0;
        (atomic->interpolator).position = 0.0;
        (atomic->llWorldSectorsInAtomic).link.prev = &(atomic->llWorldSectorsInAtomic).link;
        atomic->pipeline = (RxPipeline *)0x0;
        (atomic->inClumpLink).next = (RwLLLink *)0x0;
        (atomic->inClumpLink).prev = (RwLLLink *)0x0;
        *(undefined8 *)&(atomic->worldBoundingSphere).center.z = 0;
        atomic->clump = (RpClump *)0x0;
        (atomic->llWorldSectorsInAtomic).link.next = &(atomic->llWorldSectorsInAtomic).link;
        _rwPluginRegistryInitObject(&atomicTKList,atomic);
                    /* Begin: inline RpClump * RpClumpCreate(void) */
        object = (RpClump *)
                 (**(code **)((long)RwEngineInstance + 0x268))
                           (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0 + 8));
        if (object != (RpClump *)0x0) {
          (object->object).type = '\x02';
          (object->object).subType = '\0';
          (object->object).flags = '\0';
          (object->object).privateFlags = '\0';
          pRVar1 = &object->atomicList;
          (object->object).parent = (void *)0x0;
          (object->atomicList).link.next = &pRVar1->link;
          (object->atomicList).link.prev = &pRVar1->link;
          (object->lightList).link.next = &(object->lightList).link;
          (object->lightList).link.prev = &(object->lightList).link;
          (object->cameraList).link.next = &(object->cameraList).link;
          (object->cameraList).link.prev = &(object->cameraList).link;
          (object->inWorldLink).next = (RwLLLink *)0x0;
          (object->inWorldLink).prev = (RwLLLink *)0x0;
          object->callback = ClumpCallBack;
          _rwPluginRegistryInitObject(&clumpTKList,object);
                    /* Begin: inline RpAtomic * RpAtomicSetFrame(RpAtomic * atomic, RwFrame * frame)
                        */
          _rwObjectHasFrameSetFrame(atomic,frame);
                    /* Begin: inline RpAtomic * RpAtomicSetGeometry(RpAtomic * atomic, RpGeometry *
                       geometry, RwUInt32 flags) */
          pRVar6 = atomic->geometry;
          (atomic->object).object.privateFlags = (atomic->object).object.privateFlags | 1;
          if (pRVar6 != geometry) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: RwFrame * frame@[???] */
            _rpGeometryAddRef(geometry);
            pRVar6 = atomic->geometry;
            if (pRVar6 != (RpGeometry *)0x0) {
              RpGeometryDestroy(pRVar6);
            }
            atomic->geometry = geometry;
            pRVar5 = geometry->morphTarget;
            frame_00 = (atomic->object).object.parent;
            RVar2 = (pRVar5->boundingSphere).center.x;
            RVar3 = (pRVar5->boundingSphere).center.y;
            *(undefined8 *)&(atomic->boundingSphere).center.z =
                 *(undefined8 *)&(pRVar5->boundingSphere).center.z;
            (atomic->boundingSphere).center.x = RVar2;
            (atomic->boundingSphere).center.y = RVar3;
            if ((frame_00 != (RwFrame *)0x0) &&
               (pRVar4 = RpAtomicGetWorld(atomic), pRVar4 != (RpWorld *)0x0)) {
              RwFrameUpdateObjects(frame_00);
            }
          }
          RpGeometryDestroy(geometry);
                    /* Begin: inline RpClump * RpClumpAddAtomic(RpClump * clump, RpAtomic * atomic)
                        */
          pRVar7 = &atomic->inClumpLink;
          pRVar7->next = (object->atomicList).link.next;
          (atomic->inClumpLink).prev = &pRVar1->link;
          ((object->atomicList).link.next)->prev = pRVar7;
          (object->atomicList).link.next = pRVar7;
          atomic->clump = object;
          (object->object).parent = frame;
          return object;
        }
        RpAtomicDestroy(atomic);
        RwFrameDestroy(frame);
        RpGeometryDestroy(geometry);
        return (RpClump *)0x0;
      }
      RwFrameDestroy(frame);
    }
    RpGeometryDestroy(geometry);
  }
  return (RpClump *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba1e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326540, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x3ba1e0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ba1e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3ba1e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3ba1e8` | **CBRANCH** | `` | `(ram, 0x3ba3b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3ba1ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 6 | `0x3ba1ec` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3ba1ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3ba1f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3ba1f4` | **CBRANCH** | `` | `(ram, 0x3ba3ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ba1f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x3ba1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3ba204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x3ba204` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3ba204` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3ba204` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3ba204` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000101, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ba204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3ba208` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3ba208` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3ba208` | **LOAD** | `(unique, 0x100005fa, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ea, 8)` | Load value from memory address |
| 21 | `0x3ba208` | **LOAD** | `(unique, 0x100005fe, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f2, 8)` | Load value from memory address |
| 22 | `0x3ba210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000612, 8), (unique, 0x100005fa, 4)` | Store value to memory address |
| 23 | `0x3ba210` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3ba210` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3ba210` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ba210` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x10000602, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3ba210` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x1000060a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ba210` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3ba210` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(unique, 0x1000061a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3ba210` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000622, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3ba210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8), (unique, 0x100005fe, 4)` | Store value to memory address |
| 32 | `0x3ba218` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x3ba21c` | **INT_ADD** | `(unique, 0x100007f2, 8)` | `(unique, 0x100007ea, 8), (const, 0x268, 8)` | Integer addition |
| 34 | `0x3ba21c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x3ba21c` | **CAST** | `(unique, 0x100007ea, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 36 | `0x3ba21c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007f2, 8)` | Type cast without changing bit representation |
| 37 | `0x3ba220` | **INT_ADD** | `(unique, 0x10000802, 8)` | `(unique, 0x100007fa, 8), (register, 0x4048, 8)` | Integer addition |
| 38 | `0x3ba220` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x3ba220` | **CAST** | `(unique, 0x100007fa, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 40 | `0x3ba220` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000802, 8)` | Type cast without changing bit representation |
| 41 | `0x3ba224` | **CALLIND** | `(unique, 0x1000080a, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x3ba224` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3ba224` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3ba224` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000080a, 8)` | Type cast without changing bit representation |
| 45 | `0x3ba22c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x3ba22c` | **CBRANCH** | `` | `(ram, 0x3ba3a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3ba248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x3ba248` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3ba248` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3ba248` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3ba248` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3ba248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3ba24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x1, 1)` | Store value to memory address |
| 54 | `0x3ba24c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3ba24c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3ba24c` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3ba24c` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3ba24c` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3ba24c` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3ba24c` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000064a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ba24c` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000652, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3ba24c` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3ba24c` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3ba24c` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000066a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3ba24c` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3ba24c` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3ba24c` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000682, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ba24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x3ba24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x5, 1)` | Store value to memory address |
| 70 | `0x3ba24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068a, 8), (const, 0x1, 1)` | Store value to memory address |
| 71 | `0x3ba250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000d9, 8)` | Store value to memory address |
| 72 | `0x3ba250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x3ba250` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3ba250` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3ba250` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3ba250` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3ba250` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x3ba710, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3ba250` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3ba250` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3ba250` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000139, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3ba254` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 82 | `0x3ba254` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3ba254` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3ba258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x3ba258` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ba258` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3ba258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000042a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3ba268` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 89 | `0x3ba270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 90 | `0x3ba270` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3ba270` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3ba270` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3ba270` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3ba270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000043a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3ba278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x3ba278` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x3ba278` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3ba278` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ba278` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3ba278` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3ba278` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3ba278` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3ba278` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0x10000692, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3ba278` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x1000069a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3ba278` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3ba278` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100006aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3ba278` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3ba278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ba, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x3ba27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ca, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 110 | `0x3ba27c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3ba27c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3ba27c` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3ba27c` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3ba27c` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3ba27c` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3ba27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006da, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 117 | `0x3ba288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000d1, 8)` | Store value to memory address |
| 118 | `0x3ba288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ea, 8), (const, 0x3, 4)` | Store value to memory address |
| 119 | `0x3ba288` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3ba288` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3ba288` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3ba288` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3ba288` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x3b9b08, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3ba288` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3ba288` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3ba288` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3ba288` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3ba288` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3ba288` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3ba288` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x10000702, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3ba288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fa, 8), (const, 0x0, 2)` | Store value to memory address |
| 132 | `0x3ba288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070a, 8), (const, 0x0, 2)` | Store value to memory address |
| 133 | `0x3ba28c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3ba298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000722, 8), (const, 0x0, 4)` | Store value to memory address |
| 135 | `0x3ba298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000812, 8), (const, 0x0, 8)` | Store value to memory address |
| 136 | `0x3ba298` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3ba298` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3ba298` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3ba298` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3ba298` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3ba298` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3ba298` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000452, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3ba298` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3ba298` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000712, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3ba298` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x1000071a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3ba298` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3ba298` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x1000072a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3ba298` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x10000732, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3ba298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073a, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x3ba298` | **CAST** | `(unique, 0x10000812, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 151 | `0x3ba29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x3ba29c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3ba29c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3ba29c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3ba29c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3ba2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000081a, 8)` | Store value to memory address |
| 157 | `0x3ba2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 158 | `0x3ba2a0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3ba2a0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3ba2a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3ba2a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3ba2a0` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3ba2a0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3ba2a0` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3ba2a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000046a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3ba2a0` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x3ba2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 8)` | Store value to memory address |
| 168 | `0x3ba2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 169 | `0x3ba2a4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3ba2a4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3ba2a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3ba2a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3ba2a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3ba2a4` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3ba2a4` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3ba2a4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3ba2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000822, 8), (const, 0x0, 8)` | Store value to memory address |
| 178 | `0x3ba2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 179 | `0x3ba2a8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3ba2a8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3ba2a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3ba2a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3ba2a8` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3ba2a8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3ba2a8` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3ba2a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000482, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3ba2a8` | **CAST** | `(unique, 0x10000822, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 188 | `0x3ba2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000492, 8), (unique, 0x1000082a, 8)` | Store value to memory address |
| 189 | `0x3ba2ac` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3ba2ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3ba2ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3ba2ac` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3ba2ac` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3ba2ac` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x3ba2b0` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x100000e9, 8), (register, 0x4000, 8)` | Direct function call |
| 196 | `0x3ba2b0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3ba2b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3ba2b0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3ba2b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 200 | `0x3ba2bc` | **INT_ADD** | `(unique, 0x1000083a, 8)` | `(unique, 0x10000832, 8), (const, 0x268, 8)` | Integer addition |
| 201 | `0x3ba2bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x3ba2bc` | **CAST** | `(unique, 0x10000832, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 203 | `0x3ba2bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000083a, 8)` | Type cast without changing bit representation |
| 204 | `0x3ba2c4` | **INT_ADD** | `(unique, 0x1000084a, 8)` | `(unique, 0x10000842, 8), (unique, 0x10000241, 8)` | Integer addition |
| 205 | `0x3ba2c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x3ba2c4` | **INT_ADD** | `(unique, 0x10000241, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 207 | `0x3ba2c4` | **CAST** | `(unique, 0x10000842, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 208 | `0x3ba2c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000084a, 8)` | Type cast without changing bit representation |
| 209 | `0x3ba2c8` | **CALLIND** | `(unique, 0x10000852, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 210 | `0x3ba2c8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3ba2c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3ba2c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000852, 8)` | Type cast without changing bit representation |
| 213 | `0x3ba2d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x3ba2d0` | **CBRANCH** | `` | `(ram, 0x3ba3d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3ba2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074a, 8), (const, 0x2, 1)` | Store value to memory address |
| 216 | `0x3ba2d8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3ba2d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3ba2d8` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3ba2d8` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x10000742, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3ba2d8` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3ba2d8` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x10000752, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3ba2d8` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3ba2d8` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x10000762, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3ba2d8` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3ba2d8` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x10000772, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3ba2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075a, 8), (const, 0x0, 1)` | Store value to memory address |
| 227 | `0x3ba2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076a, 8), (const, 0x0, 1)` | Store value to memory address |
| 228 | `0x3ba2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077a, 8), (const, 0x0, 1)` | Store value to memory address |
| 229 | `0x3ba2e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3ba2e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3ba2ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3ba2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 233 | `0x3ba2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8), (unique, 0x1000085a, 8)` | Store value to memory address |
| 234 | `0x3ba2fc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3ba2fc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3ba2fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3ba2fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3ba2fc` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3ba2fc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3ba2fc` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3ba2fc` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3ba2fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000269, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3ba2fc` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x3ba300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000862, 8)` | Store value to memory address |
| 245 | `0x3ba300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8), (unique, 0x1000086a, 8)` | Store value to memory address |
| 246 | `0x3ba300` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3ba300` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3ba300` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3ba300` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3ba300` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3ba300` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3ba300` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3ba300` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3ba300` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3ba300` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3ba300` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x3ba300` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x3ba304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000872, 8)` | Store value to memory address |
| 259 | `0x3ba304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8), (unique, 0x1000087a, 8)` | Store value to memory address |
| 260 | `0x3ba304` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3ba304` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3ba304` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3ba304` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3ba304` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3ba304` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3ba304` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3ba304` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3ba304` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3ba304` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3ba304` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x3ba304` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x3ba308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000882, 8)` | Store value to memory address |
| 273 | `0x3ba308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x0, 8)` | Store value to memory address |
| 274 | `0x3ba308` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3ba308` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3ba308` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3ba308` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3ba308` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3ba308` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3ba308` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3ba308` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3ba308` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3ba308` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x3ba30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 285 | `0x3ba30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e1, 8)` | Store value to memory address |
| 286 | `0x3ba30c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3ba30c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3ba30c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3ba30c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3ba30c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0x3bac78, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3ba30c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3ba30c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3ba30c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3ba310` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x100000f1, 8), (register, 0x4000, 8)` | Direct function call |
| 295 | `0x3ba310` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3ba310` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3ba310` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0x95bea0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3ba31c` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 299 | `0x3ba31c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3ba31c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3ba320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 302 | `0x3ba320` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3ba320` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3ba320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3ba324` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x3ba324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3ba328` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 308 | `0x3ba32c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 309 | `0x3ba330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 310 | `0x3ba330` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3ba330` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3ba330` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3ba330` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3ba330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000502, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3ba334` | **CBRANCH** | `` | `(ram, 0x3ba378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x3ba33c` | **CALL** | `` | `(ram, 0x3300d0, 8), (register, 0x4000, 8)` | Direct function call |
| 317 | `0x3ba33c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3ba33c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3ba340` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 320 | `0x3ba344` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 321 | `0x3ba344` | **CBRANCH** | `` | `(ram, 0x3ba34c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 322 | `0x3ba348` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 323 | `0x3ba348` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3ba348` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3ba34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 326 | `0x3ba34c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3ba34c` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x3ba34c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3ba34c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3ba34c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3ba350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x3ba350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x3ba354` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x3ba354` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3ba354` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x3ba354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000512, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x3ba358` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000088a, 8)` | Load value from memory address |
| 338 | `0x3ba358` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x3ba358` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x3ba358` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000522, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3ba358` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x3ba358` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0x10000782, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x3ba358` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x1000078a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x3ba358` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x3ba358` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x1000079a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3ba358` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3ba358` | **LOAD** | `(unique, 0x100007b2, 4)` | `(const, 0x1b1, 4), (unique, 0x10000792, 8)` | Load value from memory address |
| 348 | `0x3ba358` | **LOAD** | `(unique, 0x100007b6, 4)` | `(const, 0x1b1, 4), (unique, 0x100007aa, 8)` | Load value from memory address |
| 349 | `0x3ba358` | **CAST** | `(unique, 0x1000088a, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 350 | `0x3ba35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000892, 8), (register, 0x5008, 8)` | Store value to memory address |
| 351 | `0x3ba35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x100007b2, 4)` | Store value to memory address |
| 352 | `0x3ba35c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3ba35c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3ba35c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3ba35c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3ba35c` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x3ba35c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x3ba35c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000532, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x3ba35c` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x3ba35c` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3ba35c` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x100007c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x3ba35c` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x3ba35c` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x100007d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x3ba35c` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x100007da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3ba35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e2, 8), (unique, 0x100007b6, 4)` | Store value to memory address |
| 366 | `0x3ba35c` | **CAST** | `(unique, 0x10000892, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 367 | `0x3ba360` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 368 | `0x3ba360` | **CBRANCH** | `` | `(ram, 0x3ba378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 369 | `0x3ba368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b90, 8), (register, 0x4000, 8)` | Direct function call |
| 370 | `0x3ba368` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3ba368` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3ba36c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 373 | `0x3ba36c` | **CBRANCH** | `` | `(ram, 0x3ba378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 374 | `0x3ba374` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40b8, 8)` | Direct function call |
| 375 | `0x3ba374` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3ba374` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3ba378` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x3ba378` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3ba37c` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 380 | `0x3ba37c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3ba37c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3ba380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000542, 8)` | Load value from memory address |
| 383 | `0x3ba380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x3ba380` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x3ba380` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3ba384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8), (register, 0x4040, 8)` | Store value to memory address |
| 387 | `0x3ba384` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3ba384` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3ba384` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3ba384` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3ba388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000089a, 8)` | Store value to memory address |
| 392 | `0x3ba388` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3ba388` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3ba388` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x3ba388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x3ba388` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0x3ba38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000552, 8)` | Load value from memory address |
| 398 | `0x3ba38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x3ba38c` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3ba38c` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3ba390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 402 | `0x3ba390` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3ba390` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x3ba390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x3ba394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 406 | `0x3ba394` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3ba394` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3ba394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x3ba394` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3ba394` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x3ba398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 412 | `0x3ba398` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3ba398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3ba398` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3ba39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 416 | `0x3ba39c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3ba39c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3ba39c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x3ba39c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3ba3a8` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 421 | `0x3ba3a8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x3ba3a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x3ba3ac` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3ba3ac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3ba3b0` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 426 | `0x3ba3b0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3ba3b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3ba3b4` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3ba3b4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3ba3b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 431 | `0x3ba3b8` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 432 | `0x3ba3b8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 433 | `0x3ba3b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 434 | `0x3ba3b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 435 | `0x3ba3cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 436 | `0x3ba3cc` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 437 | `0x3ba3cc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 438 | `0x3ba3cc` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 439 | `0x3ba3cc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 440 | `0x3ba3cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 441 | `0x3ba3cc` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 442 | `0x3ba3cc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 443 | `0x3ba3cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 444 | `0x3ba3d4` | **CALL** | `` | `(ram, 0x3ba534, 8), (register, 0x4000, 8)` | Direct function call |
| 445 | `0x3ba3d4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x3ba3d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x3ba3dc` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 448 | `0x3ba3dc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3ba3dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3ba3e4` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 451 | `0x3ba3e4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3ba3e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x100005fe, 4) | ? | — | 1493 | 1500 | 7 |
| RVar2 | (unique, 0x100007b2, 4) | ? | — | 454 | 1560 | 1106 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 1374 | 1591 | 217 |
| geometry | (register, 0x4000, 8) | ? | — | 33 | 1402 | 1369 |
| RVar3 | (unique, 0x100007b6, 4) | ? | — | 1561 | 1568 | 7 |
| atomic | (register, 0x4000, 8) | ? | — | 71 | 1573 | 1502 |
| frame | (register, 0x4000, 8) | ? | — | 38 | 1497 | 1459 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 328 | 329 | 1 |
| object | (register, 0x4000, 8) | ? | — | 201 | 1582 | 1381 |
| position | (register, 0x4000, 8) | ? | — | 1331 | 1491 | 160 |
| radius | (register, 0x5000, 4) | ? | — | 33 | 33 | 0 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 307 | 311 | 4 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 287 | 294 | 7 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 315 | 1557 | 1242 |
| frame_00 | (register, 0x40b8, 8) | ? | — | 317 | 333 | 16 |
| pRVar7 | (register, 0x40a8, 8) | ? | — | 347 | 1416 | 1069 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| position | RwV3d * | 1 |
| radius | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |
| pRVar4 | RpWorld * | (register, 0x4000, 8) |
| object | RpClump * | (register, 0x4000, 8) |
| position | RwV3d * | (register, 0x4000, 8) |
| pRVar6 | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 16 | Edges: 124

## Decompiler AST

Nodes: 922 | Edges: 921

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba1c8 | — |
| block_1 | BlockNode | B1 | 0x3ba1ec | — |
| block_2 | BlockNode | B2 | 0x3ba1f8 | — |
| block_3 | BlockNode | B3 | 0x3ba230 | — |
| block_4 | BlockNode | B4 | 0x3ba3b8 | — |
| block_5 | BlockNode | B5 | 0x3ba2d4 | — |
| block_6 | BlockNode | B6 | 0x3ba338 | — |
| block_7 | BlockNode | B7 | 0x3ba348 | — |
| block_8 | BlockNode | B8 | 0x3ba34c | — |
| block_9 | BlockNode | B9 | 0x3ba364 | — |
| block_10 | BlockNode | B10 | 0x3ba370 | — |
| block_11 | BlockNode | B11 | 0x3ba378 | — |
| block_12 | BlockNode | B12 | 0x3ba3a4 | — |
| block_13 | BlockNode | B13 | 0x3ba3ac | — |
| block_14 | BlockNode | B14 | 0x3ba3b4 | — |
| stmt_0 | StmtNode | call | 0x3ba1e0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x326540, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba1e0 | 1 |
| expr_3 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba1e0 | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba1e8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3ba1e8 | 4 |
| expr_9 | ExprNode | None (ram, 0x3ba3b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3ba1ec | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ba1ec | 6 |
| expr_13 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ba1ec | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba1f4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3ba1f4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ba3ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3ba1f8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ba1f8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3ba204 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ba204 | 13 |
| expr_27 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ba204 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ba204 | 15 |
| expr_31 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ba204 | 16 |
| expr_33 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x10000101, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ba204 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f2, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ba208 | 18 |
| expr_37 | ExprNode | (unique, 0x100005ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ba208 | 19 |
| expr_39 | ExprNode | (unique, 0x100005f2, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3ba208 | 20 |
| expr_41 | ExprNode | (unique, 0x100005fa, 4) (const, 0x1b1, 4), (unique, 0x100005ea, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3ba208 | 21 |
| expr_43 | ExprNode | (unique, 0x100005fe, 4) (const, 0x1b1, 4), (unique, 0x100005f2, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3ba210 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000612, 8), (unique, 0x100005fa, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ba210 | 23 |
| expr_47 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ba210 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ba210 | 25 |
| expr_51 | ExprNode | (unique, 0x10000602, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ba210 | 26 |
| expr_53 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x10000602, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ba210 | 27 |
| expr_55 | ExprNode | (unique, 0x10000612, 8) (unique, 0x1000060a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ba210 | 28 |
| expr_57 | ExprNode | (unique, 0x1000061a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ba210 | 29 |
| expr_59 | ExprNode | (unique, 0x10000622, 8) (unique, 0x1000061a, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ba210 | 30 |
| expr_61 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x10000622, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3ba210 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062a, 8), (unique, 0x100005fe, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ba218 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ba21c | 33 |
| expr_67 | ExprNode | (unique, 0x100007f2, 8) (unique, 0x100007ea, 8), (const, 0x268, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3ba21c | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ba21c | 35 |
| expr_71 | ExprNode | (unique, 0x100007ea, 8) (ram, 0x99a358, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ba21c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007f2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ba220 | 37 |
| expr_75 | ExprNode | (unique, 0x10000802, 8) (unique, 0x100007fa, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3ba220 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ba220 | 39 |
| expr_79 | ExprNode | (unique, 0x100007fa, 8) (ram, 0x99a358, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ba220 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000802, 8) | — | — |
| stmt_82 | StmtNode | call | 0x3ba224 | 41 |
| expr_83 | ExprNode | (unique, 0x1000080a, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ba224 | 42 |
| expr_85 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x45, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ba224 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ba224 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (unique, 0x1000080a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ba22c | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3ba22c | 46 |
| expr_93 | ExprNode | None (ram, 0x3ba3a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | store | 0x3ba248 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ba248 | 48 |
| expr_97 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x59, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ba248 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ba248 | 50 |
| expr_101 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ba248 | 51 |
| expr_103 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ba248 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040a, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3ba24c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ba24c | 54 |
| expr_109 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x5b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ba24c | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ba24c | 56 |
| expr_113 | ExprNode | (unique, 0x10000632, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ba24c | 57 |
| expr_115 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x10000632, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ba24c | 58 |
| expr_117 | ExprNode | (unique, 0x10000642, 8) (unique, 0x1000063a, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ba24c | 59 |
| expr_119 | ExprNode | (unique, 0x1000064a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ba24c | 60 |
| expr_121 | ExprNode | (unique, 0x10000652, 8) (unique, 0x1000064a, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ba24c | 61 |
| expr_123 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x10000652, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ba24c | 62 |
| expr_125 | ExprNode | (unique, 0x10000662, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ba24c | 63 |
| expr_127 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x10000662, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ba24c | 64 |
| expr_129 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000066a, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ba24c | 65 |
| expr_131 | ExprNode | (unique, 0x1000067a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ba24c | 66 |
| expr_133 | ExprNode | (unique, 0x10000682, 8) (unique, 0x1000067a, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ba24c | 67 |
| expr_135 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x10000682, 8), (const, 0x3, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3ba24c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | store | 0x3ba24c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x5, 1) | — | — |
| stmt_140 | StmtNode | store | 0x3ba24c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000068a, 8), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | store | 0x3ba250 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_144 | StmtNode | store | 0x3ba250 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ba250 | 73 |
| expr_147 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x60, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ba250 | 74 |
| expr_149 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x62, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ba250 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ba250 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ba250 | 77 |
| expr_155 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0x3ba710, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ba250 | 78 |
| expr_157 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ba250 | 79 |
| expr_159 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ba250 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000139, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | call | 0x3ba254 | 81 |
| expr_163 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ba254 | 82 |
| expr_165 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x64, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ba254 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_168 | StmtNode | load | 0x3ba258 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ba258 | 85 |
| expr_171 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ba258 | 86 |
| expr_173 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ba258 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000042a, 8), (const, 0x3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ba268 | 88 |
| expr_177 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | store | 0x3ba270 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ba270 | 90 |
| expr_181 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x75, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ba270 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ba270 | 92 |
| expr_185 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ba270 | 93 |
| expr_187 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ba270 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000043a, 8), (const, 0x3, 8) | — | — |
| stmt_190 | StmtNode | store | 0x3ba278 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a2, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | store | 0x3ba278 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ba278 | 97 |
| expr_195 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x1bf, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ba278 | 98 |
| expr_197 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x1c0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ba278 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1bf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ba278 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ba278 | 101 |
| expr_203 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ba278 | 102 |
| expr_205 | ExprNode | (unique, 0x10000692, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ba278 | 103 |
| expr_207 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x10000692, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ba278 | 104 |
| expr_209 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x1000069a, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ba278 | 105 |
| expr_211 | ExprNode | (unique, 0x100006aa, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ba278 | 106 |
| expr_213 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x100006aa, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ba278 | 107 |
| expr_215 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x100006b2, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3ba278 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ba, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | store | 0x3ba27c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ca, 8), (const, 0x3f800000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ba27c | 110 |
| expr_221 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x7b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ba27c | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ba27c | 112 |
| expr_225 | ExprNode | (unique, 0x100006c2, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ba27c | 113 |
| expr_227 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100006c2, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ba27c | 114 |
| expr_229 | ExprNode | (unique, 0x100006d2, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ba27c | 115 |
| expr_231 | ExprNode | (unique, 0x100006da, 8) (unique, 0x100006d2, 8), (const, 0xc, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3ba27c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006da, 8), (const, 0x3f800000, 4) | — | — |
| stmt_234 | StmtNode | store | 0x3ba288 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3ba288 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ea, 8), (const, 0x3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ba288 | 119 |
| expr_239 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x83, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ba288 | 120 |
| expr_241 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x85, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ba288 | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ba288 | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ba288 | 123 |
| expr_247 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0x3b9b08, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ba288 | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ba288 | 125 |
| expr_251 | ExprNode | (unique, 0x100006e2, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ba288 | 126 |
| expr_253 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x100006e2, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ba288 | 127 |
| expr_255 | ExprNode | (unique, 0x100006f2, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ba288 | 128 |
| expr_257 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x100006f2, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ba288 | 129 |
| expr_259 | ExprNode | (unique, 0x10000702, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ba288 | 130 |
| expr_261 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x10000702, 8), (const, 0x6, 8) | — | — |
| stmt_262 | StmtNode | store | 0x3ba288 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006fa, 8), (const, 0x0, 2) | — | — |
| stmt_264 | StmtNode | store | 0x3ba288 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000070a, 8), (const, 0x0, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ba28c | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_268 | StmtNode | store | 0x3ba298 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000722, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | store | 0x3ba298 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000812, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ba298 | 136 |
| expr_273 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x1c2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ba298 | 137 |
| expr_275 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x1c3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ba298 | 138 |
| expr_277 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ba298 | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ba298 | 140 |
| expr_281 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ba298 | 141 |
| expr_283 | ExprNode | (unique, 0x10000452, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ba298 | 142 |
| expr_285 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000452, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ba298 | 143 |
| expr_287 | ExprNode | (unique, 0x10000712, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ba298 | 144 |
| expr_289 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x10000712, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ba298 | 145 |
| expr_291 | ExprNode | (unique, 0x10000722, 8) (unique, 0x1000071a, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ba298 | 146 |
| expr_293 | ExprNode | (unique, 0x1000072a, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ba298 | 147 |
| expr_295 | ExprNode | (unique, 0x10000732, 8) (unique, 0x1000072a, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ba298 | 148 |
| expr_297 | ExprNode | (unique, 0x1000073a, 8) (unique, 0x10000732, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3ba298 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000073a, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ba298 | 150 |
| expr_301 | ExprNode | (unique, 0x10000812, 8) (unique, 0xc400, 8) | — | — |
| stmt_302 | StmtNode | store | 0x3ba29c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ba29c | 152 |
| expr_305 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x99, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ba29c | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x99, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ba29c | 154 |
| expr_309 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ba29c | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d1, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | store | 0x3ba2a0 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000081a, 8) | — | — |
| stmt_314 | StmtNode | store | 0x3ba2a0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ba2a0 | 158 |
| expr_317 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x9e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ba2a0 | 159 |
| expr_319 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ba2a0 | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ba2a0 | 161 |
| expr_323 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ba2a0 | 162 |
| expr_325 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ba2a0 | 163 |
| expr_327 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ba2a0 | 164 |
| expr_329 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ba2a0 | 165 |
| expr_331 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000046a, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ba2a0 | 166 |
| expr_333 | ExprNode | (unique, 0x1000081a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | store | 0x3ba2a4 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | store | 0x3ba2a4 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ba2a4 | 169 |
| expr_339 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ba2a4 | 170 |
| expr_341 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ba2a4 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ba2a4 | 172 |
| expr_345 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ba2a4 | 173 |
| expr_347 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ba2a4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000201, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ba2a4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ba2a4 | 176 |
| expr_353 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | store | 0x3ba2a8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000822, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | store | 0x3ba2a8 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ba2a8 | 179 |
| expr_359 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xae, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ba2a8 | 180 |
| expr_361 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xb0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ba2a8 | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xae, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ba2a8 | 182 |
| expr_365 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ba2a8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ba2a8 | 184 |
| expr_369 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ba2a8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000482, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ba2a8 | 186 |
| expr_373 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000482, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ba2a8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000822, 8) (unique, 0xef00, 8) | — | — |
| stmt_376 | StmtNode | store | 0x3ba2ac | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000492, 8), (unique, 0x1000082a, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ba2ac | 189 |
| expr_379 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xb2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ba2ac | 190 |
| expr_381 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ba2ac | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ba2ac | 192 |
| expr_385 | ExprNode | (unique, 0x10000239, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ba2ac | 193 |
| expr_387 | ExprNode | (unique, 0x10000492, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ba2ac | 194 |
| expr_389 | ExprNode | (unique, 0x1000082a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | call | 0x3ba2b0 | 195 |
| expr_391 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x100000e9, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ba2b0 | 196 |
| expr_393 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xb4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3ba2b0 | 197 |
| expr_395 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ba2b0 | 198 |
| expr_397 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0x95be80, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ba2b8 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ba2bc | 200 |
| expr_401 | ExprNode | (unique, 0x1000083a, 8) (unique, 0x10000832, 8), (const, 0x268, 8) | — | — |
| stmt_402 | StmtNode | load | 0x3ba2bc | 201 |
| expr_403 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ba2bc | 202 |
| expr_405 | ExprNode | (unique, 0x10000832, 8) (ram, 0x99a358, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ba2bc | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000083a, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ba2c4 | 204 |
| expr_409 | ExprNode | (unique, 0x1000084a, 8) (unique, 0x10000842, 8), (unique, 0x10000241, 8) | — | — |
| stmt_410 | StmtNode | load | 0x3ba2c4 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3ba2c4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000241, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ba2c4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000842, 8) (ram, 0x99a358, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3ba2c4 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000084a, 8) | — | — |
| stmt_418 | StmtNode | call | 0x3ba2c8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000852, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3ba2c8 | 210 |
| expr_421 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xc7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3ba2c8 | 211 |
| expr_423 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc7, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3ba2c8 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (unique, 0x10000852, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3ba2d0 | 213 |
| expr_427 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x3ba2d0 | 214 |
| expr_429 | ExprNode | None (ram, 0x3ba3d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_430 | StmtNode | store | 0x3ba2d8 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000074a, 8), (const, 0x2, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x3ba2d8 | 216 |
| expr_433 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xcd, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3ba2d8 | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcd, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3ba2d8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000742, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3ba2d8 | 219 |
| expr_439 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x10000742, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3ba2d8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000752, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3ba2d8 | 221 |
| expr_443 | ExprNode | (unique, 0x1000075a, 8) (unique, 0x10000752, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ba2d8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000762, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3ba2d8 | 223 |
| expr_447 | ExprNode | (unique, 0x1000076a, 8) (unique, 0x10000762, 8), (const, 0x2, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3ba2d8 | 224 |
| expr_449 | ExprNode | (unique, 0x10000772, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3ba2d8 | 225 |
| expr_451 | ExprNode | (unique, 0x1000077a, 8) (unique, 0x10000772, 8), (const, 0x3, 8) | — | — |
| stmt_452 | StmtNode | store | 0x3ba2d8 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000075a, 8), (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | store | 0x3ba2d8 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000076a, 8), (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | store | 0x3ba2d8 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000077a, 8), (const, 0x0, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x3ba2e4 | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3ba2e8 | 230 |
| expr_461 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3ba2ec | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_464 | StmtNode | store | 0x3ba2fc | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | store | 0x3ba2fc | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049a, 8), (unique, 0x1000085a, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3ba2fc | 234 |
| expr_469 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xf8, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x3ba2fc | 235 |
| expr_471 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xfa, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3ba2fc | 236 |
| expr_473 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf8, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3ba2fc | 237 |
| expr_475 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfa, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3ba2fc | 238 |
| expr_477 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3ba2fc | 239 |
| expr_479 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x3ba2fc | 240 |
| expr_481 | ExprNode | (unique, 0x10000281, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x3ba2fc | 241 |
| expr_483 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba1e0 | (register, 0x4000, 8) = (ram, 0x326540, 8)((register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x326540, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x3ba1e0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x21, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x21, 4) | inferred |
| 2 | 0x3ba1e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 3 | 0x3ba1e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3ba1e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba3b4, 1) |  | (ram, 0x3ba3b4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3ba1ec | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 6 | 0x3ba1ec | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x26, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x26, 4) | inferred |
| 7 | 0x3ba1ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 8 | 0x3ba1f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3ba1f4 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba3ac, 1) |  | (ram, 0x3ba3ac, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3ba1f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x3ba1f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x3ba204 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x3ba204 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x30, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x30, 4) | inferred |
| 14 | 0x3ba204 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 15 | 0x3ba204 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x3ba204 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x30, 8)) | (unique, 0x100003f2, 8) | (unique, 0x10000101, 8), (const, 0x30, 8) | inferred |
| 17 | 0x3ba204 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f2, 8), (const, 0x8, 8) | inferred |
| 18 | 0x3ba208 | (unique, 0x100005ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3ba208 | (unique, 0x100005f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100005f2, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x3ba208 | (unique, 0x100005fa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005fa, 4) | (const, 0x1b1, 4), (unique, 0x100005ea, 8) | exact |
| 21 | 0x3ba208 | (unique, 0x100005fe, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005fe, 4) | (const, 0x1b1, 4), (unique, 0x100005f2, 8) | exact |
| 22 | 0x3ba210 | *((unique, 0x10000612, 8)) = (unique, 0x100005fa, 4) |  | (const, 0x1b1, 4), (unique, 0x10000612, 8), (unique, 0x100005fa, 4) | exact |
| 23 | 0x3ba210 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x36, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x36, 4) | inferred |
| 24 | 0x3ba210 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 25 | 0x3ba210 | (unique, 0x10000602, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000602, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x3ba210 | (unique, 0x1000060a, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x30, 8)) | (unique, 0x1000060a, 8) | (unique, 0x10000602, 8), (const, 0x30, 8) | inferred |
| 27 | 0x3ba210 | (unique, 0x10000612, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x0, 8)) | (unique, 0x10000612, 8) | (unique, 0x1000060a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3ba210 | (unique, 0x1000061a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000061a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x3ba210 | (unique, 0x10000622, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x30, 8)) | (unique, 0x10000622, 8) | (unique, 0x1000061a, 8), (const, 0x30, 8) | inferred |
| 30 | 0x3ba210 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x10000622, 8), (const, 0x4, 8)) | (unique, 0x1000062a, 8) | (unique, 0x10000622, 8), (const, 0x4, 8) | inferred |
| 31 | 0x3ba210 | *((unique, 0x1000062a, 8)) = (unique, 0x100005fe, 4) |  | (const, 0x1b1, 4), (unique, 0x1000062a, 8), (unique, 0x100005fe, 4) | exact |
| 32 | 0x3ba218 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 33 | 0x3ba21c | (unique, 0x100007f2, 8) = (unique, 0x100007ea, 8) + (const, 0x268, 8) | (unique, 0x100007f2, 8) | (unique, 0x100007ea, 8), (const, 0x268, 8) | exact |
| 34 | 0x3ba21c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x3ba21c | (unique, 0x100007ea, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100007ea, 8) | (ram, 0x99a358, 8) | inferred |
| 36 | 0x3ba21c | (unique, 0xc200, 8) = cast((unique, 0x100007f2, 8)) | (unique, 0xc200, 8) | (unique, 0x100007f2, 8) | inferred |
| 37 | 0x3ba220 | (unique, 0x10000802, 8) = (unique, 0x100007fa, 8) + (register, 0x4048, 8) | (unique, 0x10000802, 8) | (unique, 0x100007fa, 8), (register, 0x4048, 8) | exact |
| 38 | 0x3ba220 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x3ba220 | (unique, 0x100007fa, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100007fa, 8) | (ram, 0x99a358, 8) | inferred |
| 40 | 0x3ba220 | (unique, 0xe300, 8) = cast((unique, 0x10000802, 8)) | (unique, 0xe300, 8) | (unique, 0x10000802, 8) | inferred |
| 41 | 0x3ba224 | (unique, 0x1000080a, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x1000080a, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x3ba224 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x45, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x45, 4) | inferred |
| 43 | 0x3ba224 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 44 | 0x3ba224 | (register, 0x4000, 8) = cast((unique, 0x1000080a, 8)) | (register, 0x4000, 8) | (unique, 0x1000080a, 8) | inferred |
| 45 | 0x3ba22c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3ba22c | if ((unique, 0x31600, 1)) goto (ram, 0x3ba3a4, 1) |  | (ram, 0x3ba3a4, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x3ba248 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 48 | 0x3ba248 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x59, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x59, 4) | inferred |
| 49 | 0x3ba248 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 50 | 0x3ba248 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3ba248 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3ba248 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040a, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3ba24c | *((unique, 0x10000642, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x1, 1) | exact |
| 54 | 0x3ba24c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x5b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x5b, 4) | inferred |
| 55 | 0x3ba24c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5b, 4) | inferred |
| 56 | 0x3ba24c | (unique, 0x10000632, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3ba24c | (unique, 0x1000063a, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000632, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3ba24c | (unique, 0x10000642, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0x1000063a, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3ba24c | (unique, 0x1000064a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3ba24c | (unique, 0x10000652, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000064a, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3ba24c | (unique, 0x1000065a, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x1, 8)) | (unique, 0x1000065a, 8) | (unique, 0x10000652, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3ba24c | (unique, 0x10000662, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3ba24c | (unique, 0x1000066a, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x10000662, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3ba24c | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x2, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000066a, 8), (const, 0x2, 8) | inferred |
| 65 | 0x3ba24c | (unique, 0x1000067a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3ba24c | (unique, 0x10000682, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3ba24c | (unique, 0x1000068a, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x3, 8)) | (unique, 0x1000068a, 8) | (unique, 0x10000682, 8), (const, 0x3, 8) | inferred |
| 68 | 0x3ba24c | *((unique, 0x1000065a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 1) | exact |
| 69 | 0x3ba24c | *((unique, 0x10000672, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x5, 1) | exact |
| 70 | 0x3ba24c | *((unique, 0x1000068a, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000068a, 8), (const, 0x1, 1) | exact |
| 71 | 0x3ba250 | *((unique, 0xef00, 8)) = (unique, 0x100000d9, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000d9, 8) | exact |
| 72 | 0x3ba250 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 73 | 0x3ba250 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x60, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x60, 4) | inferred |
| 74 | 0x3ba250 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x62, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x62, 4) | inferred |
| 75 | 0x3ba250 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 76 | 0x3ba250 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 77 | 0x3ba250 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x3ba710, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x3ba710, 8) | inferred |
| 78 | 0x3ba250 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3ba250 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 80 | 0x3ba250 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000139, 8), (const, 0x20, 8) | inferred |
| 81 | 0x3ba254 | (ram, 0x330330, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x3ba254 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x64, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x64, 4) | inferred |
| 83 | 0x3ba254 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 84 | 0x3ba258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x3ba258 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3ba258 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3ba258 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000042a, 8), (const, 0x3, 8) | inferred |
| 88 | 0x3ba268 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 89 | 0x3ba270 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 90 | 0x3ba270 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x75, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x75, 4) | inferred |
| 91 | 0x3ba270 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 92 | 0x3ba270 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x3ba270 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3ba270 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000043a, 8), (const, 0x3, 8) | inferred |
| 95 | 0x3ba278 | *((unique, 0x100006a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a2, 8), (const, 0x0, 4) | exact |
| 96 | 0x3ba278 | *((register, 0x40b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | exact |
| 97 | 0x3ba278 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x1bf, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x1bf, 4) | inferred |
| 98 | 0x3ba278 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x1c0, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x1c0, 4) | inferred |
| 99 | 0x3ba278 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1bf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1bf, 4) | inferred |
| 100 | 0x3ba278 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c0, 4) | inferred |
| 101 | 0x3ba278 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 102 | 0x3ba278 | (unique, 0x10000692, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000692, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 103 | 0x3ba278 | (unique, 0x1000069a, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (unique, 0x10000692, 8), (const, 0x0, 8) | inferred |
| 104 | 0x3ba278 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x1000069a, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3ba278 | (unique, 0x100006aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100006aa, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 106 | 0x3ba278 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100006aa, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3ba278 | (unique, 0x100006ba, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x4, 8)) | (unique, 0x100006ba, 8) | (unique, 0x100006b2, 8), (const, 0x4, 8) | inferred |
| 108 | 0x3ba278 | *((unique, 0x100006ba, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ba, 8), (const, 0x0, 4) | exact |
| 109 | 0x3ba27c | *((unique, 0x100006ca, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ca, 8), (const, 0x3f800000, 4) | exact |
| 110 | 0x3ba27c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x7b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x7b, 4) | inferred |
| 111 | 0x3ba27c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 112 | 0x3ba27c | (unique, 0x100006c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x100006c2, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 113 | 0x3ba27c | (unique, 0x100006ca, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x8, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (const, 0x8, 8) | inferred |
| 114 | 0x3ba27c | (unique, 0x100006d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x100006d2, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 115 | 0x3ba27c | (unique, 0x100006da, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0xc, 8)) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (const, 0xc, 8) | inferred |
| 116 | 0x3ba27c | *((unique, 0x100006da, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006da, 8), (const, 0x3f800000, 4) | exact |
| 117 | 0x3ba288 | *((unique, 0xef00, 8)) = (unique, 0x100000d1, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000d1, 8) | exact |
| 118 | 0x3ba288 | *((unique, 0x100006ea, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ea, 8), (const, 0x3, 4) | exact |
| 119 | 0x3ba288 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x83, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x83, 4) | inferred |
| 120 | 0x3ba288 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x85, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x85, 4) | inferred |
| 121 | 0x3ba288 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 122 | 0x3ba288 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 123 | 0x3ba288 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9b08, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x3b9b08, 8) | inferred |
| 124 | 0x3ba288 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 125 | 0x3ba288 | (unique, 0x100006e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x100006e2, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 126 | 0x3ba288 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3ba288 | (unique, 0x100006f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x100006f2, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 128 | 0x3ba288 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x4, 8)) | (unique, 0x100006fa, 8) | (unique, 0x100006f2, 8), (const, 0x4, 8) | inferred |
| 129 | 0x3ba288 | (unique, 0x10000702, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000702, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 130 | 0x3ba288 | (unique, 0x1000070a, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x6, 8)) | (unique, 0x1000070a, 8) | (unique, 0x10000702, 8), (const, 0x6, 8) | inferred |
| 131 | 0x3ba288 | *((unique, 0x100006fa, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100006fa, 8), (const, 0x0, 2) | exact |
| 132 | 0x3ba288 | *((unique, 0x1000070a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000070a, 8), (const, 0x0, 2) | exact |
| 133 | 0x3ba28c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 134 | 0x3ba298 | *((unique, 0x10000722, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000722, 8), (const, 0x0, 4) | exact |
| 135 | 0x3ba298 | *((unique, 0x10000812, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000812, 8), (const, 0x0, 8) | exact |
| 136 | 0x3ba298 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x1c2, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x1c2, 4) | inferred |
| 137 | 0x3ba298 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x1c3, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x1c3, 4) | inferred |
| 138 | 0x3ba298 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c2, 4) | inferred |
| 139 | 0x3ba298 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c3, 4) | inferred |
| 140 | 0x3ba298 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 141 | 0x3ba298 | (unique, 0x10000452, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 142 | 0x3ba298 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000452, 8), (const, 0x8, 8) | inferred |
| 143 | 0x3ba298 | (unique, 0x10000712, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000712, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 144 | 0x3ba298 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000712, 8), (const, 0x0, 8) | inferred |
| 145 | 0x3ba298 | (unique, 0x10000722, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0x1000071a, 8), (const, 0x0, 8) | inferred |
| 146 | 0x3ba298 | (unique, 0x1000072a, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000072a, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 147 | 0x3ba298 | (unique, 0x10000732, 8) = ptrsub((unique, 0x1000072a, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x1000072a, 8), (const, 0x0, 8) | inferred |
| 148 | 0x3ba298 | (unique, 0x1000073a, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x4, 8)) | (unique, 0x1000073a, 8) | (unique, 0x10000732, 8), (const, 0x4, 8) | inferred |
| 149 | 0x3ba298 | *((unique, 0x1000073a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000073a, 8), (const, 0x0, 4) | exact |
| 150 | 0x3ba298 | (unique, 0x10000812, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000812, 8) | (unique, 0xc400, 8) | inferred |
| 151 | 0x3ba29c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 152 | 0x3ba29c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x99, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x99, 4) | inferred |
| 153 | 0x3ba29c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x99, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x99, 4) | inferred |
| 154 | 0x3ba29c | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 155 | 0x3ba29c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d1, 8), (const, 0x10, 8) | inferred |
| 156 | 0x3ba2a0 | *((unique, 0xef00, 8)) = (unique, 0x1000081a, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000081a, 8) | exact |
| 157 | 0x3ba2a0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 158 | 0x3ba2a0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x9e, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x9e, 4) | inferred |
| 159 | 0x3ba2a0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa0, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa0, 4) | inferred |
| 160 | 0x3ba2a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 161 | 0x3ba2a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa0, 4) | inferred |
| 162 | 0x3ba2a0 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 163 | 0x3ba2a0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 164 | 0x3ba2a0 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3ba2a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000046a, 8), (const, 0x8, 8) | inferred |
| 166 | 0x3ba2a0 | (unique, 0x1000081a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000081a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 167 | 0x3ba2a4 | *((unique, 0x10000201, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 8) | exact |
| 168 | 0x3ba2a4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 169 | 0x3ba2a4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa6, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa6, 4) | inferred |
| 170 | 0x3ba2a4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa8, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa8, 4) | inferred |
| 171 | 0x3ba2a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa6, 4) | inferred |
| 172 | 0x3ba2a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa8, 4) | inferred |
| 173 | 0x3ba2a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 174 | 0x3ba2a4 | (unique, 0x10000201, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 175 | 0x3ba2a4 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 176 | 0x3ba2a4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 177 | 0x3ba2a8 | *((unique, 0x10000822, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000822, 8), (const, 0x0, 8) | exact |
| 178 | 0x3ba2a8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 179 | 0x3ba2a8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xae, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xae, 4) | inferred |
| 180 | 0x3ba2a8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xb0, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xb0, 4) | inferred |
| 181 | 0x3ba2a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xae, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xae, 4) | inferred |
| 182 | 0x3ba2a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb0, 4) | inferred |
| 183 | 0x3ba2a8 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 184 | 0x3ba2a8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 185 | 0x3ba2a8 | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 186 | 0x3ba2a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000482, 8), (const, 0x8, 8) | inferred |
| 187 | 0x3ba2a8 | (unique, 0x10000822, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000822, 8) | (unique, 0xef00, 8) | inferred |
| 188 | 0x3ba2ac | *((unique, 0x10000492, 8)) = (unique, 0x1000082a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000492, 8), (unique, 0x1000082a, 8) | exact |
| 189 | 0x3ba2ac | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xb2, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xb2, 4) | inferred |
| 190 | 0x3ba2ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb2, 4) | inferred |
| 191 | 0x3ba2ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 192 | 0x3ba2ac | (unique, 0x10000239, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 193 | 0x3ba2ac | (unique, 0x10000492, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 194 | 0x3ba2ac | (unique, 0x1000082a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000082a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 195 | 0x3ba2b0 | (ram, 0x32ece0, 8)((unique, 0x100000e9, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x100000e9, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x3ba2b0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xb4, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xb4, 4) | inferred |
| 197 | 0x3ba2b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb4, 4) | inferred |
| 198 | 0x3ba2b0 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 199 | 0x3ba2b8 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 200 | 0x3ba2bc | (unique, 0x1000083a, 8) = (unique, 0x10000832, 8) + (const, 0x268, 8) | (unique, 0x1000083a, 8) | (unique, 0x10000832, 8), (const, 0x268, 8) | exact |
| 201 | 0x3ba2bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x3ba2bc | (unique, 0x10000832, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000832, 8) | (ram, 0x99a358, 8) | inferred |
| 203 | 0x3ba2bc | (unique, 0xc200, 8) = cast((unique, 0x1000083a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000083a, 8) | inferred |
| 204 | 0x3ba2c4 | (unique, 0x1000084a, 8) = (unique, 0x10000842, 8) + (unique, 0x10000241, 8) | (unique, 0x1000084a, 8) | (unique, 0x10000842, 8), (unique, 0x10000241, 8) | exact |
| 205 | 0x3ba2c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x3ba2c4 | (unique, 0x10000241, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000241, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 207 | 0x3ba2c4 | (unique, 0x10000842, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000842, 8) | (ram, 0x99a358, 8) | inferred |
| 208 | 0x3ba2c4 | (unique, 0xc200, 8) = cast((unique, 0x1000084a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000084a, 8) | inferred |
| 209 | 0x3ba2c8 | (unique, 0x10000852, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x10000852, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x3ba2c8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xc7, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xc7, 4) | inferred |
| 211 | 0x3ba2c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc7, 4) | inferred |
| 212 | 0x3ba2c8 | (register, 0x4000, 8) = cast((unique, 0x10000852, 8)) | (register, 0x4000, 8) | (unique, 0x10000852, 8) | inferred |
| 213 | 0x3ba2d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x3ba2d0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba3d0, 1) |  | (ram, 0x3ba3d0, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x3ba2d8 | *((unique, 0x1000074a, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x1000074a, 8), (const, 0x2, 1) | exact |
| 216 | 0x3ba2d8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xcd, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xcd, 4) | inferred |
| 217 | 0x3ba2d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcd, 4) | inferred |
| 218 | 0x3ba2d8 | (unique, 0x10000742, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000742, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x3ba2d8 | (unique, 0x1000074a, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (unique, 0x10000742, 8), (const, 0x0, 8) | inferred |
| 220 | 0x3ba2d8 | (unique, 0x10000752, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000752, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x3ba2d8 | (unique, 0x1000075a, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x1, 8)) | (unique, 0x1000075a, 8) | (unique, 0x10000752, 8), (const, 0x1, 8) | inferred |
| 222 | 0x3ba2d8 | (unique, 0x10000762, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x3ba2d8 | (unique, 0x1000076a, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x2, 8)) | (unique, 0x1000076a, 8) | (unique, 0x10000762, 8), (const, 0x2, 8) | inferred |
| 224 | 0x3ba2d8 | (unique, 0x10000772, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x3ba2d8 | (unique, 0x1000077a, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x3, 8)) | (unique, 0x1000077a, 8) | (unique, 0x10000772, 8), (const, 0x3, 8) | inferred |
| 226 | 0x3ba2d8 | *((unique, 0x1000075a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000075a, 8), (const, 0x0, 1) | exact |
| 227 | 0x3ba2d8 | *((unique, 0x1000076a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000076a, 8), (const, 0x0, 1) | exact |
| 228 | 0x3ba2d8 | *((unique, 0x1000077a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000077a, 8), (const, 0x0, 1) | exact |
| 229 | 0x3ba2e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 230 | 0x3ba2e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 231 | 0x3ba2ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 232 | 0x3ba2fc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 233 | 0x3ba2fc | *((unique, 0x1000049a, 8)) = (unique, 0x1000085a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000049a, 8), (unique, 0x1000085a, 8) | exact |
| 234 | 0x3ba2fc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xf8, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xf8, 4) | inferred |
| 235 | 0x3ba2fc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xfa, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xfa, 4) | inferred |
| 236 | 0x3ba2fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf8, 4) | inferred |
| 237 | 0x3ba2fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfa, 4) | inferred |
| 238 | 0x3ba2fc | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x3ba2fc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 240 | 0x3ba2fc | (unique, 0x10000281, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 241 | 0x3ba2fc | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 242 | 0x3ba2fc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000269, 8), (const, 0x8, 8) | inferred |
| 243 | 0x3ba2fc | (unique, 0x1000085a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000085a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 244 | 0x3ba300 | *((unique, 0xef00, 8)) = (unique, 0x10000862, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000862, 8) | exact |
| 245 | 0x3ba300 | *((unique, 0x100004aa, 8)) = (unique, 0x1000086a, 8) |  | (const, 0x1b1, 4), (unique, 0x100004aa, 8), (unique, 0x1000086a, 8) | exact |
| 246 | 0x3ba300 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xfe, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xfe, 4) | inferred |
| 247 | 0x3ba300 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x100, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x100, 4) | inferred |
| 248 | 0x3ba300 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfe, 4) | inferred |
| 249 | 0x3ba300 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x100, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x100, 4) | inferred |
| 250 | 0x3ba300 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 251 | 0x3ba300 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 252 | 0x3ba300 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 253 | 0x3ba300 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 254 | 0x3ba300 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 255 | 0x3ba300 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004b2, 8), (const, 0x8, 8) | inferred |
| 256 | 0x3ba300 | (unique, 0x10000862, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000862, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 257 | 0x3ba300 | (unique, 0x1000086a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000086a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 258 | 0x3ba304 | *((unique, 0xef00, 8)) = (unique, 0x10000872, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000872, 8) | exact |
| 259 | 0x3ba304 | *((unique, 0x100004c2, 8)) = (unique, 0x1000087a, 8) |  | (const, 0x1b1, 4), (unique, 0x100004c2, 8), (unique, 0x1000087a, 8) | exact |
| 260 | 0x3ba304 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x104, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x104, 4) | inferred |
| 261 | 0x3ba304 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x106, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x106, 4) | inferred |
| 262 | 0x3ba304 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x104, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x104, 4) | inferred |
| 263 | 0x3ba304 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x106, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x106, 4) | inferred |
| 264 | 0x3ba304 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 265 | 0x3ba304 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 266 | 0x3ba304 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 267 | 0x3ba304 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 268 | 0x3ba304 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 269 | 0x3ba304 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004ca, 8), (const, 0x8, 8) | inferred |
| 270 | 0x3ba304 | (unique, 0x10000872, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000872, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 271 | 0x3ba304 | (unique, 0x1000087a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000087a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 272 | 0x3ba308 | *((unique, 0xef00, 8)) = (unique, 0x10000882, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000882, 8) | exact |
| 273 | 0x3ba308 | *((unique, 0x100002e1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x0, 8) | exact |
| 274 | 0x3ba308 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x10b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x10b, 4) | inferred |
| 275 | 0x3ba308 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x10d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x10d, 4) | inferred |
| 276 | 0x3ba308 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10b, 4) | inferred |
| 277 | 0x3ba308 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10d, 4) | inferred |
| 278 | 0x3ba308 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 279 | 0x3ba308 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 280 | 0x3ba308 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 281 | 0x3ba308 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 282 | 0x3ba308 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004da, 8), (const, 0x8, 8) | inferred |
| 283 | 0x3ba308 | (unique, 0x10000882, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000882, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 284 | 0x3ba30c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 285 | 0x3ba30c | *((unique, 0x74100, 8)) = (unique, 0x100000e1, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e1, 8) | exact |
| 286 | 0x3ba30c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x112, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x112, 4) | inferred |
| 287 | 0x3ba30c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x114, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x114, 4) | inferred |
| 288 | 0x3ba30c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x112, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x112, 4) | inferred |
| 289 | 0x3ba30c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x114, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x114, 4) | inferred |
| 290 | 0x3ba30c | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0x3bac78, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0x3bac78, 8) | inferred |
| 291 | 0x3ba30c | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 292 | 0x3ba30c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 293 | 0x3ba30c | (unique, 0xef00, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002e9, 8), (const, 0x8, 8) | inferred |
| 294 | 0x3ba310 | (ram, 0x32ece0, 8)((unique, 0x100000f1, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x100000f1, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x3ba310 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x116, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x116, 4) | inferred |
| 296 | 0x3ba310 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x116, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x116, 4) | inferred |
| 297 | 0x3ba310 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0x95bea0, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0x95bea0, 8) | inferred |
| 298 | 0x3ba31c | (ram, 0x330330, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 299 | 0x3ba31c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x11a, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x11a, 4) | inferred |
| 300 | 0x3ba31c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11a, 4) | inferred |
| 301 | 0x3ba320 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 302 | 0x3ba320 | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x3ba320 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 304 | 0x3ba320 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f2, 8), (const, 0x3, 8) | inferred |
| 305 | 0x3ba324 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x3ba324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 307 | 0x3ba328 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 308 | 0x3ba32c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 309 | 0x3ba330 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 310 | 0x3ba330 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x12d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x12d, 4) | inferred |
| 311 | 0x3ba330 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12d, 4) | inferred |
| 312 | 0x3ba330 | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x3ba330 | (unique, 0x10000502, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 314 | 0x3ba330 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000502, 8), (const, 0x3, 8) | inferred |
| 315 | 0x3ba334 | if ((register, 0x108, 1)) goto (ram, 0x3ba378, 1) |  | (ram, 0x3ba378, 1), (register, 0x108, 1) | inferred |
| 316 | 0x3ba33c | (ram, 0x3300d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3300d0, 8), (register, 0x4000, 8) | inferred |
| 317 | 0x3ba33c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x131, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x131, 4) | inferred |
| 318 | 0x3ba33c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x131, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x131, 4) | inferred |
| 319 | 0x3ba340 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 320 | 0x3ba344 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x3ba344 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba34c, 1) |  | (ram, 0x3ba34c, 1), (unique, 0x31600, 1) | inferred |
| 322 | 0x3ba348 | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 323 | 0x3ba348 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x137, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x137, 4) | inferred |
| 324 | 0x3ba348 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x137, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x137, 4) | inferred |
| 325 | 0x3ba34c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 326 | 0x3ba34c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x139, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x139, 4) | inferred |
| 327 | 0x3ba34c | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 328 | 0x3ba34c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x139, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x139, 4) | inferred |
| 329 | 0x3ba34c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 330 | 0x3ba34c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 331 | 0x3ba350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x3ba350 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 333 | 0x3ba354 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x3ba354 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x3ba354 | (unique, 0x10000512, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 336 | 0x3ba354 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000512, 8), (const, 0x8, 8) | inferred |
| 337 | 0x3ba358 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000088a, 8) | exact |
| 338 | 0x3ba358 | (unique, 0x10000359, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000359, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 339 | 0x3ba358 | (unique, 0x10000522, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 340 | 0x3ba358 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000522, 8), (const, 0x8, 8) | inferred |
| 341 | 0x3ba358 | (unique, 0x10000782, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000782, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 342 | 0x3ba358 | (unique, 0x1000078a, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (unique, 0x10000782, 8), (const, 0x0, 8) | inferred |
| 343 | 0x3ba358 | (unique, 0x10000792, 8) = ptrsub((unique, 0x1000078a, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (unique, 0x1000078a, 8), (const, 0x0, 8) | inferred |
| 344 | 0x3ba358 | (unique, 0x1000079a, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000079a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 345 | 0x3ba358 | (unique, 0x100007a2, 8) = ptrsub((unique, 0x1000079a, 8), (const, 0x0, 8)) | (unique, 0x100007a2, 8) | (unique, 0x1000079a, 8), (const, 0x0, 8) | inferred |
| 346 | 0x3ba358 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x4, 8)) | (unique, 0x100007aa, 8) | (unique, 0x100007a2, 8), (const, 0x4, 8) | inferred |
| 347 | 0x3ba358 | (unique, 0x100007b2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007b2, 4) | (const, 0x1b1, 4), (unique, 0x10000792, 8) | exact |
| 348 | 0x3ba358 | (unique, 0x100007b6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007b6, 4) | (const, 0x1b1, 4), (unique, 0x100007aa, 8) | exact |
| 349 | 0x3ba358 | (unique, 0x1000088a, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x1000088a, 8) | (unique, 0x100000a2, 8) | inferred |
| 350 | 0x3ba35c | *((unique, 0x10000892, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000892, 8), (register, 0x5008, 8) | exact |
| 351 | 0x3ba35c | *((unique, 0x100007ca, 8)) = (unique, 0x100007b2, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x100007b2, 4) | exact |
| 352 | 0x3ba35c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x1c5, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x1c5, 4) | inferred |
| 353 | 0x3ba35c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x1c6, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x1c6, 4) | inferred |
| 354 | 0x3ba35c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c5, 4) | inferred |
| 355 | 0x3ba35c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c6, 4) | inferred |
| 356 | 0x3ba35c | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 357 | 0x3ba35c | (unique, 0x10000532, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 358 | 0x3ba35c | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000532, 8), (const, 0x8, 8) | inferred |
| 359 | 0x3ba35c | (unique, 0x100007ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100007ba, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 360 | 0x3ba35c | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100007ba, 8), (const, 0x0, 8) | inferred |
| 361 | 0x3ba35c | (unique, 0x100007ca, 8) = ptrsub((unique, 0x100007c2, 8), (const, 0x0, 8)) | (unique, 0x100007ca, 8) | (unique, 0x100007c2, 8), (const, 0x0, 8) | inferred |
| 362 | 0x3ba35c | (unique, 0x100007d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100007d2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 363 | 0x3ba35c | (unique, 0x100007da, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x0, 8)) | (unique, 0x100007da, 8) | (unique, 0x100007d2, 8), (const, 0x0, 8) | inferred |
| 364 | 0x3ba35c | (unique, 0x100007e2, 8) = ptrsub((unique, 0x100007da, 8), (const, 0x4, 8)) | (unique, 0x100007e2, 8) | (unique, 0x100007da, 8), (const, 0x4, 8) | inferred |
| 365 | 0x3ba35c | *((unique, 0x100007e2, 8)) = (unique, 0x100007b6, 4) |  | (const, 0x1b1, 4), (unique, 0x100007e2, 8), (unique, 0x100007b6, 4) | exact |
| 366 | 0x3ba35c | (unique, 0x10000892, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x10000892, 8) | (unique, 0x100000ba, 8) | inferred |
| 367 | 0x3ba360 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 368 | 0x3ba360 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba378, 1) |  | (ram, 0x3ba378, 1), (unique, 0x31600, 1) | inferred |
| 369 | 0x3ba368 | (register, 0x4000, 8) = (ram, 0x323b90, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323b90, 8), (register, 0x4000, 8) | inferred |
| 370 | 0x3ba368 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x148, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x148, 4) | inferred |
| 371 | 0x3ba368 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x148, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x148, 4) | inferred |
| 372 | 0x3ba36c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 373 | 0x3ba36c | if ((unique, 0x31600, 1)) goto (ram, 0x3ba378, 1) |  | (ram, 0x3ba378, 1), (unique, 0x31600, 1) | inferred |
| 374 | 0x3ba374 | (ram, 0x321f90, 8)((register, 0x40b8, 8)) |  | (ram, 0x321f90, 8), (register, 0x40b8, 8) | inferred |
| 375 | 0x3ba374 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x14d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x14d, 4) | inferred |
| 376 | 0x3ba374 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14d, 4) | inferred |
| 377 | 0x3ba378 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0... | inferred |
| 378 | 0x3ba378 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 379 | 0x3ba37c | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 380 | 0x3ba37c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x150, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x150, 4) | inferred |
| 381 | 0x3ba37c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x150, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x150, 4) | inferred |
| 382 | 0x3ba380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000542, 8) | exact |
| 383 | 0x3ba380 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 384 | 0x3ba380 | (unique, 0x10000391, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 385 | 0x3ba380 | (unique, 0x10000542, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 386 | 0x3ba384 | *((unique, 0x100003a1, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a1, 8), (register, 0x4040, 8) | exact |
| 387 | 0x3ba384 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x155, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x155, 4) | inferred |
| 388 | 0x3ba384 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x155, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x155, 4) | inferred |
| 389 | 0x3ba384 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 390 | 0x3ba384 | (unique, 0x100003a1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 391 | 0x3ba388 | *((unique, 0xc200, 8)) = (unique, 0x1000089a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000089a, 8) | exact |
| 392 | 0x3ba388 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x157, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x157, 4) | inferred |
| 393 | 0x3ba388 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x157, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x157, 4) | inferred |
| 394 | 0x3ba388 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 395 | 0x3ba388 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a9, 8), (const, 0x8, 8) | inferred |
| 396 | 0x3ba388 | (unique, 0x1000089a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000089a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 397 | 0x3ba38c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000552, 8) | exact |
| 398 | 0x3ba38c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 399 | 0x3ba38c | (unique, 0x100003c1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 400 | 0x3ba38c | (unique, 0x10000552, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 401 | 0x3ba390 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 402 | 0x3ba390 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x15b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x15b, 4) | inferred |
| 403 | 0x3ba390 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15b, 4) | inferred |
| 404 | 0x3ba390 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 405 | 0x3ba394 | *((unique, 0x1000055a, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000055a, 8), (register, 0x40a8, 8) | exact |
| 406 | 0x3ba394 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x15d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x15d, 4) | inferred |
| 407 | 0x3ba394 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15d, 4) | inferred |
| 408 | 0x3ba394 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 409 | 0x3ba394 | (unique, 0x100003d1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 410 | 0x3ba394 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x100003d1, 8), (const, 0x0, 8) | inferred |
| 411 | 0x3ba398 | *((unique, 0xcb00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | exact |
| 412 | 0x3ba398 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x160, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x160, 4) | inferred |
| 413 | 0x3ba398 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x160, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x160, 4) | inferred |
| 414 | 0x3ba398 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 415 | 0x3ba39c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 416 | 0x3ba39c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x162, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x162, 4) | inferred |
| 417 | 0x3ba39c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x162, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x162, 4) | inferred |
| 418 | 0x3ba39c | (unique, 0x100003e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 419 | 0x3ba39c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e1, 8), (const, 0x8, 8) | inferred |
| 420 | 0x3ba3a8 | (ram, 0x31ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x31ade0, 8), (register, 0x4000, 8) | inferred |
| 421 | 0x3ba3a8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x18c, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x18c, 4) | inferred |
| 422 | 0x3ba3a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18c, 4) | inferred |
| 423 | 0x3ba3ac | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 424 | 0x3ba3ac | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 425 | 0x3ba3b0 | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 426 | 0x3ba3b0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x18f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x18f, 4) | inferred |
| 427 | 0x3ba3b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18f, 4) | inferred |
| 428 | 0x3ba3b4 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 429 | 0x3ba3b4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 430 | 0x3ba3b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 431 | 0x3ba3b8 | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 432 | 0x3ba3b8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 433 | 0x3ba3b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 434 | 0x3ba3b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 435 | 0x3ba3cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 436 | 0x3ba3cc | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 437 | 0x3ba3cc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 438 | 0x3ba3cc | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 439 | 0x3ba3cc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 440 | 0x3ba3cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 441 | 0x3ba3cc | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 442 | 0x3ba3cc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 443 | 0x3ba3cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 444 | 0x3ba3d4 | (ram, 0x3ba534, 8)((register, 0x4000, 8)) |  | (ram, 0x3ba534, 8), (register, 0x4000, 8) | inferred |
| 445 | 0x3ba3d4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x182, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x182, 4) | inferred |
| 446 | 0x3ba3d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x182, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x182, 4) | inferred |
| 447 | 0x3ba3dc | (ram, 0x31ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x31ade0, 8), (register, 0x4000, 8) | inferred |
| 448 | 0x3ba3dc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x185, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x185, 4) | inferred |
| 449 | 0x3ba3dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x185, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x185, 4) | inferred |
| 450 | 0x3ba3e4 | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 451 | 0x3ba3e4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x188, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x188, 4) | inferred |
| 452 | 0x3ba3e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x188, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x188, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba1c8\n0x3ba1e8"]
    BB1["Block 1\n0x3ba1ec\n0x3ba1f4"]
    BB2["Block 2\n0x3ba1f8\n0x3ba22c"]
    BB3["Block 3\n0x3ba230\n0x3ba2d0"]
    BB4["Block 4\n0x3ba3b8\n0x3ba3e8"]
    BB5["Block 5\n0x3ba2d4\n0x3ba334"]
    BB6["Block 6\n0x3ba338\n0x3ba344"]
    BB7["Block 7\n0x3ba348\n0x3ba348"]
    BB8["Block 8\n0x3ba34c\n0x3ba360"]
    BB9["Block 9\n0x3ba364\n0x3ba36c"]
    BB10["Block 10\n0x3ba370\n0x3ba374"]
    BB11["Block 11\n0x3ba378\n0x3ba3cc"]
    BB12["Block 12\n0x3ba3a4\n0x3ba3a8"]
    BB13["Block 13\n0x3ba3ac\n0x3ba3b0"]
    BB14["Block 14\n0x3ba3b4\n0x3ba3cc"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba1c8 | 0x3ba1e8 | 0 | 2 |
| 1 | 0x3ba1ec | 0x3ba1f4 | 1 | 2 |
| 2 | 0x3ba1f8 | 0x3ba22c | 1 | 2 |
| 3 | 0x3ba230 | 0x3ba2d0 | 1 | 2 |
| 4 | 0x3ba3b8 | 0x3ba3e8 | 1 | 0 |
| 5 | 0x3ba2d4 | 0x3ba334 | 1 | 2 |
| 6 | 0x3ba338 | 0x3ba344 | 1 | 2 |
| 7 | 0x3ba348 | 0x3ba348 | 1 | 1 |
| 8 | 0x3ba34c | 0x3ba360 | 2 | 2 |
| 9 | 0x3ba364 | 0x3ba36c | 1 | 2 |
| 10 | 0x3ba370 | 0x3ba374 | 1 | 1 |
| 11 | 0x3ba378 | 0x3ba3cc | 4 | 0 |
| 12 | 0x3ba3a4 | 0x3ba3a8 | 1 | 1 |
| 13 | 0x3ba3ac | 0x3ba3b0 | 2 | 1 |
| 14 | 0x3ba3b4 | 0x3ba3cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba1c8\n0x3ba1eb"]
    BB1["Block 1\n0x3ba1ec\n0x3ba1f7"]
    BB2["Block 2\n0x3ba1f8\n0x3ba22f"]
    BB3["Block 3\n0x3ba230\n0x3ba2d3"]
    BB4["Block 4\n0x3ba2d4\n0x3ba337"]
    BB5["Block 5\n0x3ba338\n0x3ba347"]
    BB6["Block 6\n0x3ba348\n0x3ba34b"]
    BB7["Block 7\n0x3ba34c\n0x3ba363"]
    BB8["Block 8\n0x3ba364\n0x3ba36f"]
    BB9["Block 9\n0x3ba370\n0x3ba377"]
    BB10["Block 10\n0x3ba378\n0x3ba3a3"]
    BB11["Block 11\n0x3ba3a4\n0x3ba3ab"]
    BB12["Block 12\n0x3ba3ac\n0x3ba3b3"]
    BB13["Block 13\n0x3ba3b4\n0x3ba3b7"]
    BB14["Block 14\n0x3ba3b8\n0x3ba3cf"]
    BB15["Block 15\n0x3ba3d0\n0x3ba3eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba1c8 | 0x3ba1eb | 9 |
| 1 | 0x3ba1ec | 0x3ba1f7 | 3 |
| 2 | 0x3ba1f8 | 0x3ba22f | 14 |
| 3 | 0x3ba230 | 0x3ba2d3 | 41 |
| 4 | 0x3ba2d4 | 0x3ba337 | 25 |
| 5 | 0x3ba338 | 0x3ba347 | 4 |
| 6 | 0x3ba348 | 0x3ba34b | 1 |
| 7 | 0x3ba34c | 0x3ba363 | 6 |
| 8 | 0x3ba364 | 0x3ba36f | 3 |
| 9 | 0x3ba370 | 0x3ba377 | 2 |
| 10 | 0x3ba378 | 0x3ba3a3 | 11 |
| 11 | 0x3ba3a4 | 0x3ba3ab | 2 |
| 12 | 0x3ba3ac | 0x3ba3b3 | 2 |
| 13 | 0x3ba3b4 | 0x3ba3b7 | 1 |
| 14 | 0x3ba3b8 | 0x3ba3cf | 6 |
| 15 | 0x3ba3d0 | 0x3ba3eb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 5 | 11 |
| 2 | 12 |
| 1 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | position | RwV3d * |
| parameter | radius | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326540, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000612, 8) |
| global_write | addr: (unique, 0x1000062a, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000642, 8) |
| global_write | addr: (unique, 0x1000065a, 8) |
| global_write | addr: (unique, 0x10000672, 8) |
| global_write | addr: (unique, 0x1000068a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100006a2, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0x100006ba, 8) |
| global_write | addr: (unique, 0x100006ca, 8) |
| global_write | addr: (unique, 0x100006da, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100006ea, 8) |
| global_write | addr: (unique, 0x100006fa, 8) |
| global_write | addr: (unique, 0x1000070a, 8) |
| global_write | addr: (unique, 0x10000722, 8) |
| global_write | addr: (unique, 0x10000812, 8) |
| global_write | addr: (unique, 0x1000073a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |

## Call Graph

```mermaid
flowchart LR
    RpClumpCreateSpace["RpClumpCreateSpace"]
    RpGeometryCreateSpace_callee["RpGeometryCreateSpace"]
    RpClumpCreateSpace -->|"call"| RpGeometryCreateSpace_callee
    RwFrameCreate_callee["RwFrameCreate"]
    RpClumpCreateSpace -->|"call"| RwFrameCreate_callee
    None_callee[""]
    RpClumpCreateSpace --->|"indirect"| None_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    RpClumpCreateSpace -->|"call"| _rwObjectHasFrameSetFrame_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpClumpCreateSpace -->|"call"| _rwPluginRegistryInitObject_callee
    None_callee[""]
    RpClumpCreateSpace --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpClumpCreateSpace -->|"call"| _rwPluginRegistryInitObject_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    RpClumpCreateSpace -->|"call"| _rwObjectHasFrameSetFrame_callee
    _rpGeometryAddRef_callee["_rpGeometryAddRef"]
    RpClumpCreateSpace -->|"call"| _rpGeometryAddRef_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpCreateSpace -->|"call"| RpGeometryDestroy_callee
    RpAtomicGetWorld_callee["RpAtomicGetWorld"]
    RpClumpCreateSpace -->|"call"| RpAtomicGetWorld_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpClumpCreateSpace -->|"call"| RwFrameUpdateObjects_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpCreateSpace -->|"call"| RpGeometryDestroy_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    RpClumpCreateSpace -->|"call"| RwFrameDestroy_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpCreateSpace -->|"call"| RpGeometryDestroy_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    RpClumpCreateSpace -->|"call"| RpAtomicDestroy_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    RpClumpCreateSpace -->|"call"| RwFrameDestroy_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpCreateSpace -->|"call"| RpGeometryDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryCreateSpace` | `—` | `0x326540` | `0x3ba1e0` | No | Yes | RpGeometryCreateSpace |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x3ba1ec` | No | Yes | RwFrameCreate |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3ba224` | Yes | No |  |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x3ba254` | No | Yes | _rwObjectHasFrameSetFrame |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3ba2b0` | No | Yes | _rwPluginRegistryInitObject |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3ba2c8` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3ba310` | No | Yes | _rwPluginRegistryInitObject |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x3ba31c` | No | Yes | _rwObjectHasFrameSetFrame |
| `_rpGeometryAddRef` | `—` | `0x3300d0` | `0x3ba33c` | No | Yes | _rpGeometryAddRef |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3ba348` | No | Yes | RpGeometryDestroy |
| `RpAtomicGetWorld` | `—` | `0x323b90` | `0x3ba368` | No | Yes | RpAtomicGetWorld |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3ba374` | No | Yes | RwFrameUpdateObjects |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3ba37c` | No | Yes | RpGeometryDestroy |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x3ba3a8` | No | Yes | RwFrameDestroy |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3ba3b0` | No | Yes | RpGeometryDestroy |
| `RpAtomicDestroy` | `—` | `0x3ba534` | `0x3ba3d4` | No | No |  |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x3ba3dc` | No | Yes | RwFrameDestroy |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3ba3e4` | No | Yes | RpGeometryDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ad80` | — | — | INDIRECTION | No | Yes |
| `0x8980e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpClumpCreateSpace | — | WRITE | Yes | Yes |
