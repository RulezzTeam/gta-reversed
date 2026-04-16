# Function: `_rwTextureClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x374510` |
| **Signature** | `void * _rwTextureClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x374510` .. `0x37469f` |

## Function Metadata

**Comment:**

batextur.cpp:3341
DWARF DIE: f2a37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x374510
 * Signature: void * _rwTextureClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: RwTextureDestroy @ 0x373e2c | (global)
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwTexture * | RwTexture
 * TYPE: long | long
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: int | int
 * TYPE: void * | void
 */

/* batextur.cpp:3341
   DWARF DIE: f2a37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwTextureClose(void *instance,RwInt32 offset,RwInt32 size)

{
  long *plVar1;
  RwTexDictionary *object;
  RwBool RVar2;
  RwFreeList *pRVar3;
  RwLLLink *pRVar4;
  RwTexture *texture;
  long lVar5;
  int iVar6;
  long *plVar7;
  
  lVar5 = *(long *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x40);
  iVar6 = _ZL13textureModule_0;
  if (lVar5 != 0) {
    (**(code **)((long)RwEngineInstance + 0x250))(lVar5,offset,size);
    iVar6 = _ZL13textureModule_0;
    lVar5 = (long)_ZL13textureModule_0;
    *(undefined8 *)((long)RwEngineInstance + lVar5 + 0x40) = 0;
    *(undefined2 *)((long)RwEngineInstance + lVar5 + 0x48) = 0;
  }
  object = dummyTexDict;
  plVar1 = (long *)((long)RwEngineInstance + (long)iVar6);
  pRVar3 = (RwFreeList *)plVar1[2];
  if (pRVar3 != (RwFreeList *)0x0) {
    plVar7 = plVar1;
    if (plVar1[3] != 0) {
      do {
        plVar7 = (long *)*plVar7;
                    /* Begin: lexical_block_0
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwBool texDictsExistOnShutdown@[???] */
        if (plVar7 == plVar1) goto LAB_00374638;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwLLLink * next@[???]
                       Unresolved local var: RwTexDictionary * dict@[???] */
      } while (dummyTexDict != (RwTexDictionary *)(plVar7 + -4));
                    /* Begin: inline RwBool RwTexDictionaryDestroy(RwTexDictionary * dict) */
      if ((RwTexDictionary *)plVar1[4] == dummyTexDict) {
        plVar1[4] = 0;
      }
                    /* Begin: inline RwTexDictionary * RwTexDictionaryForAllTextures(RwTexDictionary
                       * dict, RwTextureCallBack fpCallBack, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
      pRVar4 = (object->texturesInDict).link.next;
      do {
        if (pRVar4 == &(object->texturesInDict).link) break;
        texture = (RwTexture *)(pRVar4 + -1);
                    /* Begin: lexical_block_0_0_0_0_0
                       Unresolved local var: RwTexture * texture@[???] */
        pRVar4 = pRVar4->next;
        RVar2 = RwTextureDestroy(texture);
      } while (RVar2 != 0);
      _rwPluginRegistryDeInitObject(&texDictTKList,object);
      ((object->lInInstance).prev)->next = (object->lInInstance).next;
      ((object->lInInstance).next)->prev = (object->lInInstance).prev;
      (**(code **)((long)RwEngineInstance + 0x270))
                (*(undefined8 *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x18),object)
      ;
      dummyTexDict = (RwTexDictionary *)0x0;
      pRVar3 = *(RwFreeList **)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x10);
      iVar6 = _ZL13textureModule_0;
LAB_00374638:
      if (pRVar3 == (RwFreeList *)0x0) goto LAB_00374654;
    }
    RwFreeListDestroy(pRVar3);
    iVar6 = _ZL13textureModule_0;
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x10) = 0;
  }
