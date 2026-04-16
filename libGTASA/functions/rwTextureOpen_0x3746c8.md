# Function: `_rwTextureOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3746c8` |
| **Signature** | `void * _rwTextureOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x3746c8` .. `0x37490f` |

## Function Metadata

**Comment:**

batextur.cpp:3497
DWARF DIE: f2c65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3746c8
 * Signature: void * _rwTextureOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: long | long
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: void * | void
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* batextur.cpp:3497
   DWARF DIE: f2c65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwTextureOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  RwLLLink *pRVar1;
  void *pvVar2;
  RwFreeList *pRVar3;
  RwTexDictionary *object;
  long lVar4;
  long lVar5;
  
  _ZL13textureModule_0 = offset;
  pRVar3 = RwFreeListCreateAndPreallocateSpace
                     (textureTKList.sizeOfStruct,_rwTextureFreeListBlockSize,8,
                      _rwTextureFreeListPreallocBlocks,&_rwTextureFreeList);
  lVar5 = (long)_ZL13textureModule_0;
  *(RwFreeList **)((long)RwEngineInstance + lVar5 + 0x10) = pRVar3;
  if (*(long *)((long)RwEngineInstance + lVar5 + 0x10) != 0) {
    pRVar3 = RwFreeListCreateAndPreallocateSpace
                       (texDictTKList.sizeOfStruct,_rwTexDictionaryFreeListBlockSize,8,
                        _rwTexDictionaryFreeListPreallocBlocks,&_rwTexDictionaryFreeList);
    lVar4 = (long)_ZL13textureModule_0;
    *(RwFreeList **)((long)RwEngineInstance + lVar4 + 0x18) = pRVar3;
    lVar5 = (long)RwEngineInstance + lVar4;
    if (*(long *)(lVar5 + 0x18) == 0) {
      pRVar3 = *(RwFreeList **)(lVar5 + 0x10);
    }
    else {
      *(long *)lVar5 = lVar5;
      *(long *)((long)RwEngineInstance + lVar4 + 8) = (long)RwEngineInstance + lVar4;
                    /* Begin: inline RwTexDictionary * RwTexDictionaryCreate(void) */
      _ZL13textureModule_1 = _ZL13textureModule_1 + 1;
      object = (RwTexDictionary *)
               (**(code **)((long)RwEngineInstance + 0x268))
                         (*(undefined8 *)((long)RwEngineInstance + lVar4 + 0x18));
      if (object != (RwTexDictionary *)0x0) {
        (object->object).parent = (void *)0x0;
        (object->object).type = '\x06';
        pvVar2 = RwEngineInstance;
        (object->object).subType = '\0';
        (object->object).flags = '\0';
        (object->object).privateFlags = '\0';
        lVar5 = (long)_ZL13textureModule_0;
        pRVar1 = (RwLLLink *)((long)RwEngineInstance + lVar5);
        (object->lInInstance).next = pRVar1->next;
        (object->lInInstance).prev = pRVar1;
        *(RwLLLink **)(*(long *)((long)pvVar2 + lVar5) + 8) = &object->lInInstance;
        *(RwLLLink **)((long)pvVar2 + lVar5) = &object->lInInstance;
        (object->texturesInDict).link.next = &(object->texturesInDict).link;
        (object->texturesInDict).link.prev = &(object->texturesInDict).link;
        _rwPluginRegistryInitObject(&texDictTKList,object);
      }
      lVar5 = (long)_ZL13textureModule_0;
      dummyTexDict = object;
      *(RwTexDictionary **)((long)RwEngineInstance + lVar5 + 0x20) = object;
      if (*(long *)((long)RwEngineInstance + lVar5 + 0x20) != 0) {
        *(undefined4 *)((long)RwEngineInstance + lVar5 + 0x38) = 0;
                    /* Begin: inline RwBool RwTextureSetFindCallBack(RwTextureCallBackFind callBack)
                        */
        *(undefined4 *)((long)RwEngineInstance + lVar5 + 0x3c) = 0;
        *(code **)((long)RwEngineInstance + lVar5 + 0x30) = TextureDefaultFind;
                    /* Begin: inline RwBool RwTextureSetReadCallBack(RwTextureCallBackRead
                       fpCallBack) */
        *(code **)((long)RwEngineInstance + lVar5 + 0x28) = TextureDefaultRead;
                    /* Begin: inline RwBool
                       RwTextureSetMipmapGenerationCallBack(RwTextureCallBackMipmapGeneration
                       callback) */
        *(code **)((long)RwEngineInstance + lVar5 + 0x50) = TextureRasterDefaultBuildMipmaps;
                    /* Begin: inline RwBool
                       RwTextureSetMipmapNameCallBack(RwTextureCallBackMipmapName callback) */
        *(code **)((long)RwEngineInstance + lVar5 + 0x58) = TextureDefaultMipmapName;
        *(undefined8 *)((long)RwEngineInstance + lVar5 + 0x40) = 0;
        *(undefined2 *)((long)RwEngineInstance + lVar5 + 0x48) = 0;
        return instance;
      }
      RwFreeListDestroy(*(RwFreeList **)((long)RwEngineInstance + lVar5 + 0x18));
      lVar5 = (long)_ZL13textureModule_0;
      *(undefined8 *)((long)RwEngineInstance + lVar5 + 0x18) = 0;
      pRVar3 = *(RwFreeList **)((long)RwEngineInstance + lVar5 + 0x10);
    }
    RwFreeListDestroy(pRVar3);
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x10) = 0;
  }
  return (void *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x374710` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (ram, 0x95a6a8, 4), (ram, 0x95a6e8, 4), (const, 0...` | Direct function call |
| 1 | `0x374710` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x374710` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x374710` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x374710` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x374710` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x374710` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(unique, 0x100001f1, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x374710` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x374710` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x374710` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x374710` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x374710` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x99a6f0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x374710` | **COPY** | `(unique, 0x100001f1, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 13 | `0x37471c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x374728` | **INT_ADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (unique, 0x10000070, 8)` | Integer addition |
| 15 | `0x374728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 16 | `0x374728` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x374728` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x374728` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x374728` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x374728` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x374728` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x374728` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x374728` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x374728` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x374728` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x374728` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 27 | `0x374728` | **CAST** | `(unique, 0x100001f5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 28 | `0x374728` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 29 | `0x374734` | **INT_ADD** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (unique, 0x10000078, 8)` | Integer addition |
| 30 | `0x374734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x374734` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 32 | `0x374734` | **CAST** | `(unique, 0x10000205, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 33 | `0x374734` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 34 | `0x374738` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x374738` | **CBRANCH** | `` | `(ram, 0x3748b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x374764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (ram, 0x95a6c8, 4), (ram, 0x95a6f0, 4), (const, 0...` | Direct function call |
| 37 | `0x374764` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x374764` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x374764` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x374764` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x374764` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x374764` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x374764` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x374764` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x374764` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x374764` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x374764` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x99a728, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x37476c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x374774` | **INT_ADD** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (unique, 0x10000080, 8)` | Integer addition |
| 50 | `0x374774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 51 | `0x374774` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x374774` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x374774` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x374774` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x374774` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x374774` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x374774` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x374774` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x374774` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x374774` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x374774` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 62 | `0x374774` | **CAST** | `(unique, 0x10000215, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 63 | `0x374774` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 64 | `0x37477c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000225, 8), (register, 0x4040, 8)` | Integer addition |
| 65 | `0x37477c` | **CAST** | `(unique, 0x10000225, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 66 | `0x374780` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8)` | Integer addition |
| 67 | `0x374780` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x374780` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 69 | `0x374784` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x374784` | **CBRANCH** | `` | `(ram, 0x3748b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x374788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 72 | `0x374788` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x374788` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x374788` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x374788` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x374788` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x374788` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x374788` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x374788` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x374788` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x374788` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x374788` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 83 | `0x374794` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000245, 8), (register, 0x4040, 8)` | Integer addition |
| 84 | `0x374794` | **CAST** | `(unique, 0x10000245, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 85 | `0x374798` | **INT_ADD** | `(unique, 0x1000024d, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer addition |
| 86 | `0x374798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 87 | `0x374798` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x374798` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x374798` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x374798` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x374798` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x374798` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x374798` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x374798` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x374798` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x374798` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x374798` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000024d, 8)` | Type cast without changing bit representation |
| 98 | `0x3747a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a764, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x3747b0` | **INT_ADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x268, 8)` | Integer addition |
| 100 | `0x3747b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x3747b0` | **CAST** | `(unique, 0x10000255, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 102 | `0x3747b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 103 | `0x3747b4` | **INT_ADD** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (unique, 0x10000088, 8)` | Integer addition |
| 104 | `0x3747b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x3747b4` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 106 | `0x3747b4` | **CAST** | `(unique, 0x10000265, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 107 | `0x3747b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 108 | `0x3747b8` | **CALLIND** | `(unique, 0x10000275, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 109 | `0x3747b8` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3747b8` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3747b8` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3747b8` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3747b8` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3747b8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3747b8` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(unique, 0x22f00, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3747b8` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3747b8` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3747b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3747b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 120 | `0x3747c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x3747c0` | **CBRANCH** | `` | `(ram, 0x37480c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3747c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x3747c8` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3747c8` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3747c8` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3747c8` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3747c8` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3747c8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3747c8` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3747c8` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3747c8` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3747c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3747c8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3747c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3747cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x6, 1)` | Store value to memory address |
| 136 | `0x3747cc` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3747cc` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3747cc` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3747cc` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3747cc` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3747cc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3747cc` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3747cc` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3747cc` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3747cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3747cc` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3747cc` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3747cc` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3747cc` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3747cc` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3747cc` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3747cc` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3747cc` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3747cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 1)` | Store value to memory address |
| 155 | `0x3747cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 1)` | Store value to memory address |
| 156 | `0x3747cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x3747cc` | **COPY** | `(unique, 0x100001e1, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 158 | `0x3747d4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 159 | `0x3747d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3747e4` | **INT_ADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (register, 0x4048, 8)` | Integer addition |
| 161 | `0x3747e4` | **CAST** | `(unique, 0x1000027d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 162 | `0x3747e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 163 | `0x3747e8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 164 | `0x3747e8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3747ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x4058, 8)` | Store value to memory address |
| 166 | `0x3747ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 167 | `0x3747ec` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3747ec` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3747ec` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3747ec` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3747ec` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3747ec` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3747ec` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3747ec` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3747ec` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3747ec` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3747ec` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3747ec` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3747ec` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3747ec` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3747ec` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3747ec` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3747ec` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3747ec` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3747ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3747ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3747ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3747ec` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3747ec` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3747ec` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3747f0` | **INT_ADD** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (register, 0x4048, 8)` | Integer addition |
| 192 | `0x3747f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 193 | `0x3747f0` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 194 | `0x3747f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000295, 8)` | Type cast without changing bit representation |
| 195 | `0x3747f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3747f8` | **INT_ADD** | `(unique, 0x1000029d, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 197 | `0x3747f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 198 | `0x3747f8` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3747f8` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3747f8` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3747f8` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3747f8` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3747f8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3747f8` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3747f8` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3747f8` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3747f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3747f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 209 | `0x3747fc` | **INT_ADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (register, 0x4048, 8)` | Integer addition |
| 210 | `0x3747fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 211 | `0x3747fc` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3747fc` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3747fc` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3747fc` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3747fc` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3747fc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3747fc` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3747fc` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3747fc` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3747fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3747fc` | **CAST** | `(unique, 0x100002a5, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 222 | `0x3747fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 223 | `0x374800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (unique, 0x100002b5, 8)` | Store value to memory address |
| 224 | `0x374800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002bd, 8)` | Store value to memory address |
| 225 | `0x374800` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x374800` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x374800` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x374800` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x374800` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x374800` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x374800` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x374800` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x374800` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x374800` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x374800` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x374800` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x374800` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x374800` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x374800` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x374800` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x374800` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x374800` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x374800` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x374800` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x374800` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x374800` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x374800` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x374800` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x374800` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x374800` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x374800` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x374800` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x374808` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000058, 8), (register, 0x4000, 8)` | Direct function call |
| 254 | `0x374808` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x374808` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x374808` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x374808` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x374808` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x374808` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x374808` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x374808` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x374808` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x374808` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x374808` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x95a6c8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x37480c` | **MULTIEQUAL** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (ram, 0x95a6e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x37480c` | **MULTIEQUAL** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (ram, 0x95a6ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x37480c` | **MULTIEQUAL** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (ram, 0x95a6f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x37480c` | **MULTIEQUAL** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (ram, 0x95a6f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x37480c` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x37480c` | **MULTIEQUAL** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (ram, 0x99a764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x37480c` | **MULTIEQUAL** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (ram, 0x95a6a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x37480c` | **MULTIEQUAL** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (ram, 0x95a6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x37480c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x374810` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 275 | `0x374820` | **INT_ADD** | `(unique, 0x100002cd, 8)` | `(unique, 0x100002c5, 8), (unique, 0x10000100, 8)` | Integer addition |
| 276 | `0x374820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 277 | `0x374820` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x374820` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x374820` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x374820` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x374820` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(unique, 0x100001e9, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x374820` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x374820` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x374820` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x374820` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x374820` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x374820` | **INT_ADD** | `(unique, 0x10000100, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 288 | `0x374820` | **COPY** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 289 | `0x374820` | **CAST** | `(unique, 0x100002c5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 290 | `0x374820` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8)` | Type cast without changing bit representation |
| 291 | `0x37482c` | **INT_ADD** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (unique, 0x10000108, 8)` | Integer addition |
| 292 | `0x37482c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x37482c` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 294 | `0x37482c` | **CAST** | `(unique, 0x100002d5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 295 | `0x37482c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002dd, 8)` | Type cast without changing bit representation |
| 296 | `0x374830` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 297 | `0x374830` | **CBRANCH** | `` | `(ram, 0x3748c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 298 | `0x374834` | **INT_ADD** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (unique, 0x10000110, 8)` | Integer addition |
| 299 | `0x374834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 300 | `0x374834` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x374834` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x374834` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x374834` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x374834` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x374834` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x374834` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x374834` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x374834` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x374834` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x374834` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 311 | `0x374834` | **CAST** | `(unique, 0x100002e5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 312 | `0x374834` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ed, 8)` | Type cast without changing bit representation |
| 313 | `0x374848` | **INT_ADD** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (unique, 0x10000120, 8)` | Integer addition |
| 314 | `0x374848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 315 | `0x374848` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x374848` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x374848` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x374848` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x374848` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x374848` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x374848` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x374848` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x374848` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x374848` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x374848` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Integer addition |
| 326 | `0x374848` | **CAST** | `(unique, 0x100002f5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 327 | `0x374848` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 328 | `0x374854` | **INT_ADD** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (unique, 0x10000128, 8)` | Integer addition |
| 329 | `0x374854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000038, 8)` | Store value to memory address |
| 330 | `0x374854` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x374854` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x374854` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x374854` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x374854` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x374854` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x374854` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x374854` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x374854` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x374854` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x374854` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x374910, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x374854` | **INT_ADD** | `(unique, 0x10000128, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 342 | `0x374854` | **CAST** | `(unique, 0x10000305, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 343 | `0x374854` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000030d, 8)` | Type cast without changing bit representation |
| 344 | `0x374868` | **INT_ADD** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (unique, 0x10000130, 8)` | Integer addition |
| 345 | `0x374868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000040, 8)` | Store value to memory address |
| 346 | `0x374868` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x374868` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x374868` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x374868` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x374868` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x374868` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x374868` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x374868` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x374868` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x374868` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x374868` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x374a58, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x374868` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 358 | `0x374868` | **CAST** | `(unique, 0x10000315, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 359 | `0x374868` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000031d, 8)` | Type cast without changing bit representation |
| 360 | `0x37487c` | **INT_ADD** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (unique, 0x10000138, 8)` | Integer addition |
| 361 | `0x37487c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000048, 8)` | Store value to memory address |
| 362 | `0x37487c` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x37487c` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x37487c` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x37487c` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x37487c` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x37487c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x37487c` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x37487c` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x37487c` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x37487c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x37487c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x375400, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x37487c` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer addition |
| 374 | `0x37487c` | **CAST** | `(unique, 0x10000325, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 375 | `0x37487c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000032d, 8)` | Type cast without changing bit representation |
| 376 | `0x374890` | **INT_ADD** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000335, 8), (unique, 0x10000140, 8)` | Integer addition |
| 377 | `0x374890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000050, 8)` | Store value to memory address |
| 378 | `0x374890` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x374890` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x374890` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x374890` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x374890` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x374890` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x374890` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x374890` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x374890` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x374890` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x374890` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x3756b0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x374890` | **INT_ADD** | `(unique, 0x10000140, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer addition |
| 390 | `0x374890` | **CAST** | `(unique, 0x10000335, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 391 | `0x374890` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 392 | `0x37489c` | **INT_ADD** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000345, 8), (unique, 0x10000148, 8)` | Integer addition |
| 393 | `0x37489c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 394 | `0x37489c` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x37489c` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x37489c` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x37489c` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x37489c` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x37489c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x37489c` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x37489c` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x37489c` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x37489c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x37489c` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 405 | `0x37489c` | **CAST** | `(unique, 0x10000345, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 406 | `0x37489c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000034d, 8)` | Type cast without changing bit representation |
| 407 | `0x3748a8` | **INT_ADD** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (unique, 0x10000150, 8)` | Integer addition |
| 408 | `0x3748a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 409 | `0x3748a8` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3748a8` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3748a8` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3748a8` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3748a8` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3748a8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3748a8` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3748a8` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3748a8` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3748a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3748a8` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 420 | `0x3748a8` | **CAST** | `(unique, 0x10000355, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 421 | `0x3748a8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000035d, 8)` | Type cast without changing bit representation |
| 422 | `0x3748b8` | **INT_ADD** | `(unique, 0x10000235, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 423 | `0x3748b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x3748b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 425 | `0x3748bc` | **BRANCH** | `` | `(ram, 0x3748e4, 1)` | Unconditional jump to target address |
| 426 | `0x3748c0` | **INT_ADD** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (unique, 0x10000118, 8)` | Integer addition |
| 427 | `0x3748c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 428 | `0x3748c0` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 429 | `0x3748c0` | **CAST** | `(unique, 0x10000365, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 430 | `0x3748c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000036d, 8)` | Type cast without changing bit representation |
| 431 | `0x3748c4` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 432 | `0x3748c4` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3748c4` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x3748c4` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x3748c4` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3748c4` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3748c4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x3748c4` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x3748c4` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x3748c4` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3748c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x3748cc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 443 | `0x3748d4` | **INT_ADD** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (unique, 0x10000158, 8)` | Integer addition |
| 444 | `0x3748d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 445 | `0x3748d4` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x3748d4` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x3748d4` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x3748d4` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3748d4` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3748d4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3748d4` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3748d4` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3748d4` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3748d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3748d4` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 456 | `0x3748d4` | **CAST** | `(unique, 0x10000375, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 457 | `0x3748d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000037d, 8)` | Type cast without changing bit representation |
| 458 | `0x3748e0` | **INT_ADD** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (unique, 0x10000160, 8)` | Integer addition |
| 459 | `0x3748e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x3748e0` | **INT_ADD** | `(unique, 0x10000160, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 461 | `0x3748e0` | **CAST** | `(unique, 0x10000385, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 462 | `0x3748e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000038d, 8)` | Type cast without changing bit representation |
| 463 | `0x3748e4` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 464 | `0x3748e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x3748e4` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3748e4` | **MULTIEQUAL** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (ram, 0x95a6e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x3748e4` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3748e4` | **MULTIEQUAL** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (ram, 0x95a6ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x3748e4` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3748e4` | **MULTIEQUAL** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (ram, 0x95a6f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3748e4` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3748e4` | **MULTIEQUAL** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (ram, 0x95a6f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3748e4` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3748e4` | **MULTIEQUAL** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x3748e4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3748e4` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3748e4` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3748e4` | **MULTIEQUAL** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (ram, 0x99a764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3748e4` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3748e4` | **MULTIEQUAL** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (ram, 0x95a6a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3748e4` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3748e4` | **MULTIEQUAL** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (ram, 0x95a6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3748e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3748e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3748ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 486 | `0x3748f8` | **INT_ADD** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (unique, 0x10000168, 8)` | Integer addition |
| 487 | `0x3748f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 488 | `0x3748f8` | **INDIRECT** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3748f8` | **INDIRECT** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3748f8` | **INDIRECT** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3748f8` | **INDIRECT** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x3748f8` | **INDIRECT** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3748f8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3748f8` | **INDIRECT** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3748f8` | **INDIRECT** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3748f8` | **INDIRECT** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3748f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3748f8` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 499 | `0x3748f8` | **CAST** | `(unique, 0x10000395, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 500 | `0x3748f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8)` | Type cast without changing bit representation |
| 501 | `0x3748fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 502 | `0x3748fc` | **MULTIEQUAL** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4), (ram, 0x95a6e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x3748fc` | **MULTIEQUAL** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4), (ram, 0x95a6ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x3748fc` | **MULTIEQUAL** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4), (ram, 0x95a6f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x3748fc` | **MULTIEQUAL** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4), (ram, 0x95a6f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3748fc` | **MULTIEQUAL** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x3748fc` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x3748fc` | **MULTIEQUAL** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4), (ram, 0x99a764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x3748fc` | **MULTIEQUAL** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4), (ram, 0x95a6a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x3748fc` | **MULTIEQUAL** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4), (ram, 0x95a6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x3748fc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3748fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 513 | `0x37490c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 514 | `0x37490c` | **COPY** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4)` | Direct copy/assignment of a value |
| 515 | `0x37490c` | **COPY** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4)` | Direct copy/assignment of a value |
| 516 | `0x37490c` | **COPY** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4)` | Direct copy/assignment of a value |
| 517 | `0x37490c` | **COPY** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4)` | Direct copy/assignment of a value |
| 518 | `0x37490c` | **COPY** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8)` | Direct copy/assignment of a value |
| 519 | `0x37490c` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 520 | `0x37490c` | **COPY** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4)` | Direct copy/assignment of a value |
| 521 | `0x37490c` | **COPY** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4)` | Direct copy/assignment of a value |
| 522 | `0x37490c` | **COPY** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4)` | Direct copy/assignment of a value |
| 523 | `0x37490c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 524 | `0x37490c` | **COPY** | `(ram, 0x95a6e8, 4)` | `(ram, 0x95a6e8, 4)` | Direct copy/assignment of a value |
| 525 | `0x37490c` | **COPY** | `(ram, 0x95a6ec, 4)` | `(ram, 0x95a6ec, 4)` | Direct copy/assignment of a value |
| 526 | `0x37490c` | **COPY** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4)` | Direct copy/assignment of a value |
| 527 | `0x37490c` | **COPY** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4)` | Direct copy/assignment of a value |
| 528 | `0x37490c` | **COPY** | `(ram, 0x99a6e8, 8)` | `(ram, 0x99a6e8, 8)` | Direct copy/assignment of a value |
| 529 | `0x37490c` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 530 | `0x37490c` | **COPY** | `(ram, 0x99a764, 4)` | `(ram, 0x99a764, 4)` | Direct copy/assignment of a value |
| 531 | `0x37490c` | **COPY** | `(ram, 0x95a6a8, 4)` | `(ram, 0x95a6a8, 4)` | Direct copy/assignment of a value |
| 532 | `0x37490c` | **COPY** | `(ram, 0x95a6c8, 4)` | `(ram, 0x95a6c8, 4)` | Direct copy/assignment of a value |
| 533 | `0x37490c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 534 | `0x37490c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | ? | — | 114 | 1149 | 1035 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 129 | 1208 | 1079 |
| lVar5 | (register, 0x4040, 8) | ? | — | 253 | 1174 | 921 |
| lVar5 | (register, 0x4048, 8) | ? | — | 60 | 1147 | 1087 |
| lVar5 | (register, 0x4048, 8) | ? | — | 194 | 237 | 43 |
| lVar5 | (register, 0x4048, 8) | ? | — | 426 | 1176 | 750 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 54 | 71 | 17 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 109 | 123 | 14 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 449 | 615 | 166 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 447 | 615 | 168 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 467 | 615 | 148 |
| object | (register, 0x4000, 8) | ? | — | 180 | 1215 | 1035 |
| instance | (register, 0x4000, 8) | ? | — | 1127 | 1127 | 0 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 218 | 1217 | 999 |
| offset | (register, 0x4008, 4) | ? | — | 1198 | 1198 | 0 |
| pvVar2 | (unique, 0x100001e1, 8) | ? | — | 1196 | 1221 | 25 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RwFreeList * | (register, 0x4000, 8) |
| pRVar3 | RwFreeList * | (register, 0x4000, 8) |
| pRVar3 | RwFreeList * | (register, 0x4000, 8) |
| pRVar3 | RwFreeList * | (register, 0x4000, 8) |
| pRVar3 | RwFreeList * | (register, 0x4000, 8) |
| object | RwTexDictionary * | (register, 0x4000, 8) |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4000, 8) | 0x3748e4 | CALL@0x3748e4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 66

## Decompiler AST

Nodes: 1081 | Edges: 1080

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3746c8 | — |
| block_1 | BlockNode | B1 | 0x37473c | — |
| block_2 | BlockNode | B2 | 0x3748b8 | — |
| block_3 | BlockNode | B3 | 0x374788 | — |
| block_4 | BlockNode | B4 | 0x3747c4 | — |
| block_5 | BlockNode | B5 | 0x37480c | — |
| block_6 | BlockNode | B6 | 0x374834 | — |
| block_7 | BlockNode | B7 | 0x3748c0 | — |
| block_8 | BlockNode | B8 | 0x3748e4 | — |
| block_9 | BlockNode | B9 | 0x3748fc | — |
| stmt_0 | StmtNode | call | 0x374710 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (ram, 0x95a6a8, 4), (ram, 0x95a6e8,... | — | — |
| stmt_2 | StmtNode | assignment | 0x374710 | 1 |
| expr_3 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0x36, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x374710 | 2 |
| expr_5 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0x36, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x374710 | 3 |
| expr_7 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0x36, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x374710 | 4 |
| expr_9 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x374710 | 5 |
| expr_11 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x374710 | 6 |
| expr_13 | ExprNode | (ram, 0x99a760, 4) (unique, 0x100001f1, 4), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x374710 | 7 |
| expr_15 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x374710 | 8 |
| expr_17 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x374710 | 9 |
| expr_19 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x374710 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x374710 | 11 |
| expr_23 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x99a6f0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x374710 | 12 |
| expr_25 | ExprNode | (unique, 0x100001f1, 4) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37471c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x374728 | 14 |
| expr_29 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (unique, 0x10000070, 8) | — | — |
| stmt_30 | StmtNode | store | 0x374728 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x374728 | 16 |
| expr_33 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0x47, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x374728 | 17 |
| expr_35 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0x47, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x374728 | 18 |
| expr_37 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x374728 | 19 |
| expr_39 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0x47, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x374728 | 20 |
| expr_41 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0x47, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x374728 | 21 |
| expr_43 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x47, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x374728 | 22 |
| expr_45 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0x47, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x374728 | 23 |
| expr_47 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x374728 | 24 |
| expr_49 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x374728 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x374728 | 26 |
| expr_53 | ExprNode | (unique, 0x10000070, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x374728 | 27 |
| expr_55 | ExprNode | (unique, 0x100001f5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x374728 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x374734 | 29 |
| expr_59 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (unique, 0x10000078, 8) | — | — |
| stmt_60 | StmtNode | load | 0x374734 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x374734 | 31 |
| expr_63 | ExprNode | (unique, 0x10000078, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x374734 | 32 |
| expr_65 | ExprNode | (unique, 0x10000205, 8) (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x374734 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x374738 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x374738 | 35 |
| expr_71 | ExprNode | None (ram, 0x3748b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x374764 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (ram, 0x95a6c8, 4), (ram, 0x95a6f0,... | — | — |
| stmt_74 | StmtNode | assignment | 0x374764 | 37 |
| expr_75 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0x6d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x374764 | 38 |
| expr_77 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0x6d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x374764 | 39 |
| expr_79 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0x6d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x374764 | 40 |
| expr_81 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0x6d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x374764 | 41 |
| expr_83 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0x6d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x374764 | 42 |
| expr_85 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x6d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x374764 | 43 |
| expr_87 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0x6d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x374764 | 44 |
| expr_89 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0x6d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x374764 | 45 |
| expr_91 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0x6d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x374764 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x374764 | 47 |
| expr_95 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x99a728, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37476c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (ram, 0x99a760, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x374774 | 49 |
| expr_99 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (unique, 0x10000080, 8) | — | — |
| stmt_100 | StmtNode | store | 0x374774 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x374774 | 51 |
| expr_103 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0x7b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x374774 | 52 |
| expr_105 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0x7b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x374774 | 53 |
| expr_107 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0x7b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x374774 | 54 |
| expr_109 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0x7b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x374774 | 55 |
| expr_111 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0x7b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x374774 | 56 |
| expr_113 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x7b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x374774 | 57 |
| expr_115 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0x7b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x374774 | 58 |
| expr_117 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0x7b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x374774 | 59 |
| expr_119 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0x7b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x374774 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x374774 | 61 |
| expr_123 | ExprNode | (unique, 0x10000080, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x374774 | 62 |
| expr_125 | ExprNode | (unique, 0x10000215, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x374774 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37477c | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000225, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37477c | 65 |
| expr_131 | ExprNode | (unique, 0x10000225, 8) (ram, 0x99a358, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x374780 | 66 |
| expr_133 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x24100, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | load | 0x374780 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x374780 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x374784 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x374784 | 70 |
| expr_141 | ExprNode | None (ram, 0x3748b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | store | 0x374788 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023d, 8), (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x374788 | 72 |
| expr_145 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0x8a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x374788 | 73 |
| expr_147 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0x8a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x374788 | 74 |
| expr_149 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0x8a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x374788 | 75 |
| expr_151 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0x8a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x374788 | 76 |
| expr_153 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0x8a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x374788 | 77 |
| expr_155 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x8a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x374788 | 78 |
| expr_157 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0x8a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x374788 | 79 |
| expr_159 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0x8a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x374788 | 80 |
| expr_161 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0x8a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x374788 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x374788 | 82 |
| expr_165 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x24100, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x374794 | 83 |
| expr_167 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000245, 8), (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x374794 | 84 |
| expr_169 | ExprNode | (unique, 0x10000245, 8) (ram, 0x99a358, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x374798 | 85 |
| expr_171 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | store | 0x374798 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x374798 | 87 |
| expr_175 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0x96, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x374798 | 88 |
| expr_177 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0x96, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x374798 | 89 |
| expr_179 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0x96, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x374798 | 90 |
| expr_181 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0x96, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x374798 | 91 |
| expr_183 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0x96, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x374798 | 92 |
| expr_185 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x96, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x374798 | 93 |
| expr_187 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0x96, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x374798 | 94 |
| expr_189 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0x96, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x374798 | 95 |
| expr_191 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0x96, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x374798 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x374798 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024d, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3747a4 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a764, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3747b0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0x268, 8) | — | — |
| stmt_200 | StmtNode | load | 0x3747b0 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3747b0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000255, 8) (ram, 0x99a358, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3747b0 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3747b4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8), (unique, 0x10000088, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3747b4 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3747b4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000088, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3747b4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000265, 8) (ram, 0x99a358, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3747b4 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_216 | StmtNode | call | 0x3747b8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000275, 8) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3747b8 | 109 |
| expr_219 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0xb2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3747b8 | 110 |
| expr_221 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0xb2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3747b8 | 111 |
| expr_223 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0xb2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3747b8 | 112 |
| expr_225 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0xb2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3747b8 | 113 |
| expr_227 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xb2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3747b8 | 114 |
| expr_229 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xb2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3747b8 | 115 |
| expr_231 | ExprNode | (ram, 0x99a764, 4) (unique, 0x22f00, 4), (const, 0xb2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3747b8 | 116 |
| expr_233 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0xb2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3747b8 | 117 |
| expr_235 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0xb2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3747b8 | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3747b8 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (unique, 0x10000275, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3747c0 | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x3747c0 | 121 |
| expr_243 | ExprNode | None (ram, 0x37480c, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | store | 0x3747c8 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3747c8 | 123 |
| expr_247 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0xbb, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3747c8 | 124 |
| expr_249 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0xbb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3747c8 | 125 |
| expr_251 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0xbb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3747c8 | 126 |
| expr_253 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0xbb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3747c8 | 127 |
| expr_255 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xbb, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3747c8 | 128 |
| expr_257 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xbb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3747c8 | 129 |
| expr_259 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xbb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3747c8 | 130 |
| expr_261 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0xbb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3747c8 | 131 |
| expr_263 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0xbb, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3747c8 | 132 |
| expr_265 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3747c8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3747c8 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | store | 0x3747cc | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x6, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3747cc | 136 |
| expr_273 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0xbd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3747cc | 137 |
| expr_275 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0xbd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3747cc | 138 |
| expr_277 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0xbd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3747cc | 139 |
| expr_279 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0xbd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3747cc | 140 |
| expr_281 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xbd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3747cc | 141 |
| expr_283 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xbd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3747cc | 142 |
| expr_285 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xbd, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3747cc | 143 |
| expr_287 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0xbd, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3747cc | 144 |
| expr_289 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0xbd, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3747cc | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3747cc | 146 |
| expr_293 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3747cc | 147 |
| expr_295 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3747cc | 148 |
| expr_297 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3747cc | 149 |
| expr_299 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3747cc | 150 |
| expr_301 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3747cc | 151 |
| expr_303 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x2, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3747cc | 152 |
| expr_305 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3747cc | 153 |
| expr_307 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x3, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3747cc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | store | 0x3747cc | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | store | 0x3747cc | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3747cc | 157 |
| expr_315 | ExprNode | (unique, 0x100001e1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3747d4 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3747d8 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3747e4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (register, 0x4048, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3747e4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000027d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3747e4 | 162 |
| expr_325 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000285, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3747e8 | 163 |
| expr_327 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3747e8 | 164 |
| expr_329 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | store | 0x3747ec | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x4058, 8) | — | — |
| stmt_332 | StmtNode | store | 0x3747ec | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3747ec | 167 |
| expr_335 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0xd8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3747ec | 168 |
| expr_337 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0xda, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3747ec | 169 |
| expr_339 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0xd8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3747ec | 170 |
| expr_341 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0xda, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3747ec | 171 |
| expr_343 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0xd8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3747ec | 172 |
| expr_345 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0xda, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3747ec | 173 |
| expr_347 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0xd8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3747ec | 174 |
| expr_349 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0xda, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3747ec | 175 |
| expr_351 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xd8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3747ec | 176 |
| expr_353 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xda, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3747ec | 177 |
| expr_355 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xd8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3747ec | 178 |
| expr_357 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xda, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3747ec | 179 |
| expr_359 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xd8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3747ec | 180 |
| expr_361 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xda, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3747ec | 181 |
| expr_363 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0xd8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3747ec | 182 |
| expr_365 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0xda, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3747ec | 183 |
| expr_367 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0xd8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3747ec | 184 |
| expr_369 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0xda, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3747ec | 185 |
| expr_371 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3747ec | 186 |
| expr_373 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xda, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3747ec | 187 |
| expr_375 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3747ec | 188 |
| expr_377 | ExprNode | (unique, 0x100000c0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3747ec | 189 |
| expr_379 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3747ec | 190 |
| expr_381 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3747f0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (register, 0x4048, 8) | — | — |
| stmt_384 | StmtNode | load | 0x3747f0 | 192 |
| expr_385 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3747f0 | 193 |
| expr_387 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3747f0 | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000295, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3747f4 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3747f8 | 196 |
| expr_393 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | store | 0x3747f8 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3747f8 | 198 |
| expr_397 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0xe8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3747f8 | 199 |
| expr_399 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0xe8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3747f8 | 200 |
| expr_401 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0xe8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3747f8 | 201 |
| expr_403 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0xe8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3747f8 | 202 |
| expr_405 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xe8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3747f8 | 203 |
| expr_407 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xe8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3747f8 | 204 |
| expr_409 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xe8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3747f8 | 205 |
| expr_411 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0xe8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3747f8 | 206 |
| expr_413 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0xe8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3747f8 | 207 |
| expr_415 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3747f8 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029d, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3747fc | 209 |
| expr_419 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (register, 0x4048, 8) | — | — |
| stmt_420 | StmtNode | store | 0x3747fc | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3747fc | 211 |
| expr_423 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0xee, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3747fc | 212 |
| expr_425 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0xee, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3747fc | 213 |
| expr_427 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0xee, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3747fc | 214 |
| expr_429 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0xee, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3747fc | 215 |
| expr_431 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xee, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3747fc | 216 |
| expr_433 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xee, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3747fc | 217 |
| expr_435 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xee, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3747fc | 218 |
| expr_437 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0xee, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3747fc | 219 |
| expr_439 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0xee, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3747fc | 220 |
| expr_441 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xee, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3747fc | 221 |
| expr_443 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3747fc | 222 |
| expr_445 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_446 | StmtNode | store | 0x374800 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (unique, 0x100002b5, 8) | — | — |
| stmt_448 | StmtNode | store | 0x374800 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002bd, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x374800 | 225 |
| expr_451 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0xf2, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x374800 | 226 |
| expr_453 | ExprNode | (ram, 0x95a6e8, 4) (ram, 0x95a6e8, 4), (const, 0xf4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x374800 | 227 |
| expr_455 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0xf2, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x374800 | 228 |
| expr_457 | ExprNode | (ram, 0x95a6ec, 4) (ram, 0x95a6ec, 4), (const, 0xf4, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x374800 | 229 |
| expr_459 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0xf2, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x374800 | 230 |
| expr_461 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4), (const, 0xf4, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x374800 | 231 |
| expr_463 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0xf2, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x374800 | 232 |
| expr_465 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4), (const, 0xf4, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x374800 | 233 |
| expr_467 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xf2, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x374800 | 234 |
| expr_469 | ExprNode | (ram, 0x99a6e8, 8) (ram, 0x99a6e8, 8), (const, 0xf4, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x374800 | 235 |
| expr_471 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xf2, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x374800 | 236 |
| expr_473 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xf4, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x374800 | 237 |
| expr_475 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xf2, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x374800 | 238 |
| expr_477 | ExprNode | (ram, 0x99a764, 4) (ram, 0x99a764, 4), (const, 0xf4, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x374800 | 239 |
| expr_479 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0xf2, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x374800 | 240 |
| expr_481 | ExprNode | (ram, 0x95a6a8, 4) (ram, 0x95a6a8, 4), (const, 0xf4, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x374800 | 241 |
| expr_483 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0xf2, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x374800 | 242 |
| expr_485 | ExprNode | (ram, 0x95a6c8, 4) (ram, 0x95a6c8, 4), (const, 0xf4, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x374800 | 243 |
| expr_487 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf2, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x374800 | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x374710 | (register, 0x4000, 8) = (ram, 0x322520, 8)((ram, 0x95a6a8, 4), (ram, 0x95a6e8, 4), (const, 0x8, 4), (ram, 0x95a6ec, 4), (unique, 0x10000060, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (ram, 0x95a6a8, 4), (ram, 0x95a6e8, 4), (const,... | inferred |
| 1 | 0x374710 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x36, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x36, 4) | inferred |
| 2 | 0x374710 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x36, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x36, 4) | inferred |
| 3 | 0x374710 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x36, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x36, 4) | inferred |
| 4 | 0x374710 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x36, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x36, 4) | inferred |
| 5 | 0x374710 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x36, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x36, 4) | inferred |
| 6 | 0x374710 | (ram, 0x99a760, 4) = indirect((unique, 0x100001f1, 4), (const, 0x36, 4)) | (ram, 0x99a760, 4) | (unique, 0x100001f1, 4), (const, 0x36, 4) | inferred |
| 7 | 0x374710 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x36, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x36, 4) | inferred |
| 8 | 0x374710 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x36, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x36, 4) | inferred |
| 9 | 0x374710 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x36, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x36, 4) | inferred |
| 10 | 0x374710 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 11 | 0x374710 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x99a6f0, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x99a6f0, 8) | inferred |
| 12 | 0x374710 | (unique, 0x100001f1, 4) = copy((register, 0x4008, 4)) | (unique, 0x100001f1, 4) | (register, 0x4008, 4) | inferred |
| 13 | 0x37471c | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 14 | 0x374728 | (unique, 0x100001fd, 8) = (unique, 0x100001f5, 8) + (unique, 0x10000070, 8) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (unique, 0x10000070, 8) | exact |
| 15 | 0x374728 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 16 | 0x374728 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x47, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x47, 4) | inferred |
| 17 | 0x374728 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x47, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x47, 4) | inferred |
| 18 | 0x374728 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x47, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x47, 4) | inferred |
| 19 | 0x374728 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x47, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x47, 4) | inferred |
| 20 | 0x374728 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x47, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x47, 4) | inferred |
| 21 | 0x374728 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x47, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x47, 4) | inferred |
| 22 | 0x374728 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x47, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x47, 4) | inferred |
| 23 | 0x374728 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x47, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x47, 4) | inferred |
| 24 | 0x374728 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x47, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x47, 4) | inferred |
| 25 | 0x374728 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 26 | 0x374728 | (unique, 0x10000070, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000070, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 27 | 0x374728 | (unique, 0x100001f5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001f5, 8) | (ram, 0x99a358, 8) | inferred |
| 28 | 0x374728 | (unique, 0xc200, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8) | inferred |
| 29 | 0x374734 | (unique, 0x1000020d, 8) = (unique, 0x10000205, 8) + (unique, 0x10000078, 8) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (unique, 0x10000078, 8) | exact |
| 30 | 0x374734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x374734 | (unique, 0x10000078, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000078, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 32 | 0x374734 | (unique, 0x10000205, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000205, 8) | (ram, 0x99a358, 8) | inferred |
| 33 | 0x374734 | (unique, 0xc200, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8) | inferred |
| 34 | 0x374738 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x374738 | if ((unique, 0x31600, 1)) goto (ram, 0x3748b0, 1) |  | (ram, 0x3748b0, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x374764 | (register, 0x4000, 8) = (ram, 0x322520, 8)((ram, 0x95a6c8, 4), (ram, 0x95a6f0, 4), (const, 0x8, 4), (ram, 0x95a6f4, 4), (unique, 0x10000068, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (ram, 0x95a6c8, 4), (ram, 0x95a6f0, 4), (const,... | inferred |
| 37 | 0x374764 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x6d, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x6d, 4) | inferred |
| 38 | 0x374764 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x6d, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x6d, 4) | inferred |
| 39 | 0x374764 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x6d, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x6d, 4) | inferred |
| 40 | 0x374764 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x6d, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x6d, 4) | inferred |
| 41 | 0x374764 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x6d, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x6d, 4) | inferred |
| 42 | 0x374764 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x6d, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x6d, 4) | inferred |
| 43 | 0x374764 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x6d, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x6d, 4) | inferred |
| 44 | 0x374764 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x6d, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x6d, 4) | inferred |
| 45 | 0x374764 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x6d, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x6d, 4) | inferred |
| 46 | 0x374764 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 47 | 0x374764 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x99a728, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x99a728, 8) | inferred |
| 48 | 0x37476c | (register, 0x4040, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4040, 8) | (ram, 0x99a760, 4) | inferred |
| 49 | 0x374774 | (unique, 0x1000021d, 8) = (unique, 0x10000215, 8) + (unique, 0x10000080, 8) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (unique, 0x10000080, 8) | exact |
| 50 | 0x374774 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 51 | 0x374774 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x7b, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x7b, 4) | inferred |
| 52 | 0x374774 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x7b, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x7b, 4) | inferred |
| 53 | 0x374774 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x7b, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x7b, 4) | inferred |
| 54 | 0x374774 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x7b, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x7b, 4) | inferred |
| 55 | 0x374774 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x7b, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x7b, 4) | inferred |
| 56 | 0x374774 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x7b, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x7b, 4) | inferred |
| 57 | 0x374774 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x7b, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x7b, 4) | inferred |
| 58 | 0x374774 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x7b, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x7b, 4) | inferred |
| 59 | 0x374774 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x7b, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x7b, 4) | inferred |
| 60 | 0x374774 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 61 | 0x374774 | (unique, 0x10000080, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000080, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 62 | 0x374774 | (unique, 0x10000215, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000215, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x374774 | (unique, 0xc200, 8) = cast((unique, 0x1000021d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021d, 8) | inferred |
| 64 | 0x37477c | (unique, 0x24100, 8) = (unique, 0x10000225, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (unique, 0x10000225, 8), (register, 0x4040, 8) | exact |
| 65 | 0x37477c | (unique, 0x10000225, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000225, 8) | (ram, 0x99a358, 8) | inferred |
| 66 | 0x374780 | (unique, 0x1000022d, 8) = (unique, 0x24100, 8) + (const, 0x18, 8) | (unique, 0x1000022d, 8) | (unique, 0x24100, 8), (const, 0x18, 8) | exact |
| 67 | 0x374780 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x374780 | (unique, 0xc200, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8) | inferred |
| 69 | 0x374784 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 70 | 0x374784 | if ((unique, 0x31600, 1)) goto (ram, 0x3748b8, 1) |  | (ram, 0x3748b8, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x374788 | *((unique, 0x1000023d, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023d, 8), (unique, 0x24100, 8) | exact |
| 72 | 0x374788 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x8a, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x8a, 4) | inferred |
| 73 | 0x374788 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x8a, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x8a, 4) | inferred |
| 74 | 0x374788 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x8a, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x8a, 4) | inferred |
| 75 | 0x374788 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x8a, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x8a, 4) | inferred |
| 76 | 0x374788 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x8a, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x8a, 4) | inferred |
| 77 | 0x374788 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x8a, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x8a, 4) | inferred |
| 78 | 0x374788 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x8a, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x8a, 4) | inferred |
| 79 | 0x374788 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x8a, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x8a, 4) | inferred |
| 80 | 0x374788 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x8a, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x8a, 4) | inferred |
| 81 | 0x374788 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8a, 4) | inferred |
| 82 | 0x374788 | (unique, 0x1000023d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000023d, 8) | (unique, 0x24100, 8) | inferred |
| 83 | 0x374794 | (unique, 0x24100, 8) = (unique, 0x10000245, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (unique, 0x10000245, 8), (register, 0x4040, 8) | exact |
| 84 | 0x374794 | (unique, 0x10000245, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000245, 8) | (ram, 0x99a358, 8) | inferred |
| 85 | 0x374798 | (unique, 0x1000024d, 8) = (unique, 0x24100, 8) + (const, 0x8, 8) | (unique, 0x1000024d, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | exact |
| 86 | 0x374798 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 87 | 0x374798 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x96, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x96, 4) | inferred |
| 88 | 0x374798 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x96, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x96, 4) | inferred |
| 89 | 0x374798 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x96, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x96, 4) | inferred |
| 90 | 0x374798 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x96, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x96, 4) | inferred |
| 91 | 0x374798 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x96, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x96, 4) | inferred |
| 92 | 0x374798 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x96, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x96, 4) | inferred |
| 93 | 0x374798 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x96, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x96, 4) | inferred |
| 94 | 0x374798 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x96, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x96, 4) | inferred |
| 95 | 0x374798 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x96, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x96, 4) | inferred |
| 96 | 0x374798 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 97 | 0x374798 | (unique, 0xc200, 8) = cast((unique, 0x1000024d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024d, 8) | inferred |
| 98 | 0x3747a4 | (unique, 0x22f00, 4) = (ram, 0x99a764, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a764, 4), (const, 0x1, 4) | exact |
| 99 | 0x3747b0 | (unique, 0x1000025d, 8) = (unique, 0x10000255, 8) + (const, 0x268, 8) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x268, 8) | exact |
| 100 | 0x3747b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x3747b0 | (unique, 0x10000255, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000255, 8) | (ram, 0x99a358, 8) | inferred |
| 102 | 0x3747b0 | (unique, 0xc200, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025d, 8) | inferred |
| 103 | 0x3747b4 | (unique, 0x1000026d, 8) = (unique, 0x10000265, 8) + (unique, 0x10000088, 8) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (unique, 0x10000088, 8) | exact |
| 104 | 0x3747b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x3747b4 | (unique, 0x10000088, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000088, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 106 | 0x3747b4 | (unique, 0x10000265, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000265, 8) | (ram, 0x99a358, 8) | inferred |
| 107 | 0x3747b4 | (unique, 0xc200, 8) = cast((unique, 0x1000026d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8) | inferred |
| 108 | 0x3747b8 | (unique, 0x10000275, 8) = (register, 0x4048, 8)((register, 0x4000, 8)) | (unique, 0x10000275, 8) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x3747b8 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0xb2, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0xb2, 4) | inferred |
| 110 | 0x3747b8 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0xb2, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0xb2, 4) | inferred |
| 111 | 0x3747b8 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0xb2, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0xb2, 4) | inferred |
| 112 | 0x3747b8 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0xb2, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0xb2, 4) | inferred |
| 113 | 0x3747b8 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xb2, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xb2, 4) | inferred |
| 114 | 0x3747b8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xb2, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xb2, 4) | inferred |
| 115 | 0x3747b8 | (ram, 0x99a764, 4) = indirect((unique, 0x22f00, 4), (const, 0xb2, 4)) | (ram, 0x99a764, 4) | (unique, 0x22f00, 4), (const, 0xb2, 4) | inferred |
| 116 | 0x3747b8 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0xb2, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0xb2, 4) | inferred |
| 117 | 0x3747b8 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0xb2, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0xb2, 4) | inferred |
| 118 | 0x3747b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb2, 4) | inferred |
| 119 | 0x3747b8 | (register, 0x4000, 8) = cast((unique, 0x10000275, 8)) | (register, 0x4000, 8) | (unique, 0x10000275, 8) | inferred |
| 120 | 0x3747c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x3747c0 | if ((unique, 0x31600, 1)) goto (ram, 0x37480c, 1) |  | (ram, 0x37480c, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x3747c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 123 | 0x3747c8 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0xbb, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0xbb, 4) | inferred |
| 124 | 0x3747c8 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0xbb, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0xbb, 4) | inferred |
| 125 | 0x3747c8 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0xbb, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0xbb, 4) | inferred |
| 126 | 0x3747c8 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0xbb, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0xbb, 4) | inferred |
| 127 | 0x3747c8 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xbb, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xbb, 4) | inferred |
| 128 | 0x3747c8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xbb, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xbb, 4) | inferred |
| 129 | 0x3747c8 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xbb, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xbb, 4) | inferred |
| 130 | 0x3747c8 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0xbb, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0xbb, 4) | inferred |
| 131 | 0x3747c8 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0xbb, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0xbb, 4) | inferred |
| 132 | 0x3747c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbb, 4) | inferred |
| 133 | 0x3747c8 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x3747c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3747cc | *((unique, 0x100001a9, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x6, 1) | exact |
| 136 | 0x3747cc | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0xbd, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0xbd, 4) | inferred |
| 137 | 0x3747cc | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0xbd, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0xbd, 4) | inferred |
| 138 | 0x3747cc | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0xbd, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0xbd, 4) | inferred |
| 139 | 0x3747cc | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0xbd, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0xbd, 4) | inferred |
| 140 | 0x3747cc | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xbd, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xbd, 4) | inferred |
| 141 | 0x3747cc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xbd, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xbd, 4) | inferred |
| 142 | 0x3747cc | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xbd, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xbd, 4) | inferred |
| 143 | 0x3747cc | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0xbd, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0xbd, 4) | inferred |
| 144 | 0x3747cc | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0xbd, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0xbd, 4) | inferred |
| 145 | 0x3747cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbd, 4) | inferred |
| 146 | 0x3747cc | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3747cc | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 148 | 0x3747cc | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x3747cc | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x1, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x1, 8) | inferred |
| 150 | 0x3747cc | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3747cc | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x2, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x2, 8) | inferred |
| 152 | 0x3747cc | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x3747cc | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x3, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x3, 8) | inferred |
| 154 | 0x3747cc | *((unique, 0x100001b9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 1) | exact |
| 155 | 0x3747cc | *((unique, 0x100001c9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 1) | exact |
| 156 | 0x3747cc | *((unique, 0x100001d9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 1) | exact |
| 157 | 0x3747cc | (unique, 0x100001e1, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100001e1, 8) | (ram, 0x99a358, 8) | inferred |
| 158 | 0x3747d4 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 159 | 0x3747d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 160 | 0x3747e4 | (unique, 0x10000285, 8) = (unique, 0x1000027d, 8) + (register, 0x4048, 8) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (register, 0x4048, 8) | exact |
| 161 | 0x3747e4 | (unique, 0x1000027d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000027d, 8) | (ram, 0x99a358, 8) | inferred |
| 162 | 0x3747e4 | (unique, 0x24100, 8) = cast((unique, 0x10000285, 8)) | (unique, 0x24100, 8) | (unique, 0x10000285, 8) | inferred |
| 163 | 0x3747e8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 164 | 0x3747e8 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3747ec | *((unique, 0x100000c0, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x4058, 8) | exact |
| 166 | 0x3747ec | *((unique, 0x74100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | exact |
| 167 | 0x3747ec | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0xd8, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0xd8, 4) | inferred |
| 168 | 0x3747ec | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0xda, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0xda, 4) | inferred |
| 169 | 0x3747ec | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0xd8, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0xd8, 4) | inferred |
| 170 | 0x3747ec | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0xda, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0xda, 4) | inferred |
| 171 | 0x3747ec | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0xd8, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0xd8, 4) | inferred |
| 172 | 0x3747ec | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0xda, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0xda, 4) | inferred |
| 173 | 0x3747ec | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0xd8, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0xd8, 4) | inferred |
| 174 | 0x3747ec | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0xda, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0xda, 4) | inferred |
| 175 | 0x3747ec | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xd8, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xd8, 4) | inferred |
| 176 | 0x3747ec | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xda, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xda, 4) | inferred |
| 177 | 0x3747ec | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xd8, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xd8, 4) | inferred |
| 178 | 0x3747ec | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xda, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xda, 4) | inferred |
| 179 | 0x3747ec | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xd8, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xd8, 4) | inferred |
| 180 | 0x3747ec | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xda, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xda, 4) | inferred |
| 181 | 0x3747ec | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0xd8, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0xd8, 4) | inferred |
| 182 | 0x3747ec | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0xda, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0xda, 4) | inferred |
| 183 | 0x3747ec | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0xd8, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0xd8, 4) | inferred |
| 184 | 0x3747ec | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0xda, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0xda, 4) | inferred |
| 185 | 0x3747ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd8, 4) | inferred |
| 186 | 0x3747ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xda, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xda, 4) | inferred |
| 187 | 0x3747ec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 188 | 0x3747ec | (unique, 0x100000c0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3747ec | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 190 | 0x3747ec | (unique, 0x74100, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 191 | 0x3747f0 | (unique, 0x10000295, 8) = (unique, 0x1000028d, 8) + (register, 0x4048, 8) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (register, 0x4048, 8) | exact |
| 192 | 0x3747f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 193 | 0x3747f0 | (unique, 0x1000028d, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0x1000028d, 8) | (unique, 0x100001e1, 8) | inferred |
| 194 | 0x3747f0 | (unique, 0xe300, 8) = cast((unique, 0x10000295, 8)) | (unique, 0xe300, 8) | (unique, 0x10000295, 8) | inferred |
| 195 | 0x3747f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 196 | 0x3747f8 | (unique, 0x1000029d, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x1000029d, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 197 | 0x3747f8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 198 | 0x3747f8 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0xe8, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0xe8, 4) | inferred |
| 199 | 0x3747f8 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0xe8, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0xe8, 4) | inferred |
| 200 | 0x3747f8 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0xe8, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0xe8, 4) | inferred |
| 201 | 0x3747f8 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0xe8, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0xe8, 4) | inferred |
| 202 | 0x3747f8 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xe8, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xe8, 4) | inferred |
| 203 | 0x3747f8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xe8, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xe8, 4) | inferred |
| 204 | 0x3747f8 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xe8, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xe8, 4) | inferred |
| 205 | 0x3747f8 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0xe8, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0xe8, 4) | inferred |
| 206 | 0x3747f8 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0xe8, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0xe8, 4) | inferred |
| 207 | 0x3747f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe8, 4) | inferred |
| 208 | 0x3747f8 | (unique, 0xc200, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029d, 8) | inferred |
| 209 | 0x3747fc | (unique, 0x100002ad, 8) = (unique, 0x100002a5, 8) + (register, 0x4048, 8) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (register, 0x4048, 8) | exact |
| 210 | 0x3747fc | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 211 | 0x3747fc | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0xee, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0xee, 4) | inferred |
| 212 | 0x3747fc | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0xee, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0xee, 4) | inferred |
| 213 | 0x3747fc | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0xee, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0xee, 4) | inferred |
| 214 | 0x3747fc | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0xee, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0xee, 4) | inferred |
| 215 | 0x3747fc | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xee, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xee, 4) | inferred |
| 216 | 0x3747fc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xee, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xee, 4) | inferred |
| 217 | 0x3747fc | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xee, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xee, 4) | inferred |
| 218 | 0x3747fc | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0xee, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0xee, 4) | inferred |
| 219 | 0x3747fc | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0xee, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0xee, 4) | inferred |
| 220 | 0x3747fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xee, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xee, 4) | inferred |
| 221 | 0x3747fc | (unique, 0x100002a5, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100001e1, 8) | inferred |
| 222 | 0x3747fc | (unique, 0xe300, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ad, 8) | inferred |
| 223 | 0x374800 | *((unique, 0x10000180, 8)) = (unique, 0x100002b5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (unique, 0x100002b5, 8) | exact |
| 224 | 0x374800 | *((unique, 0x74100, 8)) = (unique, 0x100002bd, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002bd, 8) | exact |
| 225 | 0x374800 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0xf2, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0xf2, 4) | inferred |
| 226 | 0x374800 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0xf4, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0xf4, 4) | inferred |
| 227 | 0x374800 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0xf2, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0xf2, 4) | inferred |
| 228 | 0x374800 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0xf4, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0xf4, 4) | inferred |
| 229 | 0x374800 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0xf2, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0xf2, 4) | inferred |
| 230 | 0x374800 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0xf4, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0xf4, 4) | inferred |
| 231 | 0x374800 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0xf2, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0xf2, 4) | inferred |
| 232 | 0x374800 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0xf4, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0xf4, 4) | inferred |
| 233 | 0x374800 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xf2, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xf2, 4) | inferred |
| 234 | 0x374800 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xf4, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xf4, 4) | inferred |
| 235 | 0x374800 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xf2, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xf2, 4) | inferred |
| 236 | 0x374800 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xf4, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xf4, 4) | inferred |
| 237 | 0x374800 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xf2, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xf2, 4) | inferred |
| 238 | 0x374800 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xf4, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xf4, 4) | inferred |
| 239 | 0x374800 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0xf2, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0xf2, 4) | inferred |
| 240 | 0x374800 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0xf4, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0xf4, 4) | inferred |
| 241 | 0x374800 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0xf2, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0xf2, 4) | inferred |
| 242 | 0x374800 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0xf4, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0xf4, 4) | inferred |
| 243 | 0x374800 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf2, 4) | inferred |
| 244 | 0x374800 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf4, 4) | inferred |
| 245 | 0x374800 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 246 | 0x374800 | (unique, 0x100000e8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 247 | 0x374800 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 248 | 0x374800 | (unique, 0x10000180, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 249 | 0x374800 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 250 | 0x374800 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | inferred |
| 251 | 0x374800 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002b5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 252 | 0x374800 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002bd, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 253 | 0x374808 | (ram, 0x32ece0, 8)((unique, 0x10000058, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000058, 8), (register, 0x4000, 8) | inferred |
| 254 | 0x374808 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0xf8, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0xf8, 4) | inferred |
| 255 | 0x374808 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0xf8, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0xf8, 4) | inferred |
| 256 | 0x374808 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0xf8, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0xf8, 4) | inferred |
| 257 | 0x374808 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0xf8, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0xf8, 4) | inferred |
| 258 | 0x374808 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0xf8, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0xf8, 4) | inferred |
| 259 | 0x374808 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xf8, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xf8, 4) | inferred |
| 260 | 0x374808 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0xf8, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0xf8, 4) | inferred |
| 261 | 0x374808 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0xf8, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0xf8, 4) | inferred |
| 262 | 0x374808 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0xf8, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0xf8, 4) | inferred |
| 263 | 0x374808 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf8, 4) | inferred |
| 264 | 0x374808 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6c8, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x95a6c8, 8) | inferred |
| 265 | 0x37480c | (ram, 0x95a6e8, 4) = phi((ram, 0x95a6e8, 4), (ram, 0x95a6e8, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (ram, 0x95a6e8, 4) | inferred |
| 266 | 0x37480c | (ram, 0x95a6ec, 4) = phi((ram, 0x95a6ec, 4), (ram, 0x95a6ec, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (ram, 0x95a6ec, 4) | inferred |
| 267 | 0x37480c | (ram, 0x95a6f0, 4) = phi((ram, 0x95a6f0, 4), (ram, 0x95a6f0, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (ram, 0x95a6f0, 4) | inferred |
| 268 | 0x37480c | (ram, 0x95a6f4, 4) = phi((ram, 0x95a6f4, 4), (ram, 0x95a6f4, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (ram, 0x95a6f4, 4) | inferred |
| 269 | 0x37480c | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 270 | 0x37480c | (ram, 0x99a764, 4) = phi((ram, 0x99a764, 4), (ram, 0x99a764, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (ram, 0x99a764, 4) | inferred |
| 271 | 0x37480c | (ram, 0x95a6a8, 4) = phi((ram, 0x95a6a8, 4), (ram, 0x95a6a8, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (ram, 0x95a6a8, 4) | inferred |
| 272 | 0x37480c | (ram, 0x95a6c8, 4) = phi((ram, 0x95a6c8, 4), (ram, 0x95a6c8, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (ram, 0x95a6c8, 4) | inferred |
| 273 | 0x37480c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 274 | 0x374810 | (register, 0x4040, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4040, 8) | (ram, 0x99a760, 4) | inferred |
| 275 | 0x374820 | (unique, 0x100002cd, 8) = (unique, 0x100002c5, 8) + (unique, 0x10000100, 8) | (unique, 0x100002cd, 8) | (unique, 0x100002c5, 8), (unique, 0x10000100, 8) | exact |
| 276 | 0x374820 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 277 | 0x374820 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x109, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x109, 4) | inferred |
| 278 | 0x374820 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x109, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x109, 4) | inferred |
| 279 | 0x374820 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x109, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x109, 4) | inferred |
| 280 | 0x374820 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x109, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x109, 4) | inferred |
| 281 | 0x374820 | (ram, 0x99a6e8, 8) = indirect((unique, 0x100001e9, 8), (const, 0x109, 4)) | (ram, 0x99a6e8, 8) | (unique, 0x100001e9, 8), (const, 0x109, 4) | inferred |
| 282 | 0x374820 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x109, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x109, 4) | inferred |
| 283 | 0x374820 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x109, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x109, 4) | inferred |
| 284 | 0x374820 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x109, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x109, 4) | inferred |
| 285 | 0x374820 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x109, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x109, 4) | inferred |
| 286 | 0x374820 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x109, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x109, 4) | inferred |
| 287 | 0x374820 | (unique, 0x10000100, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000100, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 288 | 0x374820 | (unique, 0x100001e9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8) | inferred |
| 289 | 0x374820 | (unique, 0x100002c5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002c5, 8) | (ram, 0x99a358, 8) | inferred |
| 290 | 0x374820 | (unique, 0xc200, 8) = cast((unique, 0x100002cd, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8) | inferred |
| 291 | 0x37482c | (unique, 0x100002dd, 8) = (unique, 0x100002d5, 8) + (unique, 0x10000108, 8) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (unique, 0x10000108, 8) | exact |
| 292 | 0x37482c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x37482c | (unique, 0x10000108, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000108, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 294 | 0x37482c | (unique, 0x100002d5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002d5, 8) | (ram, 0x99a358, 8) | inferred |
| 295 | 0x37482c | (unique, 0xc200, 8) = cast((unique, 0x100002dd, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dd, 8) | inferred |
| 296 | 0x374830 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 297 | 0x374830 | if ((unique, 0x31600, 1)) goto (ram, 0x3748c0, 1) |  | (ram, 0x3748c0, 1), (unique, 0x31600, 1) | inferred |
| 298 | 0x374834 | (unique, 0x100002ed, 8) = (unique, 0x100002e5, 8) + (unique, 0x10000110, 8) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (unique, 0x10000110, 8) | exact |
| 299 | 0x374834 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 300 | 0x374834 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x119, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x119, 4) | inferred |
| 301 | 0x374834 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x119, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x119, 4) | inferred |
| 302 | 0x374834 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x119, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x119, 4) | inferred |
| 303 | 0x374834 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x119, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x119, 4) | inferred |
| 304 | 0x374834 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x119, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x119, 4) | inferred |
| 305 | 0x374834 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x119, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x119, 4) | inferred |
| 306 | 0x374834 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x119, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x119, 4) | inferred |
| 307 | 0x374834 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x119, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x119, 4) | inferred |
| 308 | 0x374834 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x119, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x119, 4) | inferred |
| 309 | 0x374834 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x119, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x119, 4) | inferred |
| 310 | 0x374834 | (unique, 0x10000110, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x10000110, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 311 | 0x374834 | (unique, 0x100002e5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002e5, 8) | (ram, 0x99a358, 8) | inferred |
| 312 | 0x374834 | (unique, 0xc000, 8) = cast((unique, 0x100002ed, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ed, 8) | inferred |
| 313 | 0x374848 | (unique, 0x100002fd, 8) = (unique, 0x100002f5, 8) + (unique, 0x10000120, 8) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (unique, 0x10000120, 8) | exact |
| 314 | 0x374848 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 315 | 0x374848 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x12d, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x12d, 4) | inferred |
| 316 | 0x374848 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x12d, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x12d, 4) | inferred |
| 317 | 0x374848 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x12d, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x12d, 4) | inferred |
| 318 | 0x374848 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x12d, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x12d, 4) | inferred |
| 319 | 0x374848 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x12d, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x12d, 4) | inferred |
| 320 | 0x374848 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x12d, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x12d, 4) | inferred |
| 321 | 0x374848 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x12d, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x12d, 4) | inferred |
| 322 | 0x374848 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x12d, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x12d, 4) | inferred |
| 323 | 0x374848 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x12d, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x12d, 4) | inferred |
| 324 | 0x374848 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12d, 4) | inferred |
| 325 | 0x374848 | (unique, 0x10000120, 8) = (register, 0x4040, 8) + (const, 0x3c, 8) | (unique, 0x10000120, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | exact |
| 326 | 0x374848 | (unique, 0x100002f5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002f5, 8) | (ram, 0x99a358, 8) | inferred |
| 327 | 0x374848 | (unique, 0xc000, 8) = cast((unique, 0x100002fd, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fd, 8) | inferred |
| 328 | 0x374854 | (unique, 0x1000030d, 8) = (unique, 0x10000305, 8) + (unique, 0x10000128, 8) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (unique, 0x10000128, 8) | exact |
| 329 | 0x374854 | *((unique, 0xc200, 8)) = (unique, 0x10000038, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000038, 8) | exact |
| 330 | 0x374854 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x138, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x138, 4) | inferred |
| 331 | 0x374854 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x138, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x138, 4) | inferred |
| 332 | 0x374854 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x138, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x138, 4) | inferred |
| 333 | 0x374854 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x138, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x138, 4) | inferred |
| 334 | 0x374854 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x138, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x138, 4) | inferred |
| 335 | 0x374854 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x138, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x138, 4) | inferred |
| 336 | 0x374854 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x138, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x138, 4) | inferred |
| 337 | 0x374854 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x138, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x138, 4) | inferred |
| 338 | 0x374854 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x138, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x138, 4) | inferred |
| 339 | 0x374854 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x138, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x138, 4) | inferred |
| 340 | 0x374854 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x374910, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x374910, 8) | inferred |
| 341 | 0x374854 | (unique, 0x10000128, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000128, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 342 | 0x374854 | (unique, 0x10000305, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000305, 8) | (ram, 0x99a358, 8) | inferred |
| 343 | 0x374854 | (unique, 0xc200, 8) = cast((unique, 0x1000030d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030d, 8) | inferred |
| 344 | 0x374868 | (unique, 0x1000031d, 8) = (unique, 0x10000315, 8) + (unique, 0x10000130, 8) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (unique, 0x10000130, 8) | exact |
| 345 | 0x374868 | *((unique, 0xc200, 8)) = (unique, 0x10000040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000040, 8) | exact |
| 346 | 0x374868 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x14b, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x14b, 4) | inferred |
| 347 | 0x374868 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x14b, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x14b, 4) | inferred |
| 348 | 0x374868 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x14b, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x14b, 4) | inferred |
| 349 | 0x374868 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x14b, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x14b, 4) | inferred |
| 350 | 0x374868 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x14b, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x14b, 4) | inferred |
| 351 | 0x374868 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x14b, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x14b, 4) | inferred |
| 352 | 0x374868 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x14b, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x14b, 4) | inferred |
| 353 | 0x374868 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x14b, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x14b, 4) | inferred |
| 354 | 0x374868 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x14b, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x14b, 4) | inferred |
| 355 | 0x374868 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14b, 4) | inferred |
| 356 | 0x374868 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x374a58, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x374a58, 8) | inferred |
| 357 | 0x374868 | (unique, 0x10000130, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 358 | 0x374868 | (unique, 0x10000315, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000315, 8) | (ram, 0x99a358, 8) | inferred |
| 359 | 0x374868 | (unique, 0xc200, 8) = cast((unique, 0x1000031d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031d, 8) | inferred |
| 360 | 0x37487c | (unique, 0x1000032d, 8) = (unique, 0x10000325, 8) + (unique, 0x10000138, 8) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (unique, 0x10000138, 8) | exact |
| 361 | 0x37487c | *((unique, 0xc200, 8)) = (unique, 0x10000048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000048, 8) | exact |
| 362 | 0x37487c | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x15e, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x15e, 4) | inferred |
| 363 | 0x37487c | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x15e, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x15e, 4) | inferred |
| 364 | 0x37487c | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x15e, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x15e, 4) | inferred |
| 365 | 0x37487c | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x15e, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x15e, 4) | inferred |
| 366 | 0x37487c | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x15e, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x15e, 4) | inferred |
| 367 | 0x37487c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x15e, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x15e, 4) | inferred |
| 368 | 0x37487c | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x15e, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x15e, 4) | inferred |
| 369 | 0x37487c | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x15e, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x15e, 4) | inferred |
| 370 | 0x37487c | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x15e, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x15e, 4) | inferred |
| 371 | 0x37487c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15e, 4) | inferred |
| 372 | 0x37487c | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x375400, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x375400, 8) | inferred |
| 373 | 0x37487c | (unique, 0x10000138, 8) = (register, 0x4040, 8) + (const, 0x50, 8) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0x50, 8) | exact |
| 374 | 0x37487c | (unique, 0x10000325, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000325, 8) | (ram, 0x99a358, 8) | inferred |
| 375 | 0x37487c | (unique, 0xc200, 8) = cast((unique, 0x1000032d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032d, 8) | inferred |
| 376 | 0x374890 | (unique, 0x1000033d, 8) = (unique, 0x10000335, 8) + (unique, 0x10000140, 8) | (unique, 0x1000033d, 8) | (unique, 0x10000335, 8), (unique, 0x10000140, 8) | exact |
| 377 | 0x374890 | *((unique, 0xc200, 8)) = (unique, 0x10000050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000050, 8) | exact |
| 378 | 0x374890 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x171, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x171, 4) | inferred |
| 379 | 0x374890 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x171, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x171, 4) | inferred |
| 380 | 0x374890 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x171, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x171, 4) | inferred |
| 381 | 0x374890 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x171, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x171, 4) | inferred |
| 382 | 0x374890 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x171, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x171, 4) | inferred |
| 383 | 0x374890 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x171, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x171, 4) | inferred |
| 384 | 0x374890 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x171, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x171, 4) | inferred |
| 385 | 0x374890 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x171, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x171, 4) | inferred |
| 386 | 0x374890 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x171, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x171, 4) | inferred |
| 387 | 0x374890 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x171, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x171, 4) | inferred |
| 388 | 0x374890 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x3756b0, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x3756b0, 8) | inferred |
| 389 | 0x374890 | (unique, 0x10000140, 8) = (register, 0x4040, 8) + (const, 0x58, 8) | (unique, 0x10000140, 8) | (register, 0x4040, 8), (const, 0x58, 8) | exact |
| 390 | 0x374890 | (unique, 0x10000335, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000335, 8) | (ram, 0x99a358, 8) | inferred |
| 391 | 0x374890 | (unique, 0xc200, 8) = cast((unique, 0x1000033d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033d, 8) | inferred |
| 392 | 0x37489c | (unique, 0x1000034d, 8) = (unique, 0x10000345, 8) + (unique, 0x10000148, 8) | (unique, 0x1000034d, 8) | (unique, 0x10000345, 8), (unique, 0x10000148, 8) | exact |
| 393 | 0x37489c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 394 | 0x37489c | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x17d, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x17d, 4) | inferred |
| 395 | 0x37489c | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x17d, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x17d, 4) | inferred |
| 396 | 0x37489c | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x17d, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x17d, 4) | inferred |
| 397 | 0x37489c | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x17d, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x17d, 4) | inferred |
| 398 | 0x37489c | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x17d, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x17d, 4) | inferred |
| 399 | 0x37489c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x17d, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x17d, 4) | inferred |
| 400 | 0x37489c | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x17d, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x17d, 4) | inferred |
| 401 | 0x37489c | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x17d, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x17d, 4) | inferred |
| 402 | 0x37489c | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x17d, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x17d, 4) | inferred |
| 403 | 0x37489c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17d, 4) | inferred |
| 404 | 0x37489c | (unique, 0x10000148, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000148, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 405 | 0x37489c | (unique, 0x10000345, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000345, 8) | (ram, 0x99a358, 8) | inferred |
| 406 | 0x37489c | (unique, 0xc200, 8) = cast((unique, 0x1000034d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034d, 8) | inferred |
| 407 | 0x3748a8 | (unique, 0x1000035d, 8) = (unique, 0x10000355, 8) + (unique, 0x10000150, 8) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (unique, 0x10000150, 8) | exact |
| 408 | 0x3748a8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 409 | 0x3748a8 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x18a, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x18a, 4) | inferred |
| 410 | 0x3748a8 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x18a, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x18a, 4) | inferred |
| 411 | 0x3748a8 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x18a, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x18a, 4) | inferred |
| 412 | 0x3748a8 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x18a, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x18a, 4) | inferred |
| 413 | 0x3748a8 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x18a, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x18a, 4) | inferred |
| 414 | 0x3748a8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x18a, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x18a, 4) | inferred |
| 415 | 0x3748a8 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x18a, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x18a, 4) | inferred |
| 416 | 0x3748a8 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x18a, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x18a, 4) | inferred |
| 417 | 0x3748a8 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x18a, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x18a, 4) | inferred |
| 418 | 0x3748a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18a, 4) | inferred |
| 419 | 0x3748a8 | (unique, 0x10000150, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000150, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 420 | 0x3748a8 | (unique, 0x10000355, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000355, 8) | (ram, 0x99a358, 8) | inferred |
| 421 | 0x3748a8 | (unique, 0xbe00, 8) = cast((unique, 0x1000035d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000035d, 8) | inferred |
| 422 | 0x3748b8 | (unique, 0x10000235, 8) = (unique, 0x24100, 8) + (const, 0x10, 8) | (unique, 0x10000235, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | exact |
| 423 | 0x3748b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x3748b8 | (unique, 0xc200, 8) = cast((unique, 0x10000235, 8)) | (unique, 0xc200, 8) | (unique, 0x10000235, 8) | inferred |
| 425 | 0x3748bc | branch((ram, 0x3748e4, 1)) |  | (ram, 0x3748e4, 1) | inferred |
| 426 | 0x3748c0 | (unique, 0x1000036d, 8) = (unique, 0x10000365, 8) + (unique, 0x10000118, 8) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (unique, 0x10000118, 8) | exact |
| 427 | 0x3748c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 428 | 0x3748c0 | (unique, 0x10000118, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000118, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 429 | 0x3748c0 | (unique, 0x10000365, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000365, 8) | (ram, 0x99a358, 8) | inferred |
| 430 | 0x3748c0 | (unique, 0xc200, 8) = cast((unique, 0x1000036d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036d, 8) | inferred |
| 431 | 0x3748c4 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 432 | 0x3748c4 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x1a5, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x1a5, 4) | inferred |
| 433 | 0x3748c4 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x1a5, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x1a5, 4) | inferred |
| 434 | 0x3748c4 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x1a5, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x1a5, 4) | inferred |
| 435 | 0x3748c4 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x1a5, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x1a5, 4) | inferred |
| 436 | 0x3748c4 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x1a5, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x1a5, 4) | inferred |
| 437 | 0x3748c4 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x1a5, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x1a5, 4) | inferred |
| 438 | 0x3748c4 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x1a5, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x1a5, 4) | inferred |
| 439 | 0x3748c4 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x1a5, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x1a5, 4) | inferred |
| 440 | 0x3748c4 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x1a5, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x1a5, 4) | inferred |
| 441 | 0x3748c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a5, 4) | inferred |
| 442 | 0x3748cc | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 443 | 0x3748d4 | (unique, 0x1000037d, 8) = (unique, 0x10000375, 8) + (unique, 0x10000158, 8) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (unique, 0x10000158, 8) | exact |
| 444 | 0x3748d4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 445 | 0x3748d4 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x1b4, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x1b4, 4) | inferred |
| 446 | 0x3748d4 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x1b4, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x1b4, 4) | inferred |
| 447 | 0x3748d4 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x1b4, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x1b4, 4) | inferred |
| 448 | 0x3748d4 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x1b4, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x1b4, 4) | inferred |
| 449 | 0x3748d4 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x1b4, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x1b4, 4) | inferred |
| 450 | 0x3748d4 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x1b4, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x1b4, 4) | inferred |
| 451 | 0x3748d4 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x1b4, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x1b4, 4) | inferred |
| 452 | 0x3748d4 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x1b4, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x1b4, 4) | inferred |
| 453 | 0x3748d4 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x1b4, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x1b4, 4) | inferred |
| 454 | 0x3748d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b4, 4) | inferred |
| 455 | 0x3748d4 | (unique, 0x10000158, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x10000158, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 456 | 0x3748d4 | (unique, 0x10000375, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000375, 8) | (ram, 0x99a358, 8) | inferred |
| 457 | 0x3748d4 | (unique, 0xc200, 8) = cast((unique, 0x1000037d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037d, 8) | inferred |
| 458 | 0x3748e0 | (unique, 0x1000038d, 8) = (unique, 0x10000385, 8) + (unique, 0x10000160, 8) | (unique, 0x1000038d, 8) | (unique, 0x10000385, 8), (unique, 0x10000160, 8) | exact |
| 459 | 0x3748e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x3748e0 | (unique, 0x10000160, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000160, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 461 | 0x3748e0 | (unique, 0x10000385, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000385, 8) | (ram, 0x99a358, 8) | inferred |
| 462 | 0x3748e0 | (unique, 0xc200, 8) = cast((unique, 0x1000038d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038d, 8) | inferred |
| 463 | 0x3748e4 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 464 | 0x3748e4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 465 | 0x3748e4 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x1c1, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x1c1, 4) | inferred |
| 466 | 0x3748e4 | (ram, 0x95a6e8, 4) = phi((ram, 0x95a6e8, 4), (ram, 0x95a6e8, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (ram, 0x95a6e8, 4) | inferred |
| 467 | 0x3748e4 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x1c1, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x1c1, 4) | inferred |
| 468 | 0x3748e4 | (ram, 0x95a6ec, 4) = phi((ram, 0x95a6ec, 4), (ram, 0x95a6ec, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (ram, 0x95a6ec, 4) | inferred |
| 469 | 0x3748e4 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x1c1, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x1c1, 4) | inferred |
| 470 | 0x3748e4 | (ram, 0x95a6f0, 4) = phi((ram, 0x95a6f0, 4), (ram, 0x95a6f0, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (ram, 0x95a6f0, 4) | inferred |
| 471 | 0x3748e4 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x1c1, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x1c1, 4) | inferred |
| 472 | 0x3748e4 | (ram, 0x95a6f4, 4) = phi((ram, 0x95a6f4, 4), (ram, 0x95a6f4, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (ram, 0x95a6f4, 4) | inferred |
| 473 | 0x3748e4 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x1c1, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x1c1, 4) | inferred |
| 474 | 0x3748e4 | (ram, 0x99a6e8, 8) = phi((ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (ram, 0x99a6e8, 8) | inferred |
| 475 | 0x3748e4 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x1c1, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x1c1, 4) | inferred |
| 476 | 0x3748e4 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 477 | 0x3748e4 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x1c1, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x1c1, 4) | inferred |
| 478 | 0x3748e4 | (ram, 0x99a764, 4) = phi((ram, 0x99a764, 4), (ram, 0x99a764, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (ram, 0x99a764, 4) | inferred |
| 479 | 0x3748e4 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x1c1, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x1c1, 4) | inferred |
| 480 | 0x3748e4 | (ram, 0x95a6a8, 4) = phi((ram, 0x95a6a8, 4), (ram, 0x95a6a8, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (ram, 0x95a6a8, 4) | inferred |
| 481 | 0x3748e4 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x1c1, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x1c1, 4) | inferred |
| 482 | 0x3748e4 | (ram, 0x95a6c8, 4) = phi((ram, 0x95a6c8, 4), (ram, 0x95a6c8, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (ram, 0x95a6c8, 4) | inferred |
| 483 | 0x3748e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c1, 4) | inferred |
| 484 | 0x3748e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 485 | 0x3748ec | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 486 | 0x3748f8 | (unique, 0x1000039d, 8) = (unique, 0x10000395, 8) + (unique, 0x10000168, 8) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (unique, 0x10000168, 8) | exact |
| 487 | 0x3748f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 488 | 0x3748f8 | (ram, 0x95a6e8, 4) = indirect((ram, 0x95a6e8, 4), (const, 0x1d1, 4)) | (ram, 0x95a6e8, 4) | (ram, 0x95a6e8, 4), (const, 0x1d1, 4) | inferred |
| 489 | 0x3748f8 | (ram, 0x95a6ec, 4) = indirect((ram, 0x95a6ec, 4), (const, 0x1d1, 4)) | (ram, 0x95a6ec, 4) | (ram, 0x95a6ec, 4), (const, 0x1d1, 4) | inferred |
| 490 | 0x3748f8 | (ram, 0x95a6f0, 4) = indirect((ram, 0x95a6f0, 4), (const, 0x1d1, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4), (const, 0x1d1, 4) | inferred |
| 491 | 0x3748f8 | (ram, 0x95a6f4, 4) = indirect((ram, 0x95a6f4, 4), (const, 0x1d1, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4), (const, 0x1d1, 4) | inferred |
| 492 | 0x3748f8 | (ram, 0x99a6e8, 8) = indirect((ram, 0x99a6e8, 8), (const, 0x1d1, 4)) | (ram, 0x99a6e8, 8) | (ram, 0x99a6e8, 8), (const, 0x1d1, 4) | inferred |
| 493 | 0x3748f8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x1d1, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x1d1, 4) | inferred |
| 494 | 0x3748f8 | (ram, 0x99a764, 4) = indirect((ram, 0x99a764, 4), (const, 0x1d1, 4)) | (ram, 0x99a764, 4) | (ram, 0x99a764, 4), (const, 0x1d1, 4) | inferred |
| 495 | 0x3748f8 | (ram, 0x95a6a8, 4) = indirect((ram, 0x95a6a8, 4), (const, 0x1d1, 4)) | (ram, 0x95a6a8, 4) | (ram, 0x95a6a8, 4), (const, 0x1d1, 4) | inferred |
| 496 | 0x3748f8 | (ram, 0x95a6c8, 4) = indirect((ram, 0x95a6c8, 4), (const, 0x1d1, 4)) | (ram, 0x95a6c8, 4) | (ram, 0x95a6c8, 4), (const, 0x1d1, 4) | inferred |
| 497 | 0x3748f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d1, 4) | inferred |
| 498 | 0x3748f8 | (unique, 0x10000168, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000168, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 499 | 0x3748f8 | (unique, 0x10000395, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000395, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3746c8\n0x374738"]
    BB1["Block 1\n0x37473c\n0x374784"]
    BB2["Block 2\n0x3748b8\n0x3748bc"]
    BB3["Block 3\n0x374788\n0x3747c0"]
    BB4["Block 4\n0x3747c4\n0x374808"]
    BB5["Block 5\n0x37480c\n0x374830"]
    BB6["Block 6\n0x374834\n0x37490c"]
    BB7["Block 7\n0x3748c0\n0x3748e0"]
    BB8["Block 8\n0x3748e4\n0x3748f8"]
    BB9["Block 9\n0x3748fc\n0x37490c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3746c8 | 0x374738 | 0 | 2 |
| 1 | 0x37473c | 0x374784 | 1 | 2 |
| 2 | 0x3748b8 | 0x3748bc | 1 | 1 |
| 3 | 0x374788 | 0x3747c0 | 1 | 2 |
| 4 | 0x3747c4 | 0x374808 | 1 | 1 |
| 5 | 0x37480c | 0x374830 | 2 | 2 |
| 6 | 0x374834 | 0x37490c | 1 | 0 |
| 7 | 0x3748c0 | 0x3748e0 | 1 | 1 |
| 8 | 0x3748e4 | 0x3748f8 | 2 | 1 |
| 9 | 0x3748fc | 0x37490c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3746c8\n0x37473b"]
    BB1["Block 1\n0x37473c\n0x374787"]
    BB2["Block 2\n0x374788\n0x3747c3"]
    BB3["Block 3\n0x3747c4\n0x37480b"]
    BB4["Block 4\n0x37480c\n0x374833"]
    BB5["Block 5\n0x374834\n0x3748af"]
    BB6["Block 6\n0x3748b0\n0x3748b7"]
    BB7["Block 7\n0x3748b8\n0x3748bf"]
    BB8["Block 8\n0x3748c0\n0x3748e3"]
    BB9["Block 9\n0x3748e4\n0x3748fb"]
    BB10["Block 10\n0x3748fc\n0x37490f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3746c8 | 0x37473b | 29 |
| 1 | 0x37473c | 0x374787 | 19 |
| 2 | 0x374788 | 0x3747c3 | 15 |
| 3 | 0x3747c4 | 0x37480b | 18 |
| 4 | 0x37480c | 0x374833 | 10 |
| 5 | 0x374834 | 0x3748af | 31 |
| 6 | 0x3748b0 | 0x3748b7 | 2 |
| 7 | 0x3748b8 | 0x3748bf | 2 |
| 8 | 0x3748c0 | 0x3748e3 | 9 |
| 9 | 0x3748e4 | 0x3748fb | 6 |
| 10 | 0x3748fc | 0x37490f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 1 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322520, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x322520, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000023d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0x100001b9, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwTextureOpen["_rwTextureOpen"]
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rwTextureOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rwTextureOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
    None_callee[""]
    _rwTextureOpen --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    _rwTextureOpen -->|"call"| _rwPluginRegistryInitObject_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rwTextureOpen -->|"call"| RwFreeListDestroy_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rwTextureOpen -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x374710` | No | Yes | RwFreeListCreateAndPreallocateSpace |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x374764` | No | Yes | RwFreeListCreateAndPreallocateSpace |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3747b8` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x374808` | No | Yes | _rwPluginRegistryInitObject |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3748c4` | No | Yes | RwFreeListDestroy |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3748e4` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a658` | — | — | DATA | No | Yes |
| `0x868e80` | — | — | INDIRECTION | No | Yes |
| `0x8903c8` | — | — | DATA | No | Yes |
| `0x36f3b4` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwTextureOpen | — | WRITE | Yes | Yes |
