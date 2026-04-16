# Function: `RpClumpClone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba92c` |
| **Signature** | `RpClump * RpClumpClone(RpClump * clump)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x3ba92c` .. `0x3baaaf` |

## Function Metadata

**Comment:**

baclump.cpp:3601
DWARF DIE: 1abf7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba92c
 * Signature: RpClump * RpClumpClone(RpClump * clump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: _rwFrameCloneAndLinkClones @ 0x31fa00 | (global)
 * CALLEE: RpAtomicClone @ 0x3ba76c | (global)
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: _rwFramePurgeClone @ 0x31a760 | (global)
 * CALLEE: RpClumpDestroy @ 0x3baab0 | (global)
 * CALLEE: RpAtomicDestroy @ 0x3ba534 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: _rwPluginRegistryCopyObject @ 0x31fa70 | (global)
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpClump * | RpClump
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwLinkList * | RwLinkList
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
 */

/* baclump.cpp:3601
   DWARF DIE: 1abf7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * RpClumpClone(RpClump *clump)

{
  RwLinkList *pRVar1;
  RwLLLink *pRVar2;
  RpClump *clump_00;
  RwFrame *pRVar3;
  RpAtomic *atomic;
  RwLLLink *pRVar4;
  RwError local_48;
  
                    /* Unresolved local var: RwFrame * clone@[???]
                       Unresolved local var: RpClumpCloneStatus clumpCloneStatus@[???] */
                    /* Begin: inline RpClump * RpClumpCreate(void) */
  clump_00 = (RpClump *)
             (**(code **)((long)RwEngineInstance + 0x268))
                       (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0 + 8));
  if (clump_00 != (RpClump *)0x0) {
    (clump_00->object).type = '\x02';
    (clump_00->object).subType = '\0';
    (clump_00->object).flags = '\0';
    (clump_00->object).privateFlags = '\0';
    pRVar1 = &clump_00->atomicList;
    (clump_00->object).parent = (void *)0x0;
    (clump_00->atomicList).link.next = &pRVar1->link;
    (clump_00->atomicList).link.prev = &pRVar1->link;
    (clump_00->lightList).link.next = &(clump_00->lightList).link;
    (clump_00->lightList).link.prev = &(clump_00->lightList).link;
    (clump_00->cameraList).link.next = &(clump_00->cameraList).link;
    (clump_00->cameraList).link.prev = &(clump_00->cameraList).link;
    (clump_00->inWorldLink).next = (RwLLLink *)0x0;
    (clump_00->inWorldLink).prev = (RwLLLink *)0x0;
    clump_00->callback = ClumpCallBack;
    _rwPluginRegistryInitObject(&clumpTKList,clump_00);
    pRVar3 = _rwFrameCloneAndLinkClones((clump->object).parent);
    (clump_00->object).parent = pRVar3;
    if (pRVar3 == (RwFrame *)0x0) {
LAB_003baa40:
      RpClumpDestroy(clump_00);
      clump_00 = (RpClump *)0x0;
    }
    else {
                    /* Begin: inline RpClump * RpClumpForAllAtomics(RpClump * clump,
                       RpAtomicCallBack callback, void * pData)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * next@[???] */
      pRVar2 = (clump->atomicList).link.next;
      while (pRVar2 != &(clump->atomicList).link) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RpAtomic * atomic@[???] */
        pRVar4 = pRVar2->next;
                    /* Begin: inline RpAtomic * ClumpAtomicCloneAndAttach(RpAtomic * atomic, void *
                       pData)
                       Unresolved local var: RpAtomic * newAtomic@[???]
                       Unresolved local var: RwFrame * frame@[???] */
        atomic = RpAtomicClone((RpAtomic *)(pRVar2 + -6));
        if (atomic == (RpAtomic *)0x0) {
          _rwFramePurgeClone((clump->object).parent);
          goto LAB_003baa40;
        }
        if (pRVar2[-6].prev == (RwLLLink *)0x0) {
          RpAtomicDestroy(atomic);
                    /* Begin: lexical_block_1_0_0_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
          local_48.pluginID = 0;
          local_48.errorCode = _rwerror(5);
          RwErrorSet(&local_48);
          break;
        }
                    /* Begin: inline RpAtomic * RpAtomicSetFrame(RpAtomic * atomic, RwFrame * frame)
                        */
        _rwObjectHasFrameSetFrame(atomic,(RwFrame *)pRVar2[-6].prev[0xc].next);
                    /* Begin: inline RpClump * RpClumpAddAtomic(RpClump * clump, RpAtomic * atomic)
                        */
        (atomic->object).object.privateFlags = (atomic->object).object.privateFlags | 1;
        (atomic->inClumpLink).next = (clump_00->atomicList).link.next;
        (atomic->inClumpLink).prev = &pRVar1->link;
        ((clump_00->atomicList).link.next)->prev = &atomic->inClumpLink;
        (clump_00->atomicList).link.next = &atomic->inClumpLink;
        atomic->clump = clump_00;
        pRVar2 = pRVar4;
      }
      _rwFramePurgeClone((clump->object).parent);
      clump_00->callback = clump->callback;
      _rwPluginRegistryCopyObject(&clumpTKList,clump_00,clump);
    }
  }
  return clump_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba950` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3ba95c` | **INT_ADD** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x3ba95c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3ba95c` | **CAST** | `(unique, 0x100003db, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3ba95c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003e3, 8)` | Type cast without changing bit representation |
| 5 | `0x3ba964` | **INT_ADD** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003eb, 8), (unique, 0x10000096, 8)` | Integer addition |
| 6 | `0x3ba964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3ba964` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 8 | `0x3ba964` | **CAST** | `(unique, 0x100003eb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x3ba964` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003f3, 8)` | Type cast without changing bit representation |
| 10 | `0x3ba96c` | **CALLIND** | `(unique, 0x100003fb, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x3ba96c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3ba96c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3ba96c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3ba96c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3ba96c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003fb, 8)` | Type cast without changing bit representation |
| 16 | `0x3ba974` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3ba974` | **CBRANCH** | `` | `(ram, 0x3baa94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3ba97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x2, 1)` | Store value to memory address |
| 19 | `0x3ba97c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3ba97c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3ba97c` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3ba97c` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3ba97c` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3ba97c` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ba97c` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ba97c` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3ba97c` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ba97c` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3ba97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x3ba97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x3ba97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x3ba988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ba98c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3ba990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3ba9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x3ba9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x10000403, 8)` | Store value to memory address |
| 37 | `0x3ba9a0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3ba9a0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ba9a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3ba9a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3ba9a0` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3ba9a0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3ba9a0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3ba9a0` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3ba9a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3ba9a0` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x3ba9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000040b, 8)` | Store value to memory address |
| 48 | `0x3ba9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x10000413, 8)` | Store value to memory address |
| 49 | `0x3ba9a4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3ba9a4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3ba9a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3ba9a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3ba9a4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3ba9a4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3ba9a4` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3ba9a4` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3ba9a4` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3ba9a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000283, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3ba9a4` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x3ba9a4` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ba9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000041b, 8)` | Store value to memory address |
| 62 | `0x3ba9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x10000423, 8)` | Store value to memory address |
| 63 | `0x3ba9a8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3ba9a8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3ba9a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3ba9a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ba9a8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ba9a8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3ba9a8` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3ba9a8` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3ba9a8` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3ba9a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000029b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3ba9a8` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x3ba9a8` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x3ba9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000042b, 8)` | Store value to memory address |
| 76 | `0x3ba9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x3ba9ac` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3ba9ac` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3ba9ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3ba9ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3ba9ac` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3ba9ac` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3ba9ac` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3ba9ac` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3ba9ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ba9ac` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x3ba9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x3ba9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000007e, 8)` | Store value to memory address |
| 89 | `0x3ba9b0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3ba9b0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3ba9b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3ba9b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3ba9b0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0x3bac78, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3ba9b0` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3ba9b0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3ba9b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3ba9b4` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000086, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x3ba9b4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ba9b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3ba9b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3ba9b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3ba9b4` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0x95bea0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3ba9b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x3ba9b8` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3ba9b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3ba9bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fa00, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x3ba9bc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ba9bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3ba9bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3ba9bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3ba9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 112 | `0x3ba9c0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3ba9c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3ba9c0` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3ba9c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3ba9c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 117 | `0x3ba9c4` | **CBRANCH** | `` | `(ram, 0x3baa40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3ba9cc` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8)` | Load value from memory address |
| 119 | `0x3ba9cc` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3ba9cc` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3ba9cc` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3ba9d0` | **INT_NOTEQUAL** | `(unique, 0x10000256, 1)` | `(unique, 0x1000024e, 8), (unique, 0x10000433, 8)` | Integer inequality comparison (!=) |
| 123 | `0x3ba9d0` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x3ba9d4` | **CBRANCH** | `` | `(ram, 0x3baa70, 1), (unique, 0x10000256, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3ba9d4` | **MULTIEQUAL** | `(unique, 0x1000024e, 8)` | `(unique, 0x100003cb, 8), (unique, 0x100003d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3ba9d4` | **MULTIEQUAL** | `(unique, 0x10000257, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3ba9d4` | **MULTIEQUAL** | `(unique, 0x1000025b, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3ba9d4` | **MULTIEQUAL** | `(unique, 0x1000025f, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3ba9d4` | **MULTIEQUAL** | `(unique, 0x10000263, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3ba9d4` | **COPY** | `(unique, 0x100003cb, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 131 | `0x3ba9dc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000343, 8)` | Load value from memory address |
| 132 | `0x3ba9dc` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3ba9dc` | **PTRADD** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000024e, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 134 | `0x3ba9dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000043b, 8)` | Type cast without changing bit representation |
| 135 | `0x3ba9e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ba76c, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x3ba9e0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(unique, 0x10000257, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3ba9e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000025b, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3ba9e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000025f, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3ba9e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000263, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3ba9e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 141 | `0x3ba9e8` | **CBRANCH** | `` | `(ram, 0x3baa38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3ba9ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 143 | `0x3ba9ec` | **PTRADD** | `(unique, 0x10000353, 8)` | `(unique, 0x1000024e, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 144 | `0x3ba9ec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000353, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3ba9f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 146 | `0x3ba9f0` | **CBRANCH** | `` | `(ram, 0x3baa50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x3ba9f4` | **LOAD** | `(unique, 0x10000443, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8)` | Load value from memory address |
| 148 | `0x3ba9f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x3ba9f4` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3ba9f4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000443, 8)` | Type cast without changing bit representation |
| 151 | `0x3ba9fc` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 152 | `0x3ba9fc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3ba9fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3ba9fc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3ba9fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3baa00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x3baa00` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3baa00` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3baa00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002db, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3baa04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3baa10` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 162 | `0x3baa14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 163 | `0x3baa14` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3baa14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3baa14` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3baa14` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3baa14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002eb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3baa18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8)` | Load value from memory address |
| 169 | `0x3baa18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3baa18` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3baa18` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3baa1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8), (register, 0x4040, 8)` | Store value to memory address |
| 173 | `0x3baa1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000044b, 8)` | Store value to memory address |
| 174 | `0x3baa1c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3baa1c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3baa1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3baa1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3baa1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3baa1c` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3baa1c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3baa1c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3baa1c` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x3baa20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8)` | Load value from memory address |
| 184 | `0x3baa20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3baa20` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3baa20` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3baa24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 188 | `0x3baa24` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3baa24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3baa24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3baa28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000313, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 192 | `0x3baa28` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3baa28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3baa28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3baa28` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3baa28` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3baa2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 198 | `0x3baa2c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3baa2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3baa2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3baa30` | **COPY** | `(unique, 0x100003d3, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 202 | `0x3baa38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x3baa38` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3baa38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3baa3c` | **CALL** | `` | `(ram, 0x31a760, 8), (register, 0x4000, 8)` | Direct function call |
| 206 | `0x3baa3c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3baa3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3baa40` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3baa40` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3baa44` | **CALL** | `` | `(ram, 0x3baab0, 8), (register, 0x4000, 8)` | Direct function call |
| 211 | `0x3baa44` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3baa44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3baa48` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 214 | `0x3baa4c` | **BRANCH** | `` | `(ram, 0x3baa94, 1)` | Unconditional jump to target address |
| 215 | `0x3baa54` | **CALL** | `` | `(ram, 0x3ba534, 8), (register, 0x4000, 8)` | Direct function call |
| 216 | `0x3baa54` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3baa54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3baa5c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 219 | `0x3baa60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x5, 4)` | Direct function call |
| 220 | `0x3baa60` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3baa60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3baa60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3baa68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3baa6c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 225 | `0x3baa6c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3baa6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3baa6c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3baa6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3baa70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x3baa70` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(unique, 0x10000257, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3baa70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000025b, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3baa70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000025f, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3baa70` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000263, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3baa70` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3baa70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3baa74` | **CALL** | `` | `(ram, 0x31a760, 8), (register, 0x4000, 8)` | Direct function call |
| 237 | `0x3baa74` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3baa74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3baa74` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3baa74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3baa78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x3baa78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3baa8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 244 | `0x3baa8c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3baa8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3baa8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3baa90` | **CALL** | `` | `(ram, 0x31fa70, 8), (unique, 0x1000008e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 248 | `0x3baa90` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3baa90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3baa90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3baa90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3baa90` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0x95bea0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3baa94` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 254 | `0x3baa94` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3baa94` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3baa94` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3baaac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 258 | `0x3baaac` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 259 | `0x3baaac` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (register, 0x40c0, 8) | ? | — | 162 | 1039 | 877 |
| pRVar2 | (unique, 0x1000024e, 8) | ? | — | 153 | 1020 | 867 |
| pRVar2 | (unique, 0x100003cb, 8) | ? | — | 985 | 1038 | 53 |
| pRVar2 | (unique, 0x100003d3, 8) | ? | — | 985 | 1039 | 54 |
| clump_00 | (register, 0x4000, 8) | ? | — | 60 | 1044 | 984 |
| clump_00 | (register, 0x4098, 8) | ? | — | 241 | 646 | 405 |
| clump_00 | (register, 0x4098, 8) | ? | — | 298 | 646 | 348 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 141 | 144 | 3 |
| atomic | (register, 0x4000, 8) | ? | — | 164 | 977 | 813 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 932 | 1054 | 122 |
| clump | (register, 0x4000, 8) | ? | — | 240 | 983 | 743 |
| local_48 | (unique, 0x1000025b, 4) | ? | — | 732 | 988 | 256 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 729 | 729 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 729 | 730 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 730 | 731 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 731 | 988 | 257 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 732 | 738 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 738 | 988 | 250 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 277 | 736 | 459 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 736 | 737 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 737 | 742 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 739 | 742 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 739 | 740 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 740 | 740 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| clump_00 | RpClump * | (register, 0x4000, 8) |
| pRVar3 | RwFrame * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| clump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x1000024e, 8) | 0x3ba9d4 | INT_NOTEQUAL@0x3ba9d0, PTRADD@0x3ba9dc, PTRSUB@0x3ba9dc, PTRADD@0x3ba9ec |
| clump_00 | (register, 0x4098, 8) | 0x3baa94 | COPY@0x3baa94 |
| local_48 | (unique, 0x1000025b, 4) | 0x3ba9d4 | INDIRECT@0x3ba9e0, MULTIEQUAL@0x3baa70 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3baa70 | INDIRECT@0x3baa74 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 93