LAB_00374654:
  pRVar3 = *(RwFreeList **)((long)RwEngineInstance + (long)iVar6 + 0x18);
  if (pRVar3 != (RwFreeList *)0x0) {
    RwFreeListDestroy(pRVar3);
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x18) = 0;
  }
  _ZL13textureModule_1 = _ZL13textureModule_1 + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x374534` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x374544` | **INT_ADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (unique, 0x1000006f, 8)` | Integer addition |
| 2 | `0x374544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x374544` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 4 | `0x374544` | **CAST** | `(unique, 0x10000193, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x374544` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 6 | `0x374548` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x374548` | **CBRANCH** | `` | `(ram, 0x374578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x374548` | **COPY** | `(unique, 0x1000018f, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 9 | `0x37454c` | **INT_ADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x250, 8)` | Integer addition |
| 10 | `0x37454c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x37454c` | **CAST** | `(unique, 0x100001a3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x37454c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 13 | `0x374554` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4008, 4), ...` | Indirect (virtual/computed) function call |
| 14 | `0x374554` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x374554` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x374554` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x374554` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x374554` | **COPY** | `(unique, 0x1000016f, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 19 | `0x37455c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x374564` | **INT_ADD** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (unique, 0x10000077, 8)` | Integer addition |
| 21 | `0x374564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x374564` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x374564` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x374564` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x374564` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x374564` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 27 | `0x374564` | **CAST** | `(unique, 0x100001b3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 28 | `0x374564` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 29 | `0x374570` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (unique, 0x1000007f, 8)` | Integer addition |
| 30 | `0x374570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 31 | `0x374570` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x374570` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x374570` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x374570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x374570` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Integer addition |
| 36 | `0x374570` | **CAST** | `(unique, 0x100001c3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 37 | `0x374570` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 38 | `0x374578` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x374578` | **INT_ADD** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (unique, 0xb700, 8)` | Integer addition |
| 40 | `0x374578` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000018f, 4), (unique, 0x1000016f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x374578` | **MULTIEQUAL** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x374578` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x374578` | **MULTIEQUAL** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (ram, 0x99a764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x374578` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x374578` | **COPY** | `(unique, 0x10000167, 8)` | `(ram, 0x99a6e8, 8)` | Direct copy/assignment of a value |
| 46 | `0x374578` | **CAST** | `(unique, 0x100001d3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 47 | `0x374578` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 48 | `0x37457c` | **LOAD** | `(unique, 0x100001e3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x37457c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x37457c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 51 | `0x374580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x374580` | **CBRANCH** | `` | `(ram, 0x374654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x374584` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x374584` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x374588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x374588` | **CBRANCH** | `` | `(ram, 0x37463c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x374588` | **COPY** | `(unique, 0x1000017f, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 58 | `0x374598` | **LOAD** | `(unique, 0x100001eb, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 59 | `0x374598` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000177, 8), (unique, 0x1000017f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x374598` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 61 | `0x37459c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x22800, 8)` | Integer equality comparison (==) |
| 62 | `0x3745a0` | **CBRANCH** | `` | `(ram, 0x374638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3745a0` | **COPY** | `(unique, 0x10000187, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 64 | `0x3745a4` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3745a4` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 66 | `0x3745a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a6e8, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 67 | `0x3745ac` | **CBRANCH** | `` | `(ram, 0x374598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3745ac` | **COPY** | `(unique, 0x10000177, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 69 | `0x3745b0` | **LOAD** | `(unique, 0x100001fb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x3745b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3745b0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 72 | `0x3745b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (ram, 0x99a6e8, 8)` | Integer equality comparison (==) |
| 73 | `0x3745b8` | **CBRANCH** | `` | `(ram, 0x3745c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3745bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x3745bc` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3745bc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3745bc` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3745bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3745bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3745c0` | **MULTIEQUAL** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3745c0` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3745c0` | **MULTIEQUAL** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (ram, 0x99a764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3745c0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3745c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 85 | `0x3745c4` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000167, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3745c4` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3745c4` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3745c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000203, 8)` | Integer equality comparison (==) |
| 89 | `0x3745c8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3745c8` | **MULTIEQUAL** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3745c8` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3745c8` | **MULTIEQUAL** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (ram, 0x99a764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3745c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3745c8` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x3745cc` | **CBRANCH** | `` | `(ram, 0x3745e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3745d0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 97 | `0x3745d0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3745d0` | **PTRADD** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3745d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 100 | `0x3745d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x373e2c, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x3745d8` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3745d8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3745d8` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3745d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3745e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x3745e4` | **CBRANCH** | `` | `(ram, 0x3745c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3745e8` | **MULTIEQUAL** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3745e8` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3745e8` | **MULTIEQUAL** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (ram, 0x99a764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3745e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3745f4` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x10000067, 8), (unique, 0x10000167, 8)` | Direct function call |
| 112 | `0x3745f4` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3745f4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3745f4` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3745f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3745f4` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x95a6c8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3745f8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 118 | `0x3745f8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 119 | `0x3745f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000167, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3745f8` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3745f8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000167, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3745f8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x374600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 124 | `0x374600` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x374600` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x374600` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x374600` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x374600` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x374604` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 130 | `0x374604` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 131 | `0x374604` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000167, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x374604` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x374604` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000167, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x374604` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x374608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 136 | `0x374608` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x374608` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x374608` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x374608` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x374608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x374610` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x374614` | **INT_ADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x270, 8)` | Integer addition |
| 143 | `0x374614` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x374614` | **CAST** | `(unique, 0x10000213, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 145 | `0x374614` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 146 | `0x37461c` | **INT_ADD** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (unique, 0x1000010f, 8)` | Integer addition |
| 147 | `0x37461c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x37461c` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 149 | `0x37461c` | **CAST** | `(unique, 0x10000223, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 150 | `0x37461c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 151 | `0x374620` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x10000167, 8)` | Indirect (virtual/computed) function call |
| 152 | `0x374620` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x374620` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x374620` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x374620` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x374628` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 157 | `0x37462c` | **COPY** | `(ram, 0x99a6e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 158 | `0x374634` | **INT_ADD** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000233, 8), (unique, 0x10000117, 8)` | Integer addition |
| 159 | `0x374634` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x374634` | **INT_ADD** | `(unique, 0x10000117, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 161 | `0x374634` | **COPY** | `(unique, 0x1000018b, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 162 | `0x374634` | **CAST** | `(unique, 0x10000233, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 163 | `0x374634` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 164 | `0x374638` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 165 | `0x374638` | **CBRANCH** | `` | `(ram, 0x374654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x374638` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x374638` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000187, 4), (unique, 0x1000018b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x374638` | **MULTIEQUAL** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x374638` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x374638` | **MULTIEQUAL** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (ram, 0x99a764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x374638` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x37463c` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 173 | `0x37463c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x37463c` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x37463c` | **MULTIEQUAL** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x37463c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x37463c` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x37463c` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x37463c` | **MULTIEQUAL** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (ram, 0x99a764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x37463c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x37463c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x37463c` | **COPY** | `(unique, 0x10000173, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 183 | `0x374644` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 184 | `0x37464c` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (unique, 0x1000011f, 8)` | Integer addition |
| 185 | `0x37464c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 186 | `0x37464c` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x37464c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x37464c` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x37464c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x37464c` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 191 | `0x37464c` | **CAST** | `(unique, 0x10000243, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 192 | `0x37464c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 193 | `0x374654` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 194 | `0x374654` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x10000173, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x374654` | **MULTIEQUAL** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x374654` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x374654` | **MULTIEQUAL** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (ram, 0x99a764, 4), (ram, 0x99a764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x374654` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x374658` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (unique, 0x10000127, 8)` | Integer addition |
| 200 | `0x374658` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x374658` | **INT_ADD** | `(unique, 0x10000127, 8)` | `(unique, 0xb700, 8), (const, 0x18, 8)` | Integer addition |
| 202 | `0x374658` | **CAST** | `(unique, 0x10000253, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 203 | `0x374658` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 204 | `0x37465c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x37465c` | **CBRANCH** | `` | `(ram, 0x374674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x374660` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 207 | `0x374660` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x374660` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x374660` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x374660` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x374668` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 212 | `0x374670` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (unique, 0x1000012f, 8)` | Integer addition |
| 213 | `0x374670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 214 | `0x374670` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x374670` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x374670` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x374670` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x374670` | **INT_ADD** | `(unique, 0x1000012f, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 219 | `0x374670` | **CAST** | `(unique, 0x10000263, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 220 | `0x374670` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 221 | `0x374674` | **MULTIEQUAL** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x374674` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x374674` | **MULTIEQUAL** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (ram, 0x99a764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x374674` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x37467c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 226 | `0x374690` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99a764, 4), (const, 0xffffffff, 4)` | Integer addition |
| 227 | `0x374694` | **COPY** | `(ram, 0x99a764, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 228 | `0x37469c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 229 | `0x37469c` | **COPY** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8)` | Direct copy/assignment of a value |
| 230 | `0x37469c` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 231 | `0x37469c` | **COPY** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4)` | Direct copy/assignment of a value |
| 232 | `0x37469c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset | (register, 0x4008, 4) | ? | — | 60 | 60 | 0 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 238 | 560 | 322 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 235 | 560 | 325 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 103 | 959 | 856 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 234 | 556 | 322 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 267 | 271 | 4 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 160 | 940 | 780 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 155 | 557 | 402 |
| pRVar4 | (register, 0x40c8, 8) | ? | — | 168 | 557 | 389 |
| size | (register, 0x4010, 4) | ? | — | 60 | 60 | 0 |
| texture | (register, 0x4000, 8) | ? | — | 171 | 964 | 793 |
| lVar5 | (register, 0x4040, 8) | ? | — | 52 | 60 | 8 |
| lVar5 | (register, 0x4048, 8) | ? | — | 65 | 912 | 847 |
| plVar1 | (unique, 0x22800, 8) | ? | — | 119 | 958 | 839 |
| object | (unique, 0x10000167, 8) | ? | — | 181 | 941 | 760 |
| RVar2 | (register, 0x4000, 4) | ? | — | 171 | 174 | 3 |
| iVar6 | (unique, 0x1000016f, 4) | ? | — | 696 | 942 | 246 |
| iVar6 | (unique, 0x10000173, 4) | ? | — | 688 | 943 | 255 |
| iVar6 | (unique, 0x10000187, 4) | ? | — | 693 | 946 | 253 |
| iVar6 | (unique, 0x1000018b, 4) | ? | — | 693 | 947 | 254 |
| iVar6 | (unique, 0x1000018f, 4) | ? | — | 696 | 948 | 252 |
| iVar6 | (register, 0x4048, 4) | ? | — | 256 | 688 | 432 |
| iVar6 | (register, 0x4048, 4) | ? | — | 91 | 946 | 855 |
| iVar6 | (register, 0x4048, 4) | ? | — | 688 | 693 | 5 |
| plVar7 | (unique, 0x10000177, 8) | ? | — | 645 | 944 | 299 |
| plVar7 | (unique, 0x1000017f, 8) | ? | — | 645 | 945 | 300 |
| plVar7 | (register, 0x4058, 8) | ? | — | 114 | 645 | 531 |
| plVar7 | (register, 0x4058, 8) | ? | — | 119 | 960 | 841 |
| instance | (register, 0x4000, 8) | ? | — | 291 | 291 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |
| instance | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RwFreeList * | (register, 0x4000, 8) |
| pRVar3 | RwFreeList * | (register, 0x4000, 8) |
| pRVar3 | RwFreeList * | (register, 0x4000, 8) |
| pRVar3 | RwFreeList * | (register, 0x4000, 8) |
| pRVar3 | RwFreeList * | (register, 0x4000, 8) |
| pRVar4 | RwLLLink * | (register, 0x4000, 8) |
| pRVar4 | RwLLLink * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4000, 8) | 0x37463c | CALL@0x37463c |
| pRVar3 | (register, 0x4000, 8) | 0x374638 | INT_EQUAL@0x374638, MULTIEQUAL@0x37463c |
| pRVar4 | (register, 0x4000, 8) | 0x3745c8 | INT_EQUAL@0x3745c8, PTRADD@0x3745d0, PTRSUB@0x3745d0 |
| iVar6 | (register, 0x4048, 4) | 0x374654 | INT_SEXT@0x374654 |
| iVar6 | (register, 0x4048, 4) | 0x374578 | INT_SEXT@0x374578, COPY@0x3745a0, MULTIEQUAL@0x374654 |
| iVar6 | (register, 0x4048, 4) | 0x374638 | MULTIEQUAL@0x374654 |
| plVar7 | (register, 0x4058, 8) | 0x374598 | LOAD@0x374598 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 78

## Decompiler AST

Nodes: 484 | Edges: 483

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x374510 | — |
| block_1 | BlockNode | B1 | 0x37454c | — |
| block_2 | BlockNode | B2 | 0x374578 | — |
| block_3 | BlockNode | B3 | 0x374584 | — |
| block_4 | BlockNode | B4 | 0x374598 | — |
| block_5 | BlockNode | B5 | 0x3745a4 | — |
| block_6 | BlockNode | B6 | 0x3745b0 | — |
| block_7 | BlockNode | B7 | 0x3745bc | — |
| block_8 | BlockNode | B8 | 0x3745c0 | — |
| block_9 | BlockNode | B9 | 0x3745c8 | — |
| block_10 | BlockNode | B10 | 0x3745d0 | — |
| block_11 | BlockNode | B11 | 0x3745e8 | — |
| block_12 | BlockNode | B12 | 0x374638 | — |
| block_13 | BlockNode | B13 | 0x37463c | — |
| block_14 | BlockNode | B14 | 0x374654 | — |
| block_15 | BlockNode | B15 | 0x374660 | — |
| block_16 | BlockNode | B16 | 0x374674 | — |
| stmt_0 | StmtNode | assignment | 0x374534 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x374544 | 1 |
| expr_3 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_4 | StmtNode | load | 0x374544 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x374544 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x374544 | 4 |
| expr_9 | ExprNode | (unique, 0x10000193, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x374544 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x374548 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x374548 | 7 |
| expr_15 | ExprNode | None (ram, 0x374578, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x374548 | 8 |
| expr_17 | ExprNode | (unique, 0x1000018f, 4) (ram, 0x99a760, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37454c | 9 |
| expr_19 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x250, 8) | — | — |
| stmt_20 | StmtNode | load | 0x37454c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37454c | 11 |
| expr_23 | ExprNode | (unique, 0x100001a3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37454c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_26 | StmtNode | call | 0x374554 | 13 |
| expr_27 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4008, 4), (re... | — | — |
| stmt_28 | StmtNode | assignment | 0x374554 | 14 |
| expr_29 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x374554 | 15 |
| expr_31 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x374554 | 16 |
| expr_33 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x374554 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x374554 | 18 |
| expr_37 | ExprNode | (unique, 0x1000016f, 4) (ram, 0x99a760, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37455c | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x374564 | 20 |
| expr_41 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (unique, 0x10000077, 8) | — | — |
| stmt_42 | StmtNode | store | 0x374564 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x374564 | 22 |
| expr_45 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x374564 | 23 |
| expr_47 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x374564 | 24 |
| expr_49 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x374564 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x374564 | 26 |
| expr_53 | ExprNode | (unique, 0x10000077, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x374564 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x374564 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x374570 | 29 |
| expr_59 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_60 | StmtNode | store | 0x374570 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x374570 | 31 |
| expr_63 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x374570 | 32 |
| expr_65 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x374570 | 33 |
| expr_67 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x374570 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x374570 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4048, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x374570 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x374570 | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x374578 | 38 |
| expr_77 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x374578 | 39 |
| expr_79 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (unique, 0xb700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x374578 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (unique, 0x1000018f, 4), (unique, 0x1000016f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x374578 | 41 |
| expr_83 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x374578 | 42 |
| expr_85 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x374578 | 43 |
| expr_87 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (ram, 0x99a764, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x374578 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x374578 | 45 |
| expr_91 | ExprNode | (unique, 0x10000167, 8) (ram, 0x99a6e8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x374578 | 46 |
| expr_93 | ExprNode | (unique, 0x100001d3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x374578 | 47 |
| expr_95 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001db, 8) | — | — |
| stmt_96 | StmtNode | load | 0x37457c | 48 |
| expr_97 | ExprNode | (unique, 0x100001e3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37457c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37457c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e3, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x374580 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x374580 | 52 |
| expr_105 | ExprNode | None (ram, 0x374654, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x374584 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x374584 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x374588 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x374588 | 56 |
| expr_113 | ExprNode | None (ram, 0x37463c, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x374588 | 57 |
| expr_115 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x22800, 8) | — | — |
| stmt_116 | StmtNode | load | 0x374598 | 58 |
| expr_117 | ExprNode | (unique, 0x100001eb, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x374598 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (unique, 0x10000177, 8), (unique, 0x1000017f, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x374598 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37459c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (unique, 0x22800, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3745a0 | 62 |
| expr_125 | ExprNode | None (ram, 0x374638, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3745a0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000187, 4) (register, 0x4048, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3745a4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_130 | StmtNode | assignment | 0x3745a4 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3745a8 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (ram, 0x99a6e8, 8), (register, 0x4060, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3745ac | 67 |
| expr_135 | ExprNode | None (ram, 0x374598, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3745ac | 68 |
| expr_137 | ExprNode | (unique, 0x10000177, 8) (register, 0x4058, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3745b0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001fb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3745b0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3745b0 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3745b4 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (ram, 0x99a6e8, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3745b8 | 73 |
| expr_147 | ExprNode | None (ram, 0x3745c0, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | store | 0x3745bc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3745bc | 75 |
| expr_151 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0x98, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3745bc | 76 |
| expr_153 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x98, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3745bc | 77 |
| expr_155 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0x98, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3745bc | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x98, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3745bc | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3745c0 | 80 |
| expr_161 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3745c0 | 81 |
| expr_163 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3745c0 | 82 |
| expr_165 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (ram, 0x99a764, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3745c0 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3745c4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3745c4 | 85 |
| expr_171 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000167, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3745c4 | 86 |
| expr_173 | ExprNode | (unique, 0x100000b7, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3745c4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3745c8 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000203, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3745c8 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x40c8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3745c8 | 90 |
| expr_181 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3745c8 | 91 |
| expr_183 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3745c8 | 92 |
| expr_185 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (ram, 0x99a764, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3745c8 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3745c8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000203, 8) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3745cc | 95 |
| expr_191 | ExprNode | None (ram, 0x3745e8, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | load | 0x3745d0 | 96 |
| expr_193 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3745d0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3745d0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_198 | StmtNode | assignment | 0x3745d0 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_200 | StmtNode | call | 0x3745d8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x373e2c, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3745d8 | 101 |
| expr_203 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xab, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3745d8 | 102 |
| expr_205 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xab, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3745d8 | 103 |
| expr_207 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xab, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3745d8 | 104 |
| expr_209 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xab, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3745e4 | 105 |
| expr_211 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3745e4 | 106 |
| expr_213 | ExprNode | None (ram, 0x3745c8, 1), (unique, 0x31400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3745e8 | 107 |
| expr_215 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3745e8 | 108 |
| expr_217 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3745e8 | 109 |
| expr_219 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (ram, 0x99a764, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3745e8 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_222 | StmtNode | call | 0x3745f4 | 111 |
| expr_223 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x10000067, 8), (unique, 0x10000167, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3745f4 | 112 |
| expr_225 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xb5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3745f4 | 113 |
| expr_227 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xb5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3745f4 | 114 |
| expr_229 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xb5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3745f4 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3745f4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x95a6c8, 8) | — | — |
| stmt_234 | StmtNode | load | 0x3745f8 | 117 |
| expr_235 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3745f8 | 118 |
| expr_237 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3745f8 | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000167, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3745f8 | 120 |
| expr_241 | ExprNode | (unique, 0x100000cf, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3745f8 | 121 |
| expr_243 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x10000167, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3745f8 | 122 |
| expr_245 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | store | 0x374600 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (unique, 0x48400, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x374600 | 124 |
| expr_249 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xbe, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x374600 | 125 |
| expr_251 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xbe, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x374600 | 126 |
| expr_253 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xbe, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x374600 | 127 |
| expr_255 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbe, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x374600 | 128 |
| expr_257 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x374604 | 129 |
| expr_259 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_260 | StmtNode | load | 0x374604 | 130 |
| expr_261 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x374604 | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000167, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x374604 | 132 |
| expr_265 | ExprNode | (unique, 0x100000f7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x374604 | 133 |
| expr_267 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000167, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x374604 | 134 |
| expr_269 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | store | 0x374608 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x374608 | 136 |
| expr_273 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xc6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x374608 | 137 |
| expr_275 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xc6, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x374608 | 138 |
| expr_277 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xc6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x374608 | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x374608 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x374610 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x374614 | 142 |
| expr_285 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x270, 8) | — | — |
| stmt_286 | StmtNode | load | 0x374614 | 143 |
| expr_287 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x374614 | 144 |
| expr_289 | ExprNode | (unique, 0x10000213, 8) (ram, 0x99a358, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x374614 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37461c | 146 |
| expr_293 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (unique, 0x1000010f, 8) | — | — |
| stmt_294 | StmtNode | load | 0x37461c | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37461c | 148 |
| expr_297 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37461c | 149 |
| expr_299 | ExprNode | (unique, 0x10000223, 8) (ram, 0x99a358, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37461c | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_302 | StmtNode | call | 0x374620 | 151 |
| expr_303 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x10000167, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x374620 | 152 |
| expr_305 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xd9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x374620 | 153 |
| expr_307 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xd9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x374620 | 154 |
| expr_309 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xd9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x374620 | 155 |
| expr_311 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x374628 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x37462c | 157 |
| expr_315 | ExprNode | (ram, 0x99a6e8, 8) (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x374634 | 158 |
| expr_317 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000233, 8), (unique, 0x10000117, 8) | — | — |
| stmt_318 | StmtNode | load | 0x374634 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x374634 | 160 |
| expr_321 | ExprNode | (unique, 0x10000117, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x374634 | 161 |
| expr_323 | ExprNode | (unique, 0x1000018b, 4) (ram, 0x99a760, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x374634 | 162 |
| expr_325 | ExprNode | (unique, 0x10000233, 8) (ram, 0x99a358, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x374634 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x374638 | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x374638 | 165 |
| expr_331 | ExprNode | None (ram, 0x374654, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x374638 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x374638 | 167 |
| expr_335 | ExprNode | (register, 0x4048, 4) (unique, 0x10000187, 4), (unique, 0x1000018b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x374638 | 168 |
| expr_337 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x374638 | 169 |
| expr_339 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x374638 | 170 |
| expr_341 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (ram, 0x99a764, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x374638 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_344 | StmtNode | call | 0x37463c | 172 |
| expr_345 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x37463c | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x37463c | 174 |
| expr_349 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xee, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x37463c | 175 |
| expr_351 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x37463c | 176 |
| expr_353 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xee, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x37463c | 177 |
| expr_355 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x37463c | 178 |
| expr_357 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xee, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x37463c | 179 |
| expr_359 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (ram, 0x99a764, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x37463c | 180 |
| expr_361 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xee, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x37463c | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x37463c | 182 |
| expr_365 | ExprNode | (unique, 0x10000173, 4) (ram, 0x99a760, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x374644 | 183 |
| expr_367 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x37464c | 184 |
| expr_369 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (unique, 0x1000011f, 8) | — | — |
| stmt_370 | StmtNode | store | 0x37464c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x37464c | 186 |
| expr_373 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xfd, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x37464c | 187 |
| expr_375 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xfd, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x37464c | 188 |
| expr_377 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xfd, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x37464c | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfd, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x37464c | 190 |
| expr_381 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x37464c | 191 |
| expr_383 | ExprNode | (unique, 0x10000243, 8) (ram, 0x99a358, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x37464c | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x374654 | 193 |
| expr_387 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x374654 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_390 | StmtNode | assignment | 0x374654 | 195 |
| expr_391 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x374654 | 196 |
| expr_393 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x374654 | 197 |
| expr_395 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (ram, 0x99a764, 4), (ram, 0x99a764, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x374654 | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x374658 | 199 |
| expr_399 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (unique, 0x10000127, 8) | — | — |
| stmt_400 | StmtNode | load | 0x374658 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x374658 | 201 |
| expr_403 | ExprNode | (unique, 0x10000127, 8) (unique, 0xb700, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x374658 | 202 |
| expr_405 | ExprNode | (unique, 0x10000253, 8) (ram, 0x99a358, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x374658 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x37465c | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x37465c | 205 |
| expr_411 | ExprNode | None (ram, 0x374674, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | call | 0x374660 | 206 |
| expr_413 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x374660 | 207 |
| expr_415 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0x10f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x374660 | 208 |
| expr_417 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x10f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x374660 | 209 |
| expr_419 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0x10f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x374660 | 210 |
| expr_421 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x374668 | 211 |
| expr_423 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x374670 | 212 |
| expr_425 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (unique, 0x1000012f, 8) | — | — |
| stmt_426 | StmtNode | store | 0x374670 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x374670 | 214 |
| expr_429 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0x11e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x374670 | 215 |
| expr_431 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x11e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x374670 | 216 |
| expr_433 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0x11e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x374670 | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x374670 | 218 |
| expr_437 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x374670 | 219 |
| expr_439 | ExprNode | (unique, 0x10000263, 8) (ram, 0x99a358, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x374670 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x374674 | 221 |
| expr_443 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x374674 | 222 |
| expr_445 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x374674 | 223 |
| expr_447 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (ram, 0x99a764, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x374674 | 224 |
| expr_449 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x37467c | 225 |
| expr_451 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x374690 | 226 |
| expr_453 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99a764, 4), (const, 0xffffffff, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x374694 | 227 |
| expr_455 | ExprNode | (ram, 0x99a764, 4) (unique, 0x78c00, 4) | — | — |
| stmt_456 | StmtNode | return | 0x37469c | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x37469c | 229 |
| expr_459 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x37469c | 230 |
| expr_461 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x37469c | 231 |
| expr_463 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x37469c | 232 |
| expr_465 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x374534 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 1 | 0x374544 | (unique, 0x1000019b, 8) = (unique, 0x10000193, 8) + (unique, 0x1000006f, 8) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (unique, 0x1000006f, 8) | exact |
| 2 | 0x374544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x374544 | (unique, 0x1000006f, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x1000006f, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 4 | 0x374544 | (unique, 0x10000193, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000193, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x374544 | (unique, 0xc200, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019b, 8) | inferred |
| 6 | 0x374548 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x374548 | if ((unique, 0x31600, 1)) goto (ram, 0x374578, 1) |  | (ram, 0x374578, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x374548 | (unique, 0x1000018f, 4) = copy((ram, 0x99a760, 4)) | (unique, 0x1000018f, 4) | (ram, 0x99a760, 4) | inferred |
| 9 | 0x37454c | (unique, 0x100001ab, 8) = (unique, 0x100001a3, 8) + (const, 0x250, 8) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x250, 8) | exact |
| 10 | 0x37454c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x37454c | (unique, 0x100001a3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001a3, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x37454c | (unique, 0xc200, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ab, 8) | inferred |
| 13 | 0x374554 | (register, 0x4048, 8)((register, 0x4040, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4008, 4)... | inferred |
| 14 | 0x374554 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x3c, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x3c, 4) | inferred |
| 15 | 0x374554 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x3c, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x3c, 4) | inferred |
| 16 | 0x374554 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x3c, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x374554 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 18 | 0x374554 | (unique, 0x1000016f, 4) = copy((ram, 0x99a760, 4)) | (unique, 0x1000016f, 4) | (ram, 0x99a760, 4) | inferred |
| 19 | 0x37455c | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 20 | 0x374564 | (unique, 0x100001bb, 8) = (unique, 0x100001b3, 8) + (unique, 0x10000077, 8) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (unique, 0x10000077, 8) | exact |
| 21 | 0x374564 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 22 | 0x374564 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x4b, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x4b, 4) | inferred |
| 23 | 0x374564 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x4b, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x374564 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x4b, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x4b, 4) | inferred |
| 25 | 0x374564 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 26 | 0x374564 | (unique, 0x10000077, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x10000077, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 27 | 0x374564 | (unique, 0x100001b3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001b3, 8) | (ram, 0x99a358, 8) | inferred |
| 28 | 0x374564 | (unique, 0xc200, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bb, 8) | inferred |
| 29 | 0x374570 | (unique, 0x100001cb, 8) = (unique, 0x100001c3, 8) + (unique, 0x1000007f, 8) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (unique, 0x1000007f, 8) | exact |
| 30 | 0x374570 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 31 | 0x374570 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x58, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x58, 4) | inferred |
| 32 | 0x374570 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x58, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x58, 4) | inferred |
| 33 | 0x374570 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x58, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x58, 4) | inferred |
| 34 | 0x374570 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 35 | 0x374570 | (unique, 0x1000007f, 8) = (register, 0x4048, 8) + (const, 0x48, 8) | (unique, 0x1000007f, 8) | (register, 0x4048, 8), (const, 0x48, 8) | exact |
| 36 | 0x374570 | (unique, 0x100001c3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001c3, 8) | (ram, 0x99a358, 8) | inferred |
| 37 | 0x374570 | (unique, 0xbe00, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001cb, 8) | inferred |
| 38 | 0x374578 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 39 | 0x374578 | (unique, 0x100001db, 8) = (unique, 0x100001d3, 8) + (unique, 0xb700, 8) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (unique, 0xb700, 8) | exact |
| 40 | 0x374578 | (register, 0x4048, 4) = phi((unique, 0x1000018f, 4), (unique, 0x1000016f, 4)) | (register, 0x4048, 4) | (unique, 0x1000018f, 4), (unique, 0x1000016f, 4) | inferred |
| 41 | 0x374578 | (ram, 0x99a6e8, 8) = phi((ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | inferred |
| 42 | 0x374578 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 43 | 0x374578 | (ram, 0x99a764, 4) = phi((ram, 0x99a764, 4), (ram, 0x99a764, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (ram, 0x99a764, 4) | inferred |
| 44 | 0x374578 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 45 | 0x374578 | (unique, 0x10000167, 8) = copy((ram, 0x99a6e8, 8)) | (unique, 0x10000167, 8) | (ram, 0x99a6e8, 8) | inferred |
| 46 | 0x374578 | (unique, 0x100001d3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001d3, 8) | (ram, 0x99a358, 8) | inferred |
| 47 | 0x374578 | (unique, 0x22800, 8) = cast((unique, 0x100001db, 8)) | (unique, 0x22800, 8) | (unique, 0x100001db, 8) | inferred |
| 48 | 0x37457c | (unique, 0x100001e3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x37457c | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 50 | 0x37457c | (register, 0x4000, 8) = cast((unique, 0x100001e3, 8)) | (register, 0x4000, 8) | (unique, 0x100001e3, 8) | inferred |
| 51 | 0x374580 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x374580 | if ((unique, 0x31600, 1)) goto (ram, 0x374654, 1) |  | (ram, 0x374654, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x374584 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x374584 | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 55 | 0x374588 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 56 | 0x374588 | if ((unique, 0x31600, 1)) goto (ram, 0x37463c, 1) |  | (ram, 0x37463c, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x374588 | (unique, 0x1000017f, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000017f, 8) | (unique, 0x22800, 8) | inferred |
| 58 | 0x374598 | (unique, 0x100001eb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001eb, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 59 | 0x374598 | (register, 0x4058, 8) = phi((unique, 0x10000177, 8), (unique, 0x1000017f, 8)) | (register, 0x4058, 8) | (unique, 0x10000177, 8), (unique, 0x1000017f, 8) | inferred |
| 60 | 0x374598 | (register, 0x4058, 8) = cast((unique, 0x100001eb, 8)) | (register, 0x4058, 8) | (unique, 0x100001eb, 8) | inferred |
| 61 | 0x37459c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (unique, 0x22800, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x22800, 8) | inferred |
| 62 | 0x3745a0 | if ((register, 0x108, 1)) goto (ram, 0x374638, 1) |  | (ram, 0x374638, 1), (register, 0x108, 1) | inferred |
| 63 | 0x3745a0 | (unique, 0x10000187, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000187, 4) | (register, 0x4048, 4) | inferred |
| 64 | 0x3745a4 | (unique, 0x100001f3, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0x100001f3, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3745a4 | (register, 0x4060, 8) = cast((unique, 0x100001f3, 8)) | (register, 0x4060, 8) | (unique, 0x100001f3, 8) | inferred |
| 66 | 0x3745a8 | (register, 0x108, 1) = int_notequal((ram, 0x99a6e8, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (ram, 0x99a6e8, 8), (register, 0x4060, 8) | inferred |
| 67 | 0x3745ac | if ((register, 0x108, 1)) goto (ram, 0x374598, 1) |  | (ram, 0x374598, 1), (register, 0x108, 1) | inferred |
| 68 | 0x3745ac | (unique, 0x10000177, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000177, 8) | (register, 0x4058, 8) | inferred |
| 69 | 0x3745b0 | (unique, 0x100001fb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001fb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x3745b0 | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 71 | 0x3745b0 | (register, 0x4048, 8) = cast((unique, 0x100001fb, 8)) | (register, 0x4048, 8) | (unique, 0x100001fb, 8) | inferred |
| 72 | 0x3745b4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (ram, 0x99a6e8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (ram, 0x99a6e8, 8) | inferred |
| 73 | 0x3745b8 | if ((register, 0x108, 1)) goto (ram, 0x3745c0, 1) |  | (ram, 0x3745c0, 1), (register, 0x108, 1) | inferred |
| 74 | 0x3745bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 75 | 0x3745bc | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x98, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x98, 4) | inferred |
| 76 | 0x3745bc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x98, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x98, 4) | inferred |
| 77 | 0x3745bc | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x98, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x98, 4) | inferred |
| 78 | 0x3745bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x98, 4) | inferred |
| 79 | 0x3745bc | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3745c0 | (ram, 0x99a6e8, 8) = phi((ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | inferred |
| 81 | 0x3745c0 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 82 | 0x3745c0 | (ram, 0x99a764, 4) = phi((ram, 0x99a764, 4), (ram, 0x99a764, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (ram, 0x99a764, 4) | inferred |
| 83 | 0x3745c0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 84 | 0x3745c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 85 | 0x3745c4 | (register, 0x40c0, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x10, 8)) | (register, 0x40c0, 8) | (unique, 0x10000167, 8), (const, 0x10, 8) | inferred |
| 86 | 0x3745c4 | (unique, 0x100000b7, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3745c4 | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 88 | 0x3745c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000203, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000203, 8) | inferred |
| 89 | 0x3745c8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x40c8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x40c8, 8) | inferred |
| 90 | 0x3745c8 | (ram, 0x99a6e8, 8) = phi((ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | inferred |
| 91 | 0x3745c8 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 92 | 0x3745c8 | (ram, 0x99a764, 4) = phi((ram, 0x99a764, 4), (ram, 0x99a764, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (ram, 0x99a764, 4) | inferred |
| 93 | 0x3745c8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 94 | 0x3745c8 | (unique, 0x10000203, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x10000203, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 95 | 0x3745cc | if ((register, 0x108, 1)) goto (ram, 0x3745e8, 1) |  | (ram, 0x3745e8, 1), (register, 0x108, 1) | inferred |
| 96 | 0x3745d0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 97 | 0x3745d0 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3745d0 | (unique, 0x1000020b, 8) = ptradd((register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 99 | 0x3745d0 | (register, 0x4000, 8) = cast((unique, 0x1000020b, 8)) | (register, 0x4000, 8) | (unique, 0x1000020b, 8) | inferred |
| 100 | 0x3745d8 | (register, 0x4000, 4) = (ram, 0x373e2c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x373e2c, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x3745d8 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xab, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xab, 4) | inferred |
| 102 | 0x3745d8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xab, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xab, 4) | inferred |
| 103 | 0x3745d8 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xab, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xab, 4) | inferred |
| 104 | 0x3745d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xab, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xab, 4) | inferred |
| 105 | 0x3745e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31400, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 106 | 0x3745e4 | if ((unique, 0x31400, 1)) goto (ram, 0x3745c8, 1) |  | (ram, 0x3745c8, 1), (unique, 0x31400, 1) | inferred |
| 107 | 0x3745e8 | (ram, 0x99a6e8, 8) = phi((ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | inferred |
| 108 | 0x3745e8 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 109 | 0x3745e8 | (ram, 0x99a764, 4) = phi((ram, 0x99a764, 4), (ram, 0x99a764, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (ram, 0x99a764, 4) | inferred |
| 110 | 0x3745e8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 111 | 0x3745f4 | (ram, 0x3299a0, 8)((unique, 0x10000067, 8), (unique, 0x10000167, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x10000067, 8), (unique, 0x10000167, 8) | inferred |
| 112 | 0x3745f4 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xb5, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xb5, 4) | inferred |
| 113 | 0x3745f4 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xb5, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xb5, 4) | inferred |
| 114 | 0x3745f4 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xb5, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xb5, 4) | inferred |
| 115 | 0x3745f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 116 | 0x3745f4 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6c8, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x95a6c8, 8) | inferred |
| 117 | 0x3745f8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 118 | 0x3745f8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 119 | 0x3745f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000167, 8), (const, 0x20, 8) | inferred |
| 120 | 0x3745f8 | (unique, 0x100000cf, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 121 | 0x3745f8 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x20, 8)) | (unique, 0x100000d7, 8) | (unique, 0x10000167, 8), (const, 0x20, 8) | inferred |
| 122 | 0x3745f8 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 123 | 0x374600 | *((unique, 0x100000e7, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (unique, 0x48400, 8) | exact |
| 124 | 0x374600 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xbe, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xbe, 4) | inferred |
| 125 | 0x374600 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xbe, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xbe, 4) | inferred |
| 126 | 0x374600 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xbe, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xbe, 4) | inferred |
| 127 | 0x374600 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbe, 4) | inferred |
| 128 | 0x374600 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 129 | 0x374604 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 130 | 0x374604 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 131 | 0x374604 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000167, 8), (const, 0x20, 8) | inferred |
| 132 | 0x374604 | (unique, 0x100000f7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 133 | 0x374604 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x20, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000167, 8), (const, 0x20, 8) | inferred |
| 134 | 0x374604 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 135 | 0x374608 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 136 | 0x374608 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xc6, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xc6, 4) | inferred |
| 137 | 0x374608 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xc6, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xc6, 4) | inferred |
| 138 | 0x374608 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xc6, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xc6, 4) | inferred |
| 139 | 0x374608 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc6, 4) | inferred |
| 140 | 0x374608 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 141 | 0x374610 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 142 | 0x374614 | (unique, 0x1000021b, 8) = (unique, 0x10000213, 8) + (const, 0x270, 8) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x270, 8) | exact |
| 143 | 0x374614 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x374614 | (unique, 0x10000213, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000213, 8) | (ram, 0x99a358, 8) | inferred |
| 145 | 0x374614 | (unique, 0xc200, 8) = cast((unique, 0x1000021b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8) | inferred |
| 146 | 0x37461c | (unique, 0x1000022b, 8) = (unique, 0x10000223, 8) + (unique, 0x1000010f, 8) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (unique, 0x1000010f, 8) | exact |
| 147 | 0x37461c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x37461c | (unique, 0x1000010f, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x1000010f, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 149 | 0x37461c | (unique, 0x10000223, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000223, 8) | (ram, 0x99a358, 8) | inferred |
| 150 | 0x37461c | (unique, 0xc200, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8) | inferred |
| 151 | 0x374620 | (register, 0x4050, 8)((register, 0x4000, 8), (unique, 0x10000167, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x10000167, 8) | inferred |
| 152 | 0x374620 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xd9, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xd9, 4) | inferred |
| 153 | 0x374620 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xd9, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xd9, 4) | inferred |
| 154 | 0x374620 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xd9, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xd9, 4) | inferred |
| 155 | 0x374620 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 156 | 0x374628 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 157 | 0x37462c | (ram, 0x99a6e8, 8) = copy((const, 0x0, 8)) | (ram, 0x99a6e8, 8) | (const, 0x0, 8) | inferred |
| 158 | 0x374634 | (unique, 0x1000023b, 8) = (unique, 0x10000233, 8) + (unique, 0x10000117, 8) | (unique, 0x1000023b, 8) | (unique, 0x10000233, 8), (unique, 0x10000117, 8) | exact |
| 159 | 0x374634 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x374634 | (unique, 0x10000117, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000117, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 161 | 0x374634 | (unique, 0x1000018b, 4) = copy((ram, 0x99a760, 4)) | (unique, 0x1000018b, 4) | (ram, 0x99a760, 4) | inferred |
| 162 | 0x374634 | (unique, 0x10000233, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000233, 8) | (ram, 0x99a358, 8) | inferred |
| 163 | 0x374634 | (unique, 0xc200, 8) = cast((unique, 0x1000023b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023b, 8) | inferred |
| 164 | 0x374638 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x374638 | if ((unique, 0x31600, 1)) goto (ram, 0x374654, 1) |  | (ram, 0x374654, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x374638 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 167 | 0x374638 | (register, 0x4048, 4) = phi((unique, 0x10000187, 4), (unique, 0x1000018b, 4)) | (register, 0x4048, 4) | (unique, 0x10000187, 4), (unique, 0x1000018b, 4) | inferred |
| 168 | 0x374638 | (ram, 0x99a6e8, 8) = phi((ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | inferred |
| 169 | 0x374638 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 170 | 0x374638 | (ram, 0x99a764, 4) = phi((ram, 0x99a764, 4), (ram, 0x99a764, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (ram, 0x99a764, 4) | inferred |
| 171 | 0x374638 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 172 | 0x37463c | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x37463c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 174 | 0x37463c | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xee, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xee, 4) | inferred |
| 175 | 0x37463c | (ram, 0x99a6e8, 8) = phi((ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | inferred |
| 176 | 0x37463c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xee, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xee, 4) | inferred |
| 177 | 0x37463c | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 178 | 0x37463c | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xee, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xee, 4) | inferred |
| 179 | 0x37463c | (ram, 0x99a764, 4) = phi((ram, 0x99a764, 4), (ram, 0x99a764, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (ram, 0x99a764, 4) | inferred |
| 180 | 0x37463c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xee, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xee, 4) | inferred |
| 181 | 0x37463c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 182 | 0x37463c | (unique, 0x10000173, 4) = copy((ram, 0x99a760, 4)) | (unique, 0x10000173, 4) | (ram, 0x99a760, 4) | inferred |
| 183 | 0x374644 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 184 | 0x37464c | (unique, 0x1000024b, 8) = (unique, 0x10000243, 8) + (unique, 0x1000011f, 8) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (unique, 0x1000011f, 8) | exact |
| 185 | 0x37464c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 186 | 0x37464c | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xfd, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xfd, 4) | inferred |
| 187 | 0x37464c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xfd, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xfd, 4) | inferred |
| 188 | 0x37464c | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xfd, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xfd, 4) | inferred |
| 189 | 0x37464c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfd, 4) | inferred |
| 190 | 0x37464c | (unique, 0x1000011f, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x1000011f, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 191 | 0x37464c | (unique, 0x10000243, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000243, 8) | (ram, 0x99a358, 8) | inferred |
| 192 | 0x37464c | (unique, 0xc200, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024b, 8) | inferred |
| 193 | 0x374654 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 194 | 0x374654 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x10000173, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x10000173, 4) | inferred |
| 195 | 0x374654 | (ram, 0x99a6e8, 8) = phi((ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | inferred |
| 196 | 0x374654 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 197 | 0x374654 | (ram, 0x99a764, 4) = phi((ram, 0x99a764, 4), (ram, 0x99a764, 4), (ram, 0x99a764, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (ram, 0x99a764, 4), (ram, 0x99a764, 4) | inferred |
| 198 | 0x374654 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 199 | 0x374658 | (unique, 0x1000025b, 8) = (unique, 0x10000253, 8) + (unique, 0x10000127, 8) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (unique, 0x10000127, 8) | exact |
| 200 | 0x374658 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x374658 | (unique, 0x10000127, 8) = (unique, 0xb700, 8) + (const, 0x18, 8) | (unique, 0x10000127, 8) | (unique, 0xb700, 8), (const, 0x18, 8) | exact |
| 202 | 0x374658 | (unique, 0x10000253, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000253, 8) | (ram, 0x99a358, 8) | inferred |
| 203 | 0x374658 | (unique, 0xc200, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025b, 8) | inferred |
| 204 | 0x37465c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x37465c | if ((unique, 0x31600, 1)) goto (ram, 0x374674, 1) |  | (ram, 0x374674, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x374660 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x374660 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x10f, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x10f, 4) | inferred |
| 208 | 0x374660 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x10f, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x10f, 4) | inferred |
| 209 | 0x374660 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x10f, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x10f, 4) | inferred |
| 210 | 0x374660 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10f, 4) | inferred |
| 211 | 0x374668 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 212 | 0x374670 | (unique, 0x1000026b, 8) = (unique, 0x10000263, 8) + (unique, 0x1000012f, 8) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (unique, 0x1000012f, 8) | exact |
| 213 | 0x374670 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 214 | 0x374670 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x11e, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x11e, 4) | inferred |
| 215 | 0x374670 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x11e, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x11e, 4) | inferred |
| 216 | 0x374670 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x11e, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x11e, 4) | inferred |
| 217 | 0x374670 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11e, 4) | inferred |
| 218 | 0x374670 | (unique, 0x1000012f, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x1000012f, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 219 | 0x374670 | (unique, 0x10000263, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000263, 8) | (ram, 0x99a358, 8) | inferred |
| 220 | 0x374670 | (unique, 0xc200, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026b, 8) | inferred |
| 221 | 0x374674 | (ram, 0x99a6e8, 8) = phi((ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | inferred |
| 222 | 0x374674 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 223 | 0x374674 | (ram, 0x99a764, 4) = phi((ram, 0x99a764, 4), (ram, 0x99a764, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (ram, 0x99a764, 4) | inferred |
| 224 | 0x374674 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 225 | 0x37467c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 226 | 0x374690 | (unique, 0x78c00, 4) = (ram, 0x99a764, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99a764, 4), (const, 0xffffffff, 4) | exact |
| 227 | 0x374694 | (ram, 0x99a764, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99a764, 4) | (unique, 0x78c00, 4) | inferred |
| 228 | 0x37469c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 229 | 0x37469c | (ram, 0x99a6e8, 8) = copy((ram, 0x99a6e8, 8)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8) | inferred |
| 230 | 0x37469c | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 231 | 0x37469c | (ram, 0x99a764, 4) = copy((ram, 0x99a764, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4) | inferred |
| 232 | 0x37469c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x374510\n0x374548"]
    BB1["Block 1\n0x37454c\n0x374574"]
    BB2["Block 2\n0x374578\n0x374580"]
    BB3["Block 3\n0x374584\n0x374588"]
    BB4["Block 4\n0x374598\n0x3745a0"]
    BB5["Block 5\n0x3745a4\n0x3745ac"]
    BB6["Block 6\n0x3745b0\n0x3745b8"]
    BB7["Block 7\n0x3745bc\n0x3745bc"]
    BB8["Block 8\n0x3745c0\n0x3745c4"]
    BB9["Block 9\n0x3745c8\n0x3745cc"]
    BB10["Block 10\n0x3745d0\n0x3745e4"]
    BB11["Block 11\n0x3745e8\n0x374634"]
    BB12["Block 12\n0x374638\n0x374638"]
    BB13["Block 13\n0x37463c\n0x374650"]
    BB14["Block 14\n0x374654\n0x37465c"]
    BB15["Block 15\n0x374660\n0x374670"]
    BB16["Block 16\n0x374674\n0x37469c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x374510 | 0x374548 | 0 | 2 |
| 1 | 0x37454c | 0x374574 | 1 | 1 |
| 2 | 0x374578 | 0x374580 | 2 | 2 |
| 3 | 0x374584 | 0x374588 | 1 | 2 |
| 4 | 0x374598 | 0x3745a0 | 2 | 2 |
| 5 | 0x3745a4 | 0x3745ac | 1 | 2 |
| 6 | 0x3745b0 | 0x3745b8 | 1 | 2 |
| 7 | 0x3745bc | 0x3745bc | 1 | 1 |
| 8 | 0x3745c0 | 0x3745c4 | 2 | 1 |
| 9 | 0x3745c8 | 0x3745cc | 2 | 2 |
| 10 | 0x3745d0 | 0x3745e4 | 1 | 2 |
| 11 | 0x3745e8 | 0x374634 | 2 | 1 |
| 12 | 0x374638 | 0x374638 | 2 | 2 |
| 13 | 0x37463c | 0x374650 | 2 | 1 |
| 14 | 0x374654 | 0x37465c | 3 | 2 |
| 15 | 0x374660 | 0x374670 | 1 | 1 |
| 16 | 0x374674 | 0x37469c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x374510\n0x37454b"]
    BB1["Block 1\n0x37454c\n0x374577"]
    BB2["Block 2\n0x374578\n0x374583"]
    BB3["Block 3\n0x374584\n0x37458b"]
    BB4["Block 4\n0x37458c\n0x374597"]
    BB5["Block 5\n0x374598\n0x3745a3"]
    BB6["Block 6\n0x3745a4\n0x3745af"]
    BB7["Block 7\n0x3745b0\n0x3745bb"]
    BB8["Block 8\n0x3745bc\n0x3745bf"]
    BB9["Block 9\n0x3745c0\n0x3745c7"]
    BB10["Block 10\n0x3745c8\n0x3745cf"]
    BB11["Block 11\n0x3745d0\n0x3745e7"]
    BB12["Block 12\n0x3745e8\n0x374637"]
    BB13["Block 13\n0x374638\n0x37463b"]
    BB14["Block 14\n0x37463c\n0x374653"]
    BB15["Block 15\n0x374654\n0x37465f"]
    BB16["Block 16\n0x374660\n0x374673"]
    BB17["Block 17\n0x374674\n0x37469f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x374510 | 0x37454b | 15 |
| 1 | 0x37454c | 0x374577 | 11 |
| 2 | 0x374578 | 0x374583 | 3 |
| 3 | 0x374584 | 0x37458b | 2 |
| 4 | 0x37458c | 0x374597 | 3 |
| 5 | 0x374598 | 0x3745a3 | 3 |
| 6 | 0x3745a4 | 0x3745af | 3 |
| 7 | 0x3745b0 | 0x3745bb | 3 |
| 8 | 0x3745bc | 0x3745bf | 1 |
| 9 | 0x3745c0 | 0x3745c7 | 2 |
| 10 | 0x3745c8 | 0x3745cf | 2 |
| 11 | 0x3745d0 | 0x3745e7 | 6 |
| 12 | 0x3745e8 | 0x374637 | 20 |
| 13 | 0x374638 | 0x37463b | 1 |
| 14 | 0x37463c | 0x374653 | 6 |
| 15 | 0x374654 | 0x37465f | 3 |
| 16 | 0x374660 | 0x374673 | 5 |
| 17 | 0x374674 | 0x37469f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 4 | 12 |
| 3 | 13 |
| 2 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |
| parameter | instance | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x373e2c, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| global_write | addr: (unique, 0x100000e7, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwTextureClose["_rwTextureClose"]
    None_callee[""]
    _rwTextureClose --->|"indirect"| None_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _rwTextureClose -->|"call"| RwTextureDestroy_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    _rwTextureClose -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    _rwTextureClose --->|"indirect"| None_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rwTextureClose -->|"call"| RwFreeListDestroy_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rwTextureClose -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x374554` | Yes | No |  |
| `RwTextureDestroy` | `—` | `0x373e2c` | `0x3745d8` | No | No |  |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x3745f4` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x374620` | Yes | No |  |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x37463c` | No | Yes | RwFreeListDestroy |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x374660` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a790` | — | — | DATA | No | Yes |
| `0x868e68` | — | — | INDIRECTION | No | Yes |
| `0x890370` | — | — | DATA | No | Yes |
| `0x36f3b8` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | _rwTextureClose | — | WRITE | Yes | Yes |
