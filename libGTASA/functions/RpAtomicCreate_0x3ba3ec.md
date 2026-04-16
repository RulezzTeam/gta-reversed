# Function: `RpAtomicCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba3ec` |
| **Signature** | `RpAtomic * RpAtomicCreate(void)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x3ba3ec` .. `0x3ba4ab` |

## Function Metadata

**Comment:**

baclump.cpp:2399
DWARF DIE: 1abbcf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba3ec
 * Signature: RpAtomic * RpAtomicCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baclump.cpp:2399
   DWARF DIE: 1abbcf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * RpAtomicCreate(void)

{
  RpAtomic *object;
  
                    /* Unresolved local var: RpAtomic * atomic@[???] */
  object = (RpAtomic *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0));
  if (object != (RpAtomic *)0x0) {
                    /* Begin: inline RpAtomic * RpAtomicSetFrame(RpAtomic * atomic, RwFrame * frame)
                        */
    (object->object).object.parent = (void *)0x0;
    (object->object).object.type = '\x01';
    (object->object).object.subType = '\0';
    (object->object).object.flags = '\x05';
    (object->object).object.privateFlags = '\x01';
    (object->object).sync = AtomicSync;
    object->repEntry = (RwResEntry *)0x0;
    _rwObjectHasFrameSetFrame(object,(RwFrame *)0x0);
    (object->interpolator).time = 1.0;
    (object->interpolator).recipTime = 1.0;
    object->renderCallBack = AtomicDefaultRenderCallBack;
    (object->interpolator).flags = 3;
    (object->interpolator).startMorphTarget = 0;
    (object->interpolator).endMorphTarget = 0;
    (object->object).object.privateFlags = (object->object).object.privateFlags | 1;
    (object->interpolator).position = 0.0;
    (object->inClumpLink).next = (RwLLLink *)0x0;
    (object->inClumpLink).prev = (RwLLLink *)0x0;
    *(undefined8 *)&(object->worldBoundingSphere).center.z = 0;
    object->clump = (RpClump *)0x0;
    (object->boundingSphere).center.x = 0.0;
    (object->boundingSphere).center.y = 0.0;
    object->geometry = (RpGeometry *)0x0;
    (object->worldBoundingSphere).center.x = 0.0;
    (object->worldBoundingSphere).center.y = 0.0;
    *(undefined8 *)&(object->boundingSphere).center.z = 0;
    (object->llWorldSectorsInAtomic).link.next = &(object->llWorldSectorsInAtomic).link;
    (object->llWorldSectorsInAtomic).link.prev = &(object->llWorldSectorsInAtomic).link;
    object->pipeline = (RxPipeline *)0x0;
    _rwPluginRegistryInitObject(&atomicTKList,object);
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba404` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3ba40c` | **INT_ADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x3ba40c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3ba40c` | **CAST** | `(unique, 0x10000334, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3ba40c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 5 | `0x3ba410` | **INT_ADD** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x3ba410` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3ba410` | **CAST** | `(unique, 0x10000344, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x3ba410` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000034c, 8)` | Type cast without changing bit representation |
| 9 | `0x3ba414` | **CALLIND** | `(unique, 0x10000354, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x3ba414` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3ba414` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3ba414` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000354, 8)` | Type cast without changing bit representation |
| 13 | `0x3ba41c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3ba41c` | **CBRANCH** | `` | `(ram, 0x3ba49c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ba438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x3ba438` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3ba438` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3ba438` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3ba438` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3ba438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ba43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x3ba43c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3ba43c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3ba43c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ba43c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ba43c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3ba43c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ba43c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3ba43c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3ba43c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3ba43c` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3ba43c` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ba43c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3ba43c` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3ba43c` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3ba43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x3ba43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x5, 1)` | Store value to memory address |
| 38 | `0x3ba43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x1, 1)` | Store value to memory address |
| 39 | `0x3ba440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000034, 8)` | Store value to memory address |
| 40 | `0x3ba440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x3ba440` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3ba440` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3ba440` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3ba440` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3ba440` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x3ba710, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3ba440` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3ba440` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3ba440` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000005c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3ba444` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 50 | `0x3ba444` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3ba444` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3ba454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 53 | `0x3ba454` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3ba454` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3ba454` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3ba454` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3ba454` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3ba454` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000294, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3ba454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 60 | `0x3ba45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000002c, 8)` | Store value to memory address |
| 61 | `0x3ba45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x3, 4)` | Store value to memory address |
| 62 | `0x3ba45c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3ba45c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3ba45c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3ba45c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3ba45c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x3b9b08, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3ba45c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ba45c` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3ba45c` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3ba45c` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3ba45c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3ba45c` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3ba45c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3ba45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8), (const, 0x0, 2)` | Store value to memory address |
| 75 | `0x3ba45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x0, 2)` | Store value to memory address |
| 76 | `0x3ba460` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x3ba460` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3ba460` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3ba460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3ba470` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 81 | `0x3ba474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 82 | `0x3ba474` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3ba474` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3ba474` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3ba474` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ba474` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3ba478` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3ba480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x3ba480` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3ba480` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3ba480` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3ba480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3ba484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 8)` | Store value to memory address |
| 94 | `0x3ba484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x3ba484` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3ba484` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3ba484` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3ba484` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ba484` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3ba484` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3ba484` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3ba484` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3ba488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0x0, 8)` | Store value to memory address |
| 104 | `0x3ba488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 105 | `0x3ba488` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3ba488` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ba488` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ba488` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3ba488` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3ba488` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3ba488` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3ba488` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3ba488` | **CAST** | `(unique, 0x1000035c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 114 | `0x3ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x3ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 116 | `0x3ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x3ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000364, 8), (const, 0x0, 8)` | Store value to memory address |
| 118 | `0x3ba48c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3ba48c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3ba48c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3ba48c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3ba48c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3ba48c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ba48c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3ba48c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3ba48c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3ba48c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3ba48c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3ba48c` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3ba48c` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3ba48c` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3ba48c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3ba48c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3ba48c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3ba48c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x3ba48c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3ba48c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3ba48c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3ba48c` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3ba48c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3ba48c` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x3ba48c` | **CAST** | `(unique, 0x10000364, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 145 | `0x3ba490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x1000036c, 8)` | Store value to memory address |
| 146 | `0x3ba490` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3ba490` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3ba490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3ba490` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3ba490` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3ba490` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x3ba494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000374, 8)` | Store value to memory address |
| 153 | `0x3ba494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 154 | `0x3ba494` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3ba494` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3ba494` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3ba494` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3ba494` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3ba494` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3ba494` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3ba494` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3ba494` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x3ba498` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x1000003c, 8), (register, 0x4000, 8)` | Direct function call |
| 164 | `0x3ba498` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3ba498` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3ba498` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3ba49c` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3ba49c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3ba4a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 170 | `0x3ba4a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 171 | `0x3ba4a8` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 172 | `0x3ba4a8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| object | (register, 0x4000, 8) | ? | — | 36 | 431 | 395 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 35

## Decompiler AST

Nodes: 350 | Edges: 349

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba3ec | — |
| block_1 | BlockNode | B1 | 0x3ba420 | — |
| block_2 | BlockNode | B2 | 0x3ba49c | — |
| stmt_0 | StmtNode | assignment | 0x3ba404 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba40c | 1 |
| expr_3 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3ba40c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba40c | 3 |
| expr_7 | ExprNode | (unique, 0x10000334, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba40c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ba410 | 5 |
| expr_11 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3ba410 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ba410 | 7 |
| expr_15 | ExprNode | (unique, 0x10000344, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba410 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000034c, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3ba414 | 9 |
| expr_19 | ExprNode | (unique, 0x10000354, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ba414 | 10 |
| expr_21 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ba414 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ba414 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x10000354, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ba41c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3ba41c | 14 |
| expr_29 | ExprNode | None (ram, 0x3ba49c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x3ba438 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ba438 | 16 |
| expr_33 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ba438 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ba438 | 18 |
| expr_37 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ba438 | 19 |
| expr_39 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ba438 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3ba43c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ba43c | 22 |
| expr_45 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ba43c | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ba43c | 24 |
| expr_49 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ba43c | 25 |
| expr_51 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ba43c | 26 |
| expr_53 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ba43c | 27 |
| expr_55 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ba43c | 28 |
| expr_57 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ba43c | 29 |
| expr_59 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ba43c | 30 |
| expr_61 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ba43c | 31 |
| expr_63 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ba43c | 32 |
| expr_65 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ba43c | 33 |
| expr_67 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ba43c | 34 |
| expr_69 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ba43c | 35 |
| expr_71 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x3, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3ba43c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x3ba43c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x5, 1) | — | — |
| stmt_76 | StmtNode | store | 0x3ba43c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | store | 0x3ba440 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000034, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3ba440 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ba440 | 41 |
| expr_83 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x3d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ba440 | 42 |
| expr_85 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x3f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ba440 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ba440 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ba440 | 45 |
| expr_91 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x3ba710, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ba440 | 46 |
| expr_93 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ba440 | 47 |
| expr_95 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ba440 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000005c, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | call | 0x3ba444 | 49 |
| expr_99 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ba444 | 50 |
| expr_101 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x41, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ba444 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_104 | StmtNode | store | 0x3ba454 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x3f800000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ba454 | 53 |
| expr_107 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x48, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ba454 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x48, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ba454 | 55 |
| expr_111 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ba454 | 56 |
| expr_113 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ba454 | 57 |
| expr_115 | ExprNode | (unique, 0x10000294, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ba454 | 58 |
| expr_117 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000294, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3ba454 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x3f800000, 4) | — | — |
| stmt_120 | StmtNode | store | 0x3ba45c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3ba45c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ba45c | 62 |
| expr_125 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x4f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ba45c | 63 |
| expr_127 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x51, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ba45c | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ba45c | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ba45c | 66 |
| expr_133 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x3b9b08, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ba45c | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ba45c | 68 |
| expr_137 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ba45c | 69 |
| expr_139 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ba45c | 70 |
| expr_141 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ba45c | 71 |
| expr_143 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ba45c | 72 |
| expr_145 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ba45c | 73 |
| expr_147 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x6, 8) | — | — |
| stmt_148 | StmtNode | store | 0x3ba45c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bc, 8), (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | store | 0x3ba45c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x0, 2) | — | — |
| stmt_152 | StmtNode | load | 0x3ba460 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ba460 | 77 |
| expr_155 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ba460 | 78 |
| expr_157 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ba460 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018c, 8), (const, 0x3, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ba470 | 80 |
| expr_161 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | store | 0x3ba474 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ba474 | 82 |
| expr_165 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x66, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ba474 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ba474 | 84 |
| expr_169 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ba474 | 85 |
| expr_171 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ba474 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019c, 8), (const, 0x3, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ba478 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3ba480 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ba480 | 89 |
| expr_179 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x71, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ba480 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ba480 | 91 |
| expr_183 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ba480 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | store | 0x3ba484 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3ba484 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ba484 | 95 |
| expr_191 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x77, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ba484 | 96 |
| expr_193 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x79, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ba484 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ba484 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x79, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ba484 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ba484 | 100 |
| expr_201 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ba484 | 101 |
| expr_203 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ba484 | 102 |
| expr_205 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3ba488 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3ba488 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ba488 | 105 |
| expr_211 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x7f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ba488 | 106 |
| expr_213 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x81, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ba488 | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ba488 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x81, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ba488 | 109 |
| expr_219 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ba488 | 110 |
| expr_221 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ba488 | 111 |
| expr_223 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ba488 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001bc, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ba488 | 113 |
| expr_227 | ExprNode | (unique, 0x1000035c, 8) (unique, 0xef00, 8) | — | — |
| stmt_228 | StmtNode | store | 0x3ba48c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | store | 0x3ba48c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3ba48c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | store | 0x3ba48c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000364, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ba48c | 118 |
| expr_237 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ba48c | 119 |
| expr_239 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ba48c | 120 |
| expr_241 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ba48c | 121 |
| expr_243 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ba48c | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ba48c | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ba48c | 124 |
| expr_249 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ba48c | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ba48c | 126 |
| expr_253 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ba48c | 127 |
| expr_255 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ba48c | 128 |
| expr_257 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ba48c | 129 |
| expr_259 | ExprNode | (unique, 0x282300, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ba48c | 130 |
| expr_261 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ba48c | 131 |
| expr_263 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ba48c | 132 |
| expr_265 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ba48c | 133 |
| expr_267 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ba48c | 134 |
| expr_269 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ba48c | 135 |
| expr_271 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x3ba48c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ba48c | 137 |
| expr_275 | ExprNode | (unique, 0x10000304, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ba48c | 138 |
| expr_277 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ba48c | 139 |
| expr_279 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ba48c | 140 |
| expr_281 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ba48c | 141 |
| expr_283 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ba48c | 142 |
| expr_285 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | store | 0x3ba48c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032c, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ba48c | 144 |
| expr_289 | ExprNode | (unique, 0x10000364, 8) (unique, 0x282300, 8) | — | — |
| stmt_290 | StmtNode | store | 0x3ba490 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x1000036c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ba490 | 146 |
| expr_293 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x87, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ba490 | 147 |
| expr_295 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x87, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ba490 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ba490 | 149 |
| expr_299 | ExprNode | (unique, 0x10000144, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ba490 | 150 |
| expr_301 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ba490 | 151 |
| expr_303 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | store | 0x3ba494 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000374, 8) | — | — |
| stmt_306 | StmtNode | store | 0x3ba494 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ba494 | 154 |
| expr_309 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x8c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ba494 | 155 |
| expr_311 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x8e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ba494 | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ba494 | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ba494 | 158 |
| expr_317 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ba494 | 159 |
| expr_319 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ba494 | 160 |
| expr_321 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ba494 | 161 |
| expr_323 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e4, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ba494 | 162 |
| expr_325 | ExprNode | (unique, 0x10000374, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | call | 0x3ba498 | 163 |
| expr_327 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x1000003c, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ba498 | 164 |
| expr_329 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x90, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ba498 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ba498 | 166 |
| expr_333 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x95be80, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ba49c | 167 |
| expr_335 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ba49c | 168 |
| expr_337 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ba4a0 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | return | 0x3ba4a8 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ba4a8 | 171 |
| expr_343 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ba4a8 | 172 |
| expr_345 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba404 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 1 | 0x3ba40c | (unique, 0x1000033c, 8) = (unique, 0x10000334, 8) + (const, 0x268, 8) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x268, 8) | exact |
| 2 | 0x3ba40c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3ba40c | (unique, 0x10000334, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000334, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3ba40c | (unique, 0xc200, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033c, 8) | inferred |
| 5 | 0x3ba410 | (unique, 0x1000034c, 8) = (unique, 0x10000344, 8) + (register, 0x4048, 8) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (register, 0x4048, 8) | exact |
| 6 | 0x3ba410 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x3ba410 | (unique, 0x10000344, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000344, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x3ba410 | (unique, 0xe300, 8) = cast((unique, 0x1000034c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000034c, 8) | inferred |
| 9 | 0x3ba414 | (unique, 0x10000354, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x10000354, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3ba414 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x22, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x22, 4) | inferred |
| 11 | 0x3ba414 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 12 | 0x3ba414 | (register, 0x4000, 8) = cast((unique, 0x10000354, 8)) | (register, 0x4000, 8) | (unique, 0x10000354, 8) | inferred |
| 13 | 0x3ba41c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3ba41c | if ((unique, 0x31600, 1)) goto (ram, 0x3ba49c, 1) |  | (ram, 0x3ba49c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3ba438 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x3ba438 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x36, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x36, 4) | inferred |
| 17 | 0x3ba438 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 18 | 0x3ba438 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3ba438 | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3ba438 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3ba43c | *((unique, 0x10000234, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x1, 1) | exact |
| 22 | 0x3ba43c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x38, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x38, 4) | inferred |
| 23 | 0x3ba43c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 24 | 0x3ba43c | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3ba43c | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3ba43c | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3ba43c | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3ba43c | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3ba43c | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x1, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3ba43c | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3ba43c | (unique, 0x1000025c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3ba43c | (unique, 0x10000264, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x2, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x2, 8) | inferred |
| 33 | 0x3ba43c | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3ba43c | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3ba43c | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x3, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x3, 8) | inferred |
| 36 | 0x3ba43c | *((unique, 0x1000024c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 1) | exact |
| 37 | 0x3ba43c | *((unique, 0x10000264, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x5, 1) | exact |
| 38 | 0x3ba43c | *((unique, 0x1000027c, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x1, 1) | exact |
| 39 | 0x3ba440 | *((unique, 0xef00, 8)) = (unique, 0x10000034, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000034, 8) | exact |
| 40 | 0x3ba440 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 41 | 0x3ba440 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x3d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x3d, 4) | inferred |
| 42 | 0x3ba440 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x3f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x3f, 4) | inferred |
| 43 | 0x3ba440 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 44 | 0x3ba440 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 45 | 0x3ba440 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x3ba710, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x3ba710, 8) | inferred |
| 46 | 0x3ba440 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3ba440 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 48 | 0x3ba440 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x1000005c, 8), (const, 0x20, 8) | inferred |
| 49 | 0x3ba444 | (ram, 0x330330, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3ba444 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x41, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x41, 4) | inferred |
| 51 | 0x3ba444 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 52 | 0x3ba454 | *((unique, 0x1000028c, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x3f800000, 4) | exact |
| 53 | 0x3ba454 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x48, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x48, 4) | inferred |
| 54 | 0x3ba454 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x48, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x48, 4) | inferred |
| 55 | 0x3ba454 | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 56 | 0x3ba454 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x8, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x8, 8) | inferred |
| 57 | 0x3ba454 | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 58 | 0x3ba454 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000294, 8), (const, 0xc, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000294, 8), (const, 0xc, 8) | inferred |
| 59 | 0x3ba454 | *((unique, 0x1000029c, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x3f800000, 4) | exact |
| 60 | 0x3ba45c | *((unique, 0xef00, 8)) = (unique, 0x1000002c, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000002c, 8) | exact |
| 61 | 0x3ba45c | *((unique, 0x100002ac, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x3, 4) | exact |
| 62 | 0x3ba45c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x4f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x4f, 4) | inferred |
| 63 | 0x3ba45c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x51, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x51, 4) | inferred |
| 64 | 0x3ba45c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 65 | 0x3ba45c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 66 | 0x3ba45c | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9b08, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x3b9b08, 8) | inferred |
| 67 | 0x3ba45c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 68 | 0x3ba45c | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 69 | 0x3ba45c | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3ba45c | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 71 | 0x3ba45c | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x4, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x4, 8) | inferred |
| 72 | 0x3ba45c | (unique, 0x100002c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 73 | 0x3ba45c | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x6, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x6, 8) | inferred |
| 74 | 0x3ba45c | *((unique, 0x100002bc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002bc, 8), (const, 0x0, 2) | exact |
| 75 | 0x3ba45c | *((unique, 0x100002cc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x0, 2) | exact |
| 76 | 0x3ba460 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x3ba460 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x3ba460 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3ba460 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018c, 8), (const, 0x3, 8) | inferred |
| 80 | 0x3ba470 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 81 | 0x3ba474 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 82 | 0x3ba474 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x66, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x66, 4) | inferred |
| 83 | 0x3ba474 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 84 | 0x3ba474 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3ba474 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3ba474 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019c, 8), (const, 0x3, 8) | inferred |
| 87 | 0x3ba478 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 88 | 0x3ba480 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 89 | 0x3ba480 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x71, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x71, 4) | inferred |
| 90 | 0x3ba480 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 91 | 0x3ba480 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 92 | 0x3ba480 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (const, 0x10, 8) | inferred |
| 93 | 0x3ba484 | *((unique, 0x100000d4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 8) | exact |
| 94 | 0x3ba484 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 95 | 0x3ba484 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x77, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x77, 4) | inferred |
| 96 | 0x3ba484 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x79, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x79, 4) | inferred |
| 97 | 0x3ba484 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 98 | 0x3ba484 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x79, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x79, 4) | inferred |
| 99 | 0x3ba484 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 100 | 0x3ba484 | (unique, 0x100000d4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 101 | 0x3ba484 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 102 | 0x3ba484 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 103 | 0x3ba488 | *((unique, 0x1000035c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0x0, 8) | exact |
| 104 | 0x3ba488 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 105 | 0x3ba488 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x7f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x7f, 4) | inferred |
| 106 | 0x3ba488 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x81, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x81, 4) | inferred |
| 107 | 0x3ba488 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7f, 4) | inferred |
| 108 | 0x3ba488 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x81, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x81, 4) | inferred |
| 109 | 0x3ba488 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 110 | 0x3ba488 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 111 | 0x3ba488 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 112 | 0x3ba488 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001bc, 8), (const, 0x8, 8) | inferred |
| 113 | 0x3ba488 | (unique, 0x1000035c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000035c, 8) | (unique, 0xef00, 8) | inferred |
| 114 | 0x3ba48c | *((unique, 0x100002e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x0, 4) | exact |
| 115 | 0x3ba48c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 116 | 0x3ba48c | *((unique, 0x10000314, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0x0, 4) | exact |
| 117 | 0x3ba48c | *((unique, 0x10000364, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000364, 8), (const, 0x0, 8) | exact |
| 118 | 0x3ba48c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa3, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa3, 4) | inferred |
| 119 | 0x3ba48c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa4, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa4, 4) | inferred |
| 120 | 0x3ba48c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa6, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa6, 4) | inferred |
| 121 | 0x3ba48c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa7, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa7, 4) | inferred |
| 122 | 0x3ba48c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa3, 4) | inferred |
| 123 | 0x3ba48c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa4, 4) | inferred |
| 124 | 0x3ba48c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa6, 4) | inferred |
| 125 | 0x3ba48c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa7, 4) | inferred |
| 126 | 0x3ba48c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 127 | 0x3ba48c | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 128 | 0x3ba48c | (unique, 0x100001cc, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 129 | 0x3ba48c | (unique, 0x282300, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 130 | 0x3ba48c | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 131 | 0x3ba48c | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3ba48c | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 133 | 0x3ba48c | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 134 | 0x3ba48c | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 135 | 0x3ba48c | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x4, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (const, 0x4, 8) | inferred |
| 136 | 0x3ba48c | *((unique, 0x100002fc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x0, 4) | exact |
| 137 | 0x3ba48c | (unique, 0x10000304, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 138 | 0x3ba48c | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3ba48c | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 140 | 0x3ba48c | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 141 | 0x3ba48c | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 142 | 0x3ba48c | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x4, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x4, 8) | inferred |
| 143 | 0x3ba48c | *((unique, 0x1000032c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032c, 8), (const, 0x0, 4) | exact |
| 144 | 0x3ba48c | (unique, 0x10000364, 8) = cast((unique, 0x282300, 8)) | (unique, 0x10000364, 8) | (unique, 0x282300, 8) | inferred |
| 145 | 0x3ba490 | *((unique, 0x100001dc, 8)) = (unique, 0x1000036c, 8) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x1000036c, 8) | exact |
| 146 | 0x3ba490 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x87, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x87, 4) | inferred |
| 147 | 0x3ba490 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x87, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x87, 4) | inferred |
| 148 | 0x3ba490 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 149 | 0x3ba490 | (unique, 0x10000144, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 150 | 0x3ba490 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3ba490 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000036c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 152 | 0x3ba494 | *((unique, 0xef00, 8)) = (unique, 0x10000374, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000374, 8) | exact |
| 153 | 0x3ba494 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 154 | 0x3ba494 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x8c, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x8c, 4) | inferred |
| 155 | 0x3ba494 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x8e, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x8e, 4) | inferred |
| 156 | 0x3ba494 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8c, 4) | inferred |
| 157 | 0x3ba494 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8e, 4) | inferred |
| 158 | 0x3ba494 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 159 | 0x3ba494 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 160 | 0x3ba494 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 161 | 0x3ba494 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | inferred |
| 162 | 0x3ba494 | (unique, 0x10000374, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000374, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 163 | 0x3ba498 | (ram, 0x32ece0, 8)((unique, 0x1000003c, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x1000003c, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x3ba498 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x90, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x90, 4) | inferred |
| 165 | 0x3ba498 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 166 | 0x3ba498 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 167 | 0x3ba49c | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 168 | 0x3ba49c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 169 | 0x3ba4a0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 170 | 0x3ba4a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x3ba4a8 | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 172 | 0x3ba4a8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba3ec\n0x3ba41c"]
    BB1["Block 1\n0x3ba420\n0x3ba498"]
    BB2["Block 2\n0x3ba49c\n0x3ba4a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba3ec | 0x3ba41c | 0 | 2 |
| 1 | 0x3ba420 | 0x3ba498 | 1 | 1 |
| 2 | 0x3ba49c | 0x3ba4a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba3ec\n0x3ba41f"]
    BB1["Block 1\n0x3ba420\n0x3ba49b"]
    BB2["Block 2\n0x3ba49c\n0x3ba4ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba3ec | 0x3ba41f | 13 |
| 1 | 0x3ba420 | 0x3ba49b | 31 |
| 2 | 0x3ba49c | 0x3ba4ab | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000234, 8) |
| global_write | addr: (unique, 0x1000024c, 8) |
| global_write | addr: (unique, 0x10000264, 8) |
| global_write | addr: (unique, 0x1000027c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| global_write | addr: (unique, 0x1000028c, 8) |
| global_write | addr: (unique, 0x1000029c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
| global_write | addr: (unique, 0x100002bc, 8) |
| global_write | addr: (unique, 0x100002cc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000035c, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100002e4, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000314, 8) |
| global_write | addr: (unique, 0x10000364, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| global_write | addr: (unique, 0x1000032c, 8) |
| global_write | addr: (unique, 0x100001dc, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |

## Call Graph

```mermaid
flowchart LR
    RpAtomicCreate["RpAtomicCreate"]
    RpAtomicCreate_caller["RpAtomicCreate"]
    RpAtomicCreate_caller --> RpAtomicCreate
    None_callee[""]
    RpAtomicCreate --->|"indirect"| None_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    RpAtomicCreate -->|"call"| _rwObjectHasFrameSetFrame_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpAtomicCreate -->|"call"| _rwPluginRegistryInitObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAtomicCreate` | `—` | `0x329870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3ba414` | Yes | No |  |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x3ba444` | No | Yes | _rwObjectHasFrameSetFrame |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3ba498` | No | Yes | _rwPluginRegistryInitObject |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ce8` | — | — | DATA | No | Yes |
| `0x32987c` | RpAtomicCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x86ad88` | — | — | INDIRECTION | No | Yes |
| `0x898108` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAtomicCreate | — | WRITE | Yes | Yes |
