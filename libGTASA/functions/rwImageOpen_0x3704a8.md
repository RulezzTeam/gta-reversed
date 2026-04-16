# Function: `_rwImageOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3704a8` |
| **Signature** | `void * _rwImageOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 148 |
| **Body Range** | `0x3704a8` .. `0x3706f7` |

## Function Metadata

**Comment:**

baimage.cpp:186
DWARF DIE: e294a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3704a8
 * Signature: void * _rwImageOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwFreeList * | RwFreeList
 */

/* baimage.cpp:186
   DWARF DIE: e294a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwImageOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  RwFreeList *pRVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  
  _ZL11imageModule_0 = offset;
  pRVar4 = RwFreeListCreateAndPreallocateSpace
                     (imageTKList.sizeOfStruct,_rwImageFreeListBlockSize,4,
                      _rwImageFreeListPreallocBlocks,&_rwImageFreeList);
  lVar6 = (long)_ZL11imageModule_0;
  *(RwFreeList **)((long)RwEngineInstance + lVar6) = pRVar4;
  if (*(long *)((long)RwEngineInstance + lVar6) != 0) {
    pRVar4 = RwFreeListCreateAndPreallocateSpace
                       (0x40,_rwImageFreeListBlockSize,4,_rwImageFormatFreeListPreallocBlocks,
                        &_rwImageFormatFreeList);
    lVar6 = (long)_ZL11imageModule_0;
    *(RwFreeList **)((long)RwEngineInstance + lVar6 + 0x228) = pRVar4;
    puVar2 = (undefined8 *)((long)RwEngineInstance + lVar6);
    if (puVar2[0x45] == 0) {
      pRVar4 = (RwFreeList *)*puVar2;
    }
    else {
      *(undefined4 *)(puVar2 + 2) = 0x100;
      uVar5 = (**(code **)((long)RwEngineInstance + 0x248))
                        ((long)*(int *)((long)RwEngineInstance + lVar6 + 0x10));
      lVar6 = (long)_ZL11imageModule_0;
      *(undefined8 *)((long)RwEngineInstance + lVar6 + 8) = uVar5;
      puVar8 = *(undefined1 **)((long)RwEngineInstance + lVar6 + 8);
      if (puVar8 == (undefined1 *)0x0) {
        pRVar4 = *(RwFreeList **)((long)RwEngineInstance + lVar6 + 0x228);
      }
      else {
        *puVar8 = 0;
                    /* Begin: inline RwBool RwImageSetGamma(RwReal gammaValue)
                       Unresolved local var: RwReal nGammaInv@[???]
                       Unresolved local var: RwReal nGammaExp@[???]
                       Unresolved local var: RwInt32 i@[???] */
        _ZL11imageModule_1 = _ZL11imageModule_1 + 1;
        *(undefined4 *)((long)RwEngineInstance + lVar6 + 0x214) = 0x3f800000;
        *(undefined1 *)((long)RwEngineInstance + lVar6 + 0x14) = 0;
        *(undefined1 *)((long)RwEngineInstance + lVar6 + 0x114) = 0;
        lVar7 = 0;
        do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwReal nT@[???]
                       Unresolved local var: RwInt32 quantize@[???] */
          lVar1 = lVar7 + 1;
          uVar3 = (undefined1)(int)(((float)(int)lVar1 / 255.0) * 255.0 + 0.5);
          *(undefined1 *)((long)RwEngineInstance + lVar7 + lVar6 + 0x15) = uVar3;
          *(undefined1 *)((long)RwEngineInstance + lVar7 + lVar6 + 0x115) = uVar3;
          lVar7 = lVar1;
        } while (lVar1 != 0xff);
        *(undefined8 *)((long)RwEngineInstance + lVar6 + 0x230) = 0;
        *(undefined4 *)((long)RwEngineInstance + lVar6 + 0x220) = 0x100;
        uVar5 = (**(code **)((long)RwEngineInstance + 0x248))
                          ((long)*(int *)((long)RwEngineInstance + lVar6 + 0x220));
        lVar6 = (long)_ZL11imageModule_0;
        *(undefined8 *)((long)RwEngineInstance + lVar6 + 0x218) = uVar5;
        if (*(long *)((long)RwEngineInstance + lVar6 + 0x218) != 0) {
          return instance;
        }
        (**(code **)((long)RwEngineInstance + 0x250))
                  (*(undefined8 *)((long)RwEngineInstance + lVar6 + 8));
        lVar6 = (long)_ZL11imageModule_0;
        *(undefined8 *)((long)RwEngineInstance + lVar6 + 8) = 0;
        *(undefined4 *)((long)RwEngineInstance + lVar6 + 0x10) = 0;
        pRVar4 = *(RwFreeList **)((long)RwEngineInstance + lVar6 + 0x228);
      }
      RwFreeListDestroy(pRVar4);
      lVar6 = (long)_ZL11imageModule_0;
      *(undefined8 *)((long)RwEngineInstance + lVar6 + 0x228) = 0;
      pRVar4 = *(RwFreeList **)((long)RwEngineInstance + lVar6);
    }
    RwFreeListDestroy(pRVar4);
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0) = 0;
  }
  return (void *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3704ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (ram, 0x95a660, 4), (ram, 0x95a650, 4), (const, 0...` | Direct function call |