## Decompiler AST

Nodes: 533 | Edges: 532

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba92c | — |
| block_1 | BlockNode | B1 | 0x3ba978 | — |
| block_2 | BlockNode | B2 | 0x3ba9c8 | — |
| block_3 | BlockNode | B3 | 0x3ba9d4 | — |
| block_4 | BlockNode | B4 | 0x3ba9d8 | — |
| block_5 | BlockNode | B5 | 0x3baa38 | — |
| block_6 | BlockNode | B6 | 0x3baa40 | — |
| block_7 | BlockNode | B7 | 0x3ba9ec | — |
| block_8 | BlockNode | B8 | 0x3baa50 | — |
| block_9 | BlockNode | B9 | 0x3ba9f4 | — |
| block_10 | BlockNode | B10 | 0x3baa70 | — |
| block_11 | BlockNode | B11 | 0x3baa94 | — |
| stmt_0 | StmtNode | assignment | 0x3ba950 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba95c | 1 |
| expr_3 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3ba95c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba95c | 3 |
| expr_7 | ExprNode | (unique, 0x100003db, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba95c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ba964 | 5 |
| expr_11 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100003eb, 8), (unique, 0x10000096, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3ba964 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ba964 | 7 |
| expr_15 | ExprNode | (unique, 0x10000096, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba964 | 8 |
| expr_17 | ExprNode | (unique, 0x100003eb, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ba964 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f3, 8) | — | — |
| stmt_20 | StmtNode | call | 0x3ba96c | 10 |
| expr_21 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ba96c | 11 |
| expr_23 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ba96c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ba96c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ba96c | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ba96c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x100003fb, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ba974 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3ba974 | 17 |
| expr_35 | ExprNode | None (ram, 0x3baa94, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | store | 0x3ba97c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x2, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ba97c | 19 |
| expr_39 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ba97c | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ba97c | 21 |
| expr_43 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ba97c | 22 |
| expr_45 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ba97c | 23 |
| expr_47 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ba97c | 24 |
| expr_49 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ba97c | 25 |
| expr_51 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ba97c | 26 |
| expr_53 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003ab, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ba97c | 27 |
| expr_55 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ba97c | 28 |
| expr_57 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003bb, 8), (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3ba97c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | store | 0x3ba97c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x3ba97c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ba988 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ba98c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ba990 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3ba9a0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3ba9a0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x10000403, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ba9a0 | 37 |
| expr_75 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x6b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ba9a0 | 38 |
| expr_77 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x6d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ba9a0 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ba9a0 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ba9a0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ba9a0 | 42 |
| expr_85 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ba9a0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ba9a0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ba9a0 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000be, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ba9a0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000403, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | store | 0x3ba9a4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000040b, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3ba9a4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x10000413, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ba9a4 | 49 |
| expr_99 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x71, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ba9a4 | 50 |
| expr_101 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x73, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ba9a4 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ba9a4 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ba9a4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ba9a4 | 54 |
| expr_109 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ba9a4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ba9a4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ba9a4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ba9a4 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000283, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ba9a4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ba9a4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000413, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | store | 0x3ba9a8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000041b, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3ba9a8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x10000423, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ba9a8 | 63 |
| expr_127 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x77, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ba9a8 | 64 |
| expr_129 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x79, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ba9a8 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ba9a8 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x79, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ba9a8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ba9a8 | 68 |
| expr_137 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ba9a8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000116, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ba9a8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000293, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ba9a8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ba9a8 | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000029b, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ba9a8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ba9a8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000423, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | store | 0x3ba9ac | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000042b, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3ba9ac | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ba9ac | 77 |
| expr_155 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x7e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ba9ac | 78 |
| expr_157 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x80, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ba9ac | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ba9ac | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x80, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ba9ac | 81 |
| expr_163 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ba9ac | 82 |
| expr_165 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ba9ac | 83 |
| expr_167 | ExprNode | (unique, 0x10000136, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ba9ac | 84 |
| expr_169 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ba9ac | 85 |
| expr_171 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ab, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ba9ac | 86 |
| expr_173 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | store | 0x3ba9b0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3ba9b0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ba9b0 | 89 |
| expr_179 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x85, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ba9b0 | 90 |
| expr_181 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x87, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ba9b0 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ba9b0 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x87, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ba9b0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0x3bac78, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ba9b0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ba9b0 | 95 |
| expr_191 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ba9b0 | 96 |
| expr_193 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x3ba9b4 | 97 |
| expr_195 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x10000086, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ba9b4 | 98 |
| expr_197 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x89, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ba9b4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x89, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ba9b4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x89, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ba9b4 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x89, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ba9b4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0x95bea0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3ba9b8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ba9b8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ba9b8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000156, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x3ba9bc | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x31fa00, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ba9bc | 107 |
| expr_215 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x8d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ba9bc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ba9bc | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x8d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ba9bc | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_222 | StmtNode | store | 0x3ba9c0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ba9c0 | 112 |
| expr_225 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x8f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ba9c0 | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ba9c0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ba9c0 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ba9c4 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x3ba9c4 | 117 |
| expr_235 | ExprNode | None (ram, 0x3baa40, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | load | 0x3ba9cc | 118 |
| expr_237 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x100002d3, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ba9cc | 119 |
| expr_239 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ba9cc | 120 |
| expr_241 | ExprNode | (unique, 0x1000017e, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ba9cc | 121 |
| expr_243 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ba9d0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000256, 1) (unique, 0x1000024e, 8), (unique, 0x10000433, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ba9d0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000433, 8) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x3ba9d4 | 124 |
| expr_249 | ExprNode | None (ram, 0x3baa70, 1), (unique, 0x10000256, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ba9d4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x100003cb, 8), (unique, 0x100003d3, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ba9d4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000257, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ba9d4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000025b, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x3ba9d4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000025f, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x3ba9d4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000263, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ba9d4 | 130 |
| expr_261 | ExprNode | (unique, 0x100003cb, 8) (register, 0x40c8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3ba9dc | 131 |
| expr_263 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000343, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ba9dc | 132 |
| expr_265 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ba9dc | 133 |
| expr_267 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x1000024e, 8), (const, 0xfffffffffffffffa, ... | — | — |
| stmt_268 | StmtNode | assignment | 0x3ba9dc | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (unique, 0x1000043b, 8) | — | — |
| stmt_270 | StmtNode | call | 0x3ba9e0 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x3ba76c, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ba9e0 | 136 |
| expr_273 | ExprNode | (ram, 0x99b118, 4) (unique, 0x10000257, 4), (const, 0xa4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ba9e0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x1000025b, 4), (const, 0xa4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ba9e0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x1000025f, 4), (const, 0xa4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ba9e0 | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000263, 8), (const, 0xa4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ba9e8 | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x3ba9e8 | 141 |
| expr_283 | ExprNode | None (ram, 0x3baa38, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | load | 0x3ba9ec | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ba9ec | 143 |
| expr_287 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000024e, 8), (const, 0xfffffffffffffffa, ... | — | — |
| stmt_288 | StmtNode | assignment | 0x3ba9ec | 144 |
| expr_289 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000353, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ba9f0 | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x3ba9f0 | 146 |
| expr_293 | ExprNode | None (ram, 0x3baa50, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | load | 0x3ba9f4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000443, 8) (const, 0x1b1, 4), (unique, 0x1000036b, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ba9f4 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ba9f4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000036b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ba9f4 | 150 |
| expr_301 | ExprNode | (register, 0x4008, 8) (unique, 0x10000443, 8) | — | — |
| stmt_302 | StmtNode | call | 0x3ba9fc | 151 |
| expr_303 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ba9fc | 152 |
| expr_305 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xb0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ba9fc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ba9fc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ba9fc | 155 |
| expr_311 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb0, 4) | — | — |
| stmt_312 | StmtNode | load | 0x3baa00 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3baa00 | 157 |
| expr_315 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3baa00 | 158 |
| expr_317 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3baa00 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002db, 8), (const, 0x3, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3baa04 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3baa10 | 161 |
| expr_323 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | store | 0x3baa14 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3baa14 | 163 |
| expr_327 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xc9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3baa14 | 164 |
| expr_329 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3baa14 | 165 |
| expr_331 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3baa14 | 166 |
| expr_333 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3baa14 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002eb, 8), (const, 0x3, 8) | — | — |
| stmt_336 | StmtNode | load | 0x3baa18 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002fb, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3baa18 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3baa18 | 170 |
| expr_341 | ExprNode | (unique, 0x100001c6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3baa18 | 171 |
| expr_343 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | store | 0x3baa1c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d6, 8), (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | store | 0x3baa1c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000044b, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3baa1c | 174 |
| expr_349 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xcf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3baa1c | 175 |
| expr_351 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xd1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3baa1c | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcf, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3baa1c | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3baa1c | 178 |
| expr_357 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3baa1c | 179 |
| expr_359 | ExprNode | (unique, 0x100001d6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3baa1c | 180 |
| expr_361 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3baa1c | 181 |
| expr_363 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3baa1c | 182 |
| expr_365 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | load | 0x3baa20 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000030b, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3baa20 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3baa20 | 185 |
| expr_371 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3baa20 | 186 |
| expr_373 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | store | 0x3baa24 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3baa24 | 188 |
| expr_377 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xd5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3baa24 | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3baa24 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | store | 0x3baa28 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000313, 8), (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3baa28 | 192 |
| expr_385 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xd7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3baa28 | 193 |
| expr_387 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3baa28 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3baa28 | 195 |
| expr_391 | ExprNode | (unique, 0x10000206, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3baa28 | 196 |
| expr_393 | ExprNode | (unique, 0x10000313, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | store | 0x3baa2c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3baa2c | 198 |
| expr_397 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xd9, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3baa2c | 199 |
| expr_399 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3baa2c | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3baa30 | 201 |
| expr_403 | ExprNode | (unique, 0x100003d3, 8) (register, 0x40c0, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3baa38 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3baa38 | 203 |
| expr_407 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3baa38 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000216, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | call | 0x3baa3c | 205 |
| expr_411 | ExprNode | None (ram, 0x31a760, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3baa3c | 206 |
| expr_413 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x126, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3baa3c | 207 |
| expr_415 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x126, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3baa40 | 208 |
| expr_417 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3baa40 | 209 |
| expr_419 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_420 | StmtNode | call | 0x3baa44 | 210 |
| expr_421 | ExprNode | None (ram, 0x3baab0, 8), (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3baa44 | 211 |
| expr_423 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x129, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3baa44 | 212 |
| expr_425 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x129, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3baa48 | 213 |
| expr_427 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x3baa4c | 214 |
| expr_429 | ExprNode | None (ram, 0x3baa94, 1) | — | — |
| stmt_430 | StmtNode | call | 0x3baa54 | 215 |
| expr_431 | ExprNode | None (ram, 0x3ba534, 8), (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3baa54 | 216 |
| expr_433 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x111, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3baa54 | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x111, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3baa5c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | call | 0x3baa60 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3baa60 | 220 |
| expr_441 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x117, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3baa60 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x117, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3baa60 | 222 |
| expr_445 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x117, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3baa68 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_448 | StmtNode | call | 0x3baa6c | 224 |
| expr_449 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3baa6c | 225 |
| expr_451 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x122, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3baa6c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x122, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3baa6c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4000, 4), (const, 0x122, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3baa6c | 228 |
| expr_457 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x122, 4) | — | — |
| stmt_458 | StmtNode | load | 0x3baa70 | 229 |
| expr_459 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3baa70 | 230 |
| expr_461 | ExprNode | (ram, 0x99b118, 4) (unique, 0x10000257, 4), (ram, 0x99b118, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3baa70 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x1000025b, 4), (stack, 0xfffffffffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x3baa70 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x1000025f, 4), (stack, 0xfffffffffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x3baa70 | 233 |
| expr_467 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000263, 8), (ram, 0x99a358, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3baa70 | 234 |
| expr_469 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3baa70 | 235 |
| expr_471 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | call | 0x3baa74 | 236 |
| expr_473 | ExprNode | None (ram, 0x31a760, 8), (register, 0x4000, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3baa74 | 237 |
| expr_475 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xe0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3baa74 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x3baa74 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x3baa74 | 240 |
| expr_481 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe0, 4) | — | — |
| stmt_482 | StmtNode | load | 0x3baa78 | 241 |
| expr_483 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3baa78 | 242 |
| expr_485 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_486 | StmtNode | store | 0x3baa8c | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba950 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 1 | 0x3ba95c | (unique, 0x100003e3, 8) = (unique, 0x100003db, 8) + (const, 0x268, 8) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x268, 8) | exact |
| 2 | 0x3ba95c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3ba95c | (unique, 0x100003db, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003db, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3ba95c | (unique, 0xc200, 8) = cast((unique, 0x100003e3, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e3, 8) | inferred |
| 5 | 0x3ba964 | (unique, 0x100003f3, 8) = (unique, 0x100003eb, 8) + (unique, 0x10000096, 8) | (unique, 0x100003f3, 8) | (unique, 0x100003eb, 8), (unique, 0x10000096, 8) | exact |
| 6 | 0x3ba964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3ba964 | (unique, 0x10000096, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000096, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 8 | 0x3ba964 | (unique, 0x100003eb, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003eb, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x3ba964 | (unique, 0xc200, 8) = cast((unique, 0x100003f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f3, 8) | inferred |
| 10 | 0x3ba96c | (unique, 0x100003fb, 8) = (register, 0x4050, 8)((register, 0x4040, 8)) | (unique, 0x100003fb, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x3ba96c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x3a, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x3a, 4) | inferred |
| 12 | 0x3ba96c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | inferred |
| 13 | 0x3ba96c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x3ba96c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 15 | 0x3ba96c | (register, 0x4000, 8) = cast((unique, 0x100003fb, 8)) | (register, 0x4000, 8) | (unique, 0x100003fb, 8) | inferred |
| 16 | 0x3ba974 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3ba974 | if ((unique, 0x31600, 1)) goto (ram, 0x3baa94, 1) |  | (ram, 0x3baa94, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x3ba97c | *((unique, 0x10000393, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x2, 1) | exact |
| 19 | 0x3ba97c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x40, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x40, 4) | inferred |
| 20 | 0x3ba97c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 21 | 0x3ba97c | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3ba97c | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3ba97c | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3ba97c | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x1, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (const, 0x1, 8) | inferred |
| 25 | 0x3ba97c | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3ba97c | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x2, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x2, 8) | inferred |
| 27 | 0x3ba97c | (unique, 0x100003bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3ba97c | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x3, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x3, 8) | inferred |
| 29 | 0x3ba97c | *((unique, 0x100003a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 1) | exact |
| 30 | 0x3ba97c | *((unique, 0x100003b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 1) | exact |
| 31 | 0x3ba97c | *((unique, 0x100003c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 1) | exact |
| 32 | 0x3ba988 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x3ba98c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x3ba990 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x3ba9a0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 36 | 0x3ba9a0 | *((unique, 0x1000026b, 8)) = (unique, 0x10000403, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x10000403, 8) | exact |
| 37 | 0x3ba9a0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x6b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x6b, 4) | inferred |
| 38 | 0x3ba9a0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x6d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x6d, 4) | inferred |
| 39 | 0x3ba9a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 40 | 0x3ba9a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 41 | 0x3ba9a0 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3ba9a0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x3ba9a0 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3ba9a0 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3ba9a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000be, 8), (const, 0x8, 8) | inferred |
| 46 | 0x3ba9a0 | (unique, 0x10000403, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000403, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 47 | 0x3ba9a4 | *((unique, 0xef00, 8)) = (unique, 0x1000040b, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000040b, 8) | exact |
| 48 | 0x3ba9a4 | *((unique, 0x1000027b, 8)) = (unique, 0x10000413, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x10000413, 8) | exact |
| 49 | 0x3ba9a4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x71, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x71, 4) | inferred |
| 50 | 0x3ba9a4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x73, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x73, 4) | inferred |
| 51 | 0x3ba9a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 52 | 0x3ba9a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 53 | 0x3ba9a4 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x3ba9a4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x3ba9a4 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3ba9a4 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3ba9a4 | (unique, 0x10000283, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3ba9a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000283, 8), (const, 0x8, 8) | inferred |
| 59 | 0x3ba9a4 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000040b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 60 | 0x3ba9a4 | (unique, 0x10000413, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000413, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 61 | 0x3ba9a8 | *((unique, 0xef00, 8)) = (unique, 0x1000041b, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000041b, 8) | exact |
| 62 | 0x3ba9a8 | *((unique, 0x10000293, 8)) = (unique, 0x10000423, 8) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x10000423, 8) | exact |
| 63 | 0x3ba9a8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x77, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x77, 4) | inferred |
| 64 | 0x3ba9a8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x79, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x79, 4) | inferred |
| 65 | 0x3ba9a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 66 | 0x3ba9a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x79, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x79, 4) | inferred |
| 67 | 0x3ba9a8 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x3ba9a8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 69 | 0x3ba9a8 | (unique, 0x10000116, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3ba9a8 | (unique, 0x10000293, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3ba9a8 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3ba9a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000029b, 8), (const, 0x8, 8) | inferred |
| 73 | 0x3ba9a8 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000041b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 74 | 0x3ba9a8 | (unique, 0x10000423, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000423, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 75 | 0x3ba9ac | *((unique, 0xef00, 8)) = (unique, 0x1000042b, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000042b, 8) | exact |
| 76 | 0x3ba9ac | *((unique, 0x10000136, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 8) | exact |
| 77 | 0x3ba9ac | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x7e, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x7e, 4) | inferred |
| 78 | 0x3ba9ac | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x80, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x80, 4) | inferred |
| 79 | 0x3ba9ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 80 | 0x3ba9ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x80, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x80, 4) | inferred |
| 81 | 0x3ba9ac | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 82 | 0x3ba9ac | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 83 | 0x3ba9ac | (unique, 0x10000136, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 84 | 0x3ba9ac | (unique, 0x100002ab, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3ba9ac | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ab, 8), (const, 0x8, 8) | inferred |
| 86 | 0x3ba9ac | (unique, 0x1000042b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000042b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 87 | 0x3ba9b0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 88 | 0x3ba9b0 | *((unique, 0x74100, 8)) = (unique, 0x1000007e, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000007e, 8) | exact |
| 89 | 0x3ba9b0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x85, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x85, 4) | inferred |
| 90 | 0x3ba9b0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x87, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x87, 4) | inferred |
| 91 | 0x3ba9b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 92 | 0x3ba9b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x87, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x87, 4) | inferred |
| 93 | 0x3ba9b0 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0x3bac78, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0x3bac78, 8) | inferred |
| 94 | 0x3ba9b0 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 95 | 0x3ba9b0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 96 | 0x3ba9b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 97 | 0x3ba9b4 | (ram, 0x32ece0, 8)((unique, 0x10000086, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000086, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x3ba9b4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x89, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x89, 4) | inferred |
| 99 | 0x3ba9b4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x89, 4) | inferred |
| 100 | 0x3ba9b4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x89, 4) | inferred |
| 101 | 0x3ba9b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x89, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x89, 4) | inferred |
| 102 | 0x3ba9b4 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0x95bea0, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0x95bea0, 8) | inferred |
| 103 | 0x3ba9b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x3ba9b8 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3ba9b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 106 | 0x3ba9bc | (register, 0x4000, 8) = (ram, 0x31fa00, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fa00, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x3ba9bc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x8d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x8d, 4) | inferred |
| 108 | 0x3ba9bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8d, 4) | inferred |
| 109 | 0x3ba9bc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x8d, 4) | inferred |
| 110 | 0x3ba9bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 111 | 0x3ba9c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 112 | 0x3ba9c0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x8f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x8f, 4) | inferred |
| 113 | 0x3ba9c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8f, 4) | inferred |
| 114 | 0x3ba9c0 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3ba9c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8), (const, 0x8, 8) | inferred |
| 116 | 0x3ba9c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3ba9c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3baa40, 1) |  | (ram, 0x3baa40, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x3ba9cc | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100002d3, 8) | exact |
| 119 | 0x3ba9cc | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 120 | 0x3ba9cc | (unique, 0x1000017e, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 121 | 0x3ba9cc | (unique, 0x100002d3, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3ba9d0 | (unique, 0x10000256, 1) = int_notequal((unique, 0x1000024e, 8), (unique, 0x10000433, 8)) | (unique, 0x10000256, 1) | (unique, 0x1000024e, 8), (unique, 0x10000433, 8) | inferred |
| 123 | 0x3ba9d0 | (unique, 0x10000433, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000433, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 124 | 0x3ba9d4 | if ((unique, 0x10000256, 1)) goto (ram, 0x3baa70, 1) |  | (ram, 0x3baa70, 1), (unique, 0x10000256, 1) | inferred |
| 125 | 0x3ba9d4 | (unique, 0x1000024e, 8) = phi((unique, 0x100003cb, 8), (unique, 0x100003d3, 8)) | (unique, 0x1000024e, 8) | (unique, 0x100003cb, 8), (unique, 0x100003d3, 8) | inferred |
| 126 | 0x3ba9d4 | (unique, 0x10000257, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (unique, 0x10000257, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 127 | 0x3ba9d4 | (unique, 0x1000025b, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000025b, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 128 | 0x3ba9d4 | (unique, 0x1000025f, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x1000025f, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 129 | 0x3ba9d4 | (unique, 0x10000263, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000263, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 130 | 0x3ba9d4 | (unique, 0x100003cb, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100003cb, 8) | (register, 0x40c8, 8) | inferred |
| 131 | 0x3ba9dc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000343, 8) | exact |
| 132 | 0x3ba9dc | (unique, 0x10000343, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 133 | 0x3ba9dc | (unique, 0x1000043b, 8) = ptradd((unique, 0x1000024e, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000024e, 8), (const, 0xfffffffffffffffa, 8), (const, 0x... | inferred |
| 134 | 0x3ba9dc | (register, 0x4000, 8) = cast((unique, 0x1000043b, 8)) | (register, 0x4000, 8) | (unique, 0x1000043b, 8) | inferred |
| 135 | 0x3ba9e0 | (register, 0x4000, 8) = (ram, 0x3ba76c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3ba76c, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x3ba9e0 | (ram, 0x99b118, 4) = indirect((unique, 0x10000257, 4), (const, 0xa4, 4)) | (ram, 0x99b118, 4) | (unique, 0x10000257, 4), (const, 0xa4, 4) | inferred |
| 137 | 0x3ba9e0 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x1000025b, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x1000025b, 4), (const, 0xa4, 4) | inferred |
| 138 | 0x3ba9e0 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x1000025f, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x1000025f, 4), (const, 0xa4, 4) | inferred |
| 139 | 0x3ba9e0 | (ram, 0x99a358, 8) = indirect((unique, 0x10000263, 8), (const, 0xa4, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000263, 8), (const, 0xa4, 4) | inferred |
| 140 | 0x3ba9e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x3ba9e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3baa38, 1) |  | (ram, 0x3baa38, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x3ba9ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 143 | 0x3ba9ec | (unique, 0x10000353, 8) = ptradd((unique, 0x1000024e, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000024e, 8), (const, 0xfffffffffffffffa, 8), (const, 0x... | inferred |
| 144 | 0x3ba9ec | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000353, 8), (const, 0x8, 8) | inferred |
| 145 | 0x3ba9f0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 146 | 0x3ba9f0 | if ((unique, 0x31600, 1)) goto (ram, 0x3baa50, 1) |  | (ram, 0x3baa50, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x3ba9f4 | (unique, 0x10000443, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000443, 8) | (const, 0x1b1, 4), (unique, 0x1000036b, 8) | exact |
| 148 | 0x3ba9f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 149 | 0x3ba9f4 | (unique, 0x1000036b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 150 | 0x3ba9f4 | (register, 0x4008, 8) = cast((unique, 0x10000443, 8)) | (register, 0x4008, 8) | (unique, 0x10000443, 8) | inferred |
| 151 | 0x3ba9fc | (ram, 0x330330, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 152 | 0x3ba9fc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xb0, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xb0, 4) | inferred |
| 153 | 0x3ba9fc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | inferred |
| 154 | 0x3ba9fc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4) | inferred |
| 155 | 0x3ba9fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb0, 4) | inferred |
| 156 | 0x3baa00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x3baa00 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3baa00 | (unique, 0x100002db, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 159 | 0x3baa00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002db, 8), (const, 0x3, 8) | inferred |
| 160 | 0x3baa04 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 161 | 0x3baa10 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 162 | 0x3baa14 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 163 | 0x3baa14 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xc9, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xc9, 4) | inferred |
| 164 | 0x3baa14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc9, 4) | inferred |
| 165 | 0x3baa14 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x3baa14 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 167 | 0x3baa14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002eb, 8), (const, 0x3, 8) | inferred |
| 168 | 0x3baa18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002fb, 8) | exact |
| 169 | 0x3baa18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 170 | 0x3baa18 | (unique, 0x100001c6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 171 | 0x3baa18 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 172 | 0x3baa1c | *((unique, 0x100001d6, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d6, 8), (register, 0x4040, 8) | exact |
| 173 | 0x3baa1c | *((unique, 0x74100, 8)) = (unique, 0x1000044b, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000044b, 8) | exact |
| 174 | 0x3baa1c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xcf, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xcf, 4) | inferred |
| 175 | 0x3baa1c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xd1, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xd1, 4) | inferred |
| 176 | 0x3baa1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcf, 4) | inferred |
| 177 | 0x3baa1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd1, 4) | inferred |
| 178 | 0x3baa1c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 179 | 0x3baa1c | (unique, 0x100001d6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 180 | 0x3baa1c | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 181 | 0x3baa1c | (unique, 0x74100, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 182 | 0x3baa1c | (unique, 0x1000044b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000044b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 183 | 0x3baa20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000030b, 8) | exact |
| 184 | 0x3baa20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 185 | 0x3baa20 | (unique, 0x100001f6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 186 | 0x3baa20 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 187 | 0x3baa24 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 188 | 0x3baa24 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xd5, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xd5, 4) | inferred |
| 189 | 0x3baa24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd5, 4) | inferred |
| 190 | 0x3baa24 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 191 | 0x3baa28 | *((unique, 0x10000313, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000313, 8), (unique, 0x23700, 8) | exact |
| 192 | 0x3baa28 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xd7, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xd7, 4) | inferred |
| 193 | 0x3baa28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd7, 4) | inferred |
| 194 | 0x3baa28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 195 | 0x3baa28 | (unique, 0x10000206, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3baa28 | (unique, 0x10000313, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 197 | 0x3baa2c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 198 | 0x3baa2c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xd9, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xd9, 4) | inferred |
| 199 | 0x3baa2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 200 | 0x3baa2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 201 | 0x3baa30 | (unique, 0x100003d3, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003d3, 8) | (register, 0x40c0, 8) | inferred |
| 202 | 0x3baa38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x3baa38 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x3baa38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8), (const, 0x8, 8) | inferred |
| 205 | 0x3baa3c | (ram, 0x31a760, 8)((register, 0x4000, 8)) |  | (ram, 0x31a760, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x3baa3c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x126, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x126, 4) | inferred |
| 207 | 0x3baa3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x126, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x126, 4) | inferred |
| 208 | 0x3baa40 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 209 | 0x3baa40 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 210 | 0x3baa44 | (ram, 0x3baab0, 8)((register, 0x4000, 8)) |  | (ram, 0x3baab0, 8), (register, 0x4000, 8) | inferred |
| 211 | 0x3baa44 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x129, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x129, 4) | inferred |
| 212 | 0x3baa44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x129, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x129, 4) | inferred |
| 213 | 0x3baa48 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 214 | 0x3baa4c | branch((ram, 0x3baa94, 1)) |  | (ram, 0x3baa94, 1) | inferred |
| 215 | 0x3baa54 | (ram, 0x3ba534, 8)((register, 0x4000, 8)) |  | (ram, 0x3ba534, 8), (register, 0x4000, 8) | inferred |
| 216 | 0x3baa54 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x111, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x111, 4) | inferred |
| 217 | 0x3baa54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x111, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x111, 4) | inferred |
| 218 | 0x3baa5c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 219 | 0x3baa60 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x5, 4) | inferred |
| 220 | 0x3baa60 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x117, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x117, 4) | inferred |
| 221 | 0x3baa60 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x117, 4) | inferred |
| 222 | 0x3baa60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x117, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x117, 4) | inferred |
| 223 | 0x3baa68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 224 | 0x3baa6c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x3baa6c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x122, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x122, 4) | inferred |
| 226 | 0x3baa6c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x122, 4) | inferred |
| 227 | 0x3baa6c | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0x122, 4) | inferred |
| 228 | 0x3baa6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x122, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x122, 4) | inferred |
| 229 | 0x3baa70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x3baa70 | (ram, 0x99b118, 4) = phi((unique, 0x10000257, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (unique, 0x10000257, 4), (ram, 0x99b118, 4) | inferred |
| 231 | 0x3baa70 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x1000025b, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x1000025b, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 232 | 0x3baa70 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x1000025f, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x1000025f, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 233 | 0x3baa70 | (ram, 0x99a358, 8) = phi((unique, 0x10000263, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000263, 8), (ram, 0x99a358, 8) | inferred |
| 234 | 0x3baa70 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x3baa70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 236 | 0x3baa74 | (ram, 0x31a760, 8)((register, 0x4000, 8)) |  | (ram, 0x31a760, 8), (register, 0x4000, 8) | inferred |
| 237 | 0x3baa74 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xe0, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xe0, 4) | inferred |
| 238 | 0x3baa74 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4) | inferred |
| 239 | 0x3baa74 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe0, 4) | inferred |
| 240 | 0x3baa74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 241 | 0x3baa78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x3baa78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 243 | 0x3baa8c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 244 | 0x3baa8c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xee, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xee, 4) | inferred |
| 245 | 0x3baa8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xee, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xee, 4) | inferred |
| 246 | 0x3baa8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 247 | 0x3baa90 | (ram, 0x31fa70, 8)((unique, 0x1000008e, 8), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31fa70, 8), (unique, 0x1000008e, 8), (register, 0x4000, 8),... | inferred |
| 248 | 0x3baa90 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xf0, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xf0, 4) | inferred |
| 249 | 0x3baa90 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf0, 4) | inferred |
| 250 | 0x3baa90 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf0, 4) | inferred |
| 251 | 0x3baa90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf0, 4) | inferred |
| 252 | 0x3baa90 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0x95bea0, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0x95bea0, 8) | inferred |
| 253 | 0x3baa94 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 254 | 0x3baa94 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 255 | 0x3baa94 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 256 | 0x3baa94 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 257 | 0x3baaac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 258 | 0x3baaac | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 259 | 0x3baaac | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba92c\n0x3ba974"]
    BB1["Block 1\n0x3ba978\n0x3ba9c4"]
    BB2["Block 2\n0x3ba9c8\n0x3ba9d4"]
    BB3["Block 3\n0x3ba9d4\n0x3ba9d4"]
    BB4["Block 4\n0x3ba9d8\n0x3ba9e8"]
    BB5["Block 5\n0x3baa38\n0x3baa3c"]
    BB6["Block 6\n0x3baa40\n0x3baa4c"]
    BB7["Block 7\n0x3ba9ec\n0x3ba9f0"]
    BB8["Block 8\n0x3baa50\n0x3baa6c"]
    BB9["Block 9\n0x3ba9f4\n0x3baa30"]
    BB10["Block 10\n0x3baa70\n0x3baa90"]
    BB11["Block 11\n0x3baa94\n0x3baaac"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB3
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba92c | 0x3ba974 | 0 | 2 |
| 1 | 0x3ba978 | 0x3ba9c4 | 1 | 2 |
| 2 | 0x3ba9c8 | 0x3ba9d4 | 1 | 1 |
| 3 | 0x3ba9d4 | 0x3ba9d4 | 2 | 2 |
| 4 | 0x3ba9d8 | 0x3ba9e8 | 1 | 2 |
| 5 | 0x3baa38 | 0x3baa3c | 1 | 1 |
| 6 | 0x3baa40 | 0x3baa4c | 2 | 1 |
| 7 | 0x3ba9ec | 0x3ba9f0 | 1 | 2 |
| 8 | 0x3baa50 | 0x3baa6c | 1 | 1 |
| 9 | 0x3ba9f4 | 0x3baa30 | 1 | 1 |
| 10 | 0x3baa70 | 0x3baa90 | 2 | 1 |
| 11 | 0x3baa94 | 0x3baaac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba92c\n0x3ba977"]
    BB1["Block 1\n0x3ba978\n0x3ba9c7"]
    BB2["Block 2\n0x3ba9c8\n0x3ba9d7"]
    BB3["Block 3\n0x3ba9d8\n0x3ba9eb"]
    BB4["Block 4\n0x3ba9ec\n0x3ba9f3"]
    BB5["Block 5\n0x3ba9f4\n0x3baa33"]
    BB6["Block 6\n0x3baa34\n0x3baa37"]
    BB7["Block 7\n0x3baa38\n0x3baa3f"]
    BB8["Block 8\n0x3baa40\n0x3baa4f"]
    BB9["Block 9\n0x3baa50\n0x3baa6f"]
    BB10["Block 10\n0x3baa70\n0x3baa93"]
    BB11["Block 11\n0x3baa94\n0x3baaaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba92c | 0x3ba977 | 19 |
| 1 | 0x3ba978 | 0x3ba9c7 | 20 |
| 2 | 0x3ba9c8 | 0x3ba9d7 | 4 |
| 3 | 0x3ba9d8 | 0x3ba9eb | 5 |
| 4 | 0x3ba9ec | 0x3ba9f3 | 2 |
| 5 | 0x3ba9f4 | 0x3baa33 | 16 |
| 6 | 0x3baa34 | 0x3baa37 | 1 |
| 7 | 0x3baa38 | 0x3baa3f | 2 |
| 8 | 0x3baa40 | 0x3baa4f | 4 |
| 9 | 0x3baa50 | 0x3baa6f | 8 |
| 10 | 0x3baa70 | 0x3baa93 | 9 |
| 11 | 0x3baa94 | 0x3baaaf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 3 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x10000393, 8) |
| global_write | addr: (unique, 0x100003a3, 8) |
| global_write | addr: (unique, 0x100003b3, 8) |
| global_write | addr: (unique, 0x100003c3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000026b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000293, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000136, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| call_arg | callee: (ram, 0x31fa00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3ba76c, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001d6, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000313, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a760, 8) |
| call_arg | callee: (ram, 0x3baab0, 8) |
| call_arg | callee: (ram, 0x3ba534, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |

## Call Graph

```mermaid
flowchart LR
    RpClumpClone["RpClumpClone"]
    RpClumpClone_caller["RpClumpClone"]
    RpClumpClone_caller --> RpClumpClone
    None_callee[""]
    RpClumpClone --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpClumpClone -->|"call"| _rwPluginRegistryInitObject_callee
    _rwFrameCloneAndLinkClones_callee["_rwFrameCloneAndLinkClones"]
    RpClumpClone -->|"call"| _rwFrameCloneAndLinkClones_callee
    RpAtomicClone_callee["RpAtomicClone"]
    RpClumpClone -->|"call"| RpAtomicClone_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    RpClumpClone -->|"call"| _rwObjectHasFrameSetFrame_callee
    _rwFramePurgeClone_callee["_rwFramePurgeClone"]
    RpClumpClone -->|"call"| _rwFramePurgeClone_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    RpClumpClone -->|"call"| RpClumpDestroy_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    RpClumpClone -->|"call"| RpAtomicDestroy_callee
    _rwerror_callee["_rwerror"]
    RpClumpClone -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpClumpClone -->|"call"| RwErrorSet_callee
    _rwFramePurgeClone_callee["_rwFramePurgeClone"]
    RpClumpClone -->|"call"| _rwFramePurgeClone_callee
    _rwPluginRegistryCopyObject_callee["_rwPluginRegistryCopyObject"]
    RpClumpClone -->|"call"| _rwPluginRegistryCopyObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpClone` | `—` | `0x325210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3ba96c` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3ba9b4` | No | Yes | _rwPluginRegistryInitObject |
| `_rwFrameCloneAndLinkClones` | `—` | `0x31fa00` | `0x3ba9bc` | No | Yes | _rwFrameCloneAndLinkClones |
| `RpAtomicClone` | `—` | `0x3ba76c` | `0x3ba9e0` | No | No |  |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x3ba9fc` | No | Yes | _rwObjectHasFrameSetFrame |
| `_rwFramePurgeClone` | `—` | `0x31a760` | `0x3baa3c` | No | Yes | _rwFramePurgeClone |
| `RpClumpDestroy` | `—` | `0x3baab0` | `0x3baa44` | No | No |  |
| `RpAtomicDestroy` | `—` | `0x3ba534` | `0x3baa54` | No | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3baa60` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3baa6c` | No | Yes | RwErrorSet |
| `_rwFramePurgeClone` | `—` | `0x31a760` | `0x3baa74` | No | Yes | _rwFramePurgeClone |
| `_rwPluginRegistryCopyObject` | `—` | `0x31fa70` | `0x3baa90` | No | Yes | _rwPluginRegistryCopyObject |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9439b8` | — | — | DATA | No | Yes |
| `0x32521c` | RpClumpClone | — | COMPUTED_CALL | Yes | Yes |
| `0x86ade0` | — | — | INDIRECTION | No | Yes |
| `0x898260` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RpClumpClone | — | WRITE | Yes | Yes |
