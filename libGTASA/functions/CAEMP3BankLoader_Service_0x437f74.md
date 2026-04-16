# Function: `Service`

> **Qualified Name:** `CAEMP3BankLoader::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x437f74` |
| **Signature** | `void Service(CAEMP3BankLoader * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x437f74` .. `0x43826f` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:412
DWARF DIE: 25ac6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAEMP3BankLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x437f74
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: void Service(CAEMP3BankLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: LoadTask * | LoadTask
 * TYPE: SoundData * | SoundData
 * TYPE: uint * | uint
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: ulong | ulong
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: OALBase * * | OALBase
 * TYPE: long | long
 * TYPE: LoadedBankData * | LoadedBankData
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:412
   DWARF DIE: 25ac6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAEMP3BankLoader * this) */

void __thiscall CAEMP3BankLoader::Service(CAEMP3BankLoader *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  LoadTask **ppLVar6;
  OALBase **__ptr;
  OALBase **__dest;
  SoundData *__dest_00;
  LoadedBankData *pLVar7;
  long lVar8;
  uint uVar9;
  uint *puVar10;
  SoundData **ppSVar11;
  LoadTask *pLVar12;
  SoundData *__src;
  OALBuffer *pOVar13;
  SoundData *pSVar14;
  ulong uVar15;
  uint uVar16;
  undefined8 uVar17;
  
  OS_MutexObtain(loaderMutex);
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(OSArray<LoadTask_*> * this) */
  if (finishedTasks.numEntries != 0) {
    uVar9 = 0;
    do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int destSlot@[???]
                       Begin: inline LoadTask * * operator[](OSArray<LoadTask_*> * this, uint index)
                        */
                    /* Begin: lexical_block_0_1_1 - Disjoint
                       Unresolved local var: uint j@[???]
                       Begin: inline LoadedBankData *
                       operator[](OSArray<CAEMP3BankLoader::LoadedBankData> * this, uint index) */
      pLVar7 = (this->bankSlots).dataPtr;
      uVar3 = finishedTasks.dataPtr[uVar9]->intoSlotId;
      puVar10 = &pLVar7[uVar3].sounds.numEntries;
                    /* Begin: inline uint n(OSArray<SoundData> * this) */
      if (*puVar10 != 0) {
        uVar16 = 0;
        do {
                    /* Begin: inline SoundData * operator[](OSArray<SoundData> * this, uint index)
                        */
          pOVar13 = pLVar7[uVar3].sounds.dataPtr[uVar16].buffer;
                    /* Begin: inline void Release(OALBase * this) */
          if ((pOVar13 != (OALBuffer *)0x0) &&
             (uVar5 = (pOVar13->super_OALBase).refCount - 1,
             (pOVar13->super_OALBase).refCount = uVar5, uVar5 == 0)) {
            OS_MutexObtain(trashMutex);
                    /* Begin: inline uint Add(OSArray<OALBase_*> * this, OALBase * * Item) */
            uVar15 = (ulong)OALBase::trashCan.numEntries;
                    /* Begin: inline void CheckSize(OSArray<OALBase_*> * this, uint neededSize) */
            uVar5 = OALBase::trashCan.numAlloced;
            __dest = OALBase::trashCan.dataPtr;
            if (OALBase::trashCan.numAlloced < OALBase::trashCan.numEntries + 1) {
              uVar5 = ((OALBase::trashCan.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<OALBase_*> * this, uint newSize)
                       Unresolved local var: OALBase * * newPtr@[???] */
              __dest = malloc((ulong)uVar5 << 3);
              __ptr = OALBase::trashCan.dataPtr;
              if (OALBase::trashCan.dataPtr != (OALBase **)0x0) {
                memcpy(__dest,OALBase::trashCan.dataPtr,uVar15 << 3);
                free(__ptr);
                uVar15 = (ulong)OALBase::trashCan.numEntries;
              }
            }
            OALBase::trashCan.dataPtr = __dest;
            OALBase::trashCan.numAlloced = uVar5;
            OALBase::trashCan.dataPtr[uVar15] = &pOVar13->super_OALBase;
            OALBase::trashCan.numEntries = OALBase::trashCan.numEntries + 1;
            OS_MutexRelease(trashMutex);
          }
          pLVar7 = (this->bankSlots).dataPtr;
          uVar16 = uVar16 + 1;
          puVar10 = &pLVar7[uVar3].sounds.numEntries;
        } while (uVar16 < *puVar10);
      }
      *puVar10 = 0;
      pLVar7 = (this->bankSlots).dataPtr;
                    /* Begin: inline uint AddArray(OSArray<SoundData> * this, SoundData * Items,
                       uint count) */
                    /* Begin: inline void CheckSize(OSArray<SoundData> * this, uint neededSize) */
      pSVar14 = (finishedTasks.dataPtr[uVar9]->result).dataPtr;
      uVar5 = (finishedTasks.dataPtr[uVar9]->result).numEntries;
      uVar15 = (ulong)uVar5;
      puVar10 = &pLVar7[uVar3].sounds.numEntries;
      uVar4 = *puVar10;
      uVar16 = uVar4 + uVar5;
      if (pLVar7[uVar3].sounds.numAlloced < uVar16) {
        uVar16 = (uVar16 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<SoundData> * this, uint newSize)
                       Unresolved local var: SoundData * newPtr@[???] */
        __dest_00 = malloc((ulong)uVar16 << 5);
        ppSVar11 = &pLVar7[uVar3].sounds.dataPtr;
        __src = *ppSVar11;
        if (__src != (SoundData *)0x0) {
          memcpy(__dest_00,__src,(ulong)uVar4 << 5);
          free(__src);
        }
        pLVar7[uVar3].sounds.numAlloced = uVar16;
        *ppSVar11 = __dest_00;
      }
                    /* Begin: lexical_block_0_1_5_1
                       Unresolved local var: uint i@[???] */
      if (uVar5 != 0) {
        lVar8 = 0;
        do {
          puVar1 = (undefined8 *)((long)&pSVar14->buffer + lVar8);
          uVar17 = puVar1[2];
          uVar15 = uVar15 - 1;
          puVar2 = (undefined8 *)((long)&pLVar7[uVar3].sounds.dataPtr[*puVar10].buffer + lVar8);
          puVar2[3] = puVar1[3];
          puVar2[2] = uVar17;
          uVar17 = *puVar1;
          lVar8 = lVar8 + 0x20;
          puVar2[1] = puVar1[1];
          *puVar2 = uVar17;
        } while (uVar15 != 0);
      }
      *puVar10 = *puVar10 + uVar5;
                    /* Begin: inline LoadTask * * operator[](OSArray<LoadTask_*> * this, uint index)
                        */
      (this->bankSlots).dataPtr[uVar3].Bank = (UInt16)finishedTasks.dataPtr[uVar9]->bankId;
      ppLVar6 = finishedTasks.dataPtr;
      (this->bankSlots).dataPtr[uVar3].singleSound = (UInt16)finishedTasks.dataPtr[uVar9]->soundId;
      (this->super_CAEBankLoader).m_pBankSlotData[(int)uVar3].Bank = (short)ppLVar6[uVar9]->bankId;
      pLVar12 = ppLVar6[uVar9];
      if (pLVar12 != (LoadTask *)0x0) {
                    /* Begin: inline void ~LoadTask(LoadTask * this)
                       Begin: inline void ~OSArray(OSArray<SoundData> * this)
                       Begin: inline void Dealloc(OSArray<SoundData> * this) */
        pSVar14 = (pLVar12->result).dataPtr;
                    /* Begin: inline void Clear(OSArray<SoundData> * this) */
        (pLVar12->result).numEntries = 0;
        if (pSVar14 != (SoundData *)0x0) {
          free(pSVar14);
        }
        operator_delete(pLVar12);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < finishedTasks.numEntries);
  }
  finishedTasks.numEntries = 0;
  OS_MutexRelease(loaderMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x437fa8` | **CALL** | `` | `(ram, 0x31d690, 8), (ram, 0x9be368, 8)` | Direct function call |
| 1 | `0x437fa8` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x437fa8` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x437fa8` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x437fa8` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x437fa8` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x437fa8` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x437fa8` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x437fb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be35c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x437fb8` | **CBRANCH** | `` | `(ram, 0x438240, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x437fcc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x437fd0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x437fd0` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x437fd0` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x437fd0` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x437fd0` | **MULTIEQUAL** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (ram, 0x9be378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x437fd0` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x437fd0` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x437fd0` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x437fd4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x437fd4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x437fd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be360, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x437fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x437fd8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x437fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x437fdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x437fdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x437fdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x437fdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x437fdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x437fe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x437fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x437fe0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x437fe0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x437fe0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x437fe0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x437fe0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x437fe0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x437fe0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x437fe0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x437fe0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x437fe8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 42 | `0x437fe8` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x437fe8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x437fe8` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100000e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x437ff0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x437ff0` | **CBRANCH** | `` | `(ram, 0x4380cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x437ff4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x437ff8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x437ff8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x437ff8` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x437ff8` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x437ff8` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x437ff8` | **MULTIEQUAL** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (ram, 0x9be378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x437ff8` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x437ff8` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x437ff8` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x437ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x437ffc` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x437ffc` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x437ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x438000` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x438008` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 63 | `0x438008` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x438008` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x43800c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x43800c` | **CBRANCH** | `` | `(ram, 0x4380b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x438010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x438010` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x438010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x438014` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 71 | `0x438018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 72 | `0x438018` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x438018` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x438018` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x438018` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x438018` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x438018` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x438018` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x438018` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x438018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x43801c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x43801c` | **CBRANCH** | `` | `(ram, 0x4380b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x438024` | **CALL** | `` | `(ram, 0x31d690, 8), (ram, 0x9be390, 8)` | Direct function call |
| 84 | `0x438024` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x438024` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x438024` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x438024` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x438024` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x438024` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x438024` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x438028` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x9be37c, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x43802c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be37c, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x438030` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be378, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 94 | `0x438034` | **CBRANCH** | `` | `(ram, 0x438094, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 95 | `0x438034` | **COPY** | `(unique, 0x10000423, 4)` | `(ram, 0x9be378, 4)` | Direct copy/assignment of a value |
| 96 | `0x438034` | **COPY** | `(unique, 0x10000433, 8)` | `(ram, 0x9be380, 8)` | Direct copy/assignment of a value |
| 97 | `0x43803c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 98 | `0x43804c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 99 | `0x43804c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x43804c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 101 | `0x438050` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Left bit shift |
| 102 | `0x438054` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x438054` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x438054` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x438054` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x438054` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x438054` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x438054` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x438054` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x438054` | **COPY** | `(unique, 0x1000041b, 8)` | `(ram, 0x9be380, 8)` | Direct copy/assignment of a value |
| 111 | `0x438060` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be380, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x438060` | **CBRANCH** | `` | `(ram, 0x438080, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x438060` | **COPY** | `(unique, 0x10000427, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 114 | `0x438060` | **COPY** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 115 | `0x438064` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 116 | `0x438070` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be380, 8), (regis...` | Direct function call |
| 117 | `0x438070` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x438070` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x438070` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x438070` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x438070` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x438070` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x438070` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x438078` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000041b, 8)` | Direct function call |
| 125 | `0x438078` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x438078` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x438078` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x438078` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x438078` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x438078` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x438078` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x43807c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(ram, 0x9be37c, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x43807c` | **COPY** | `(unique, 0x1000042b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 134 | `0x43807c` | **COPY** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 135 | `0x438098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000453, 8)` | Store value to memory address |
| 136 | `0x438098` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x438098` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x438098` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x438098` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x438098` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x438098` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x438098` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x438098` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x438098` | **MULTIEQUAL** | `(unique, 0x1000042f, 4)` | `(unique, 0x10000423, 4), (unique, 0x10000427, 4), (unique, 0x1000042b...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x438098` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x438098` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x438098` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x438098` | **MULTIEQUAL** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000433, 8), (unique, 0x1000043b, 8), (unique, 0x10000443...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x438098` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x438098` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x438098` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be380, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x438098` | **COPY** | `(ram, 0x9be378, 4)` | `(unique, 0x1000042f, 4)` | Direct copy/assignment of a value |
| 153 | `0x438098` | **COPY** | `(ram, 0x9be380, 8)` | `(unique, 0x1000044b, 8)` | Direct copy/assignment of a value |
| 154 | `0x438098` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x4380a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be37c, 4), (const, 0x1, 4)` | Integer addition |
| 156 | `0x4380ac` | **CALL** | `` | `(ram, 0x31c310, 8), (ram, 0x9be390, 8)` | Direct function call |
| 157 | `0x4380ac` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4380ac` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4380ac` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4380ac` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4380ac` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(unique, 0x22f00, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4380ac` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4380ac` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4380b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x4380b0` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4380b0` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4380b0` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4380b0` | **MULTIEQUAL** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (ram, 0x9be378, 4), (ram, 0x9be378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4380b0` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x4380b0` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4380b0` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4380b0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4380b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4380b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 175 | `0x4380bc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 176 | `0x4380bc` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x4380bc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4380bc` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000015a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4380c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x49300, 4)` | Unsigned integer less-than (<) |
| 180 | `0x4380c4` | **CBRANCH** | `` | `(ram, 0x437ff8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 181 | `0x4380cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x4380cc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4380cc` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4380cc` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4380cc` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4380cc` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4380cc` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4380cc` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4380cc` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4380cc` | **MULTIEQUAL** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (ram, 0x9be378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4380cc` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4380cc` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4380cc` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4380cc` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4380cc` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4380cc` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4380d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x4380d4` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4380d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4380d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 201 | `0x4380d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be360, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x4380e4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x4380e4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4380e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4380e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x4380e8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 207 | `0x4380e8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4380e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4380ec` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 210 | `0x4380ec` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4380ec` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100001d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4380ec` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4380f4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 214 | `0x4380f4` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 215 | `0x4380f4` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x4380f4` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4380f4` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100001f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4380f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | Integer addition |
| 219 | `0x4380fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49300, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 220 | `0x438100` | **CBRANCH** | `` | `(ram, 0x438164, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 221 | `0x438108` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer multiplication |
| 222 | `0x438118` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 223 | `0x438118` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 224 | `0x438118` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 225 | `0x43811c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Left bit shift |
| 226 | `0x438124` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 227 | `0x438124` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x438124` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x438124` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x438124` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x438124` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x438124` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x438124` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x438128` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 235 | `0x438128` | **PTRADD** | `(unique, 0x10000202, 8)` | `(register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x438128` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x438128` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000020a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x43812c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x43812c` | **CBRANCH** | `` | `(ram, 0x43814c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 240 | `0x438130` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40e0, 8), (const, 0x5, 8)` | Left bit shift |
| 241 | `0x43813c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 242 | `0x43813c` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x43813c` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x43813c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x43813c` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x43813c` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x43813c` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x43813c` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x438144` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a8, 8)` | Direct function call |
| 250 | `0x438144` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x438144` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x438144` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x438144` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x438144` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x438144` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x438144` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x43814c` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x43814c` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x43814c` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x43814c` | **MULTIEQUAL** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (ram, 0x9be378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x43814c` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x43814c` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x43814c` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x438154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 265 | `0x438154` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x438154` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x438154` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x438154` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x438154` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x438154` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x438154` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x438154` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x438158` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 274 | `0x438158` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x438158` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x438158` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x438158` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x438158` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x438158` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x438158` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x438164` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 282 | `0x438164` | **CBRANCH** | `` | `(ram, 0x4381a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 283 | `0x438164` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x438164` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x438164` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x438164` | **MULTIEQUAL** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (ram, 0x9be378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x438164` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x438164` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x438164` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x43816c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 291 | `0x438170` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x438170` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x438170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x438178` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 295 | `0x438178` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x438178` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x40c8, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x438178` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x438178` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x438178` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x438178` | **MULTIEQUAL** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (ram, 0x9be378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x438178` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x438178` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x438178` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x43817c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 305 | `0x43817c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 306 | `0x438180` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x438180` | **INT_ADD** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (register, 0x4040, 8)` | Integer addition |
| 308 | `0x438180` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 309 | `0x438180` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000463, 8)` | Type cast without changing bit representation |
| 310 | `0x438184` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 311 | `0x438184` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 312 | `0x438184` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x438184` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x438188` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 315 | `0x438190` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x438190` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x438190` | **INT_ADD** | `(unique, 0x10000473, 8)` | `(unique, 0x1000046b, 8), (register, 0x4040, 8)` | Integer addition |
| 318 | `0x438190` | **CAST** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 319 | `0x438190` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000473, 8)` | Type cast without changing bit representation |
| 320 | `0x438194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 321 | `0x438194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 322 | `0x438194` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x438194` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x438194` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x438194` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x438194` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x438194` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x438194` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x438194` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x438194` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x438194` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x438194` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x438194` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x438194` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x438194` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x438194` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x438194` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x438198` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 339 | `0x438198` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 340 | `0x438198` | **PTRADD** | `(unique, 0x10000074, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x43819c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 342 | `0x4381a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x5008, 8)` | Store value to memory address |
| 343 | `0x4381a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8)` | Store value to memory address |
| 344 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4381a0` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4381a0` | **PTRADD** | `(unique, 0x10000084, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x4381a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 360 | `0x4381a4` | **CBRANCH** | `` | `(ram, 0x438178, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 361 | `0x4381a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 362 | `0x4381a8` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4381a8` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4381a8` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4381a8` | **MULTIEQUAL** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (ram, 0x9be378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4381a8` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x4381a8` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4381a8` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x4381b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 370 | `0x4381b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 371 | `0x4381b8` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4381b8` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4381b8` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4381b8` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4381b8` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4381b8` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4381b8` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4381c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x4381c4` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4381c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4381d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 382 | `0x4381d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be360, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x4381d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x4381d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4381d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 386 | `0x4381d8` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 387 | `0x4381d8` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4381d8` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4381d8` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4381d8` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4381d8` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4381d8` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4381d8` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4381d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x4381d8` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4381d8` | **COPY** | `(unique, 0x10000413, 8)` | `(ram, 0x9be360, 8)` | Direct copy/assignment of a value |
| 397 | `0x4381e0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x4381e0` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4381e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4381e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 401 | `0x4381e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be360, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x4381f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x4381f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4381f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 405 | `0x4381f4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 406 | `0x4381f4` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4381f4` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4381f4` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4381f4` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4381f4` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4381f4` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4381f4` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4381f4` | **PTRADD** | `(unique, 0x100002fa, 8)` | `(register, 0x4060, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x4381f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4381f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 416 | `0x4381f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000413, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x4381fc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 418 | `0x4381fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4381fc` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x438200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 421 | `0x438200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x438208` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000047b, 4)` | Sign-extend integer to a larger bit-width |
| 423 | `0x438208` | **CAST** | `(unique, 0x1000047b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 424 | `0x43820c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 425 | `0x43820c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x43820c` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x43820c` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x43820c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x43820c` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x43820c` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x43820c` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x43820c` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x43820c` | **PTRADD** | `(unique, 0x100003e3, 8)` | `(register, 0x4058, 8), (unique, 0x6db00, 8), (const, 0x12d4, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x43820c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x438210` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 436 | `0x438210` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000413, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x438214` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 438 | `0x438214` | **CBRANCH** | `` | `(ram, 0x438230, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 439 | `0x438218` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 440 | `0x438218` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x438218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000332, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x43821c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 443 | `0x43821c` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x43821c` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x43821c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x43821c` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x43821c` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x43821c` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x43821c` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x43821c` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x43821c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000342, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x438220` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 453 | `0x438220` | **CBRANCH** | `` | `(ram, 0x438228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 454 | `0x438224` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 455 | `0x438224` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x438224` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x438224` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x438224` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x438224` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x438224` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x438224` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x438228` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x438228` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x438228` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x438228` | **MULTIEQUAL** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (ram, 0x9be378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x438228` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x438228` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x438228` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x43822c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 470 | `0x43822c` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x43822c` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x43822c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x43822c` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x43822c` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x43822c` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x43822c` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x438230` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x438230` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x438230` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x438230` | **MULTIEQUAL** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (ram, 0x9be378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x438230` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x438230` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x438230` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x438234` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 485 | `0x438238` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x9be35c, 4)` | Unsigned integer less-than (<) |
| 486 | `0x43823c` | **CBRANCH** | `` | `(ram, 0x437fd0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 487 | `0x438240` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x438240` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x438240` | **MULTIEQUAL** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (ram, 0x9be378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x438240` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x438240` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x438240` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x438248` | **COPY** | `(ram, 0x9be35c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 494 | `0x43826c` | **CALL** | `` | `(ram, 0x31c310, 8), (ram, 0x9be368, 8)` | Direct function call |
| 495 | `0x43826c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 496 | `0x43826c` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x43826c` | **COPY** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4)` | Direct copy/assignment of a value |
| 498 | `0x43826c` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x43826c` | **COPY** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8)` | Direct copy/assignment of a value |
| 500 | `0x43826c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x43826c` | **COPY** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8)` | Direct copy/assignment of a value |
| 502 | `0x43826c` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x43826c` | **COPY** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4)` | Direct copy/assignment of a value |
| 504 | `0x43826c` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x43826c` | **COPY** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4)` | Direct copy/assignment of a value |
| 506 | `0x43826c` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x43826c` | **COPY** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8)` | Direct copy/assignment of a value |
| 508 | `0x43826c` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x43826c` | **COPY** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar17 | (register, 0x5000, 8) | ? | — | 620 | 626 | 6 |
| uVar17 | (register, 0x5000, 8) | ? | — | 623 | 629 | 6 |
| pLVar12 | (register, 0x40a0, 8) | ? | — | 504 | 2267 | 1763 |
| __src | (register, 0x40a8, 8) | ? | — | 332 | 342 | 10 |
| puVar10 | (register, 0x4050, 8) | ? | — | 257 | 1264 | 1007 |
| puVar10 | (register, 0x4050, 8) | ? | — | 91 | 2271 | 2180 |
| puVar10 | (register, 0x4050, 8) | ? | — | 240 | 2278 | 2038 |
| puVar10 | (register, 0x40c0, 8) | ? | — | 286 | 2282 | 1996 |
| this | (register, 0x4000, 8) | ? | — | 2186 | 2261 | 75 |
| ppSVar11 | (register, 0x40a0, 8) | ? | — | 332 | 2283 | 1951 |
| uVar15 | (unique, 0x48200, 8) | ? | — | 136 | 1371 | 1235 |
| uVar15 | (register, 0x4050, 8) | ? | — | 390 | 1260 | 870 |
| uVar15 | (register, 0x4050, 8) | ? | — | 390 | 1260 | 870 |
| uVar15 | (register, 0x40c0, 8) | ? | — | 1371 | 2201 | 830 |
| uVar15 | (register, 0x40c0, 8) | ? | — | 191 | 1371 | 1180 |
| uVar15 | (register, 0x40c8, 8) | ? | — | 280 | 1260 | 980 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 227 | 1524 | 1297 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 318 | 348 | 30 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 291 | 306 | 15 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 109 | 1524 | 1415 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 1523 | 1524 | 1 |
| pOVar13 | (register, 0x40b8, 8) | ? | — | 115 | 2318 | 2203 |
| pSVar14 | (register, 0x4000, 8) | ? | — | 508 | 515 | 7 |
| pSVar14 | (register, 0x40b8, 8) | ? | — | 277 | 2235 | 1958 |
| __ptr | (unique, 0x1000041b, 8) | ? | — | 188 | 2309 | 2121 |
| __dest | (unique, 0x10000433, 8) | ? | — | 2133 | 2314 | 181 |
| __dest | (unique, 0x1000043b, 8) | ? | — | 2133 | 2315 | 182 |
| __dest | (unique, 0x10000443, 8) | ? | — | 2133 | 2316 | 183 |
| __dest | (unique, 0x1000044b, 8) | ? | — | 2133 | 2317 | 184 |
| __dest | (register, 0x4000, 8) | ? | — | 175 | 2316 | 2141 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 169 | 2312 | 2143 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 279 | 431 | 152 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 121 | 125 | 4 |
| uVar5 | (unique, 0x10000423, 4) | ? | — | 2053 | 2310 | 257 |
| uVar5 | (unique, 0x10000427, 4) | ? | — | 2053 | 2311 | 258 |
| uVar5 | (unique, 0x1000042b, 4) | ? | — | 2053 | 2312 | 259 |
| uVar5 | (unique, 0x1000042f, 4) | ? | — | 2053 | 2313 | 260 |
| ppLVar6 | (unique, 0x10000413, 8) | ? | — | 2260 | 2308 | 48 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 415 | 1191 | 776 |
| lVar8 | (register, 0x4040, 8) | ? | — | 415 | 2242 | 1827 |
| lVar8 | (register, 0x4040, 8) | ? | — | 365 | 1191 | 826 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 525 | 1520 | 995 |
| uVar9 | (register, 0x4048, 4) | ? | — | 71 | 2298 | 2227 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1519 | 1520 | 1 |
| __dest_00 | (register, 0x4000, 8) | ? | — | 330 | 350 | 20 |
| pLVar7 | (register, 0x4040, 8) | ? | — | 1194 | 2194 | 1000 |
| pLVar7 | (register, 0x4040, 8) | ? | — | 77 | 2190 | 2113 |
| pLVar7 | (register, 0x4040, 8) | ? | — | 223 | 2205 | 1982 |
| pLVar7 | (register, 0x4050, 8) | ? | — | 261 | 2232 | 1971 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 80 | 2323 | 2243 |
| uVar4 | (unique, 0x49300, 4) | ? | — | 286 | 291 | 5 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 623 | 2320 | 1697 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 629 | 2322 | 1693 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3BankLoader * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar10 | (register, 0x4050, 8) | 0x4380cc | STORE@0x4380cc |
| uVar15 | (register, 0x4050, 8) | 0x438178 | INT_SUB@0x438188 |
| uVar15 | (register, 0x40c0, 8) | 0x438098 | PTRADD@0x438098 |
| uVar16 | (register, 0x40c8, 4) | 0x437ff8 | INT_ZEXT@0x438000, INT_ADD@0x4380b4 |
| __dest | (unique, 0x1000044b, 8) | 0x438098 | COPY@0x438098 |
| uVar5 | (unique, 0x1000042f, 4) | 0x438098 | COPY@0x438098 |
| lVar8 | (register, 0x4040, 8) | 0x438178 | INT_ADD@0x438180, INT_ADD@0x438190, INT_ADD@0x43819c |
| uVar9 | (register, 0x4048, 4) | 0x437fd0 | INT_ZEXT@0x437fd4, INT_ZEXT@0x437fdc, INT_ZEXT@0x437fdc, INT_ZEXT@0x437fdc, INT_ZEXT@0x... |
| pLVar7 | (register, 0x4040, 8) | 0x437ff8 | PTRADD@0x437ffc |

### SSA Def-Use Graph

Nodes: 53 | Edges: 172

## Decompiler AST

Nodes: 1045 | Edges: 1044

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x437f74 | — |
| block_1 | BlockNode | B1 | 0x437fbc | — |
| block_2 | BlockNode | B2 | 0x437fd0 | — |
| block_3 | BlockNode | B3 | 0x437ff4 | — |
| block_4 | BlockNode | B4 | 0x437ff8 | — |
| block_5 | BlockNode | B5 | 0x438010 | — |
| block_6 | BlockNode | B6 | 0x438020 | — |
| block_7 | BlockNode | B7 | 0x438038 | — |
| block_8 | BlockNode | B8 | 0x438064 | — |
| block_9 | BlockNode | B9 | 0x438098 | — |
| block_10 | BlockNode | B10 | 0x4380b0 | — |
| block_11 | BlockNode | B11 | 0x4380cc | — |
| block_12 | BlockNode | B12 | 0x438104 | — |
| block_13 | BlockNode | B13 | 0x438130 | — |
| block_14 | BlockNode | B14 | 0x43814c | — |
| block_15 | BlockNode | B15 | 0x438164 | — |
| block_16 | BlockNode | B16 | 0x438168 | — |
| block_17 | BlockNode | B17 | 0x438178 | — |
| block_18 | BlockNode | B18 | 0x4381a8 | — |
| block_19 | BlockNode | B19 | 0x438218 | — |
| block_20 | BlockNode | B20 | 0x438224 | — |
| block_21 | BlockNode | B21 | 0x438228 | — |
| block_22 | BlockNode | B22 | 0x438230 | — |
| block_23 | BlockNode | B23 | 0x438240 | — |
| stmt_0 | StmtNode | call | 0x437fa8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d690, 8), (ram, 0x9be368, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x437fa8 | 1 |
| expr_3 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0x34, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x437fa8 | 2 |
| expr_5 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0x34, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x437fa8 | 3 |
| expr_7 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x34, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x437fa8 | 4 |
| expr_9 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x34, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x437fa8 | 5 |
| expr_11 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x34, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x437fa8 | 6 |
| expr_13 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x34, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x437fa8 | 7 |
| expr_15 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x437fb8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be35c, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x437fb8 | 9 |
| expr_19 | ExprNode | None (ram, 0x438240, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x437fcc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x437fd0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x437fd0 | 12 |
| expr_25 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x437fd0 | 13 |
| expr_27 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (ram, 0x9be360, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x437fd0 | 14 |
| expr_29 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x437fd0 | 15 |
| expr_31 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (ram, 0x9be378, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x437fd0 | 16 |
| expr_33 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x437fd0 | 17 |
| expr_35 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (ram, 0x9be380, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x437fd0 | 18 |
| expr_37 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x437fd4 | 19 |
| expr_39 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_40 | StmtNode | load | 0x437fd4 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x437fd4 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be360, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x437fd8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x437fd8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x437fd8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x437fdc | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x437fdc | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x437fdc | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x437fdc | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x437fdc | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | load | 0x437fe0 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x437fe0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x437fe0 | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x437fe0 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x437fe0 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x437fe0 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x437fe0 | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x437fe0 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x437fe0 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x437fe0 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x437fe0 | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | load | 0x437fe8 | 41 |
| expr_83 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x437fe8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000da, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x437fe8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x437fe8 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (unique, 0x100000e2, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x437ff0 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x437ff0 | 46 |
| expr_93 | ExprNode | None (ram, 0x4380cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x437ff4 | 47 |
| expr_95 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x437ff8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x437ff8 | 49 |
| expr_99 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x437ff8 | 50 |
| expr_101 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x437ff8 | 51 |
| expr_103 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (ram, 0x9be360, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x437ff8 | 52 |
| expr_105 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x437ff8 | 53 |
| expr_107 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (ram, 0x9be378, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x437ff8 | 54 |
| expr_109 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x437ff8 | 55 |
| expr_111 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (ram, 0x9be380, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x437ff8 | 56 |
| expr_113 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_114 | StmtNode | load | 0x437ffc | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x437ffc | 58 |
| expr_117 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x437ffc | 59 |
| expr_119 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x437ffc | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x438000 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (register, 0x40c8, 4) | — | — |
| stmt_124 | StmtNode | load | 0x438008 | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x438008 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_128 | StmtNode | assignment | 0x438008 | 64 |
| expr_129 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43800c | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x43800c | 66 |
| expr_133 | ExprNode | None (ram, 0x4380b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x438010 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x438010 | 68 |
| expr_137 | ExprNode | (unique, 0x1000036b, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x438010 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036b, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x438014 | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | store | 0x438018 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x438018 | 72 |
| expr_145 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0x7c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x438018 | 73 |
| expr_147 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0x7c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x438018 | 74 |
| expr_149 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x7c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x438018 | 75 |
| expr_151 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x7c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x438018 | 76 |
| expr_153 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x7c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x438018 | 77 |
| expr_155 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x7c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x438018 | 78 |
| expr_157 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x7c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x438018 | 79 |
| expr_159 | ExprNode | (unique, 0x1000037b, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x438018 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037b, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x43801c | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x43801c | 82 |
| expr_165 | ExprNode | None (ram, 0x4380b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | call | 0x438024 | 83 |
| expr_167 | ExprNode | None (ram, 0x31d690, 8), (ram, 0x9be390, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x438024 | 84 |
| expr_169 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0x82, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x438024 | 85 |
| expr_171 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0x82, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x438024 | 86 |
| expr_173 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x82, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x438024 | 87 |
| expr_175 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x82, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x438024 | 88 |
| expr_177 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x82, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x438024 | 89 |
| expr_179 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x82, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x438024 | 90 |
| expr_181 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x82, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x438028 | 91 |
| expr_183 | ExprNode | (unique, 0x48200, 8) (ram, 0x9be37c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x43802c | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be37c, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x438030 | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (ram, 0x9be378, 4), (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x438034 | 94 |
| expr_189 | ExprNode | None (ram, 0x438094, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x438034 | 95 |
| expr_191 | ExprNode | (unique, 0x10000423, 4) (ram, 0x9be378, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x438034 | 96 |
| expr_193 | ExprNode | (unique, 0x10000433, 8) (ram, 0x9be380, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x43803c | 97 |
| expr_195 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x43804c | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x43804c | 99 |
| expr_199 | ExprNode | (register, 0x40d0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x43804c | 100 |
| expr_201 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x438050 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (register, 0x40d0, 8), (const, 0x3, 8) | — | — |
| stmt_204 | StmtNode | call | 0x438054 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x438054 | 103 |
| expr_207 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0xaf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x438054 | 104 |
| expr_209 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0xaf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x438054 | 105 |
| expr_211 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xaf, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x438054 | 106 |
| expr_213 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0xaf, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x438054 | 107 |
| expr_215 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0xaf, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x438054 | 108 |
| expr_217 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0xaf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x438054 | 109 |
| expr_219 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0xaf, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x438054 | 110 |
| expr_221 | ExprNode | (unique, 0x1000041b, 8) (ram, 0x9be380, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x438060 | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be380, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x438060 | 112 |
| expr_225 | ExprNode | None (ram, 0x438080, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x438060 | 113 |
| expr_227 | ExprNode | (unique, 0x10000427, 4) (unique, 0x22f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x438060 | 114 |
| expr_229 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x438064 | 115 |
| expr_231 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_232 | StmtNode | call | 0x438070 | 116 |
| expr_233 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be380, 8), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x438070 | 117 |
| expr_235 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0xb9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x438070 | 118 |
| expr_237 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0xb9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x438070 | 119 |
| expr_239 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xb9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x438070 | 120 |
| expr_241 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0xb9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x438070 | 121 |
| expr_243 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0xb9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x438070 | 122 |
| expr_245 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0xb9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x438070 | 123 |
| expr_247 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0xb9, 4) | — | — |
| stmt_248 | StmtNode | call | 0x438078 | 124 |
| expr_249 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x1000041b, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x438078 | 125 |
| expr_251 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0xbc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x438078 | 126 |
| expr_253 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0xbc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x438078 | 127 |
| expr_255 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xbc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x438078 | 128 |
| expr_257 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0xbc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x438078 | 129 |
| expr_259 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0xbc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x438078 | 130 |
| expr_261 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0xbc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x438078 | 131 |
| expr_263 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0xbc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x43807c | 132 |
| expr_265 | ExprNode | (register, 0x40c0, 8) (ram, 0x9be37c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x43807c | 133 |
| expr_267 | ExprNode | (unique, 0x1000042b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x43807c | 134 |
| expr_269 | ExprNode | (unique, 0x10000443, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | store | 0x438098 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000453, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x438098 | 136 |
| expr_273 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_274 | StmtNode | assignment | 0x438098 | 137 |
| expr_275 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0xcd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x438098 | 138 |
| expr_277 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x438098 | 139 |
| expr_279 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0xcd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x438098 | 140 |
| expr_281 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (ram, 0x9be360, 8), (ram, 0x9be360, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x438098 | 141 |
| expr_283 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xcd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x438098 | 142 |
| expr_285 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x438098 | 143 |
| expr_287 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0xcd, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x438098 | 144 |
| expr_289 | ExprNode | (unique, 0x1000042f, 4) (unique, 0x10000423, 4), (unique, 0x10000427, 4), (un... | — | — |
| stmt_290 | StmtNode | assignment | 0x438098 | 145 |
| expr_291 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0xcd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x438098 | 146 |
| expr_293 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x438098 | 147 |
| expr_295 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0xcd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x438098 | 148 |
| expr_297 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000433, 8), (unique, 0x1000043b, 8), (un... | — | — |
| stmt_298 | StmtNode | assignment | 0x438098 | 149 |
| expr_299 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0xcd, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x438098 | 150 |
| expr_301 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x438098 | 151 |
| expr_303 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be380, 8), (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x438098 | 152 |
| expr_305 | ExprNode | (ram, 0x9be378, 4) (unique, 0x1000042f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x438098 | 153 |
| expr_307 | ExprNode | (ram, 0x9be380, 8) (unique, 0x1000044b, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x438098 | 154 |
| expr_309 | ExprNode | (unique, 0x10000453, 8) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4380a4 | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be37c, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | call | 0x4380ac | 156 |
| expr_313 | ExprNode | None (ram, 0x31c310, 8), (ram, 0x9be390, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4380ac | 157 |
| expr_315 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0xdd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4380ac | 158 |
| expr_317 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0xdd, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4380ac | 159 |
| expr_319 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xdd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4380ac | 160 |
| expr_321 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0xdd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4380ac | 161 |
| expr_323 | ExprNode | (ram, 0x9be37c, 4) (unique, 0x22f00, 4), (const, 0xdd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4380ac | 162 |
| expr_325 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0xdd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4380ac | 163 |
| expr_327 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0xdd, 4) | — | — |
| stmt_328 | StmtNode | load | 0x4380b0 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4380b0 | 165 |
| expr_331 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4380b0 | 166 |
| expr_333 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (ram, 0x9be360, 8), (ram, 0x9be360, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4380b0 | 167 |
| expr_335 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4380b0 | 168 |
| expr_337 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (ram, 0x9be378, 4), (ram, 0x9be378, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4380b0 | 169 |
| expr_339 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4380b0 | 170 |
| expr_341 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (ram, 0x9be380, 8), (ram, 0x9be380, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4380b0 | 171 |
| expr_343 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4380b0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4380b0 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4380b4 | 174 |
| expr_349 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | load | 0x4380bc | 175 |
| expr_351 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4380bc | 176 |
| expr_353 | ExprNode | (unique, 0x10000152, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_354 | StmtNode | assignment | 0x4380bc | 177 |
| expr_355 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4380bc | 178 |
| expr_357 | ExprNode | (register, 0x4050, 8) (unique, 0x1000015a, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4380c0 | 179 |
| expr_359 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x4380c4 | 180 |
| expr_361 | ExprNode | None (ram, 0x437ff8, 1), (register, 0x105, 1) | — | — |
| stmt_362 | StmtNode | store | 0x4380cc | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4380cc | 182 |
| expr_365 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4380cc | 183 |
| expr_367 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0x101, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4380cc | 184 |
| expr_369 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4380cc | 185 |
| expr_371 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0x101, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4380cc | 186 |
| expr_373 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (ram, 0x9be360, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4380cc | 187 |
| expr_375 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x101, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4380cc | 188 |
| expr_377 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4380cc | 189 |
| expr_379 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x101, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4380cc | 190 |
| expr_381 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (ram, 0x9be378, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4380cc | 191 |
| expr_383 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x101, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4380cc | 192 |
| expr_385 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4380cc | 193 |
| expr_387 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x101, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4380cc | 194 |
| expr_389 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (ram, 0x9be380, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4380cc | 195 |
| expr_391 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x101, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4380cc | 196 |
| expr_393 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_394 | StmtNode | load | 0x4380d4 | 197 |
| expr_395 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4380d4 | 198 |
| expr_397 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4380d4 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | load | 0x4380d8 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4380d8 | 201 |
| expr_403 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be360, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4380e4 | 202 |
| expr_405 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4380e4 | 203 |
| expr_407 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4380e4 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b2, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | load | 0x4380e8 | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4380e8 | 206 |
| expr_413 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4380e8 | 207 |
| expr_415 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4380e8 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c2, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | load | 0x4380ec | 209 |
| expr_419 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4380ec | 210 |
| expr_421 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4050, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_422 | StmtNode | assignment | 0x4380ec | 211 |
| expr_423 | ExprNode | (register, 0x40d0, 8) (unique, 0x100001d2, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4380ec | 212 |
| expr_425 | ExprNode | (unique, 0x100001e2, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | load | 0x4380f4 | 213 |
| expr_427 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4380f4 | 214 |
| expr_429 | ExprNode | (register, 0x40e0, 8) (unique, 0x49300, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4380f4 | 215 |
| expr_431 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4050, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_432 | StmtNode | assignment | 0x4380f4 | 216 |
| expr_433 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4380f4 | 217 |
| expr_435 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001f2, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4380f8 | 218 |
| expr_437 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4380fc | 219 |
| expr_439 | ExprNode | (register, 0x105, 1) (unique, 0x49300, 4), (unique, 0x23d00, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x438100 | 220 |
| expr_441 | ExprNode | None (ram, 0x438164, 1), (register, 0x105, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x438108 | 221 |
| expr_443 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x438118 | 222 |
| expr_445 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x438118 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x438118 | 224 |
| expr_449 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x43811c | 225 |
| expr_451 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_452 | StmtNode | call | 0x438124 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x438124 | 227 |
| expr_455 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0x14a, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x438124 | 228 |
| expr_457 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0x14a, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x438124 | 229 |
| expr_459 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x14a, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x438124 | 230 |
| expr_461 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x14a, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x438124 | 231 |
| expr_463 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x14a, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x438124 | 232 |
| expr_465 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x14a, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x438124 | 233 |
| expr_467 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x14a, 4) | — | — |
| stmt_468 | StmtNode | load | 0x438128 | 234 |
| expr_469 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x438128 | 235 |
| expr_471 | ExprNode | (unique, 0x10000202, 8) (register, 0x4050, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_472 | StmtNode | assignment | 0x438128 | 236 |
| expr_473 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x8, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x438128 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x437fa8 | (ram, 0x31d690, 8)((ram, 0x9be368, 8)) |  | (ram, 0x31d690, 8), (ram, 0x9be368, 8) | inferred |
| 1 | 0x437fa8 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x34, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x34, 4) | inferred |
| 2 | 0x437fa8 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x34, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x34, 4) | inferred |
| 3 | 0x437fa8 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x34, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x34, 4) | inferred |
| 4 | 0x437fa8 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x34, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x34, 4) | inferred |
| 5 | 0x437fa8 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x34, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x34, 4) | inferred |
| 6 | 0x437fa8 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x34, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x34, 4) | inferred |
| 7 | 0x437fa8 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x34, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x34, 4) | inferred |
| 8 | 0x437fb8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be35c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be35c, 4), (const, 0x0, 4) | inferred |
| 9 | 0x437fb8 | if ((unique, 0x31500, 1)) goto (ram, 0x438240, 1) |  | (ram, 0x438240, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x437fcc | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x437fd0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 12 | 0x437fd0 | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 13 | 0x437fd0 | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 14 | 0x437fd0 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 15 | 0x437fd0 | (ram, 0x9be378, 4) = phi((ram, 0x9be378, 4), (ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (ram, 0x9be378, 4) | inferred |
| 16 | 0x437fd0 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 17 | 0x437fd0 | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 18 | 0x437fd0 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 19 | 0x437fd4 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 20 | 0x437fd4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x437fd4 | (unique, 0xe300, 8) = ptradd((ram, 0x9be360, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be360, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 22 | 0x437fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x437fd8 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x437fd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 25 | 0x437fdc | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 26 | 0x437fdc | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 27 | 0x437fdc | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 28 | 0x437fdc | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 29 | 0x437fdc | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 30 | 0x437fe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x437fe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 32 | 0x437fe0 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x437fe0 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x437fe0 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 35 | 0x437fe0 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x437fe0 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 37 | 0x437fe0 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 38 | 0x437fe0 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 39 | 0x437fe0 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x437fe0 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x437fe8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 42 | 0x437fe8 | (unique, 0x100000da, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100000da, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 43 | 0x437fe8 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 44 | 0x437fe8 | (register, 0x4050, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x100000e2, 8), (const, 0x4, 8) | inferred |
| 45 | 0x437ff0 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 46 | 0x437ff0 | if ((unique, 0x31500, 1)) goto (ram, 0x4380cc, 1) |  | (ram, 0x4380cc, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x437ff4 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x437ff8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 49 | 0x437ff8 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 50 | 0x437ff8 | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 51 | 0x437ff8 | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 52 | 0x437ff8 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 53 | 0x437ff8 | (ram, 0x9be378, 4) = phi((ram, 0x9be378, 4), (ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (ram, 0x9be378, 4) | inferred |
| 54 | 0x437ff8 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 55 | 0x437ff8 | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 56 | 0x437ff8 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 57 | 0x437ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x437ffc | (unique, 0x100000fa, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100000fa, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 59 | 0x437ffc | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 60 | 0x437ffc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 61 | 0x438000 | (register, 0x4048, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x4048, 8) | (register, 0x40c8, 4) | inferred |
| 62 | 0x438008 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 63 | 0x438008 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 64 | 0x438008 | (unique, 0x1000011a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 65 | 0x43800c | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x43800c | if ((unique, 0x31600, 1)) goto (ram, 0x4380b0, 1) |  | (ram, 0x4380b0, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x438010 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x438010 | (unique, 0x1000036b, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 69 | 0x438010 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036b, 8), (const, 0x8, 8) | inferred |
| 70 | 0x438014 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 71 | 0x438018 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 72 | 0x438018 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x7c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x7c, 4) | inferred |
| 73 | 0x438018 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x7c, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x7c, 4) | inferred |
| 74 | 0x438018 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x7c, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x7c, 4) | inferred |
| 75 | 0x438018 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x7c, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x7c, 4) | inferred |
| 76 | 0x438018 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x7c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x7c, 4) | inferred |
| 77 | 0x438018 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x7c, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x7c, 4) | inferred |
| 78 | 0x438018 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x7c, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x7c, 4) | inferred |
| 79 | 0x438018 | (unique, 0x1000037b, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x438018 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037b, 8), (const, 0x8, 8) | inferred |
| 81 | 0x43801c | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 82 | 0x43801c | if ((unique, 0x31300, 1)) goto (ram, 0x4380b0, 1) |  | (ram, 0x4380b0, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x438024 | (ram, 0x31d690, 8)((ram, 0x9be390, 8)) |  | (ram, 0x31d690, 8), (ram, 0x9be390, 8) | inferred |
| 84 | 0x438024 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x82, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x82, 4) | inferred |
| 85 | 0x438024 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x82, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x82, 4) | inferred |
| 86 | 0x438024 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x82, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x82, 4) | inferred |
| 87 | 0x438024 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x82, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x82, 4) | inferred |
| 88 | 0x438024 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x82, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x82, 4) | inferred |
| 89 | 0x438024 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x82, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x82, 4) | inferred |
| 90 | 0x438024 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x82, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x82, 4) | inferred |
| 91 | 0x438028 | (unique, 0x48200, 8) = int_zext((ram, 0x9be37c, 4)) | (unique, 0x48200, 8) | (ram, 0x9be37c, 4) | inferred |
| 92 | 0x43802c | (unique, 0x22f00, 4) = (ram, 0x9be37c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be37c, 4), (const, 0x1, 4) | exact |
| 93 | 0x438030 | (register, 0x105, 1) = int_less((ram, 0x9be378, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9be378, 4), (unique, 0x22f00, 4) | inferred |
| 94 | 0x438034 | if ((register, 0x105, 1)) goto (ram, 0x438094, 1) |  | (ram, 0x438094, 1), (register, 0x105, 1) | inferred |
| 95 | 0x438034 | (unique, 0x10000423, 4) = copy((ram, 0x9be378, 4)) | (unique, 0x10000423, 4) | (ram, 0x9be378, 4) | inferred |
| 96 | 0x438034 | (unique, 0x10000433, 8) = copy((ram, 0x9be380, 8)) | (unique, 0x10000433, 8) | (ram, 0x9be380, 8) | inferred |
| 97 | 0x43803c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 98 | 0x43804c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 99 | 0x43804c | (register, 0x40d0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d0, 8) | (unique, 0x22f00, 4) | inferred |
| 100 | 0x43804c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 101 | 0x438050 | (register, 0x4000, 8) = int_left((register, 0x40d0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 102 | 0x438054 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x438054 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0xaf, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0xaf, 4) | inferred |
| 104 | 0x438054 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0xaf, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0xaf, 4) | inferred |
| 105 | 0x438054 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xaf, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xaf, 4) | inferred |
| 106 | 0x438054 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0xaf, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0xaf, 4) | inferred |
| 107 | 0x438054 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0xaf, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0xaf, 4) | inferred |
| 108 | 0x438054 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0xaf, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0xaf, 4) | inferred |
| 109 | 0x438054 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0xaf, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0xaf, 4) | inferred |
| 110 | 0x438054 | (unique, 0x1000041b, 8) = copy((ram, 0x9be380, 8)) | (unique, 0x1000041b, 8) | (ram, 0x9be380, 8) | inferred |
| 111 | 0x438060 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be380, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be380, 8), (const, 0x0, 8) | inferred |
| 112 | 0x438060 | if ((unique, 0x31600, 1)) goto (ram, 0x438080, 1) |  | (ram, 0x438080, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x438060 | (unique, 0x10000427, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000427, 4) | (unique, 0x22f00, 4) | inferred |
| 114 | 0x438060 | (unique, 0x1000043b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x438064 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 116 | 0x438070 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be380, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be380, 8), (reg... | inferred |
| 117 | 0x438070 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0xb9, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0xb9, 4) | inferred |
| 118 | 0x438070 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0xb9, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0xb9, 4) | inferred |
| 119 | 0x438070 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xb9, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xb9, 4) | inferred |
| 120 | 0x438070 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0xb9, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0xb9, 4) | inferred |
| 121 | 0x438070 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0xb9, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0xb9, 4) | inferred |
| 122 | 0x438070 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0xb9, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0xb9, 4) | inferred |
| 123 | 0x438070 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0xb9, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0xb9, 4) | inferred |
| 124 | 0x438078 | (ram, 0x32dd10, 8)((unique, 0x1000041b, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000041b, 8) | inferred |
| 125 | 0x438078 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0xbc, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0xbc, 4) | inferred |
| 126 | 0x438078 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0xbc, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0xbc, 4) | inferred |
| 127 | 0x438078 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xbc, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xbc, 4) | inferred |
| 128 | 0x438078 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0xbc, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0xbc, 4) | inferred |
| 129 | 0x438078 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0xbc, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0xbc, 4) | inferred |
| 130 | 0x438078 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0xbc, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0xbc, 4) | inferred |
| 131 | 0x438078 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0xbc, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0xbc, 4) | inferred |
| 132 | 0x43807c | (register, 0x40c0, 8) = int_zext((ram, 0x9be37c, 4)) | (register, 0x40c0, 8) | (ram, 0x9be37c, 4) | inferred |
| 133 | 0x43807c | (unique, 0x1000042b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000042b, 4) | (unique, 0x22f00, 4) | inferred |
| 134 | 0x43807c | (unique, 0x10000443, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x438098 | *((unique, 0xe300, 8)) = (unique, 0x10000453, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000453, 8) | exact |
| 136 | 0x438098 | (register, 0x40c0, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8) | inferred |
| 137 | 0x438098 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0xcd, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0xcd, 4) | inferred |
| 138 | 0x438098 | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 139 | 0x438098 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0xcd, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0xcd, 4) | inferred |
| 140 | 0x438098 | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 141 | 0x438098 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xcd, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xcd, 4) | inferred |
| 142 | 0x438098 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 143 | 0x438098 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0xcd, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0xcd, 4) | inferred |
| 144 | 0x438098 | (unique, 0x1000042f, 4) = phi((unique, 0x10000423, 4), (unique, 0x10000427, 4), (unique, 0x1000042b, 4)) | (unique, 0x1000042f, 4) | (unique, 0x10000423, 4), (unique, 0x10000427, 4), (unique, 0x100004... | inferred |
| 145 | 0x438098 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0xcd, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0xcd, 4) | inferred |
| 146 | 0x438098 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 147 | 0x438098 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0xcd, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0xcd, 4) | inferred |
| 148 | 0x438098 | (unique, 0x1000044b, 8) = phi((unique, 0x10000433, 8), (unique, 0x1000043b, 8), (unique, 0x10000443, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000433, 8), (unique, 0x1000043b, 8), (unique, 0x100004... | inferred |
| 149 | 0x438098 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0xcd, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0xcd, 4) | inferred |
| 150 | 0x438098 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 151 | 0x438098 | (unique, 0xe300, 8) = ptradd((ram, 0x9be380, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be380, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 152 | 0x438098 | (ram, 0x9be378, 4) = copy((unique, 0x1000042f, 4)) | (ram, 0x9be378, 4) | (unique, 0x1000042f, 4) | inferred |
| 153 | 0x438098 | (ram, 0x9be380, 8) = copy((unique, 0x1000044b, 8)) | (ram, 0x9be380, 8) | (unique, 0x1000044b, 8) | inferred |
| 154 | 0x438098 | (unique, 0x10000453, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000453, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 155 | 0x4380a4 | (unique, 0x22f00, 4) = (ram, 0x9be37c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be37c, 4), (const, 0x1, 4) | exact |
| 156 | 0x4380ac | (ram, 0x31c310, 8)((ram, 0x9be390, 8)) |  | (ram, 0x31c310, 8), (ram, 0x9be390, 8) | inferred |
| 157 | 0x4380ac | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0xdd, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0xdd, 4) | inferred |
| 158 | 0x4380ac | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0xdd, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0xdd, 4) | inferred |
| 159 | 0x4380ac | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xdd, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xdd, 4) | inferred |
| 160 | 0x4380ac | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0xdd, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0xdd, 4) | inferred |
| 161 | 0x4380ac | (ram, 0x9be37c, 4) = indirect((unique, 0x22f00, 4), (const, 0xdd, 4)) | (ram, 0x9be37c, 4) | (unique, 0x22f00, 4), (const, 0xdd, 4) | inferred |
| 162 | 0x4380ac | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0xdd, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0xdd, 4) | inferred |
| 163 | 0x4380ac | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0xdd, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0xdd, 4) | inferred |
| 164 | 0x4380b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x4380b0 | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 166 | 0x4380b0 | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 167 | 0x4380b0 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 168 | 0x4380b0 | (ram, 0x9be378, 4) = phi((ram, 0x9be378, 4), (ram, 0x9be378, 4), (ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (ram, 0x9be378, 4), (ram, 0x9be378, 4) | inferred |
| 169 | 0x4380b0 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 170 | 0x4380b0 | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 171 | 0x4380b0 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 172 | 0x4380b0 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 173 | 0x4380b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 174 | 0x4380b4 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 175 | 0x4380bc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 176 | 0x4380bc | (unique, 0x10000152, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000152, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 177 | 0x4380bc | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 178 | 0x4380bc | (register, 0x4050, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x1000015a, 8), (const, 0x4, 8) | inferred |
| 179 | 0x4380c0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x49300, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x49300, 4) | inferred |
| 180 | 0x4380c4 | if ((register, 0x105, 1)) goto (ram, 0x437ff8, 1) |  | (ram, 0x437ff8, 1), (register, 0x105, 1) | inferred |
| 181 | 0x4380cc | *((register, 0x4050, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 4) | exact |
| 182 | 0x4380cc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 183 | 0x4380cc | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x101, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x101, 4) | inferred |
| 184 | 0x4380cc | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 185 | 0x4380cc | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x101, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x101, 4) | inferred |
| 186 | 0x4380cc | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 187 | 0x4380cc | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x101, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x101, 4) | inferred |
| 188 | 0x4380cc | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 189 | 0x4380cc | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x101, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x101, 4) | inferred |
| 190 | 0x4380cc | (ram, 0x9be378, 4) = phi((ram, 0x9be378, 4), (ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (ram, 0x9be378, 4) | inferred |
| 191 | 0x4380cc | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x101, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x101, 4) | inferred |
| 192 | 0x4380cc | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 193 | 0x4380cc | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x101, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x101, 4) | inferred |
| 194 | 0x4380cc | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 195 | 0x4380cc | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x101, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x101, 4) | inferred |
| 196 | 0x4380cc | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 197 | 0x4380d4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x4380d4 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 199 | 0x4380d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8), (const, 0x8, 8) | inferred |
| 200 | 0x4380d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 201 | 0x4380d8 | (unique, 0xe300, 8) = ptradd((ram, 0x9be360, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be360, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 202 | 0x4380e4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x4380e4 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4380e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b2, 8), (const, 0x8, 8) | inferred |
| 205 | 0x4380e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x4380e8 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 207 | 0x4380e8 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 208 | 0x4380e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c2, 8), (const, 0x4, 8) | inferred |
| 209 | 0x4380ec | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 210 | 0x4380ec | (unique, 0x100001d2, 8) = ptradd((register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100001d2, 8) | (register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 211 | 0x4380ec | (register, 0x40d0, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x8, 8)) | (register, 0x40d0, 8) | (unique, 0x100001d2, 8), (const, 0x8, 8) | inferred |
| 212 | 0x4380ec | (unique, 0x100001e2, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4380f4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 214 | 0x4380f4 | (register, 0x40e0, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x40e0, 8) | (unique, 0x49300, 4) | inferred |
| 215 | 0x4380f4 | (unique, 0x100001ea, 8) = ptradd((register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100001ea, 8) | (register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 216 | 0x4380f4 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 217 | 0x4380f4 | (register, 0x40c0, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (unique, 0x100001f2, 8), (const, 0x4, 8) | inferred |
| 218 | 0x4380f8 | (unique, 0x23d00, 4) = (unique, 0x49300, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | exact |
| 219 | 0x4380fc | (register, 0x105, 1) = int_less((unique, 0x49300, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (unique, 0x49300, 4), (unique, 0x23d00, 4) | inferred |
| 220 | 0x438100 | if ((register, 0x105, 1)) goto (ram, 0x438164, 1) |  | (ram, 0x438164, 1), (register, 0x105, 1) | inferred |
| 221 | 0x438108 | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 222 | 0x438118 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 223 | 0x438118 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 224 | 0x438118 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 225 | 0x43811c | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 226 | 0x438124 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 227 | 0x438124 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x14a, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x14a, 4) | inferred |
| 228 | 0x438124 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x14a, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x14a, 4) | inferred |
| 229 | 0x438124 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x14a, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x14a, 4) | inferred |
| 230 | 0x438124 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x14a, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x14a, 4) | inferred |
| 231 | 0x438124 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x14a, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x14a, 4) | inferred |
| 232 | 0x438124 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x14a, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x14a, 4) | inferred |
| 233 | 0x438124 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x14a, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x14a, 4) | inferred |
| 234 | 0x438128 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 235 | 0x438128 | (unique, 0x10000202, 8) = ptradd((register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000202, 8) | (register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 236 | 0x438128 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x8, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x8, 8) | inferred |
| 237 | 0x438128 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000020a, 8), (const, 0x8, 8) | inferred |
| 238 | 0x43812c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 239 | 0x43812c | if ((unique, 0x31600, 1)) goto (ram, 0x43814c, 1) |  | (ram, 0x43814c, 1), (unique, 0x31600, 1) | inferred |
| 240 | 0x438130 | (register, 0x4010, 8) = int_left((register, 0x40e0, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x40e0, 8), (const, 0x5, 8) | inferred |
| 241 | 0x43813c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 242 | 0x43813c | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x153, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x153, 4) | inferred |
| 243 | 0x43813c | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x153, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x153, 4) | inferred |
| 244 | 0x43813c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x153, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x153, 4) | inferred |
| 245 | 0x43813c | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x153, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x153, 4) | inferred |
| 246 | 0x43813c | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x153, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x153, 4) | inferred |
| 247 | 0x43813c | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x153, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x153, 4) | inferred |
| 248 | 0x43813c | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x153, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x153, 4) | inferred |
| 249 | 0x438144 | (ram, 0x32dd10, 8)((register, 0x40a8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a8, 8) | inferred |
| 250 | 0x438144 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x156, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x156, 4) | inferred |
| 251 | 0x438144 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x156, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x156, 4) | inferred |
| 252 | 0x438144 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x156, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x156, 4) | inferred |
| 253 | 0x438144 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x156, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x156, 4) | inferred |
| 254 | 0x438144 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x156, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x156, 4) | inferred |
| 255 | 0x438144 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x156, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x156, 4) | inferred |
| 256 | 0x438144 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x156, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x156, 4) | inferred |
| 257 | 0x43814c | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 258 | 0x43814c | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 259 | 0x43814c | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 260 | 0x43814c | (ram, 0x9be378, 4) = phi((ram, 0x9be378, 4), (ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (ram, 0x9be378, 4) | inferred |
| 261 | 0x43814c | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 262 | 0x43814c | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 263 | 0x43814c | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 264 | 0x438154 | *((unique, 0x1000021a, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (unique, 0x22f00, 4) | exact |
| 265 | 0x438154 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x15c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x15c, 4) | inferred |
| 266 | 0x438154 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x15c, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x15c, 4) | inferred |
| 267 | 0x438154 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x15c, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x15c, 4) | inferred |
| 268 | 0x438154 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x15c, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x15c, 4) | inferred |
| 269 | 0x438154 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x15c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x15c, 4) | inferred |
| 270 | 0x438154 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x15c, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x15c, 4) | inferred |
| 271 | 0x438154 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x15c, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x15c, 4) | inferred |
| 272 | 0x438154 | (unique, 0x1000021a, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 273 | 0x438158 | *((register, 0x40a0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | exact |
| 274 | 0x438158 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x15e, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x15e, 4) | inferred |
| 275 | 0x438158 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x15e, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x15e, 4) | inferred |
| 276 | 0x438158 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x15e, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x15e, 4) | inferred |
| 277 | 0x438158 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x15e, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x15e, 4) | inferred |
| 278 | 0x438158 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x15e, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x15e, 4) | inferred |
| 279 | 0x438158 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x15e, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x15e, 4) | inferred |
| 280 | 0x438158 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x15e, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x15e, 4) | inferred |
| 281 | 0x438164 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 282 | 0x438164 | if ((unique, 0x31500, 1)) goto (ram, 0x4381a8, 1) |  | (ram, 0x4381a8, 1), (unique, 0x31500, 1) | inferred |
| 283 | 0x438164 | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 284 | 0x438164 | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 285 | 0x438164 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 286 | 0x438164 | (ram, 0x9be378, 4) = phi((ram, 0x9be378, 4), (ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (ram, 0x9be378, 4) | inferred |
| 287 | 0x438164 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 288 | 0x438164 | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 289 | 0x438164 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 290 | 0x43816c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 291 | 0x438170 | (unique, 0x1000022a, 8) = ptradd((register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x1000022a, 8) | (register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 292 | 0x438170 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x8, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x8, 8) | inferred |
| 293 | 0x438170 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 294 | 0x438178 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 295 | 0x438178 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 296 | 0x438178 | (register, 0x4050, 8) = phi((register, 0x40c8, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x40c8, 8), (register, 0x4050, 8) | inferred |
| 297 | 0x438178 | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 298 | 0x438178 | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 299 | 0x438178 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 300 | 0x438178 | (ram, 0x9be378, 4) = phi((ram, 0x9be378, 4), (ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (ram, 0x9be378, 4) | inferred |
| 301 | 0x438178 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 302 | 0x438178 | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 303 | 0x438178 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 304 | 0x43817c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 305 | 0x43817c | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 306 | 0x438180 | (unique, 0x10000242, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 307 | 0x438180 | (unique, 0x10000463, 8) = (unique, 0x1000045b, 8) + (register, 0x4040, 8) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (register, 0x4040, 8) | exact |
| 308 | 0x438180 | (unique, 0x1000045b, 8) = cast((unique, 0x10000242, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000242, 8) | inferred |
| 309 | 0x438180 | (unique, 0x24100, 8) = cast((unique, 0x10000463, 8)) | (unique, 0x24100, 8) | (unique, 0x10000463, 8) | inferred |
| 310 | 0x438184 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 311 | 0x438184 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 312 | 0x438184 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 313 | 0x438184 | (unique, 0x1000006c, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 314 | 0x438188 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 315 | 0x438190 | (unique, 0x1000026a, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x20, 8)) | (unique, 0x1000026a, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x20, 8) | inferred |
| 316 | 0x438190 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 317 | 0x438190 | (unique, 0x10000473, 8) = (unique, 0x1000046b, 8) + (register, 0x4040, 8) | (unique, 0x10000473, 8) | (unique, 0x1000046b, 8), (register, 0x4040, 8) | exact |
| 318 | 0x438190 | (unique, 0x1000046b, 8) = cast((unique, 0x10000272, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000272, 8) | inferred |
| 319 | 0x438190 | (unique, 0x24100, 8) = cast((unique, 0x10000473, 8)) | (unique, 0x24100, 8) | (unique, 0x10000473, 8) | inferred |
| 320 | 0x438194 | *((unique, 0x1000007c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (register, 0x5008, 8) | exact |
| 321 | 0x438194 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 322 | 0x438194 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x271, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x271, 4) | inferred |
| 323 | 0x438194 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x272, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x272, 4) | inferred |
| 324 | 0x438194 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x271, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x271, 4) | inferred |
| 325 | 0x438194 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x272, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x272, 4) | inferred |
| 326 | 0x438194 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x271, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x271, 4) | inferred |
| 327 | 0x438194 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x272, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x272, 4) | inferred |
| 328 | 0x438194 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x271, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x271, 4) | inferred |
| 329 | 0x438194 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x272, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x272, 4) | inferred |
| 330 | 0x438194 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x271, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x271, 4) | inferred |
| 331 | 0x438194 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x272, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x272, 4) | inferred |
| 332 | 0x438194 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x271, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x271, 4) | inferred |
| 333 | 0x438194 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x272, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x272, 4) | inferred |
| 334 | 0x438194 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x271, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x271, 4) | inferred |
| 335 | 0x438194 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x272, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x272, 4) | inferred |
| 336 | 0x438194 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 337 | 0x438194 | (unique, 0x1000007c, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000007c, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 338 | 0x438198 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 339 | 0x438198 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 340 | 0x438198 | (unique, 0x10000074, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000074, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 341 | 0x43819c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 342 | 0x4381a0 | *((unique, 0x10000084, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x5008, 8) | exact |
| 343 | 0x4381a0 | *((unique, 0x24100, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | exact |
| 344 | 0x4381a0 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x274, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x274, 4) | inferred |
| 345 | 0x4381a0 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x275, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x275, 4) | inferred |
| 346 | 0x4381a0 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x274, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x274, 4) | inferred |
| 347 | 0x4381a0 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x275, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x275, 4) | inferred |
| 348 | 0x4381a0 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x274, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x274, 4) | inferred |
| 349 | 0x4381a0 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x275, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x275, 4) | inferred |
| 350 | 0x4381a0 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x274, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x274, 4) | inferred |
| 351 | 0x4381a0 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x275, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x275, 4) | inferred |
| 352 | 0x4381a0 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x274, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x274, 4) | inferred |
| 353 | 0x4381a0 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x275, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x275, 4) | inferred |
| 354 | 0x4381a0 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x274, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x274, 4) | inferred |
| 355 | 0x4381a0 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x275, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x275, 4) | inferred |
| 356 | 0x4381a0 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x274, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x274, 4) | inferred |
| 357 | 0x4381a0 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x275, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x275, 4) | inferred |
| 358 | 0x4381a0 | (unique, 0x10000084, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000084, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 359 | 0x4381a4 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 360 | 0x4381a4 | if ((unique, 0x31400, 1)) goto (ram, 0x438178, 1) |  | (ram, 0x438178, 1), (unique, 0x31400, 1) | inferred |
| 361 | 0x4381a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 362 | 0x4381a8 | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 363 | 0x4381a8 | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 364 | 0x4381a8 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 365 | 0x4381a8 | (ram, 0x9be378, 4) = phi((ram, 0x9be378, 4), (ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (ram, 0x9be378, 4) | inferred |
| 366 | 0x4381a8 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 367 | 0x4381a8 | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 368 | 0x4381a8 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 369 | 0x4381b4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 370 | 0x4381b8 | *((register, 0x40c0, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x23d00, 4) | exact |
| 371 | 0x4381b8 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x1b4, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x1b4, 4) | inferred |
| 372 | 0x4381b8 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x1b4, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x1b4, 4) | inferred |
| 373 | 0x4381b8 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x1b4, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x1b4, 4) | inferred |
| 374 | 0x4381b8 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x1b4, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x1b4, 4) | inferred |
| 375 | 0x4381b8 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x1b4, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x1b4, 4) | inferred |
| 376 | 0x4381b8 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x1b4, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x1b4, 4) | inferred |
| 377 | 0x4381b8 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x1b4, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x1b4, 4) | inferred |
| 378 | 0x4381c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x4381c4 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 380 | 0x4381c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 381 | 0x4381d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 382 | 0x4381d0 | (unique, 0xe300, 8) = ptradd((ram, 0x9be360, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be360, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 383 | 0x4381d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 384 | 0x4381d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 385 | 0x4381d8 | *((unique, 0x100002ca, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0x100002ca, 8), (unique, 0x74c00, 2) | exact |
| 386 | 0x4381d8 | (unique, 0x74c00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 387 | 0x4381d8 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x1cb, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x1cb, 4) | inferred |
| 388 | 0x4381d8 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x1cb, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x1cb, 4) | inferred |
| 389 | 0x4381d8 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x1cb, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x1cb, 4) | inferred |
| 390 | 0x4381d8 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x1cb, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x1cb, 4) | inferred |
| 391 | 0x4381d8 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x1cb, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x1cb, 4) | inferred |
| 392 | 0x4381d8 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x1cb, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x1cb, 4) | inferred |
| 393 | 0x4381d8 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x1cb, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x1cb, 4) | inferred |
| 394 | 0x4381d8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 395 | 0x4381d8 | (unique, 0x100002ca, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 396 | 0x4381d8 | (unique, 0x10000413, 8) = copy((ram, 0x9be360, 8)) | (unique, 0x10000413, 8) | (ram, 0x9be360, 8) | inferred |
| 397 | 0x4381e0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x4381e0 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 399 | 0x4381e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 400 | 0x4381e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 401 | 0x4381e4 | (unique, 0xe300, 8) = ptradd((ram, 0x9be360, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be360, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 402 | 0x4381f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x4381f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 404 | 0x4381f4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 405 | 0x4381f4 | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 406 | 0x4381f4 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x1e2, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x1e2, 4) | inferred |
| 407 | 0x4381f4 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x1e2, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x1e2, 4) | inferred |
| 408 | 0x4381f4 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x1e2, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x1e2, 4) | inferred |
| 409 | 0x4381f4 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x1e2, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x1e2, 4) | inferred |
| 410 | 0x4381f4 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x1e2, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x1e2, 4) | inferred |
| 411 | 0x4381f4 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x1e2, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x1e2, 4) | inferred |
| 412 | 0x4381f4 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x1e2, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x1e2, 4) | inferred |
| 413 | 0x4381f4 | (unique, 0x100002fa, 8) = ptradd((register, 0x4060, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100002fa, 8) | (register, 0x4060, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 414 | 0x4381f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002fa, 8), (const, 0x18, 8) | inferred |
| 415 | 0x4381f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 416 | 0x4381f8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000413, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000413, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 417 | 0x4381fc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 418 | 0x4381fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 419 | 0x4381fc | (unique, 0x1000031a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 420 | 0x438200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 421 | 0x438200 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 422 | 0x438208 | (unique, 0x6db00, 8) = int_sext((unique, 0x1000047b, 4)) | (unique, 0x6db00, 8) | (unique, 0x1000047b, 4) | inferred |
| 423 | 0x438208 | (unique, 0x1000047b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000047b, 4) | (unique, 0x48f00, 4) | inferred |
| 424 | 0x43820c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 425 | 0x43820c | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 426 | 0x43820c | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x1f3, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x1f3, 4) | inferred |
| 427 | 0x43820c | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x1f3, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x1f3, 4) | inferred |
| 428 | 0x43820c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x1f3, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x1f3, 4) | inferred |
| 429 | 0x43820c | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x1f3, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x1f3, 4) | inferred |
| 430 | 0x43820c | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x1f3, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x1f3, 4) | inferred |
| 431 | 0x43820c | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x1f3, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x1f3, 4) | inferred |
| 432 | 0x43820c | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x1f3, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x1f3, 4) | inferred |
| 433 | 0x43820c | (unique, 0x100003e3, 8) = ptradd((register, 0x4058, 8), (unique, 0x6db00, 8), (const, 0x12d4, 8)) | (unique, 0x100003e3, 8) | (register, 0x4058, 8), (unique, 0x6db00, 8), (const, 0x12d4, 8) | inferred |
| 434 | 0x43820c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003e3, 8), (const, 0x10, 8) | inferred |
| 435 | 0x438210 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 436 | 0x438210 | (unique, 0xe300, 8) = ptradd((unique, 0x10000413, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000413, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 437 | 0x438214 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 438 | 0x438214 | if ((unique, 0x31600, 1)) goto (ram, 0x438230, 1) |  | (ram, 0x438230, 1), (unique, 0x31600, 1) | inferred |
| 439 | 0x438218 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 440 | 0x438218 | (unique, 0x10000332, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 441 | 0x438218 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000332, 8), (const, 0x8, 8) | inferred |
| 442 | 0x43821c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 443 | 0x43821c | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x1ff, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x1ff, 4) | inferred |
| 444 | 0x43821c | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x1ff, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x1ff, 4) | inferred |
| 445 | 0x43821c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x1ff, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x1ff, 4) | inferred |
| 446 | 0x43821c | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x1ff, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x1ff, 4) | inferred |
| 447 | 0x43821c | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x1ff, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x1ff, 4) | inferred |
| 448 | 0x43821c | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x1ff, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x1ff, 4) | inferred |
| 449 | 0x43821c | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x1ff, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x1ff, 4) | inferred |
| 450 | 0x43821c | (unique, 0x10000342, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 451 | 0x43821c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000342, 8), (const, 0x4, 8) | inferred |
| 452 | 0x438220 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 453 | 0x438220 | if ((unique, 0x31600, 1)) goto (ram, 0x438228, 1) |  | (ram, 0x438228, 1), (unique, 0x31600, 1) | inferred |
| 454 | 0x438224 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 455 | 0x438224 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x203, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x203, 4) | inferred |
| 456 | 0x438224 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x203, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x203, 4) | inferred |
| 457 | 0x438224 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x203, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x203, 4) | inferred |
| 458 | 0x438224 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x203, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x203, 4) | inferred |
| 459 | 0x438224 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x203, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x203, 4) | inferred |
| 460 | 0x438224 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x203, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x203, 4) | inferred |
| 461 | 0x438224 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x203, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x203, 4) | inferred |
| 462 | 0x438228 | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 463 | 0x438228 | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 464 | 0x438228 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 465 | 0x438228 | (ram, 0x9be378, 4) = phi((ram, 0x9be378, 4), (ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (ram, 0x9be378, 4) | inferred |
| 466 | 0x438228 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 467 | 0x438228 | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 468 | 0x438228 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 469 | 0x43822c | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 470 | 0x43822c | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x206, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x206, 4) | inferred |
| 471 | 0x43822c | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x206, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x206, 4) | inferred |
| 472 | 0x43822c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x206, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x206, 4) | inferred |
| 473 | 0x43822c | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x206, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x206, 4) | inferred |
| 474 | 0x43822c | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x206, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x206, 4) | inferred |
| 475 | 0x43822c | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x206, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x206, 4) | inferred |
| 476 | 0x43822c | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x206, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x206, 4) | inferred |
| 477 | 0x438230 | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 478 | 0x438230 | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 479 | 0x438230 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 480 | 0x438230 | (ram, 0x9be378, 4) = phi((ram, 0x9be378, 4), (ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (ram, 0x9be378, 4) | inferred |
| 481 | 0x438230 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 482 | 0x438230 | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 483 | 0x438230 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 484 | 0x438234 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 485 | 0x438238 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x9be35c, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x9be35c, 4) | inferred |
| 486 | 0x43823c | if ((register, 0x105, 1)) goto (ram, 0x437fd0, 1) |  | (ram, 0x437fd0, 1), (register, 0x105, 1) | inferred |
| 487 | 0x438240 | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 488 | 0x438240 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 489 | 0x438240 | (ram, 0x9be378, 4) = phi((ram, 0x9be378, 4), (ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (ram, 0x9be378, 4) | inferred |
| 490 | 0x438240 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 491 | 0x438240 | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 492 | 0x438240 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 493 | 0x438248 | (ram, 0x9be35c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be35c, 4) | (const, 0x0, 4) | inferred |
| 494 | 0x43826c | (ram, 0x31c310, 8)((ram, 0x9be368, 8)) |  | (ram, 0x31c310, 8), (ram, 0x9be368, 8) | inferred |
| 495 | 0x43826c | return  |  | (const, 0x0, 8) | inferred |
| 496 | 0x43826c | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x24f, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x24f, 4) | inferred |
| 497 | 0x43826c | (ram, 0x9be35c, 4) = copy((ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4) | inferred |
| 498 | 0x43826c | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x24f, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x24f, 4) | inferred |
| 499 | 0x43826c | (ram, 0x9be360, 8) = copy((ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x437f74\n0x437fb8"]
    BB1["Block 1\n0x437fbc\n0x437fcc"]
    BB2["Block 2\n0x437fd0\n0x437ff0"]
    BB3["Block 3\n0x437ff4\n0x437ff4"]
    BB4["Block 4\n0x437ff8\n0x43800c"]
    BB5["Block 5\n0x438010\n0x43801c"]
    BB6["Block 6\n0x438020\n0x438034"]
    BB7["Block 7\n0x438038\n0x438060"]
    BB8["Block 8\n0x438064\n0x43807c"]
    BB9["Block 9\n0x438098\n0x4380ac"]
    BB10["Block 10\n0x4380b0\n0x4380c4"]
    BB11["Block 11\n0x4380cc\n0x438100"]
    BB12["Block 12\n0x438104\n0x43812c"]
    BB13["Block 13\n0x438130\n0x438148"]
    BB14["Block 14\n0x43814c\n0x438160"]
    BB15["Block 15\n0x438164\n0x438164"]
    BB16["Block 16\n0x438168\n0x438174"]
    BB17["Block 17\n0x438178\n0x4381a4"]
    BB18["Block 18\n0x4381a8\n0x438214"]
    BB19["Block 19\n0x438218\n0x438220"]
    BB20["Block 20\n0x438224\n0x438224"]
    BB21["Block 21\n0x438228\n0x43822c"]
    BB22["Block 22\n0x438230\n0x43823c"]
    BB23["Block 23\n0x438240\n0x43826c"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x437f74 | 0x437fb8 | 0 | 2 |
| 1 | 0x437fbc | 0x437fcc | 1 | 1 |
| 2 | 0x437fd0 | 0x437ff0 | 2 | 2 |
| 3 | 0x437ff4 | 0x437ff4 | 1 | 1 |
| 4 | 0x437ff8 | 0x43800c | 2 | 2 |
| 5 | 0x438010 | 0x43801c | 1 | 2 |
| 6 | 0x438020 | 0x438034 | 1 | 2 |
| 7 | 0x438038 | 0x438060 | 1 | 2 |
| 8 | 0x438064 | 0x43807c | 1 | 1 |
| 9 | 0x438098 | 0x4380ac | 3 | 1 |
| 10 | 0x4380b0 | 0x4380c4 | 3 | 2 |
| 11 | 0x4380cc | 0x438100 | 2 | 2 |
| 12 | 0x438104 | 0x43812c | 1 | 2 |
| 13 | 0x438130 | 0x438148 | 1 | 1 |
| 14 | 0x43814c | 0x438160 | 2 | 1 |
| 15 | 0x438164 | 0x438164 | 2 | 2 |
| 16 | 0x438168 | 0x438174 | 1 | 1 |
| 17 | 0x438178 | 0x4381a4 | 2 | 2 |
| 18 | 0x4381a8 | 0x438214 | 2 | 2 |
| 19 | 0x438218 | 0x438220 | 1 | 2 |
| 20 | 0x438224 | 0x438224 | 1 | 1 |
| 21 | 0x438228 | 0x43822c | 2 | 1 |
| 22 | 0x438230 | 0x43823c | 2 | 2 |
| 23 | 0x438240 | 0x43826c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x437f74\n0x437fbb"]
    BB1["Block 1\n0x437fbc\n0x437fcf"]
    BB2["Block 2\n0x437fd0\n0x437ff3"]
    BB3["Block 3\n0x437ff4\n0x437ff7"]
    BB4["Block 4\n0x437ff8\n0x43800f"]
    BB5["Block 5\n0x438010\n0x43801f"]
    BB6["Block 6\n0x438020\n0x438037"]
    BB7["Block 7\n0x438038\n0x438063"]
    BB8["Block 8\n0x438064\n0x43807f"]
    BB9["Block 9\n0x438080\n0x438093"]
    BB10["Block 10\n0x438094\n0x438097"]
    BB11["Block 11\n0x438098\n0x4380af"]
    BB12["Block 12\n0x4380b0\n0x4380c7"]
    BB13["Block 13\n0x4380c8\n0x4380cb"]
    BB14["Block 14\n0x4380cc\n0x438103"]
    BB15["Block 15\n0x438104\n0x43812f"]
    BB16["Block 16\n0x438130\n0x43814b"]
    BB17["Block 17\n0x43814c\n0x438163"]
    BB18["Block 18\n0x438164\n0x438167"]
    BB19["Block 19\n0x438168\n0x438177"]
    BB20["Block 20\n0x438178\n0x4381a7"]
    BB21["Block 21\n0x4381a8\n0x438217"]
    BB22["Block 22\n0x438218\n0x438223"]
    BB23["Block 23\n0x438224\n0x438227"]
    BB24["Block 24\n0x438228\n0x43822f"]
    BB25["Block 25\n0x438230\n0x43823f"]
    BB26["Block 26\n0x438240\n0x43826f"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB2
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x437f74 | 0x437fbb | 18 |
| 1 | 0x437fbc | 0x437fcf | 5 |
| 2 | 0x437fd0 | 0x437ff3 | 9 |
| 3 | 0x437ff4 | 0x437ff7 | 1 |
| 4 | 0x437ff8 | 0x43800f | 6 |
| 5 | 0x438010 | 0x43801f | 4 |
| 6 | 0x438020 | 0x438037 | 6 |
| 7 | 0x438038 | 0x438063 | 11 |
| 8 | 0x438064 | 0x43807f | 7 |
| 9 | 0x438080 | 0x438093 | 5 |
| 10 | 0x438094 | 0x438097 | 1 |
| 11 | 0x438098 | 0x4380af | 6 |
| 12 | 0x4380b0 | 0x4380c7 | 6 |
| 13 | 0x4380c8 | 0x4380cb | 1 |
| 14 | 0x4380cc | 0x438103 | 14 |
| 15 | 0x438104 | 0x43812f | 11 |
| 16 | 0x438130 | 0x43814b | 7 |
| 17 | 0x43814c | 0x438163 | 6 |
| 18 | 0x438164 | 0x438167 | 1 |
| 19 | 0x438168 | 0x438177 | 4 |
| 20 | 0x438178 | 0x4381a7 | 12 |
| 21 | 0x4381a8 | 0x438217 | 28 |
| 22 | 0x438218 | 0x438223 | 3 |
| 23 | 0x438224 | 0x438227 | 1 |
| 24 | 0x438228 | 0x43822f | 2 |
| 25 | 0x438230 | 0x43823f | 4 |
| 26 | 0x438240 | 0x43826f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 4 | 10 |
| 2 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3BankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d690, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0x100002ca, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    OS_MutexObtain_callee["OS_MutexObtain"]
    Service -->|"call"| OS_MutexObtain_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    Service -->|"call"| OS_MutexObtain_callee
    malloc_callee["malloc"]
    Service -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Service -->|"call"| memcpy_callee
    free_callee["free"]
    Service -->|"call"| free_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Service -->|"call"| OS_MutexRelease_callee
    malloc_callee["malloc"]
    Service -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Service -->|"call"| memcpy_callee
    free_callee["free"]
    Service -->|"call"| free_callee
    free_callee["free"]
    Service -->|"call"| free_callee
    operator_delete_callee["operator.delete"]
    Service -->|"call"| operator_delete_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Service -->|"call"| OS_MutexRelease_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEMP3BankLoader` | `0x324a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x437fa8` | No | Yes | OS_MutexObtain |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x438024` | No | Yes | OS_MutexObtain |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x438054` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x438070` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x438078` | No | Yes | free |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x4380ac` | No | Yes | OS_MutexRelease |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x438124` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x43813c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x438144` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x438224` | No | Yes | free |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x43822c` | No | Yes | operator.delete |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x43826c` | No | Yes | OS_MutexRelease |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9435d8` | — | — | DATA | No | Yes |
| `0x324a5c` | CAEMP3BankLoader::Service | CAEMP3BankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86de98` | — | — | INDIRECTION | No | Yes |
| `0x8a4c70` | — | — | DATA | No | Yes |

## Class Context: `CAEMP3BankLoader`

```mermaid
classDiagram
    class CAEMP3BankLoader {
        _func_int * * _vptr$CAEMP3BankLoader
        CAEBankLoader super_CAEBankLoader
        bool bankIsLoading
        undefined ?
        undefined ?
        GetSoundHeadroom()
        IsSoundBankLoaded()
        LoadSoundBank()
        IsSoundLoaded()
        GetSoundLoadingStatus()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924dc0`