| 1 | `0x3704ec` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3704ec` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3704ec` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3704ec` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3704ec` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(unique, 0x10000128, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3704ec` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3704ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3704ec` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x99a630, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3704ec` | **COPY** | `(unique, 0x10000128, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 10 | `0x3704f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x370500` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (register, 0x4048, 8)` | Integer addition |
| 12 | `0x370500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x370500` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x370500` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x370500` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x370500` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x370500` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x370500` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x370500` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x370500` | **CAST** | `(unique, 0x1000012c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 21 | `0x370500` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 22 | `0x370508` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (register, 0x4048, 8)` | Integer addition |
| 23 | `0x370508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x370508` | **CAST** | `(unique, 0x1000013c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 25 | `0x370508` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 26 | `0x37050c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x37050c` | **CBRANCH** | `` | `(ram, 0x3706a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x37052c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (const, 0x40, 4), (ram, 0x95a650, 4), (const, 0x4...` | Direct function call |
| 29 | `0x37052c` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x37052c` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x37052c` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x37052c` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x37052c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x37052c` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x37052c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x37052c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x99a668, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x370534` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x37053c` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (unique, 0x10000057, 8)` | Integer addition |
| 39 | `0x37053c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 40 | `0x37053c` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x37053c` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x37053c` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x37053c` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x37053c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x37053c` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x37053c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x37053c` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(register, 0x4040, 8), (const, 0x228, 8)` | Integer addition |
| 48 | `0x37053c` | **CAST** | `(unique, 0x1000014c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 49 | `0x37053c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 50 | `0x370544` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (register, 0x4040, 8)` | Integer addition |
| 51 | `0x370544` | **CAST** | `(unique, 0x1000015c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 52 | `0x370544` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 53 | `0x370548` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x370548` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x45, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x37054c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x37054c` | **CBRANCH** | `` | `(ram, 0x3706a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x370554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x100, 4)` | Store value to memory address |
| 58 | `0x370554` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x370554` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x370554` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x370554` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x370554` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x370554` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x370554` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x370554` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x370554` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 67 | `0x370560` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x248, 8)` | Integer addition |
| 68 | `0x370560` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x370560` | **CAST** | `(unique, 0x1000017c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 70 | `0x370560` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 71 | `0x370564` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (unique, 0x1000006f, 8)` | Integer addition |
| 72 | `0x370564` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x370564` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x370564` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 75 | `0x370564` | **CAST** | `(unique, 0x1000018c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 76 | `0x370564` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 77 | `0x370568` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x370568` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x370568` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x370568` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x370568` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x370568` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x370568` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x370568` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x370570` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x370578` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (unique, 0x10000077, 8)` | Integer addition |
| 87 | `0x370578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 88 | `0x370578` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x370578` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x370578` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x370578` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x370578` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x370578` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x370578` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x370578` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 96 | `0x370578` | **CAST** | `(unique, 0x1000019c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 97 | `0x370578` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 98 | `0x370584` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (unique, 0x1000007f, 8)` | Integer addition |
| 99 | `0x370584` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x370584` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 101 | `0x370584` | **CAST** | `(unique, 0x100001ac, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 102 | `0x370584` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 103 | `0x370588` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 104 | `0x370588` | **CBRANCH** | `` | `(ram, 0x3706b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x37058c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x37058c` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x37058c` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x37058c` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x37058c` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x37058c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x37058c` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x37058c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x37059c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x3705a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a6a4, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x3705b4` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (unique, 0x1000008f, 8)` | Integer addition |
| 116 | `0x3705b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 117 | `0x3705b4` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3705b4` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3705b4` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3705b4` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3705b4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3705b4` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(unique, 0x22f00, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3705b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3705b4` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(register, 0x4040, 8), (const, 0x214, 8)` | Integer addition |
| 125 | `0x3705b4` | **CAST** | `(unique, 0x100001cc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 126 | `0x3705b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 127 | `0x3705c8` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (unique, 0x10000097, 8)` | Integer addition |
| 128 | `0x3705c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x3705c8` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3705c8` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3705c8` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3705c8` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3705c8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3705c8` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3705c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3705c8` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 137 | `0x3705c8` | **CAST** | `(unique, 0x100001dc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 138 | `0x3705c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 139 | `0x3705d4` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (unique, 0x1000009f, 8)` | Integer addition |
| 140 | `0x3705d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 141 | `0x3705d4` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3705d4` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3705d4` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3705d4` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3705d4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3705d4` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3705d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3705d4` | **INT_ADD** | `(unique, 0x1000009f, 8)` | `(register, 0x4040, 8), (const, 0x114, 8)` | Integer addition |
| 149 | `0x3705d4` | **COPY** | `(unique, 0x10000118, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 150 | `0x3705d4` | **CAST** | `(unique, 0x100001ec, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 151 | `0x3705d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 152 | `0x3705d8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000118, 8), (unique, 0x10000120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3705d8` | **MULTIEQUAL** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (ram, 0x95a650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3705d8` | **MULTIEQUAL** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (ram, 0x95a654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3705d8` | **MULTIEQUAL** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (ram, 0x95a658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3705d8` | **MULTIEQUAL** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (ram, 0x95a660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3705d8` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3705d8` | **MULTIEQUAL** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3705d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3705dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 161 | `0x3705e0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 162 | `0x3705e0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x3705e4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 164 | `0x3705e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 165 | `0x3705e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 166 | `0x3705f0` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 167 | `0x3705f4` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 168 | `0x3705f8` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (unique, 0x100000af, 8)` | Integer addition |
| 169 | `0x3705f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 170 | `0x3705f8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x3705f8` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3705f8` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3705f8` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3705f8` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3705f8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3705f8` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3705f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3705f8` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x15, 8)` | Integer addition |
| 179 | `0x3705f8` | **CAST** | `(unique, 0x100001fc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 180 | `0x3705f8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 181 | `0x370600` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xff, 8)` | Integer inequality comparison (!=) |
| 182 | `0x370608` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 183 | `0x37060c` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (unique, 0x100000bf, 8)` | Integer addition |
| 184 | `0x37060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 185 | `0x37060c` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x37060c` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x37060c` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x37060c` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x37060c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x37060c` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x37060c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x37060c` | **INT_ADD** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000b7, 8), (const, 0x115, 8)` | Integer addition |
| 193 | `0x37060c` | **CAST** | `(unique, 0x1000020c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 194 | `0x37060c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 195 | `0x370614` | **CBRANCH** | `` | `(ram, 0x3705d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x370614` | **COPY** | `(unique, 0x10000120, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 197 | `0x370624` | **INT_ADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (unique, 0x100000c7, 8)` | Integer addition |
| 198 | `0x370624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 199 | `0x370624` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x370624` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x370624` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x370624` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x370624` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x370624` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x370624` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x370624` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(register, 0x4040, 8), (const, 0x230, 8)` | Integer addition |
| 207 | `0x370624` | **CAST** | `(unique, 0x1000021c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 208 | `0x370624` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 209 | `0x370630` | **INT_ADD** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (unique, 0x100000cf, 8)` | Integer addition |
| 210 | `0x370630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x100, 4)` | Store value to memory address |
| 211 | `0x370630` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x370630` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x370630` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x370630` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x370630` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x370630` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x370630` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x370630` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer addition |
| 219 | `0x370630` | **CAST** | `(unique, 0x1000022c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 220 | `0x370630` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 221 | `0x37063c` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x248, 8)` | Integer addition |
| 222 | `0x37063c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x37063c` | **CAST** | `(unique, 0x1000023c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 224 | `0x37063c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 225 | `0x370640` | **INT_ADD** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (unique, 0x100000d7, 8)` | Integer addition |
| 226 | `0x370640` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x370640` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 228 | `0x370640` | **INT_ADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer addition |
| 229 | `0x370640` | **CAST** | `(unique, 0x1000024c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 230 | `0x370640` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 231 | `0x370644` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 232 | `0x370644` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x370644` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x370644` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x370644` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x370644` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x370644` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x370644` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x37064c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 240 | `0x370654` | **INT_ADD** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (unique, 0x100000df, 8)` | Integer addition |
| 241 | `0x370654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 242 | `0x370654` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x370654` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x370654` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x370654` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x370654` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x370654` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x370654` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x370654` | **INT_ADD** | `(unique, 0x100000df, 8)` | `(register, 0x4048, 8), (const, 0x218, 8)` | Integer addition |
| 250 | `0x370654` | **CAST** | `(unique, 0x1000025c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 251 | `0x370654` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 252 | `0x370660` | **INT_ADD** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (unique, 0x100000e7, 8)` | Integer addition |
| 253 | `0x370660` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x370660` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(register, 0x4048, 8), (const, 0x218, 8)` | Integer addition |
| 255 | `0x370660` | **CAST** | `(unique, 0x1000026c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 256 | `0x370660` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 257 | `0x370664` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 258 | `0x370664` | **CBRANCH** | `` | `(ram, 0x3706e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 259 | `0x370668` | **INT_ADD** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x250, 8)` | Integer addition |
| 260 | `0x370668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x370668` | **CAST** | `(unique, 0x1000027c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 262 | `0x370668` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 263 | `0x37066c` | **INT_ADD** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (unique, 0x100000ef, 8)` | Integer addition |
| 264 | `0x37066c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x37066c` | **INT_ADD** | `(unique, 0x100000ef, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 266 | `0x37066c` | **CAST** | `(unique, 0x1000028c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 267 | `0x37066c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| 268 | `0x370670` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 269 | `0x370670` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x370670` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x370670` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x370670` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x370670` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x370670` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x370670` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x370678` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 277 | `0x370680` | **INT_ADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (unique, 0x100000f7, 8)` | Integer addition |
| 278 | `0x370680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 279 | `0x370680` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x370680` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x370680` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x370680` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x370680` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x370680` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x370680` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x370680` | **INT_ADD** | `(unique, 0x100000f7, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 287 | `0x370680` | **CAST** | `(unique, 0x1000029c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 288 | `0x370680` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 289 | `0x37068c` | **INT_ADD** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002ac, 8), (unique, 0x100000ff, 8)` | Integer addition |
| 290 | `0x37068c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 291 | `0x37068c` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x37068c` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x37068c` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x37068c` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x37068c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x37068c` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x37068c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x37068c` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 299 | `0x37068c` | **CAST** | `(unique, 0x100002ac, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 300 | `0x37068c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 301 | `0x370698` | **INT_ADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (unique, 0x10000107, 8)` | Integer addition |
| 302 | `0x370698` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x370698` | **INT_ADD** | `(unique, 0x10000107, 8)` | `(register, 0x4048, 8), (const, 0x228, 8)` | Integer addition |
| 304 | `0x370698` | **CAST** | `(unique, 0x100002bc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 305 | `0x370698` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 306 | `0x37069c` | **BRANCH** | `` | `(ram, 0x3706b4, 1)` | Unconditional jump to target address |
| 307 | `0x3706a8` | **LOAD** | `(unique, 0x1000016c, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 308 | `0x3706a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 309 | `0x3706ac` | **BRANCH** | `` | `(ram, 0x3706d0, 1)` | Unconditional jump to target address |
| 310 | `0x3706b0` | **INT_ADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (unique, 0x10000087, 8)` | Integer addition |
| 311 | `0x3706b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x3706b0` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(register, 0x4040, 8), (const, 0x228, 8)` | Integer addition |
| 313 | `0x3706b0` | **CAST** | `(unique, 0x100001bc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 314 | `0x3706b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 315 | `0x3706b4` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 316 | `0x3706b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3706b4` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3706b4` | **MULTIEQUAL** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (ram, 0x95a650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3706b4` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3706b4` | **MULTIEQUAL** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (ram, 0x95a654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3706b4` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3706b4` | **MULTIEQUAL** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (ram, 0x95a658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3706b4` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3706b4` | **MULTIEQUAL** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (ram, 0x95a660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3706b4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3706b4` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x3706b4` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3706b4` | **MULTIEQUAL** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3706b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3706b4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3706bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 332 | `0x3706c4` | **INT_ADD** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002cc, 8), (unique, 0x1000010f, 8)` | Integer addition |
| 333 | `0x3706c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 334 | `0x3706c4` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3706c4` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3706c4` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3706c4` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3706c4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3706c4` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3706c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3706c4` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4048, 8), (const, 0x228, 8)` | Integer addition |
| 342 | `0x3706c4` | **CAST** | `(unique, 0x100002cc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 343 | `0x3706c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d4, 8)` | Type cast without changing bit representation |
| 344 | `0x3706cc` | **INT_ADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (register, 0x4048, 8)` | Integer addition |
| 345 | `0x3706cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 346 | `0x3706cc` | **CAST** | `(unique, 0x100002dc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 347 | `0x3706cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 348 | `0x3706d0` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 349 | `0x3706d0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3706d0` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3706d0` | **MULTIEQUAL** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (ram, 0x95a650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3706d0` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3706d0` | **MULTIEQUAL** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (ram, 0x95a654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3706d0` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3706d0` | **MULTIEQUAL** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (ram, 0x95a658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3706d0` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3706d0` | **MULTIEQUAL** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (ram, 0x95a660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3706d0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3706d0` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3706d0` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3706d0` | **MULTIEQUAL** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x3706d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3706d0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3706d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 365 | `0x3706e0` | **INT_ADD** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002ec, 8), (register, 0x4048, 8)` | Integer addition |
| 366 | `0x3706e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 367 | `0x3706e0` | **INDIRECT** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3706e0` | **INDIRECT** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3706e0` | **INDIRECT** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3706e0` | **INDIRECT** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3706e0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3706e0` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3706e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3706e0` | **CAST** | `(unique, 0x100002ec, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 375 | `0x3706e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 376 | `0x3706e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 377 | `0x3706e4` | **MULTIEQUAL** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4), (ram, 0x95a650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x3706e4` | **MULTIEQUAL** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4), (ram, 0x95a654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3706e4` | **MULTIEQUAL** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4), (ram, 0x95a658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3706e4` | **MULTIEQUAL** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4), (ram, 0x95a660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3706e4` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3706e4` | **MULTIEQUAL** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3706e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3706e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 385 | `0x3706f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 386 | `0x3706f4` | **COPY** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4)` | Direct copy/assignment of a value |
| 387 | `0x3706f4` | **COPY** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4)` | Direct copy/assignment of a value |
| 388 | `0x3706f4` | **COPY** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4)` | Direct copy/assignment of a value |
| 389 | `0x3706f4` | **COPY** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4)` | Direct copy/assignment of a value |
| 390 | `0x3706f4` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 391 | `0x3706f4` | **COPY** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4)` | Direct copy/assignment of a value |
| 392 | `0x3706f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 393 | `0x3706f4` | **COPY** | `(ram, 0x95a650, 4)` | `(ram, 0x95a650, 4)` | Direct copy/assignment of a value |
| 394 | `0x3706f4` | **COPY** | `(ram, 0x95a654, 4)` | `(ram, 0x95a654, 4)` | Direct copy/assignment of a value |
| 395 | `0x3706f4` | **COPY** | `(ram, 0x95a658, 4)` | `(ram, 0x95a658, 4)` | Direct copy/assignment of a value |
| 396 | `0x3706f4` | **COPY** | `(ram, 0x95a660, 4)` | `(ram, 0x95a660, 4)` | Direct copy/assignment of a value |
| 397 | `0x3706f4` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 398 | `0x3706f4` | **COPY** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4)` | Direct copy/assignment of a value |
| 399 | `0x3706f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 400 | `0x3706f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar2 | (unique, 0x24100, 8) | ? | — | 489 | 1325 | 836 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 244 | 1316 | 1072 |
| instance | (register, 0x4000, 8) | ? | — | 1279 | 1279 | 0 |
| puVar8 | (register, 0x4050, 8) | ? | — | 166 | 172 | 6 |
| lVar7 | (unique, 0x10000118, 8) | ? | — | 788 | 1315 | 527 |
| lVar7 | (unique, 0x10000120, 8) | ? | — | 788 | 1316 | 528 |
| lVar7 | (register, 0x4048, 8) | ? | — | 244 | 1302 | 1058 |
| offset | (register, 0x4008, 4) | ? | — | 1317 | 1317 | 0 |
| lVar6 | (register, 0x4040, 8) | ? | — | 99 | 1293 | 1194 |
| lVar6 | (register, 0x4040, 8) | ? | — | 146 | 1306 | 1160 |
| lVar6 | (register, 0x4048, 8) | ? | — | 58 | 72 | 14 |
| lVar6 | (register, 0x4048, 8) | ? | — | 356 | 1309 | 953 |
| lVar6 | (register, 0x4048, 8) | ? | — | 390 | 1312 | 922 |
| lVar6 | (register, 0x4048, 8) | ? | — | 431 | 1313 | 882 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| uVar5 | (register, 0x4000, 8) | ? | — | 141 | 155 | 14 |
| uVar5 | (register, 0x4000, 8) | ? | — | 351 | 365 | 14 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 52 | 66 | 14 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 94 | 108 | 14 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 450 | 718 | 268 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 448 | 718 | 270 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 718 | 1326 | 608 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 426 | 716 | 290 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 423 | 716 | 293 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 487 | 716 | 229 |
| uVar3 | (unique, 0x74700, 1) | ? | — | 278 | 595 | 317 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |
| uVar5 | undefined8 | (register, 0x4000, 8) |
| uVar5 | undefined8 | (register, 0x4000, 8) |
| pRVar4 | RwFreeList * | (register, 0x4000, 8) |
| pRVar4 | RwFreeList * | (register, 0x4000, 8) |
| pRVar4 | RwFreeList * | (register, 0x4000, 8) |
| pRVar4 | RwFreeList * | (register, 0x4000, 8) |
| pRVar4 | RwFreeList * | (register, 0x4000, 8) |
| pRVar4 | RwFreeList * | (register, 0x4000, 8) |
| pRVar4 | RwFreeList * | (register, 0x4000, 8) |
| pRVar4 | RwFreeList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4048, 8) | 0x3705d8 | INT_ADD@0x3705dc, INT_ADD@0x3705f4, INT_ADD@0x370608 |
| pRVar4 | (register, 0x4000, 8) | 0x3706d0 | CALL@0x3706d0 |
| pRVar4 | (register, 0x4000, 8) | 0x3706b4 | CALL@0x3706b4 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 74

## Decompiler AST

Nodes: 816 | Edges: 815

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3704a8 | — |
| block_1 | BlockNode | B1 | 0x370510 | — |
| block_2 | BlockNode | B2 | 0x3706a8 | — |
| block_3 | BlockNode | B3 | 0x370550 | — |
| block_4 | BlockNode | B4 | 0x3706b0 | — |
| block_5 | BlockNode | B5 | 0x37058c | — |
| block_6 | BlockNode | B6 | 0x3705d8 | — |
| block_7 | BlockNode | B7 | 0x370618 | — |
| block_8 | BlockNode | B8 | 0x3706e4 | — |
| block_9 | BlockNode | B9 | 0x370668 | — |
| block_10 | BlockNode | B10 | 0x3706b4 | — |
| block_11 | BlockNode | B11 | 0x3706d0 | — |
| block_12 | BlockNode | B12 | 0x3706e4 | — |
| stmt_0 | StmtNode | call | 0x3704ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (ram, 0x95a660, 4), (ram, 0x95a650,... | — | — |
| stmt_2 | StmtNode | assignment | 0x3704ec | 1 |
| expr_3 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0x34, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3704ec | 2 |
| expr_5 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0x34, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3704ec | 3 |
| expr_7 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0x34, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3704ec | 4 |
| expr_9 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0x34, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3704ec | 5 |
| expr_11 | ExprNode | (ram, 0x99a6a0, 4) (unique, 0x10000128, 4), (const, 0x34, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3704ec | 6 |
| expr_13 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x34, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3704ec | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3704ec | 8 |
| expr_17 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x99a630, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3704ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000128, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3704f8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x370500 | 11 |
| expr_23 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | store | 0x370500 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x370500 | 13 |
| expr_27 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x370500 | 14 |
| expr_29 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x370500 | 15 |
| expr_31 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x370500 | 16 |
| expr_33 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x370500 | 17 |
| expr_35 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x370500 | 18 |
| expr_37 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x370500 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x370500 | 20 |
| expr_41 | ExprNode | (unique, 0x1000012c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x370500 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000134, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x370508 | 22 |
| expr_45 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | load | 0x370508 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x370508 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x370508 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000144, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37050c | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x37050c | 27 |
| expr_55 | ExprNode | None (ram, 0x3706a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x37052c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (const, 0x40, 4), (ram, 0x95a650, 4... | — | — |
| stmt_58 | StmtNode | assignment | 0x37052c | 29 |
| expr_59 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37052c | 30 |
| expr_61 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37052c | 31 |
| expr_63 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37052c | 32 |
| expr_65 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37052c | 33 |
| expr_67 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37052c | 34 |
| expr_69 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37052c | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37052c | 36 |
| expr_73 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x99a668, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x370534 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37053c | 38 |
| expr_77 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (unique, 0x10000057, 8) | — | — |
| stmt_78 | StmtNode | store | 0x37053c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37053c | 40 |
| expr_81 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0x6c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37053c | 41 |
| expr_83 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0x6c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37053c | 42 |
| expr_85 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0x6c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37053c | 43 |
| expr_87 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0x6c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37053c | 44 |
| expr_89 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x6c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37053c | 45 |
| expr_91 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x6c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37053c | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37053c | 47 |
| expr_95 | ExprNode | (unique, 0x10000057, 8) (register, 0x4040, 8), (const, 0x228, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37053c | 48 |
| expr_97 | ExprNode | (unique, 0x1000014c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37053c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x370544 | 50 |
| expr_101 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x370544 | 51 |
| expr_103 | ExprNode | (unique, 0x1000015c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x370544 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000164, 8) | — | — |
| stmt_106 | StmtNode | load | 0x370548 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x370548 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x45, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37054c | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x37054c | 56 |
| expr_113 | ExprNode | None (ram, 0x3706a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | store | 0x370554 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x100, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x370554 | 58 |
| expr_117 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0x7c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x370554 | 59 |
| expr_119 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0x7c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x370554 | 60 |
| expr_121 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0x7c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x370554 | 61 |
| expr_123 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0x7c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x370554 | 62 |
| expr_125 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x7c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x370554 | 63 |
| expr_127 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x7c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x370554 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x370554 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x370554 | 66 |
| expr_133 | ExprNode | (unique, 0x10000174, 8) (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x370560 | 67 |
| expr_135 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x248, 8) | — | — |
| stmt_136 | StmtNode | load | 0x370560 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x370560 | 69 |
| expr_139 | ExprNode | (unique, 0x1000017c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x370560 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000184, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x370564 | 71 |
| expr_143 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_144 | StmtNode | load | 0x370564 | 72 |
| expr_145 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x370564 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x370564 | 74 |
| expr_149 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x370564 | 75 |
| expr_151 | ExprNode | (unique, 0x1000018c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x370564 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8) | — | — |
| stmt_154 | StmtNode | call | 0x370568 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x370568 | 78 |
| expr_157 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0x8d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x370568 | 79 |
| expr_159 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0x8d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x370568 | 80 |
| expr_161 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0x8d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x370568 | 81 |
| expr_163 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0x8d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x370568 | 82 |
| expr_165 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x8d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x370568 | 83 |
| expr_167 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x8d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x370568 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x370570 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x370578 | 86 |
| expr_173 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (unique, 0x10000077, 8) | — | — |
| stmt_174 | StmtNode | store | 0x370578 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x370578 | 88 |
| expr_177 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0x9b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x370578 | 89 |
| expr_179 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0x9b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x370578 | 90 |
| expr_181 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0x9b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x370578 | 91 |
| expr_183 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0x9b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x370578 | 92 |
| expr_185 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x9b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x370578 | 93 |
| expr_187 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x9b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x370578 | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x370578 | 95 |
| expr_191 | ExprNode | (unique, 0x10000077, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x370578 | 96 |
| expr_193 | ExprNode | (unique, 0x1000019c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x370578 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x370584 | 98 |
| expr_197 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_198 | StmtNode | load | 0x370584 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x370584 | 100 |
| expr_201 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x370584 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ac, 8) (ram, 0x99a358, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x370584 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x370588 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x370588 | 104 |
| expr_209 | ExprNode | None (ram, 0x3706b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | store | 0x37058c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x37058c | 106 |
| expr_213 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0xac, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x37058c | 107 |
| expr_215 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0xac, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x37058c | 108 |
| expr_217 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0xac, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x37058c | 109 |
| expr_219 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0xac, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x37058c | 110 |
| expr_221 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xac, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x37058c | 111 |
| expr_223 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0xac, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x37058c | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xac, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x37059c | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3705a4 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a6a4, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3705b4 | 115 |
| expr_231 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3705b4 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3705b4 | 117 |
| expr_235 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0xcd, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3705b4 | 118 |
| expr_237 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0xcd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3705b4 | 119 |
| expr_239 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0xcd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3705b4 | 120 |
| expr_241 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0xcd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3705b4 | 121 |
| expr_243 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xcd, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3705b4 | 122 |
| expr_245 | ExprNode | (ram, 0x99a6a4, 4) (unique, 0x22f00, 4), (const, 0xcd, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3705b4 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3705b4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4040, 8), (const, 0x214, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3705b4 | 125 |
| expr_251 | ExprNode | (unique, 0x100001cc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3705b4 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3705c8 | 127 |
| expr_255 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (unique, 0x10000097, 8) | — | — |
| stmt_256 | StmtNode | store | 0x3705c8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3705c8 | 129 |
| expr_259 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0xe1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3705c8 | 130 |
| expr_261 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0xe1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3705c8 | 131 |
| expr_263 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0xe1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3705c8 | 132 |
| expr_265 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0xe1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3705c8 | 133 |
| expr_267 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xe1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3705c8 | 134 |
| expr_269 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0xe1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3705c8 | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3705c8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000097, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3705c8 | 137 |
| expr_275 | ExprNode | (unique, 0x100001dc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3705c8 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3705d4 | 139 |
| expr_279 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (unique, 0x1000009f, 8) | — | — |
| stmt_280 | StmtNode | store | 0x3705d4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3705d4 | 141 |
| expr_283 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0xee, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3705d4 | 142 |
| expr_285 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0xee, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3705d4 | 143 |
| expr_287 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0xee, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3705d4 | 144 |
| expr_289 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0xee, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3705d4 | 145 |
| expr_291 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xee, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3705d4 | 146 |
| expr_293 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0xee, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3705d4 | 147 |
| expr_295 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xee, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3705d4 | 148 |
| expr_297 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4040, 8), (const, 0x114, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3705d4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000118, 8) (register, 0x4048, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3705d4 | 150 |
| expr_301 | ExprNode | (unique, 0x100001ec, 8) (ram, 0x99a358, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3705d4 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3705d8 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (unique, 0x10000118, 8), (unique, 0x10000120, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3705d8 | 153 |
| expr_307 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (ram, 0x95a650, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3705d8 | 154 |
| expr_309 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (ram, 0x95a654, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3705d8 | 155 |
| expr_311 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (ram, 0x95a658, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3705d8 | 156 |
| expr_313 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (ram, 0x95a660, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3705d8 | 157 |
| expr_315 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3705d8 | 158 |
| expr_317 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3705d8 | 159 |
| expr_319 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3705dc | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3705e0 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (register, 0x4050, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3705e0 | 162 |
| expr_325 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3705e4 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x437f0000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3705e8 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x437f0000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3705e8 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3705f0 | 166 |
| expr_333 | ExprNode | (register, 0x4060, 4) (register, 0x5040, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3705f4 | 167 |
| expr_335 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3705f8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (unique, 0x100000af, 8) | — | — |
| stmt_338 | StmtNode | store | 0x3705f8 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3705f8 | 170 |
| expr_341 | ExprNode | (unique, 0x74700, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3705f8 | 171 |
| expr_343 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0x116, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3705f8 | 172 |
| expr_345 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0x116, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3705f8 | 173 |
| expr_347 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0x116, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3705f8 | 174 |
| expr_349 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0x116, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3705f8 | 175 |
| expr_351 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x116, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3705f8 | 176 |
| expr_353 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x116, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3705f8 | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x116, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3705f8 | 178 |
| expr_357 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (const, 0x15, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3705f8 | 179 |
| expr_359 | ExprNode | (unique, 0x100001fc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3705f8 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000204, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x370600 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xff, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x370608 | 182 |
| expr_365 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x37060c | 183 |
| expr_367 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_368 | StmtNode | store | 0x37060c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x37060c | 185 |
| expr_371 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0x133, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x37060c | 186 |
| expr_373 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0x133, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x37060c | 187 |
| expr_375 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0x133, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x37060c | 188 |
| expr_377 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0x133, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x37060c | 189 |
| expr_379 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x133, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x37060c | 190 |
| expr_381 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x133, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x37060c | 191 |
| expr_383 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x133, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x37060c | 192 |
| expr_385 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000b7, 8), (const, 0x115, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x37060c | 193 |
| expr_387 | ExprNode | (unique, 0x1000020c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x37060c | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000214, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x370614 | 195 |
| expr_391 | ExprNode | None (ram, 0x3705d8, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x370614 | 196 |
| expr_393 | ExprNode | (unique, 0x10000120, 8) (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x370624 | 197 |
| expr_395 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_396 | StmtNode | store | 0x370624 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x370624 | 199 |
| expr_399 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0x143, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x370624 | 200 |
| expr_401 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0x143, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x370624 | 201 |
| expr_403 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0x143, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x370624 | 202 |
| expr_405 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0x143, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x370624 | 203 |
| expr_407 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x143, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x370624 | 204 |
| expr_409 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x143, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x370624 | 205 |
| expr_411 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x143, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x370624 | 206 |
| expr_413 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4040, 8), (const, 0x230, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x370624 | 207 |
| expr_415 | ExprNode | (unique, 0x1000021c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x370624 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000224, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x370630 | 209 |
| expr_419 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_420 | StmtNode | store | 0x370630 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x100, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x370630 | 211 |
| expr_423 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0x14e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x370630 | 212 |
| expr_425 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0x14e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x370630 | 213 |
| expr_427 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0x14e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x370630 | 214 |
| expr_429 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0x14e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x370630 | 215 |
| expr_431 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x14e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x370630 | 216 |
| expr_433 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x14e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x370630 | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x370630 | 218 |
| expr_437 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4040, 8), (const, 0x220, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x370630 | 219 |
| expr_439 | ExprNode | (unique, 0x1000022c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x370630 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000234, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x37063c | 221 |
| expr_443 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x248, 8) | — | — |
| stmt_444 | StmtNode | load | 0x37063c | 222 |
| expr_445 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x37063c | 223 |
| expr_447 | ExprNode | (unique, 0x1000023c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x37063c | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000244, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x370640 | 225 |
| expr_451 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_452 | StmtNode | load | 0x370640 | 226 |
| expr_453 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x370640 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x370640 | 228 |
| expr_457 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4040, 8), (const, 0x220, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x370640 | 229 |
| expr_459 | ExprNode | (unique, 0x1000024c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x370640 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000254, 8) | — | — |
| stmt_462 | StmtNode | call | 0x370644 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x370644 | 232 |
| expr_465 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0x15f, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x370644 | 233 |
| expr_467 | ExprNode | (ram, 0x95a654, 4) (ram, 0x95a654, 4), (const, 0x15f, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x370644 | 234 |
| expr_469 | ExprNode | (ram, 0x95a658, 4) (ram, 0x95a658, 4), (const, 0x15f, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x370644 | 235 |
| expr_471 | ExprNode | (ram, 0x95a660, 4) (ram, 0x95a660, 4), (const, 0x15f, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x370644 | 236 |
| expr_473 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x15f, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x370644 | 237 |
| expr_475 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x15f, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x370644 | 238 |
| expr_477 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15f, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x37064c | 239 |
| expr_479 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x370654 | 240 |
| expr_481 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (unique, 0x100000df, 8) | — | — |
| stmt_482 | StmtNode | store | 0x370654 | 241 |
| expr_483 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x370654 | 242 |
| expr_485 | ExprNode | (ram, 0x95a650, 4) (ram, 0x95a650, 4), (const, 0x16d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3704ec | (register, 0x4000, 8) = (ram, 0x322520, 8)((ram, 0x95a660, 4), (ram, 0x95a650, 4), (const, 0x4, 4), (ram, 0x95a654, 4), (unique, 0x10000047, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (ram, 0x95a660, 4), (ram, 0x95a650, 4), (const,... | inferred |
| 1 | 0x3704ec | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x34, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x34, 4) | inferred |
| 2 | 0x3704ec | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x34, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x34, 4) | inferred |
| 3 | 0x3704ec | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x34, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x34, 4) | inferred |
| 4 | 0x3704ec | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x34, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x34, 4) | inferred |
| 5 | 0x3704ec | (ram, 0x99a6a0, 4) = indirect((unique, 0x10000128, 4), (const, 0x34, 4)) | (ram, 0x99a6a0, 4) | (unique, 0x10000128, 4), (const, 0x34, 4) | inferred |
| 6 | 0x3704ec | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x34, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x34, 4) | inferred |
| 7 | 0x3704ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 8 | 0x3704ec | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x99a630, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x99a630, 8) | inferred |
| 9 | 0x3704ec | (unique, 0x10000128, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000128, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x3704f8 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 11 | 0x370500 | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (register, 0x4048, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (register, 0x4048, 8) | exact |
| 12 | 0x370500 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 13 | 0x370500 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x42, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x42, 4) | inferred |
| 14 | 0x370500 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x42, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x42, 4) | inferred |
| 15 | 0x370500 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x42, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x42, 4) | inferred |
| 16 | 0x370500 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x42, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x42, 4) | inferred |
| 17 | 0x370500 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x42, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x42, 4) | inferred |
| 18 | 0x370500 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x42, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x42, 4) | inferred |
| 19 | 0x370500 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 20 | 0x370500 | (unique, 0x1000012c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000012c, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x370500 | (unique, 0xe300, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xe300, 8) | (unique, 0x10000134, 8) | inferred |
| 22 | 0x370508 | (unique, 0x10000144, 8) = (unique, 0x1000013c, 8) + (register, 0x4048, 8) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (register, 0x4048, 8) | exact |
| 23 | 0x370508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x370508 | (unique, 0x1000013c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000013c, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x370508 | (unique, 0xe300, 8) = cast((unique, 0x10000144, 8)) | (unique, 0xe300, 8) | (unique, 0x10000144, 8) | inferred |
| 26 | 0x37050c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x37050c | if ((unique, 0x31600, 1)) goto (ram, 0x3706a0, 1) |  | (ram, 0x3706a0, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x37052c | (register, 0x4000, 8) = (ram, 0x322520, 8)((const, 0x40, 4), (ram, 0x95a650, 4), (const, 0x4, 4), (ram, 0x95a658, 4), (unique, 0x1000004f, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (const, 0x40, 4), (ram, 0x95a650, 4), (const, 0... | inferred |
| 29 | 0x37052c | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x5e, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x5e, 4) | inferred |
| 30 | 0x37052c | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x5e, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x5e, 4) | inferred |
| 31 | 0x37052c | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x5e, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x5e, 4) | inferred |
| 32 | 0x37052c | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x5e, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x5e, 4) | inferred |
| 33 | 0x37052c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x5e, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x5e, 4) | inferred |
| 34 | 0x37052c | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x5e, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x5e, 4) | inferred |
| 35 | 0x37052c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 36 | 0x37052c | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x99a668, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x99a668, 8) | inferred |
| 37 | 0x370534 | (register, 0x4040, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4040, 8) | (ram, 0x99a6a0, 4) | inferred |
| 38 | 0x37053c | (unique, 0x10000154, 8) = (unique, 0x1000014c, 8) + (unique, 0x10000057, 8) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (unique, 0x10000057, 8) | exact |
| 39 | 0x37053c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 40 | 0x37053c | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x6c, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x6c, 4) | inferred |
| 41 | 0x37053c | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x6c, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x6c, 4) | inferred |
| 42 | 0x37053c | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x6c, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x6c, 4) | inferred |
| 43 | 0x37053c | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x6c, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x6c, 4) | inferred |
| 44 | 0x37053c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x6c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x6c, 4) | inferred |
| 45 | 0x37053c | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x6c, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x6c, 4) | inferred |
| 46 | 0x37053c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 47 | 0x37053c | (unique, 0x10000057, 8) = (register, 0x4040, 8) + (const, 0x228, 8) | (unique, 0x10000057, 8) | (register, 0x4040, 8), (const, 0x228, 8) | exact |
| 48 | 0x37053c | (unique, 0x1000014c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000014c, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x37053c | (unique, 0xc200, 8) = cast((unique, 0x10000154, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8) | inferred |
| 50 | 0x370544 | (unique, 0x10000164, 8) = (unique, 0x1000015c, 8) + (register, 0x4040, 8) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (register, 0x4040, 8) | exact |
| 51 | 0x370544 | (unique, 0x1000015c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000015c, 8) | (ram, 0x99a358, 8) | inferred |
| 52 | 0x370544 | (unique, 0x24100, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x24100, 8) | (unique, 0x10000164, 8) | inferred |
| 53 | 0x370548 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x370548 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x45, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x45, 8), (const, 0x8, 8) | inferred |
| 55 | 0x37054c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 56 | 0x37054c | if ((unique, 0x31600, 1)) goto (ram, 0x3706a8, 1) |  | (ram, 0x3706a8, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x370554 | *((unique, 0x10000174, 8)) = (const, 0x100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x100, 4) | exact |
| 58 | 0x370554 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x7c, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x7c, 4) | inferred |
| 59 | 0x370554 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x7c, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x7c, 4) | inferred |
| 60 | 0x370554 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x7c, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x7c, 4) | inferred |
| 61 | 0x370554 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x7c, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x7c, 4) | inferred |
| 62 | 0x370554 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x7c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x7c, 4) | inferred |
| 63 | 0x370554 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x7c, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x7c, 4) | inferred |
| 64 | 0x370554 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7c, 4) | inferred |
| 65 | 0x370554 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 66 | 0x370554 | (unique, 0x10000174, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000174, 8) | (unique, 0xc000, 8) | inferred |
| 67 | 0x370560 | (unique, 0x10000184, 8) = (unique, 0x1000017c, 8) + (const, 0x248, 8) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x248, 8) | exact |
| 68 | 0x370560 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x370560 | (unique, 0x1000017c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000017c, 8) | (ram, 0x99a358, 8) | inferred |
| 70 | 0x370560 | (unique, 0xc200, 8) = cast((unique, 0x10000184, 8)) | (unique, 0xc200, 8) | (unique, 0x10000184, 8) | inferred |
| 71 | 0x370564 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (unique, 0x1000006f, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (unique, 0x1000006f, 8) | exact |
| 72 | 0x370564 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x370564 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 74 | 0x370564 | (unique, 0x1000006f, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000006f, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 75 | 0x370564 | (unique, 0x1000018c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000018c, 8) | (ram, 0x99a358, 8) | inferred |
| 76 | 0x370564 | (unique, 0xc000, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8) | inferred |
| 77 | 0x370568 | (register, 0x4000, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x370568 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x8d, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x8d, 4) | inferred |
| 79 | 0x370568 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x8d, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x8d, 4) | inferred |
| 80 | 0x370568 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x8d, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x8d, 4) | inferred |
| 81 | 0x370568 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x8d, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x8d, 4) | inferred |
| 82 | 0x370568 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x8d, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x8d, 4) | inferred |
| 83 | 0x370568 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x8d, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x8d, 4) | inferred |
| 84 | 0x370568 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 85 | 0x370570 | (register, 0x4040, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4040, 8) | (ram, 0x99a6a0, 4) | inferred |
| 86 | 0x370578 | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (unique, 0x10000077, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (unique, 0x10000077, 8) | exact |
| 87 | 0x370578 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 88 | 0x370578 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x9b, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x9b, 4) | inferred |
| 89 | 0x370578 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x9b, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x9b, 4) | inferred |
| 90 | 0x370578 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x9b, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x9b, 4) | inferred |
| 91 | 0x370578 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x9b, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x9b, 4) | inferred |
| 92 | 0x370578 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x9b, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x9b, 4) | inferred |
| 93 | 0x370578 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x9b, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x9b, 4) | inferred |
| 94 | 0x370578 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9b, 4) | inferred |
| 95 | 0x370578 | (unique, 0x10000077, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000077, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 96 | 0x370578 | (unique, 0x1000019c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000019c, 8) | (ram, 0x99a358, 8) | inferred |
| 97 | 0x370578 | (unique, 0xc200, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a4, 8) | inferred |
| 98 | 0x370584 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (unique, 0x1000007f, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (unique, 0x1000007f, 8) | exact |
| 99 | 0x370584 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x370584 | (unique, 0x1000007f, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000007f, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 101 | 0x370584 | (unique, 0x100001ac, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ac, 8) | (ram, 0x99a358, 8) | inferred |
| 102 | 0x370584 | (unique, 0xc200, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b4, 8) | inferred |
| 103 | 0x370588 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 104 | 0x370588 | if ((unique, 0x31600, 1)) goto (ram, 0x3706b0, 1) |  | (ram, 0x3706b0, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x37058c | *((register, 0x4050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1) | exact |
| 106 | 0x37058c | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0xac, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0xac, 4) | inferred |
| 107 | 0x37058c | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0xac, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0xac, 4) | inferred |
| 108 | 0x37058c | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0xac, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0xac, 4) | inferred |
| 109 | 0x37058c | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0xac, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0xac, 4) | inferred |
| 110 | 0x37058c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xac, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xac, 4) | inferred |
| 111 | 0x37058c | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0xac, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0xac, 4) | inferred |
| 112 | 0x37058c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xac, 4) | inferred |
| 113 | 0x37059c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x3705a4 | (unique, 0x22f00, 4) = (ram, 0x99a6a4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a6a4, 4), (const, 0x1, 4) | exact |
| 115 | 0x3705b4 | (unique, 0x100001d4, 8) = (unique, 0x100001cc, 8) + (unique, 0x1000008f, 8) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (unique, 0x1000008f, 8) | exact |
| 116 | 0x3705b4 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 117 | 0x3705b4 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0xcd, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0xcd, 4) | inferred |
| 118 | 0x3705b4 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0xcd, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0xcd, 4) | inferred |
| 119 | 0x3705b4 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0xcd, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0xcd, 4) | inferred |
| 120 | 0x3705b4 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0xcd, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0xcd, 4) | inferred |
| 121 | 0x3705b4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xcd, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xcd, 4) | inferred |
| 122 | 0x3705b4 | (ram, 0x99a6a4, 4) = indirect((unique, 0x22f00, 4), (const, 0xcd, 4)) | (ram, 0x99a6a4, 4) | (unique, 0x22f00, 4), (const, 0xcd, 4) | inferred |
| 123 | 0x3705b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcd, 4) | inferred |
| 124 | 0x3705b4 | (unique, 0x1000008f, 8) = (register, 0x4040, 8) + (const, 0x214, 8) | (unique, 0x1000008f, 8) | (register, 0x4040, 8), (const, 0x214, 8) | exact |
| 125 | 0x3705b4 | (unique, 0x100001cc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001cc, 8) | (ram, 0x99a358, 8) | inferred |
| 126 | 0x3705b4 | (unique, 0xc000, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d4, 8) | inferred |
| 127 | 0x3705c8 | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (unique, 0x10000097, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (unique, 0x10000097, 8) | exact |
| 128 | 0x3705c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 129 | 0x3705c8 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0xe1, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0xe1, 4) | inferred |
| 130 | 0x3705c8 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0xe1, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0xe1, 4) | inferred |
| 131 | 0x3705c8 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0xe1, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0xe1, 4) | inferred |
| 132 | 0x3705c8 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0xe1, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0xe1, 4) | inferred |
| 133 | 0x3705c8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xe1, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xe1, 4) | inferred |
| 134 | 0x3705c8 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0xe1, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0xe1, 4) | inferred |
| 135 | 0x3705c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe1, 4) | inferred |
| 136 | 0x3705c8 | (unique, 0x10000097, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x10000097, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 137 | 0x3705c8 | (unique, 0x100001dc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001dc, 8) | (ram, 0x99a358, 8) | inferred |
| 138 | 0x3705c8 | (unique, 0xbc00, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e4, 8) | inferred |
| 139 | 0x3705d4 | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (unique, 0x1000009f, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (unique, 0x1000009f, 8) | exact |
| 140 | 0x3705d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 141 | 0x3705d4 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0xee, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0xee, 4) | inferred |
| 142 | 0x3705d4 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0xee, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0xee, 4) | inferred |
| 143 | 0x3705d4 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0xee, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0xee, 4) | inferred |
| 144 | 0x3705d4 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0xee, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0xee, 4) | inferred |
| 145 | 0x3705d4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xee, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xee, 4) | inferred |
| 146 | 0x3705d4 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0xee, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0xee, 4) | inferred |
| 147 | 0x3705d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xee, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xee, 4) | inferred |
| 148 | 0x3705d4 | (unique, 0x1000009f, 8) = (register, 0x4040, 8) + (const, 0x114, 8) | (unique, 0x1000009f, 8) | (register, 0x4040, 8), (const, 0x114, 8) | exact |
| 149 | 0x3705d4 | (unique, 0x10000118, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000118, 8) | (register, 0x4048, 8) | inferred |
| 150 | 0x3705d4 | (unique, 0x100001ec, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ec, 8) | (ram, 0x99a358, 8) | inferred |
| 151 | 0x3705d4 | (unique, 0xbc00, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f4, 8) | inferred |
| 152 | 0x3705d8 | (register, 0x4048, 8) = phi((unique, 0x10000118, 8), (unique, 0x10000120, 8)) | (register, 0x4048, 8) | (unique, 0x10000118, 8), (unique, 0x10000120, 8) | inferred |
| 153 | 0x3705d8 | (ram, 0x95a650, 4) = phi((ram, 0x95a650, 4), (ram, 0x95a650, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (ram, 0x95a650, 4) | inferred |
| 154 | 0x3705d8 | (ram, 0x95a654, 4) = phi((ram, 0x95a654, 4), (ram, 0x95a654, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (ram, 0x95a654, 4) | inferred |
| 155 | 0x3705d8 | (ram, 0x95a658, 4) = phi((ram, 0x95a658, 4), (ram, 0x95a658, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (ram, 0x95a658, 4) | inferred |
| 156 | 0x3705d8 | (ram, 0x95a660, 4) = phi((ram, 0x95a660, 4), (ram, 0x95a660, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (ram, 0x95a660, 4) | inferred |
| 157 | 0x3705d8 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 158 | 0x3705d8 | (ram, 0x99a6a4, 4) = phi((ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4) | inferred |
| 159 | 0x3705d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 160 | 0x3705dc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 161 | 0x3705e0 | (register, 0x5040, 4) = int2float((register, 0x4050, 4)) | (register, 0x5040, 4) | (register, 0x4050, 4) | inferred |
| 162 | 0x3705e0 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 163 | 0x3705e4 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x437f0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 164 | 0x3705e8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x437f0000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 165 | 0x3705e8 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 166 | 0x3705f0 | (register, 0x4060, 4) = trunc((register, 0x5040, 4)) | (register, 0x4060, 4) | (register, 0x5040, 4) | inferred |
| 167 | 0x3705f4 | (unique, 0x100000a7, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x100000a7, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 168 | 0x3705f8 | (unique, 0x10000204, 8) = (unique, 0x100001fc, 8) + (unique, 0x100000af, 8) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (unique, 0x100000af, 8) | exact |
| 169 | 0x3705f8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 170 | 0x3705f8 | (unique, 0x74700, 1) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 171 | 0x3705f8 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x116, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x116, 4) | inferred |
| 172 | 0x3705f8 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x116, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x116, 4) | inferred |
| 173 | 0x3705f8 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x116, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x116, 4) | inferred |
| 174 | 0x3705f8 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x116, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x116, 4) | inferred |
| 175 | 0x3705f8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x116, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x116, 4) | inferred |
| 176 | 0x3705f8 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x116, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x116, 4) | inferred |
| 177 | 0x3705f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x116, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x116, 4) | inferred |
| 178 | 0x3705f8 | (unique, 0x100000af, 8) = (unique, 0x100000a7, 8) + (const, 0x15, 8) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x15, 8) | exact |
| 179 | 0x3705f8 | (unique, 0x100001fc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001fc, 8) | (ram, 0x99a358, 8) | inferred |
| 180 | 0x3705f8 | (unique, 0xbc00, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000204, 8) | inferred |
| 181 | 0x370600 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xff, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xff, 8) | inferred |
| 182 | 0x370608 | (unique, 0x100000b7, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x100000b7, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 183 | 0x37060c | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (unique, 0x100000bf, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (unique, 0x100000bf, 8) | exact |
| 184 | 0x37060c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 185 | 0x37060c | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x133, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x133, 4) | inferred |
| 186 | 0x37060c | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x133, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x133, 4) | inferred |
| 187 | 0x37060c | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x133, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x133, 4) | inferred |
| 188 | 0x37060c | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x133, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x133, 4) | inferred |
| 189 | 0x37060c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x133, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x133, 4) | inferred |
| 190 | 0x37060c | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x133, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x133, 4) | inferred |
| 191 | 0x37060c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x133, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x133, 4) | inferred |
| 192 | 0x37060c | (unique, 0x100000bf, 8) = (unique, 0x100000b7, 8) + (const, 0x115, 8) | (unique, 0x100000bf, 8) | (unique, 0x100000b7, 8), (const, 0x115, 8) | exact |
| 193 | 0x37060c | (unique, 0x1000020c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000020c, 8) | (ram, 0x99a358, 8) | inferred |
| 194 | 0x37060c | (unique, 0xbc00, 8) = cast((unique, 0x10000214, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000214, 8) | inferred |
| 195 | 0x370614 | if ((register, 0x108, 1)) goto (ram, 0x3705d8, 1) |  | (ram, 0x3705d8, 1), (register, 0x108, 1) | inferred |
| 196 | 0x370614 | (unique, 0x10000120, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000120, 8) | (unique, 0x23700, 8) | inferred |
| 197 | 0x370624 | (unique, 0x10000224, 8) = (unique, 0x1000021c, 8) + (unique, 0x100000c7, 8) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (unique, 0x100000c7, 8) | exact |
| 198 | 0x370624 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 199 | 0x370624 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x143, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x143, 4) | inferred |
| 200 | 0x370624 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x143, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x143, 4) | inferred |
| 201 | 0x370624 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x143, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x143, 4) | inferred |
| 202 | 0x370624 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x143, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x143, 4) | inferred |
| 203 | 0x370624 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x143, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x143, 4) | inferred |
| 204 | 0x370624 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x143, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x143, 4) | inferred |
| 205 | 0x370624 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x143, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x143, 4) | inferred |
| 206 | 0x370624 | (unique, 0x100000c7, 8) = (register, 0x4040, 8) + (const, 0x230, 8) | (unique, 0x100000c7, 8) | (register, 0x4040, 8), (const, 0x230, 8) | exact |
| 207 | 0x370624 | (unique, 0x1000021c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000021c, 8) | (ram, 0x99a358, 8) | inferred |
| 208 | 0x370624 | (unique, 0xc200, 8) = cast((unique, 0x10000224, 8)) | (unique, 0xc200, 8) | (unique, 0x10000224, 8) | inferred |
| 209 | 0x370630 | (unique, 0x10000234, 8) = (unique, 0x1000022c, 8) + (unique, 0x100000cf, 8) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (unique, 0x100000cf, 8) | exact |
| 210 | 0x370630 | *((unique, 0xc000, 8)) = (const, 0x100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x100, 4) | exact |
| 211 | 0x370630 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x14e, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x14e, 4) | inferred |
| 212 | 0x370630 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x14e, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x14e, 4) | inferred |
| 213 | 0x370630 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x14e, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x14e, 4) | inferred |
| 214 | 0x370630 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x14e, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x14e, 4) | inferred |
| 215 | 0x370630 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x14e, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x14e, 4) | inferred |
| 216 | 0x370630 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x14e, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x14e, 4) | inferred |
| 217 | 0x370630 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14e, 4) | inferred |
| 218 | 0x370630 | (unique, 0x100000cf, 8) = (register, 0x4040, 8) + (const, 0x220, 8) | (unique, 0x100000cf, 8) | (register, 0x4040, 8), (const, 0x220, 8) | exact |
| 219 | 0x370630 | (unique, 0x1000022c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000022c, 8) | (ram, 0x99a358, 8) | inferred |
| 220 | 0x370630 | (unique, 0xc000, 8) = cast((unique, 0x10000234, 8)) | (unique, 0xc000, 8) | (unique, 0x10000234, 8) | inferred |
| 221 | 0x37063c | (unique, 0x10000244, 8) = (unique, 0x1000023c, 8) + (const, 0x248, 8) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x248, 8) | exact |
| 222 | 0x37063c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x37063c | (unique, 0x1000023c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000023c, 8) | (ram, 0x99a358, 8) | inferred |
| 224 | 0x37063c | (unique, 0xc200, 8) = cast((unique, 0x10000244, 8)) | (unique, 0xc200, 8) | (unique, 0x10000244, 8) | inferred |
| 225 | 0x370640 | (unique, 0x10000254, 8) = (unique, 0x1000024c, 8) + (unique, 0x100000d7, 8) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (unique, 0x100000d7, 8) | exact |
| 226 | 0x370640 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x370640 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 228 | 0x370640 | (unique, 0x100000d7, 8) = (register, 0x4040, 8) + (const, 0x220, 8) | (unique, 0x100000d7, 8) | (register, 0x4040, 8), (const, 0x220, 8) | exact |
| 229 | 0x370640 | (unique, 0x1000024c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000024c, 8) | (ram, 0x99a358, 8) | inferred |
| 230 | 0x370640 | (unique, 0xc000, 8) = cast((unique, 0x10000254, 8)) | (unique, 0xc000, 8) | (unique, 0x10000254, 8) | inferred |
| 231 | 0x370644 | (register, 0x4000, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 232 | 0x370644 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x15f, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x15f, 4) | inferred |
| 233 | 0x370644 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x15f, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x15f, 4) | inferred |
| 234 | 0x370644 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x15f, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x15f, 4) | inferred |
| 235 | 0x370644 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x15f, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x15f, 4) | inferred |
| 236 | 0x370644 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x15f, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x15f, 4) | inferred |
| 237 | 0x370644 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x15f, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x15f, 4) | inferred |
| 238 | 0x370644 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15f, 4) | inferred |
| 239 | 0x37064c | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 240 | 0x370654 | (unique, 0x10000264, 8) = (unique, 0x1000025c, 8) + (unique, 0x100000df, 8) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (unique, 0x100000df, 8) | exact |
| 241 | 0x370654 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 242 | 0x370654 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x16d, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x16d, 4) | inferred |
| 243 | 0x370654 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x16d, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x16d, 4) | inferred |
| 244 | 0x370654 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x16d, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x16d, 4) | inferred |
| 245 | 0x370654 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x16d, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x16d, 4) | inferred |
| 246 | 0x370654 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x16d, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x16d, 4) | inferred |
| 247 | 0x370654 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x16d, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x16d, 4) | inferred |
| 248 | 0x370654 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16d, 4) | inferred |
| 249 | 0x370654 | (unique, 0x100000df, 8) = (register, 0x4048, 8) + (const, 0x218, 8) | (unique, 0x100000df, 8) | (register, 0x4048, 8), (const, 0x218, 8) | exact |
| 250 | 0x370654 | (unique, 0x1000025c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000025c, 8) | (ram, 0x99a358, 8) | inferred |
| 251 | 0x370654 | (unique, 0xc200, 8) = cast((unique, 0x10000264, 8)) | (unique, 0xc200, 8) | (unique, 0x10000264, 8) | inferred |
| 252 | 0x370660 | (unique, 0x10000274, 8) = (unique, 0x1000026c, 8) + (unique, 0x100000e7, 8) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (unique, 0x100000e7, 8) | exact |
| 253 | 0x370660 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x370660 | (unique, 0x100000e7, 8) = (register, 0x4048, 8) + (const, 0x218, 8) | (unique, 0x100000e7, 8) | (register, 0x4048, 8), (const, 0x218, 8) | exact |
| 255 | 0x370660 | (unique, 0x1000026c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000026c, 8) | (ram, 0x99a358, 8) | inferred |
| 256 | 0x370660 | (unique, 0xc200, 8) = cast((unique, 0x10000274, 8)) | (unique, 0xc200, 8) | (unique, 0x10000274, 8) | inferred |
| 257 | 0x370664 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 258 | 0x370664 | if ((unique, 0x31400, 1)) goto (ram, 0x3706e4, 1) |  | (ram, 0x3706e4, 1), (unique, 0x31400, 1) | inferred |
| 259 | 0x370668 | (unique, 0x10000284, 8) = (unique, 0x1000027c, 8) + (const, 0x250, 8) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x250, 8) | exact |
| 260 | 0x370668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x370668 | (unique, 0x1000027c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000027c, 8) | (ram, 0x99a358, 8) | inferred |
| 262 | 0x370668 | (unique, 0xc200, 8) = cast((unique, 0x10000284, 8)) | (unique, 0xc200, 8) | (unique, 0x10000284, 8) | inferred |
| 263 | 0x37066c | (unique, 0x10000294, 8) = (unique, 0x1000028c, 8) + (unique, 0x100000ef, 8) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (unique, 0x100000ef, 8) | exact |
| 264 | 0x37066c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x37066c | (unique, 0x100000ef, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100000ef, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 266 | 0x37066c | (unique, 0x1000028c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000028c, 8) | (ram, 0x99a358, 8) | inferred |
| 267 | 0x37066c | (unique, 0xc200, 8) = cast((unique, 0x10000294, 8)) | (unique, 0xc200, 8) | (unique, 0x10000294, 8) | inferred |
| 268 | 0x370670 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x370670 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x181, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x181, 4) | inferred |
| 270 | 0x370670 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x181, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x181, 4) | inferred |
| 271 | 0x370670 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x181, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x181, 4) | inferred |
| 272 | 0x370670 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x181, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x181, 4) | inferred |
| 273 | 0x370670 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x181, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x181, 4) | inferred |
| 274 | 0x370670 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x181, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x181, 4) | inferred |
| 275 | 0x370670 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x181, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x181, 4) | inferred |
| 276 | 0x370678 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 277 | 0x370680 | (unique, 0x100002a4, 8) = (unique, 0x1000029c, 8) + (unique, 0x100000f7, 8) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (unique, 0x100000f7, 8) | exact |
| 278 | 0x370680 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 279 | 0x370680 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x190, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x190, 4) | inferred |
| 280 | 0x370680 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x190, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x190, 4) | inferred |
| 281 | 0x370680 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x190, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x190, 4) | inferred |
| 282 | 0x370680 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x190, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x190, 4) | inferred |
| 283 | 0x370680 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x190, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x190, 4) | inferred |
| 284 | 0x370680 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x190, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x190, 4) | inferred |
| 285 | 0x370680 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x190, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x190, 4) | inferred |
| 286 | 0x370680 | (unique, 0x100000f7, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100000f7, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 287 | 0x370680 | (unique, 0x1000029c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000029c, 8) | (ram, 0x99a358, 8) | inferred |
| 288 | 0x370680 | (unique, 0xc200, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a4, 8) | inferred |
| 289 | 0x37068c | (unique, 0x100002b4, 8) = (unique, 0x100002ac, 8) + (unique, 0x100000ff, 8) | (unique, 0x100002b4, 8) | (unique, 0x100002ac, 8), (unique, 0x100000ff, 8) | exact |
| 290 | 0x37068c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 291 | 0x37068c | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x19c, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x19c, 4) | inferred |
| 292 | 0x37068c | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x19c, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x19c, 4) | inferred |
| 293 | 0x37068c | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x19c, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x19c, 4) | inferred |
| 294 | 0x37068c | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x19c, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x19c, 4) | inferred |
| 295 | 0x37068c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x19c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x19c, 4) | inferred |
| 296 | 0x37068c | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x19c, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x19c, 4) | inferred |
| 297 | 0x37068c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19c, 4) | inferred |
| 298 | 0x37068c | (unique, 0x100000ff, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100000ff, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 299 | 0x37068c | (unique, 0x100002ac, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002ac, 8) | (ram, 0x99a358, 8) | inferred |
| 300 | 0x37068c | (unique, 0xc000, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b4, 8) | inferred |
| 301 | 0x370698 | (unique, 0x100002c4, 8) = (unique, 0x100002bc, 8) + (unique, 0x10000107, 8) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (unique, 0x10000107, 8) | exact |
| 302 | 0x370698 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x370698 | (unique, 0x10000107, 8) = (register, 0x4048, 8) + (const, 0x228, 8) | (unique, 0x10000107, 8) | (register, 0x4048, 8), (const, 0x228, 8) | exact |
| 304 | 0x370698 | (unique, 0x100002bc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002bc, 8) | (ram, 0x99a358, 8) | inferred |
| 305 | 0x370698 | (unique, 0xc200, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c4, 8) | inferred |
| 306 | 0x37069c | branch((ram, 0x3706b4, 1)) |  | (ram, 0x3706b4, 1) | inferred |
| 307 | 0x3706a8 | (unique, 0x1000016c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000016c, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 308 | 0x3706a8 | (register, 0x4000, 8) = cast((unique, 0x1000016c, 8)) | (register, 0x4000, 8) | (unique, 0x1000016c, 8) | inferred |
| 309 | 0x3706ac | branch((ram, 0x3706d0, 1)) |  | (ram, 0x3706d0, 1) | inferred |
| 310 | 0x3706b0 | (unique, 0x100001c4, 8) = (unique, 0x100001bc, 8) + (unique, 0x10000087, 8) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (unique, 0x10000087, 8) | exact |
| 311 | 0x3706b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x3706b0 | (unique, 0x10000087, 8) = (register, 0x4040, 8) + (const, 0x228, 8) | (unique, 0x10000087, 8) | (register, 0x4040, 8), (const, 0x228, 8) | exact |
| 313 | 0x3706b0 | (unique, 0x100001bc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001bc, 8) | (ram, 0x99a358, 8) | inferred |
| 314 | 0x3706b0 | (unique, 0xc200, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c4, 8) | inferred |
| 315 | 0x3706b4 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 316 | 0x3706b4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 317 | 0x3706b4 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x1aa, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x1aa, 4) | inferred |
| 318 | 0x3706b4 | (ram, 0x95a650, 4) = phi((ram, 0x95a650, 4), (ram, 0x95a650, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (ram, 0x95a650, 4) | inferred |
| 319 | 0x3706b4 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x1aa, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x1aa, 4) | inferred |
| 320 | 0x3706b4 | (ram, 0x95a654, 4) = phi((ram, 0x95a654, 4), (ram, 0x95a654, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (ram, 0x95a654, 4) | inferred |
| 321 | 0x3706b4 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x1aa, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x1aa, 4) | inferred |
| 322 | 0x3706b4 | (ram, 0x95a658, 4) = phi((ram, 0x95a658, 4), (ram, 0x95a658, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (ram, 0x95a658, 4) | inferred |
| 323 | 0x3706b4 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x1aa, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x1aa, 4) | inferred |
| 324 | 0x3706b4 | (ram, 0x95a660, 4) = phi((ram, 0x95a660, 4), (ram, 0x95a660, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (ram, 0x95a660, 4) | inferred |
| 325 | 0x3706b4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x1aa, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x1aa, 4) | inferred |
| 326 | 0x3706b4 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 327 | 0x3706b4 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x1aa, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x1aa, 4) | inferred |
| 328 | 0x3706b4 | (ram, 0x99a6a4, 4) = phi((ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4) | inferred |
| 329 | 0x3706b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1aa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1aa, 4) | inferred |
| 330 | 0x3706b4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 331 | 0x3706bc | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 332 | 0x3706c4 | (unique, 0x100002d4, 8) = (unique, 0x100002cc, 8) + (unique, 0x1000010f, 8) | (unique, 0x100002d4, 8) | (unique, 0x100002cc, 8), (unique, 0x1000010f, 8) | exact |
| 333 | 0x3706c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 334 | 0x3706c4 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x1b9, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x1b9, 4) | inferred |
| 335 | 0x3706c4 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x1b9, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x1b9, 4) | inferred |
| 336 | 0x3706c4 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x1b9, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x1b9, 4) | inferred |
| 337 | 0x3706c4 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x1b9, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x1b9, 4) | inferred |
| 338 | 0x3706c4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x1b9, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x1b9, 4) | inferred |
| 339 | 0x3706c4 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x1b9, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x1b9, 4) | inferred |
| 340 | 0x3706c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b9, 4) | inferred |
| 341 | 0x3706c4 | (unique, 0x1000010f, 8) = (register, 0x4048, 8) + (const, 0x228, 8) | (unique, 0x1000010f, 8) | (register, 0x4048, 8), (const, 0x228, 8) | exact |
| 342 | 0x3706c4 | (unique, 0x100002cc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002cc, 8) | (ram, 0x99a358, 8) | inferred |
| 343 | 0x3706c4 | (unique, 0xc200, 8) = cast((unique, 0x100002d4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d4, 8) | inferred |
| 344 | 0x3706cc | (unique, 0x100002e4, 8) = (unique, 0x100002dc, 8) + (register, 0x4048, 8) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (register, 0x4048, 8) | exact |
| 345 | 0x3706cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 346 | 0x3706cc | (unique, 0x100002dc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002dc, 8) | (ram, 0x99a358, 8) | inferred |
| 347 | 0x3706cc | (unique, 0xe300, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e4, 8) | inferred |
| 348 | 0x3706d0 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 349 | 0x3706d0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 350 | 0x3706d0 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x1c2, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x1c2, 4) | inferred |
| 351 | 0x3706d0 | (ram, 0x95a650, 4) = phi((ram, 0x95a650, 4), (ram, 0x95a650, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (ram, 0x95a650, 4) | inferred |
| 352 | 0x3706d0 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x1c2, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x1c2, 4) | inferred |
| 353 | 0x3706d0 | (ram, 0x95a654, 4) = phi((ram, 0x95a654, 4), (ram, 0x95a654, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (ram, 0x95a654, 4) | inferred |
| 354 | 0x3706d0 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x1c2, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x1c2, 4) | inferred |
| 355 | 0x3706d0 | (ram, 0x95a658, 4) = phi((ram, 0x95a658, 4), (ram, 0x95a658, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (ram, 0x95a658, 4) | inferred |
| 356 | 0x3706d0 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x1c2, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x1c2, 4) | inferred |
| 357 | 0x3706d0 | (ram, 0x95a660, 4) = phi((ram, 0x95a660, 4), (ram, 0x95a660, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (ram, 0x95a660, 4) | inferred |
| 358 | 0x3706d0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x1c2, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x1c2, 4) | inferred |
| 359 | 0x3706d0 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 360 | 0x3706d0 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x1c2, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x1c2, 4) | inferred |
| 361 | 0x3706d0 | (ram, 0x99a6a4, 4) = phi((ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4) | inferred |
| 362 | 0x3706d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c2, 4) | inferred |
| 363 | 0x3706d0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 364 | 0x3706d8 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 365 | 0x3706e0 | (unique, 0x100002f4, 8) = (unique, 0x100002ec, 8) + (register, 0x4048, 8) | (unique, 0x100002f4, 8) | (unique, 0x100002ec, 8), (register, 0x4048, 8) | exact |
| 366 | 0x3706e0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 367 | 0x3706e0 | (ram, 0x95a650, 4) = indirect((ram, 0x95a650, 4), (const, 0x1cf, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (const, 0x1cf, 4) | inferred |
| 368 | 0x3706e0 | (ram, 0x95a654, 4) = indirect((ram, 0x95a654, 4), (const, 0x1cf, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (const, 0x1cf, 4) | inferred |
| 369 | 0x3706e0 | (ram, 0x95a658, 4) = indirect((ram, 0x95a658, 4), (const, 0x1cf, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (const, 0x1cf, 4) | inferred |
| 370 | 0x3706e0 | (ram, 0x95a660, 4) = indirect((ram, 0x95a660, 4), (const, 0x1cf, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (const, 0x1cf, 4) | inferred |
| 371 | 0x3706e0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x1cf, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x1cf, 4) | inferred |
| 372 | 0x3706e0 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x1cf, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x1cf, 4) | inferred |
| 373 | 0x3706e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1cf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1cf, 4) | inferred |
| 374 | 0x3706e0 | (unique, 0x100002ec, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002ec, 8) | (ram, 0x99a358, 8) | inferred |
| 375 | 0x3706e0 | (unique, 0xe300, 8) = cast((unique, 0x100002f4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f4, 8) | inferred |
| 376 | 0x3706e4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 377 | 0x3706e4 | (ram, 0x95a650, 4) = phi((ram, 0x95a650, 4), (ram, 0x95a650, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4), (ram, 0x95a650, 4) | inferred |
| 378 | 0x3706e4 | (ram, 0x95a654, 4) = phi((ram, 0x95a654, 4), (ram, 0x95a654, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4), (ram, 0x95a654, 4) | inferred |
| 379 | 0x3706e4 | (ram, 0x95a658, 4) = phi((ram, 0x95a658, 4), (ram, 0x95a658, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4), (ram, 0x95a658, 4) | inferred |
| 380 | 0x3706e4 | (ram, 0x95a660, 4) = phi((ram, 0x95a660, 4), (ram, 0x95a660, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4), (ram, 0x95a660, 4) | inferred |
| 381 | 0x3706e4 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 382 | 0x3706e4 | (ram, 0x99a6a4, 4) = phi((ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4) | inferred |
| 383 | 0x3706e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 384 | 0x3706e4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 385 | 0x3706f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 386 | 0x3706f4 | (ram, 0x95a650, 4) = copy((ram, 0x95a650, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4) | inferred |
| 387 | 0x3706f4 | (ram, 0x95a654, 4) = copy((ram, 0x95a654, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4) | inferred |
| 388 | 0x3706f4 | (ram, 0x95a658, 4) = copy((ram, 0x95a658, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4) | inferred |
| 389 | 0x3706f4 | (ram, 0x95a660, 4) = copy((ram, 0x95a660, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4) | inferred |
| 390 | 0x3706f4 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 391 | 0x3706f4 | (ram, 0x99a6a4, 4) = copy((ram, 0x99a6a4, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4) | inferred |
| 392 | 0x3706f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 393 | 0x3706f4 | (ram, 0x95a650, 4) = copy((ram, 0x95a650, 4)) | (ram, 0x95a650, 4) | (ram, 0x95a650, 4) | inferred |
| 394 | 0x3706f4 | (ram, 0x95a654, 4) = copy((ram, 0x95a654, 4)) | (ram, 0x95a654, 4) | (ram, 0x95a654, 4) | inferred |
| 395 | 0x3706f4 | (ram, 0x95a658, 4) = copy((ram, 0x95a658, 4)) | (ram, 0x95a658, 4) | (ram, 0x95a658, 4) | inferred |
| 396 | 0x3706f4 | (ram, 0x95a660, 4) = copy((ram, 0x95a660, 4)) | (ram, 0x95a660, 4) | (ram, 0x95a660, 4) | inferred |
| 397 | 0x3706f4 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 398 | 0x3706f4 | (ram, 0x99a6a4, 4) = copy((ram, 0x99a6a4, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4) | inferred |
| 399 | 0x3706f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 400 | 0x3706f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3704a8\n0x37050c"]
    BB1["Block 1\n0x370510\n0x37054c"]
    BB2["Block 2\n0x3706a8\n0x3706ac"]
    BB3["Block 3\n0x370550\n0x370588"]
    BB4["Block 4\n0x3706b0\n0x3706b0"]
    BB5["Block 5\n0x37058c\n0x3705d4"]
    BB6["Block 6\n0x3705d8\n0x370614"]
    BB7["Block 7\n0x370618\n0x370664"]
    BB8["Block 8\n0x3706e4\n0x3706f4"]
    BB9["Block 9\n0x370668\n0x37069c"]
    BB10["Block 10\n0x3706b4\n0x3706cc"]
    BB11["Block 11\n0x3706d0\n0x3706e0"]
    BB12["Block 12\n0x3706e4\n0x3706f4"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3704a8 | 0x37050c | 0 | 2 |
| 1 | 0x370510 | 0x37054c | 1 | 2 |
| 2 | 0x3706a8 | 0x3706ac | 1 | 1 |
| 3 | 0x370550 | 0x370588 | 1 | 2 |
| 4 | 0x3706b0 | 0x3706b0 | 1 | 1 |
| 5 | 0x37058c | 0x3705d4 | 1 | 1 |
| 6 | 0x3705d8 | 0x370614 | 2 | 2 |
| 7 | 0x370618 | 0x370664 | 1 | 2 |
| 8 | 0x3706e4 | 0x3706f4 | 1 | 0 |
| 9 | 0x370668 | 0x37069c | 1 | 1 |
| 10 | 0x3706b4 | 0x3706cc | 2 | 1 |
| 11 | 0x3706d0 | 0x3706e0 | 2 | 1 |
| 12 | 0x3706e4 | 0x3706f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3704a8\n0x37050f"]
    BB1["Block 1\n0x370510\n0x37054f"]
    BB2["Block 2\n0x370550\n0x37058b"]
    BB3["Block 3\n0x37058c\n0x3705d7"]
    BB4["Block 4\n0x3705d8\n0x370617"]
    BB5["Block 5\n0x370618\n0x370667"]
    BB6["Block 6\n0x370668\n0x37069f"]
    BB7["Block 7\n0x3706a0\n0x3706a7"]
    BB8["Block 8\n0x3706a8\n0x3706af"]
    BB9["Block 9\n0x3706b0\n0x3706b3"]
    BB10["Block 10\n0x3706b4\n0x3706cf"]
    BB11["Block 11\n0x3706d0\n0x3706e3"]
    BB12["Block 12\n0x3706e4\n0x3706f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3704a8 | 0x37050f | 26 |
| 1 | 0x370510 | 0x37054f | 16 |
| 2 | 0x370550 | 0x37058b | 15 |
| 3 | 0x37058c | 0x3705d7 | 19 |
| 4 | 0x3705d8 | 0x370617 | 16 |
| 5 | 0x370618 | 0x370667 | 20 |
| 6 | 0x370668 | 0x37069f | 14 |
| 7 | 0x3706a0 | 0x3706a7 | 2 |
| 8 | 0x3706a8 | 0x3706af | 2 |
| 9 | 0x3706b0 | 0x3706b3 | 1 |
| 10 | 0x3706b4 | 0x3706cf | 7 |
| 11 | 0x3706d0 | 0x3706e3 | 5 |
| 12 | 0x3706e4 | 0x3706f7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 9 |
| 3 | 10 |
| 1 | 11 |
| 0 | 12 |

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
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322520, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwImageOpen["_rwImageOpen"]
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rwImageOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rwImageOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
    None_callee[""]
    _rwImageOpen --->|"indirect"| None_callee
    None_callee[""]
    _rwImageOpen --->|"indirect"| None_callee
    None_callee[""]
    _rwImageOpen --->|"indirect"| None_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rwImageOpen -->|"call"| RwFreeListDestroy_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rwImageOpen -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x3704ec` | No | Yes | RwFreeListCreateAndPreallocateSpace |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x37052c` | No | Yes | RwFreeListCreateAndPreallocateSpace |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x370568` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x370644` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x370670` | Yes | No |  |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3706b4` | No | Yes | RwFreeListDestroy |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3706d0` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e7f0` | — | — | DATA | No | Yes |
| `0x868ae0` | — | — | INDIRECTION | No | Yes |
| `0x88f588` | — | — | DATA | No | Yes |
| `0x36f364` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwImageOpen | — | WRITE | Yes | Yes |
