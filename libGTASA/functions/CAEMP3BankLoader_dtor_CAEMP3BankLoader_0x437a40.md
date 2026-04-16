# Function: `~CAEMP3BankLoader`

> **Qualified Name:** `CAEMP3BankLoader::~CAEMP3BankLoader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x437a40` |
| **Signature** | `void ~CAEMP3BankLoader(CAEMP3BankLoader * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x437a40` .. `0x437bab` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:324
DWARF DIE: 259f07
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAEMP3BankLoader(CAEMP3BankLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x437a40
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: void ~CAEMP3BankLoader(CAEMP3BankLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SemaphorePost @ 0x32e800 | (global)
 * CALLEE: OS_ThreadWait @ 0x3262f0 | (global)
 * CALLEE: OS_ThreadClose @ 0x32afb0 | (global)
 * CALLEE: OS_SemaphoreDelete @ 0x3302f0 | (global)
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * CALLEE: OS_MutexDelete @ 0x331a80 | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: ~ZIPFile @ 0x326c70 | ZIPFile
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ~CAEBankLoader @ 0x3284e0 | CAEBankLoader
 * TYPE: char | char
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: SoundData * * | SoundData
 * TYPE: ulong | ulong
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: LoadedBankData * | LoadedBankData
 * TYPE: uint | uint
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:324
   DWARF DIE: 259f07
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAEMP3BankLoader(CAEMP3BankLoader * this) */

void __thiscall CAEMP3BankLoader::~CAEMP3BankLoader(CAEMP3BankLoader *this)

{
  char cVar1;
  SoundData *__ptr;
  ZIPFile **__ptr_00;
  uint uVar2;
  LoadedBankData *pLVar3;
  ZIPFile *this_00;
  ulong uVar4;
  SoundData **ppSVar5;
  
  this->_vptr_CAEMP3BankLoader = (_func_int **)&PTR__CAEMP3BankLoader_00924dd0;
  killLoaderThread = true;
  OS_SemaphorePost(loaderSemaphore);
  OS_ThreadWait(loaderThread);
  OS_ThreadClose(loaderThread);
  loaderThread = (OSThreadHandle)0x0;
  OS_SemaphoreDelete(loaderSemaphore);
  loaderSemaphore = (OSSemaphore)0x0;
  cVar1 = (this->super_CAEBankLoader).field_0x21;
  while (cVar1 != '\0') {
    OS_ThreadSleep(1000);
    cVar1 = (this->super_CAEBankLoader).field_0x21;
  }
  OS_MutexDelete(loaderMutex);
  loaderMutex = (OSMutex)0x0;
  CFileMgr::CloseFile(soundInfoFile);
  soundInfoFile = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  uVar2 = (this->zipFiles).numEntries;
  if (uVar2 != 0) {
    uVar4 = 0;
    do {
      this_00 = (this->zipFiles).dataPtr[uVar4];
      if (this_00 != (ZIPFile *)0x0) {
        ZIPFile::~ZIPFile(this_00);
        operator_delete(this_00);
        uVar2 = (this->zipFiles).numEntries;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
                    /* Begin: inline void ~OSArray(OSArray<CAEMP3BankLoader::LoadedBankData> * this)
                       Begin: inline void Dealloc(OSArray<CAEMP3BankLoader::LoadedBankData> * this)
                       Begin: inline void Clear(OSArray<CAEMP3BankLoader::LoadedBankData> * this)
                       Begin: lexical_block_1_0_0_0
                       Unresolved local var: uint i@[???] */
  if ((this->bankSlots).numEntries != 0) {
    uVar2 = 0;
    do {
      pLVar3 = (this->bankSlots).dataPtr;
      ppSVar5 = &pLVar3[uVar2].sounds.dataPtr;
                    /* Begin: inline void ~LoadedBankData(LoadedBankData * this)
                       Begin: inline void ~OSArray(OSArray<SoundData> * this)
                       Begin: inline void Dealloc(OSArray<SoundData> * this) */
      __ptr = *ppSVar5;
      pLVar3[uVar2].sounds.numEntries = 0;
      if (__ptr != (SoundData *)0x0) {
        free(__ptr);
        *ppSVar5 = (SoundData *)0x0;
      }
      pLVar3[uVar2].sounds.numAlloced = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (this->bankSlots).numEntries);
  }
  pLVar3 = (this->bankSlots).dataPtr;
  (this->bankSlots).numEntries = 0;
  if (pLVar3 != (LoadedBankData *)0x0) {
    free(pLVar3);
    (this->bankSlots).dataPtr = (LoadedBankData *)0x0;
  }
                    /* Begin: inline void ~OSArray(OSArray<ZIPFile_*> * this)
                       Begin: inline void Dealloc(OSArray<ZIPFile_*> * this) */
  __ptr_00 = (this->zipFiles).dataPtr;
  (this->bankSlots).numAlloced = 0;
  (this->zipFiles).numEntries = 0;
  if (__ptr_00 != (ZIPFile **)0x0) {
    free(__ptr_00);
    (this->zipFiles).dataPtr = (ZIPFile **)0x0;
  }
  (this->zipFiles).numAlloced = 0;
  CAEBankLoader::~CAEBankLoader(&this->super_CAEBankLoader);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x437a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x10000295, 8)` | Store value to memory address |
| 1 | `0x437a68` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x437a68` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x437a68` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x437a68` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x437a68` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0x924dd0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x437a68` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x437a68` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 8 | `0x437a7c` | **COPY** | `(ram, 0x9be330, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x437a80` | **CALL** | `` | `(ram, 0x32e800, 8), (ram, 0x9be328, 8)` | Direct function call |
| 10 | `0x437a80` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x437a80` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x437a80` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x437a80` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x437a80` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x437a90` | **CALL** | `` | `(ram, 0x3262f0, 8), (ram, 0x9be320, 8)` | Direct function call |
| 16 | `0x437a90` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x437a90` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x437a90` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x437a90` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x437a90` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x437a98` | **CALL** | `` | `(ram, 0x32afb0, 8), (ram, 0x9be320, 8)` | Direct function call |
| 22 | `0x437a98` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x437a98` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x437a98` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x437a98` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x437a98` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x437aa0` | **COPY** | `(ram, 0x9be320, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x437aa4` | **CALL** | `` | `(ram, 0x3302f0, 8), (ram, 0x9be328, 8)` | Direct function call |
| 29 | `0x437aa4` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x437aa4` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x437aa4` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x437aa4` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x437aa4` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x437aa8` | **COPY** | `(ram, 0x9be328, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x437aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x437aac` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x437aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x437ab0` | **INT_NOTEQUAL** | `(unique, 0x1000007c, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x437ab0` | **CBRANCH** | `` | `(ram, 0x437ac4, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 40 | `0x437ab0` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x437ab0` | **MULTIEQUAL** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (ram, 0x9be320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x437ab0` | **MULTIEQUAL** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (ram, 0x9be328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x437ab0` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x437ab0` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x437ab0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x437ab8` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x3e8, 4)` | Direct function call |
| 47 | `0x437ab8` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x437ab8` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x437ab8` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x437ab8` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x437ab8` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x437abc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x437abc` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x437abc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009d, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x437ad0` | **CALL** | `` | `(ram, 0x331a80, 8), (ram, 0x9be368, 8)` | Direct function call |
| 56 | `0x437ad0` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x437ad0` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x437ad0` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x437ad0` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x437ad0` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x437adc` | **COPY** | `(ram, 0x9be368, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x437ae4` | **CALL** | `` | `(ram, 0x32f800, 8), (ram, 0x9be318, 8)` | Direct function call |
| 63 | `0x437ae4` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x437ae4` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x437ae4` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x437ae4` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x437ae4` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x437ae8` | **COPY** | `(ram, 0x9be318, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x437aec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x437aec` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x437aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x437af0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x437af0` | **CBRANCH** | `` | `(ram, 0x437b24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x437af4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x437af8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x437af8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x437af8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x437af8` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x437af8` | **MULTIEQUAL** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (ram, 0x9be320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x437af8` | **MULTIEQUAL** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (ram, 0x9be328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x437af8` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x437af8` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x437af8` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x437af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x437afc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x437afc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x437b00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x437b00` | **CBRANCH** | `` | `(ram, 0x437b18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x437b08` | **CALL** | `` | `(ram, 0x326c70, 8), (register, 0x40a0, 8)` | Direct function call |
| 90 | `0x437b08` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x437b08` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x437b08` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x437b08` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x437b08` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x437b10` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 96 | `0x437b10` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x437b10` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x437b10` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x437b10` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x437b10` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x437b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x437b14` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x437b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x437b18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 105 | `0x437b18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x437b18` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x437b18` | **MULTIEQUAL** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (ram, 0x9be320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x437b18` | **MULTIEQUAL** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (ram, 0x9be328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x437b18` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x437b18` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x437b1c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x437b1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0xab00, 8)` | Unsigned integer less-than (<) |
| 113 | `0x437b20` | **CBRANCH** | `` | `(ram, 0x437af8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 114 | `0x437b24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x437b24` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x437b24` | **MULTIEQUAL** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (ram, 0x9be320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x437b24` | **MULTIEQUAL** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (ram, 0x9be328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x437b24` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x437b24` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x437b24` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x437b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x437b28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x437b28` | **CBRANCH** | `` | `(ram, 0x437b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x437b2c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x437b30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x437b30` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x437b30` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x437b30` | **MULTIEQUAL** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (ram, 0x9be320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x437b30` | **MULTIEQUAL** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (ram, 0x9be328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x437b30` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x437b30` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x437b30` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x437b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x437b34` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x437b34` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x437b34` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x437b40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 138 | `0x437b40` | **PTRADD** | `(unique, 0x10000135, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x437b40` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x437b40` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x437b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 142 | `0x437b44` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x437b44` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x437b44` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x437b44` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x437b44` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x437b44` | **PTRADD** | `(unique, 0x1000014d, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x437b44` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x437b44` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000155, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x437b48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x437b48` | **CBRANCH** | `` | `(ram, 0x437b54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x437b4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 153 | `0x437b4c` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x437b4c` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x437b4c` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x437b4c` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x437b4c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x437b50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 159 | `0x437b50` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x437b50` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x437b50` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x437b50` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x437b50` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x437b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 4)` | Store value to memory address |
| 165 | `0x437b54` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x437b54` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x437b54` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x437b54` | **MULTIEQUAL** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (ram, 0x9be320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x437b54` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x437b54` | **MULTIEQUAL** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (ram, 0x9be328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x437b54` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x437b54` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x437b54` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x437b54` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x437b54` | **PTRADD** | `(unique, 0x10000165, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x437b54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x437b54` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x437b58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x437b58` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x437b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x437b5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 182 | `0x437b60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 183 | `0x437b64` | **CBRANCH** | `` | `(ram, 0x437b30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 184 | `0x437b68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x437b68` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x437b68` | **MULTIEQUAL** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (ram, 0x9be320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x437b68` | **MULTIEQUAL** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (ram, 0x9be328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x437b68` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x437b68` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x437b68` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x437b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x437b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 193 | `0x437b6c` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x437b6c` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x437b6c` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x437b6c` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x437b6c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x437b6c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x437b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x437b70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 201 | `0x437b70` | **CBRANCH** | `` | `(ram, 0x437b7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 202 | `0x437b74` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 203 | `0x437b74` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x437b74` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x437b74` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x437b74` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x437b74` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x437b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 209 | `0x437b78` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x437b78` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x437b78` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x437b78` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x437b78` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x437b78` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x437b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x437b7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x437b7c` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x437b7c` | **MULTIEQUAL** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (ram, 0x9be320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x437b7c` | **MULTIEQUAL** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (ram, 0x9be328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x437b7c` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x437b7c` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x437b7c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x437b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x437b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 4)` | Store value to memory address |
| 225 | `0x437b80` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x437b80` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x437b80` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x437b80` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x437b80` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x437b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x437b80` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x437b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 233 | `0x437b84` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x437b84` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x437b84` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x437b84` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x437b84` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x437b84` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x437b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x437b88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 241 | `0x437b88` | **CBRANCH** | `` | `(ram, 0x437b94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 242 | `0x437b8c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 243 | `0x437b8c` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x437b8c` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x437b8c` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x437b8c` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x437b8c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x437b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 249 | `0x437b90` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x437b90` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x437b90` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x437b90` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x437b90` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x437b90` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x437b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x437b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 4)` | Store value to memory address |
| 257 | `0x437b94` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x437b94` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x437b94` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x437b94` | **MULTIEQUAL** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (ram, 0x9be320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x437b94` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x437b94` | **MULTIEQUAL** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (ram, 0x9be328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x437b94` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x437b94` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x437b94` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x437b94` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x437b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x437b94` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x437b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x437ba8` | **CALL** | `` | `(ram, 0x3284e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 271 | `0x437ba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 272 | `0x437ba8` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x437ba8` | **COPY** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8)` | Direct copy/assignment of a value |
| 274 | `0x437ba8` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x437ba8` | **COPY** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8)` | Direct copy/assignment of a value |
| 276 | `0x437ba8` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x437ba8` | **COPY** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8)` | Direct copy/assignment of a value |
| 278 | `0x437ba8` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x437ba8` | **COPY** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1)` | Direct copy/assignment of a value |
| 280 | `0x437ba8` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x437ba8` | **COPY** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 76 | 982 | 906 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 74 | 982 | 908 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 82 | 982 | 900 |
| this | (register, 0x4000, 8) | ? | — | 984 | 1036 | 52 |
| ppSVar5 | (register, 0x40b0, 8) | ? | — | 171 | 1044 | 873 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 133 | 646 | 513 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 133 | 993 | 860 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 111 | 646 | 535 |
| this_00 | (register, 0x40a0, 8) | ? | — | 118 | 126 | 8 |
| pLVar3 | (register, 0x4000, 8) | ? | — | 208 | 215 | 7 |
| pLVar3 | (register, 0x4048, 8) | ? | — | 159 | 1015 | 856 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 192 | 668 | 476 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 107 | 663 | 556 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 128 | 664 | 536 |
| uVar2 | (register, 0x4040, 4) | ? | — | 663 | 664 | 1 |
| uVar2 | (register, 0x4040, 4) | ? | — | 137 | 664 | 527 |
| uVar2 | (register, 0x4040, 4) | ? | — | 192 | 1008 | 816 |
| uVar2 | (register, 0x4040, 4) | ? | — | 667 | 668 | 1 |
| __ptr_00 | (register, 0x4000, 8) | ? | — | 220 | 230 | 10 |
| __ptr | (register, 0x4000, 8) | ? | — | 171 | 179 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3BankLoader * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | 0x437ab0 | INT_NOTEQUAL@0x437ab0 |
| uVar4 | (register, 0x40a8, 8) | 0x437af8 | PTRADD@0x437afc, INT_ADD@0x437b18 |
| uVar2 | (register, 0x4040, 4) | 0x437af8 | MULTIEQUAL@0x437b18 |
| uVar2 | (register, 0x4040, 4) | 0x437b18 | MULTIEQUAL@0x437af8, INT_ZEXT@0x437b1c |
| uVar2 | (register, 0x4040, 4) | 0x437b30 | INT_ZEXT@0x437b34, INT_ZEXT@0x437b34, INT_ZEXT@0x437b34, INT_ADD@0x437b5c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 72

## Decompiler AST

Nodes: 583 | Edges: 582

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x437a40 | — |
| block_1 | BlockNode | B1 | 0x437ab0 | — |
| block_2 | BlockNode | B2 | 0x437ab4 | — |
| block_3 | BlockNode | B3 | 0x437ac4 | — |
| block_4 | BlockNode | B4 | 0x437af4 | — |
| block_5 | BlockNode | B5 | 0x437af8 | — |
| block_6 | BlockNode | B6 | 0x437b04 | — |
| block_7 | BlockNode | B7 | 0x437b18 | — |
| block_8 | BlockNode | B8 | 0x437b24 | — |
| block_9 | BlockNode | B9 | 0x437b2c | — |
| block_10 | BlockNode | B10 | 0x437b30 | — |
| block_11 | BlockNode | B11 | 0x437b4c | — |
| block_12 | BlockNode | B12 | 0x437b54 | — |
| block_13 | BlockNode | B13 | 0x437b68 | — |
| block_14 | BlockNode | B14 | 0x437b74 | — |
| block_15 | BlockNode | B15 | 0x437b7c | — |
| block_16 | BlockNode | B16 | 0x437b8c | — |
| block_17 | BlockNode | B17 | 0x437b94 | — |
| stmt_0 | StmtNode | store | 0x437a68 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x10000295, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x437a68 | 1 |
| expr_3 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x27, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x437a68 | 2 |
| expr_5 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x27, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x437a68 | 3 |
| expr_7 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x437a68 | 4 |
| expr_9 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x437a68 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0x924dd0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x437a68 | 6 |
| expr_13 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x437a68 | 7 |
| expr_15 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x437a7c | 8 |
| expr_17 | ExprNode | (ram, 0x9be330, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | call | 0x437a80 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e800, 8), (ram, 0x9be328, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x437a80 | 10 |
| expr_21 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x437a80 | 11 |
| expr_23 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x437a80 | 12 |
| expr_25 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x437a80 | 13 |
| expr_27 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x437a80 | 14 |
| expr_29 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | call | 0x437a90 | 15 |
| expr_31 | ExprNode | None (ram, 0x3262f0, 8), (ram, 0x9be320, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x437a90 | 16 |
| expr_33 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x437a90 | 17 |
| expr_35 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x437a90 | 18 |
| expr_37 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x437a90 | 19 |
| expr_39 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x437a90 | 20 |
| expr_41 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | call | 0x437a98 | 21 |
| expr_43 | ExprNode | None (ram, 0x32afb0, 8), (ram, 0x9be320, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x437a98 | 22 |
| expr_45 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x437a98 | 23 |
| expr_47 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x437a98 | 24 |
| expr_49 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x437a98 | 25 |
| expr_51 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x437a98 | 26 |
| expr_53 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x3e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x437aa0 | 27 |
| expr_55 | ExprNode | (ram, 0x9be320, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x437aa4 | 28 |
| expr_57 | ExprNode | None (ram, 0x3302f0, 8), (ram, 0x9be328, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x437aa4 | 29 |
| expr_59 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x437aa4 | 30 |
| expr_61 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x437aa4 | 31 |
| expr_63 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x437aa4 | 32 |
| expr_65 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x437aa4 | 33 |
| expr_67 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x437aa8 | 34 |
| expr_69 | ExprNode | (ram, 0x9be328, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x437aac | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x437aac | 36 |
| expr_73 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x437aac | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8), (const, 0x21, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x437ab0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x437ab0 | 39 |
| expr_79 | ExprNode | None (ram, 0x437ac4, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x437ab0 | 40 |
| expr_81 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x437ab0 | 41 |
| expr_83 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (ram, 0x9be320, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x437ab0 | 42 |
| expr_85 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (ram, 0x9be328, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x437ab0 | 43 |
| expr_87 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x437ab0 | 44 |
| expr_89 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x437ab0 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | call | 0x437ab8 | 46 |
| expr_93 | ExprNode | None (ram, 0x322b90, 8), (const, 0x3e8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x437ab8 | 47 |
| expr_95 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x50, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x437ab8 | 48 |
| expr_97 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x50, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x437ab8 | 49 |
| expr_99 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x50, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x437ab8 | 50 |
| expr_101 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x50, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x437ab8 | 51 |
| expr_103 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x50, 4) | — | — |
| stmt_104 | StmtNode | load | 0x437abc | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x437abc | 53 |
| expr_107 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x437abc | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009d, 8), (const, 0x21, 8) | — | — |
| stmt_110 | StmtNode | call | 0x437ad0 | 55 |
| expr_111 | ExprNode | None (ram, 0x331a80, 8), (ram, 0x9be368, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x437ad0 | 56 |
| expr_113 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x5c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x437ad0 | 57 |
| expr_115 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x5c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x437ad0 | 58 |
| expr_117 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x5c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x437ad0 | 59 |
| expr_119 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x5c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x437ad0 | 60 |
| expr_121 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x5c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x437adc | 61 |
| expr_123 | ExprNode | (ram, 0x9be368, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x437ae4 | 62 |
| expr_125 | ExprNode | None (ram, 0x32f800, 8), (ram, 0x9be318, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x437ae4 | 63 |
| expr_127 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x66, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x437ae4 | 64 |
| expr_129 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x66, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x437ae4 | 65 |
| expr_131 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x66, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x437ae4 | 66 |
| expr_133 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x66, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x437ae4 | 67 |
| expr_135 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x66, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x437ae8 | 68 |
| expr_137 | ExprNode | (ram, 0x9be318, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x437aec | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x437aec | 70 |
| expr_141 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x437aec | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ad, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x437af0 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x437af0 | 73 |
| expr_147 | ExprNode | None (ram, 0x437b24, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x437af4 | 74 |
| expr_149 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x437af8 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x437af8 | 76 |
| expr_153 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x437af8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x437af8 | 78 |
| expr_157 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x437af8 | 79 |
| expr_159 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (ram, 0x9be320, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x437af8 | 80 |
| expr_161 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (ram, 0x9be328, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x437af8 | 81 |
| expr_163 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x437af8 | 82 |
| expr_165 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x437af8 | 83 |
| expr_167 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x437af8 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x437afc | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x437afc | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_174 | StmtNode | assignment | 0x437b00 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x437b00 | 88 |
| expr_177 | ExprNode | None (ram, 0x437b18, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | call | 0x437b08 | 89 |
| expr_179 | ExprNode | None (ram, 0x326c70, 8), (register, 0x40a0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x437b08 | 90 |
| expr_181 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x7b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x437b08 | 91 |
| expr_183 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x7b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x437b08 | 92 |
| expr_185 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x7b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x437b08 | 93 |
| expr_187 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x7b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x437b08 | 94 |
| expr_189 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x7b, 4) | — | — |
| stmt_190 | StmtNode | call | 0x437b10 | 95 |
| expr_191 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x437b10 | 96 |
| expr_193 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x7e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x437b10 | 97 |
| expr_195 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x7e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x437b10 | 98 |
| expr_197 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x7e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x437b10 | 99 |
| expr_199 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x7e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x437b10 | 100 |
| expr_201 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x7e, 4) | — | — |
| stmt_202 | StmtNode | load | 0x437b14 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x437b14 | 102 |
| expr_205 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x437b14 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x437b18 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x437b18 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x437b18 | 106 |
| expr_213 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x437b18 | 107 |
| expr_215 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (ram, 0x9be320, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x437b18 | 108 |
| expr_217 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (ram, 0x9be328, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x437b18 | 109 |
| expr_219 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x437b18 | 110 |
| expr_221 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x437b1c | 111 |
| expr_223 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x437b1c | 112 |
| expr_225 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0xab00, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x437b20 | 113 |
| expr_227 | ExprNode | None (ram, 0x437af8, 1), (register, 0x105, 1) | — | — |
| stmt_228 | StmtNode | load | 0x437b24 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x437b24 | 115 |
| expr_231 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x437b24 | 116 |
| expr_233 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (ram, 0x9be320, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x437b24 | 117 |
| expr_235 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (ram, 0x9be328, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x437b24 | 118 |
| expr_237 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x437b24 | 119 |
| expr_239 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x437b24 | 120 |
| expr_241 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x437b24 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x437b28 | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x437b28 | 123 |
| expr_247 | ExprNode | None (ram, 0x437b68, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x437b2c | 124 |
| expr_249 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | load | 0x437b30 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x437b30 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x437b30 | 127 |
| expr_255 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x437b30 | 128 |
| expr_257 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (ram, 0x9be320, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x437b30 | 129 |
| expr_259 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (ram, 0x9be328, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x437b30 | 130 |
| expr_261 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x437b30 | 131 |
| expr_263 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x437b30 | 132 |
| expr_265 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x437b30 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x437b34 | 134 |
| expr_269 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x437b34 | 135 |
| expr_271 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x437b34 | 136 |
| expr_273 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 4) | — | — |
| stmt_274 | StmtNode | load | 0x437b40 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x437b40 | 138 |
| expr_277 | ExprNode | (unique, 0x10000135, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_278 | StmtNode | assignment | 0x437b40 | 139 |
| expr_279 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x437b40 | 140 |
| expr_281 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | store | 0x437b44 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x437b44 | 142 |
| expr_285 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xaf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x437b44 | 143 |
| expr_287 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0xaf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x437b44 | 144 |
| expr_289 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xaf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x437b44 | 145 |
| expr_291 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xaf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x437b44 | 146 |
| expr_293 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xaf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x437b44 | 147 |
| expr_295 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_296 | StmtNode | assignment | 0x437b44 | 148 |
| expr_297 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x437b44 | 149 |
| expr_299 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000155, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x437b48 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x437b48 | 151 |
| expr_303 | ExprNode | None (ram, 0x437b54, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | call | 0x437b4c | 152 |
| expr_305 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x437b4c | 153 |
| expr_307 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xb3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x437b4c | 154 |
| expr_309 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0xb3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x437b4c | 155 |
| expr_311 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xb3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x437b4c | 156 |
| expr_313 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xb3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x437b4c | 157 |
| expr_315 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xb3, 4) | — | — |
| stmt_316 | StmtNode | store | 0x437b50 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x437b50 | 159 |
| expr_319 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xb6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x437b50 | 160 |
| expr_321 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0xb6, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x437b50 | 161 |
| expr_323 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xb6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x437b50 | 162 |
| expr_325 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xb6, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x437b50 | 163 |
| expr_327 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xb6, 4) | — | — |
| stmt_328 | StmtNode | store | 0x437b54 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x437b54 | 165 |
| expr_331 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xb9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x437b54 | 166 |
| expr_333 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x437b54 | 167 |
| expr_335 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0xb9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x437b54 | 168 |
| expr_337 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (ram, 0x9be320, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x437b54 | 169 |
| expr_339 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xb9, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x437b54 | 170 |
| expr_341 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (ram, 0x9be328, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x437b54 | 171 |
| expr_343 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xb9, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x437b54 | 172 |
| expr_345 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x437b54 | 173 |
| expr_347 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xb9, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x437b54 | 174 |
| expr_349 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x437b54 | 175 |
| expr_351 | ExprNode | (unique, 0x10000165, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_352 | StmtNode | assignment | 0x437b54 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000165, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x437b54 | 177 |
| expr_355 | ExprNode | (unique, 0x10000175, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | load | 0x437b58 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x437b58 | 179 |
| expr_359 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x437b58 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017d, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x437b5c | 181 |
| expr_363 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x437b60 | 182 |
| expr_365 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x437b64 | 183 |
| expr_367 | ExprNode | None (ram, 0x437b30, 1), (register, 0x105, 1) | — | — |
| stmt_368 | StmtNode | load | 0x437b68 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x437b68 | 185 |
| expr_371 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x437b68 | 186 |
| expr_373 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (ram, 0x9be320, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x437b68 | 187 |
| expr_375 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (ram, 0x9be328, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x437b68 | 188 |
| expr_377 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x437b68 | 189 |
| expr_379 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x437b68 | 190 |
| expr_381 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x437b68 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | store | 0x437b6c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x437b6c | 193 |
| expr_387 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xd3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x437b6c | 194 |
| expr_389 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0xd3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x437b6c | 195 |
| expr_391 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xd3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x437b6c | 196 |
| expr_393 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xd3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x437b6c | 197 |
| expr_395 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xd3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x437b6c | 198 |
| expr_397 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x437b6c | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019d, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x437b70 | 200 |
| expr_401 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x437b70 | 201 |
| expr_403 | ExprNode | None (ram, 0x437b7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_404 | StmtNode | call | 0x437b74 | 202 |
| expr_405 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x437b74 | 203 |
| expr_407 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xd7, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x437b74 | 204 |
| expr_409 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0xd7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x437b74 | 205 |
| expr_411 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xd7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x437b74 | 206 |
| expr_413 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xd7, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x437b74 | 207 |
| expr_415 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xd7, 4) | — | — |
| stmt_416 | StmtNode | store | 0x437b78 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x437b78 | 209 |
| expr_419 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xda, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x437b78 | 210 |
| expr_421 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0xda, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x437b78 | 211 |
| expr_423 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xda, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x437b78 | 212 |
| expr_425 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xda, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x437b78 | 213 |
| expr_427 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xda, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x437b78 | 214 |
| expr_429 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x437b78 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | load | 0x437b7c | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x437b7c | 217 |
| expr_435 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x437b7c | 218 |
| expr_437 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (ram, 0x9be320, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x437b7c | 219 |
| expr_439 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (ram, 0x9be328, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x437b7c | 220 |
| expr_441 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x437b7c | 221 |
| expr_443 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x437b7c | 222 |
| expr_445 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x437b7c | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | store | 0x437b80 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x437b80 | 225 |
| expr_451 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xdf, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x437b80 | 226 |
| expr_453 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0xdf, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x437b80 | 227 |
| expr_455 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xdf, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x437b80 | 228 |
| expr_457 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xdf, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x437b80 | 229 |
| expr_459 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xdf, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x437b80 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x437b80 | 231 |
| expr_463 | ExprNode | (unique, 0x100001d5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | store | 0x437b84 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x437b84 | 233 |
| expr_467 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xe2, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x437b84 | 234 |
| expr_469 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0xe2, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x437b84 | 235 |
| expr_471 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xe2, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x437b84 | 236 |
| expr_473 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xe2, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x437b84 | 237 |
| expr_475 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xe2, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x437b84 | 238 |
| expr_477 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x437b84 | 239 |
| expr_479 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dd, 8), (const, 0x4, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x437b88 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x437a68 | *((unique, 0x10000085, 8)) = (unique, 0x10000295, 8) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x10000295, 8) | exact |
| 1 | 0x437a68 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x27, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x27, 4) | inferred |
| 2 | 0x437a68 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x27, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x27, 4) | inferred |
| 3 | 0x437a68 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x27, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x27, 4) | inferred |
| 4 | 0x437a68 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x27, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x27, 4) | inferred |
| 5 | 0x437a68 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0x924dd0, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0x924dd0, 8) | inferred |
| 6 | 0x437a68 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x437a68 | (unique, 0x10000295, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000007d, 8) | inferred |
| 8 | 0x437a7c | (ram, 0x9be330, 1) = copy((const, 0x1, 1)) | (ram, 0x9be330, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x437a80 | (ram, 0x32e800, 8)((ram, 0x9be328, 8)) |  | (ram, 0x32e800, 8), (ram, 0x9be328, 8) | inferred |
| 10 | 0x437a80 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x33, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x33, 4) | inferred |
| 11 | 0x437a80 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x33, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x33, 4) | inferred |
| 12 | 0x437a80 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x33, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x33, 4) | inferred |
| 13 | 0x437a80 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x33, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x33, 4) | inferred |
| 14 | 0x437a80 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x33, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x33, 4) | inferred |
| 15 | 0x437a90 | (ram, 0x3262f0, 8)((ram, 0x9be320, 8)) |  | (ram, 0x3262f0, 8), (ram, 0x9be320, 8) | inferred |
| 16 | 0x437a90 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x3a, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x3a, 4) | inferred |
| 17 | 0x437a90 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x3a, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x3a, 4) | inferred |
| 18 | 0x437a90 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x3a, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x3a, 4) | inferred |
| 19 | 0x437a90 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x3a, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x3a, 4) | inferred |
| 20 | 0x437a90 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x3a, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x3a, 4) | inferred |
| 21 | 0x437a98 | (ram, 0x32afb0, 8)((ram, 0x9be320, 8)) |  | (ram, 0x32afb0, 8), (ram, 0x9be320, 8) | inferred |
| 22 | 0x437a98 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x3e, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x3e, 4) | inferred |
| 23 | 0x437a98 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x3e, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x3e, 4) | inferred |
| 24 | 0x437a98 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x3e, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x3e, 4) | inferred |
| 25 | 0x437a98 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x3e, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x3e, 4) | inferred |
| 26 | 0x437a98 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x3e, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x3e, 4) | inferred |
| 27 | 0x437aa0 | (ram, 0x9be320, 8) = copy((const, 0x0, 8)) | (ram, 0x9be320, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x437aa4 | (ram, 0x3302f0, 8)((ram, 0x9be328, 8)) |  | (ram, 0x3302f0, 8), (ram, 0x9be328, 8) | inferred |
| 29 | 0x437aa4 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x45, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x45, 4) | inferred |
| 30 | 0x437aa4 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x45, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x45, 4) | inferred |
| 31 | 0x437aa4 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x45, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x45, 4) | inferred |
| 32 | 0x437aa4 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x45, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x45, 4) | inferred |
| 33 | 0x437aa4 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x45, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x45, 4) | inferred |
| 34 | 0x437aa8 | (ram, 0x9be328, 8) = copy((const, 0x0, 8)) | (ram, 0x9be328, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x437aac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x437aac | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x437aac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8), (const, 0x21, 8) | inferred |
| 38 | 0x437ab0 | (unique, 0x1000007c, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000007c, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x437ab0 | if ((unique, 0x1000007c, 1)) goto (ram, 0x437ac4, 1) |  | (ram, 0x437ac4, 1), (unique, 0x1000007c, 1) | inferred |
| 40 | 0x437ab0 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 41 | 0x437ab0 | (ram, 0x9be320, 8) = phi((ram, 0x9be320, 8), (ram, 0x9be320, 8)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (ram, 0x9be320, 8) | inferred |
| 42 | 0x437ab0 | (ram, 0x9be328, 8) = phi((ram, 0x9be328, 8), (ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (ram, 0x9be328, 8) | inferred |
| 43 | 0x437ab0 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 44 | 0x437ab0 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 45 | 0x437ab0 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 46 | 0x437ab8 | (ram, 0x322b90, 8)((const, 0x3e8, 4)) |  | (ram, 0x322b90, 8), (const, 0x3e8, 4) | inferred |
| 47 | 0x437ab8 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x50, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x50, 4) | inferred |
| 48 | 0x437ab8 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x50, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x50, 4) | inferred |
| 49 | 0x437ab8 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x50, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x50, 4) | inferred |
| 50 | 0x437ab8 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x50, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x50, 4) | inferred |
| 51 | 0x437ab8 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x50, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x50, 4) | inferred |
| 52 | 0x437abc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x437abc | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x437abc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009d, 8), (const, 0x21, 8) | inferred |
| 55 | 0x437ad0 | (ram, 0x331a80, 8)((ram, 0x9be368, 8)) |  | (ram, 0x331a80, 8), (ram, 0x9be368, 8) | inferred |
| 56 | 0x437ad0 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x5c, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x5c, 4) | inferred |
| 57 | 0x437ad0 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x5c, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x5c, 4) | inferred |
| 58 | 0x437ad0 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x5c, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x5c, 4) | inferred |
| 59 | 0x437ad0 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x5c, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x5c, 4) | inferred |
| 60 | 0x437ad0 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x5c, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x5c, 4) | inferred |
| 61 | 0x437adc | (ram, 0x9be368, 8) = copy((const, 0x0, 8)) | (ram, 0x9be368, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x437ae4 | (ram, 0x32f800, 8)((ram, 0x9be318, 8)) |  | (ram, 0x32f800, 8), (ram, 0x9be318, 8) | inferred |
| 63 | 0x437ae4 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x66, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x66, 4) | inferred |
| 64 | 0x437ae4 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x66, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x66, 4) | inferred |
| 65 | 0x437ae4 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x66, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x66, 4) | inferred |
| 66 | 0x437ae4 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x66, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x66, 4) | inferred |
| 67 | 0x437ae4 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x66, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x66, 4) | inferred |
| 68 | 0x437ae8 | (ram, 0x9be318, 8) = copy((const, 0x0, 8)) | (ram, 0x9be318, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x437aec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x437aec | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 71 | 0x437aec | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ad, 8), (const, 0x4, 8) | inferred |
| 72 | 0x437af0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 73 | 0x437af0 | if ((unique, 0x31500, 1)) goto (ram, 0x437b24, 1) |  | (ram, 0x437b24, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x437af4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x437af8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x437af8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x437af8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 78 | 0x437af8 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 79 | 0x437af8 | (ram, 0x9be320, 8) = phi((ram, 0x9be320, 8), (ram, 0x9be320, 8)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (ram, 0x9be320, 8) | inferred |
| 80 | 0x437af8 | (ram, 0x9be328, 8) = phi((ram, 0x9be328, 8), (ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (ram, 0x9be328, 8) | inferred |
| 81 | 0x437af8 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 82 | 0x437af8 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 83 | 0x437af8 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 84 | 0x437af8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | inferred |
| 85 | 0x437afc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x437afc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 87 | 0x437b00 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 88 | 0x437b00 | if ((unique, 0x31600, 1)) goto (ram, 0x437b18, 1) |  | (ram, 0x437b18, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x437b08 | (ram, 0x326c70, 8)((register, 0x40a0, 8)) |  | (ram, 0x326c70, 8), (register, 0x40a0, 8) | inferred |
| 90 | 0x437b08 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x7b, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x7b, 4) | inferred |
| 91 | 0x437b08 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x7b, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x7b, 4) | inferred |
| 92 | 0x437b08 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x7b, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x7b, 4) | inferred |
| 93 | 0x437b08 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x7b, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x7b, 4) | inferred |
| 94 | 0x437b08 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x7b, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x7b, 4) | inferred |
| 95 | 0x437b10 | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 96 | 0x437b10 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x7e, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x7e, 4) | inferred |
| 97 | 0x437b10 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x7e, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x7e, 4) | inferred |
| 98 | 0x437b10 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x7e, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x7e, 4) | inferred |
| 99 | 0x437b10 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x7e, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x7e, 4) | inferred |
| 100 | 0x437b10 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x7e, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x7e, 4) | inferred |
| 101 | 0x437b14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x437b14 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 103 | 0x437b14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x4, 8) | inferred |
| 104 | 0x437b18 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 105 | 0x437b18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 106 | 0x437b18 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 107 | 0x437b18 | (ram, 0x9be320, 8) = phi((ram, 0x9be320, 8), (ram, 0x9be320, 8)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (ram, 0x9be320, 8) | inferred |
| 108 | 0x437b18 | (ram, 0x9be328, 8) = phi((ram, 0x9be328, 8), (ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (ram, 0x9be328, 8) | inferred |
| 109 | 0x437b18 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 110 | 0x437b18 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 111 | 0x437b1c | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 112 | 0x437b1c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0xab00, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0xab00, 8) | inferred |
| 113 | 0x437b20 | if ((register, 0x105, 1)) goto (ram, 0x437af8, 1) |  | (ram, 0x437af8, 1), (register, 0x105, 1) | inferred |
| 114 | 0x437b24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x437b24 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 116 | 0x437b24 | (ram, 0x9be320, 8) = phi((ram, 0x9be320, 8), (ram, 0x9be320, 8)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (ram, 0x9be320, 8) | inferred |
| 117 | 0x437b24 | (ram, 0x9be328, 8) = phi((ram, 0x9be328, 8), (ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (ram, 0x9be328, 8) | inferred |
| 118 | 0x437b24 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 119 | 0x437b24 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 120 | 0x437b24 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 121 | 0x437b24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x4, 8) | inferred |
| 122 | 0x437b28 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 123 | 0x437b28 | if ((unique, 0x31500, 1)) goto (ram, 0x437b68, 1) |  | (ram, 0x437b68, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x437b2c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 125 | 0x437b30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x437b30 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 127 | 0x437b30 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 128 | 0x437b30 | (ram, 0x9be320, 8) = phi((ram, 0x9be320, 8), (ram, 0x9be320, 8)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (ram, 0x9be320, 8) | inferred |
| 129 | 0x437b30 | (ram, 0x9be328, 8) = phi((ram, 0x9be328, 8), (ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (ram, 0x9be328, 8) | inferred |
| 130 | 0x437b30 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 131 | 0x437b30 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 132 | 0x437b30 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 133 | 0x437b30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 134 | 0x437b34 | (register, 0x40a0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40a0, 8) | (register, 0x4040, 4) | inferred |
| 135 | 0x437b34 | (register, 0x40a0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40a0, 8) | (register, 0x4040, 4) | inferred |
| 136 | 0x437b34 | (register, 0x40a0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40a0, 8) | (register, 0x4040, 4) | inferred |
| 137 | 0x437b40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 138 | 0x437b40 | (unique, 0x10000135, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000135, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 139 | 0x437b40 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x8, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x8, 8) | inferred |
| 140 | 0x437b40 | (register, 0x40b0, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 141 | 0x437b44 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 142 | 0x437b44 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xaf, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xaf, 4) | inferred |
| 143 | 0x437b44 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0xaf, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0xaf, 4) | inferred |
| 144 | 0x437b44 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xaf, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xaf, 4) | inferred |
| 145 | 0x437b44 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xaf, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xaf, 4) | inferred |
| 146 | 0x437b44 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xaf, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xaf, 4) | inferred |
| 147 | 0x437b44 | (unique, 0x1000014d, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000014d, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 148 | 0x437b44 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x8, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8) | inferred |
| 149 | 0x437b44 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000155, 8), (const, 0x4, 8) | inferred |
| 150 | 0x437b48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x437b48 | if ((unique, 0x31600, 1)) goto (ram, 0x437b54, 1) |  | (ram, 0x437b54, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x437b4c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x437b4c | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xb3, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xb3, 4) | inferred |
| 154 | 0x437b4c | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0xb3, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0xb3, 4) | inferred |
| 155 | 0x437b4c | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xb3, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xb3, 4) | inferred |
| 156 | 0x437b4c | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xb3, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xb3, 4) | inferred |
| 157 | 0x437b4c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xb3, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xb3, 4) | inferred |
| 158 | 0x437b50 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 159 | 0x437b50 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xb6, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xb6, 4) | inferred |
| 160 | 0x437b50 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0xb6, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0xb6, 4) | inferred |
| 161 | 0x437b50 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xb6, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xb6, 4) | inferred |
| 162 | 0x437b50 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xb6, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xb6, 4) | inferred |
| 163 | 0x437b50 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xb6, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xb6, 4) | inferred |
| 164 | 0x437b54 | *((unique, 0x10000175, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 4) | exact |
| 165 | 0x437b54 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xb9, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xb9, 4) | inferred |
| 166 | 0x437b54 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 167 | 0x437b54 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0xb9, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0xb9, 4) | inferred |
| 168 | 0x437b54 | (ram, 0x9be320, 8) = phi((ram, 0x9be320, 8), (ram, 0x9be320, 8)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (ram, 0x9be320, 8) | inferred |
| 169 | 0x437b54 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xb9, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xb9, 4) | inferred |
| 170 | 0x437b54 | (ram, 0x9be328, 8) = phi((ram, 0x9be328, 8), (ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (ram, 0x9be328, 8) | inferred |
| 171 | 0x437b54 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xb9, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xb9, 4) | inferred |
| 172 | 0x437b54 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 173 | 0x437b54 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xb9, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xb9, 4) | inferred |
| 174 | 0x437b54 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 175 | 0x437b54 | (unique, 0x10000165, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000165, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 176 | 0x437b54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000165, 8), (const, 0x8, 8) | inferred |
| 177 | 0x437b54 | (unique, 0x10000175, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x437b58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x437b58 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 180 | 0x437b58 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017d, 8), (const, 0x4, 8) | inferred |
| 181 | 0x437b5c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 182 | 0x437b60 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 183 | 0x437b64 | if ((register, 0x105, 1)) goto (ram, 0x437b30, 1) |  | (ram, 0x437b30, 1), (register, 0x105, 1) | inferred |
| 184 | 0x437b68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x437b68 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 186 | 0x437b68 | (ram, 0x9be320, 8) = phi((ram, 0x9be320, 8), (ram, 0x9be320, 8)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (ram, 0x9be320, 8) | inferred |
| 187 | 0x437b68 | (ram, 0x9be328, 8) = phi((ram, 0x9be328, 8), (ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (ram, 0x9be328, 8) | inferred |
| 188 | 0x437b68 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 189 | 0x437b68 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 190 | 0x437b68 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 191 | 0x437b68 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 192 | 0x437b6c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 193 | 0x437b6c | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xd3, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xd3, 4) | inferred |
| 194 | 0x437b6c | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0xd3, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0xd3, 4) | inferred |
| 195 | 0x437b6c | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xd3, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xd3, 4) | inferred |
| 196 | 0x437b6c | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xd3, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xd3, 4) | inferred |
| 197 | 0x437b6c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xd3, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xd3, 4) | inferred |
| 198 | 0x437b6c | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 199 | 0x437b6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019d, 8), (const, 0x4, 8) | inferred |
| 200 | 0x437b70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x437b70 | if ((unique, 0x31600, 1)) goto (ram, 0x437b7c, 1) |  | (ram, 0x437b7c, 1), (unique, 0x31600, 1) | inferred |
| 202 | 0x437b74 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 203 | 0x437b74 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xd7, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xd7, 4) | inferred |
| 204 | 0x437b74 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0xd7, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0xd7, 4) | inferred |
| 205 | 0x437b74 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xd7, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xd7, 4) | inferred |
| 206 | 0x437b74 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xd7, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xd7, 4) | inferred |
| 207 | 0x437b74 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xd7, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xd7, 4) | inferred |
| 208 | 0x437b78 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 209 | 0x437b78 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xda, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xda, 4) | inferred |
| 210 | 0x437b78 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0xda, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0xda, 4) | inferred |
| 211 | 0x437b78 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xda, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xda, 4) | inferred |
| 212 | 0x437b78 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xda, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xda, 4) | inferred |
| 213 | 0x437b78 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xda, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xda, 4) | inferred |
| 214 | 0x437b78 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 215 | 0x437b78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8), (const, 0x8, 8) | inferred |
| 216 | 0x437b7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x437b7c | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 218 | 0x437b7c | (ram, 0x9be320, 8) = phi((ram, 0x9be320, 8), (ram, 0x9be320, 8)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (ram, 0x9be320, 8) | inferred |
| 219 | 0x437b7c | (ram, 0x9be328, 8) = phi((ram, 0x9be328, 8), (ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (ram, 0x9be328, 8) | inferred |
| 220 | 0x437b7c | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 221 | 0x437b7c | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 222 | 0x437b7c | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 223 | 0x437b7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8), (const, 0x8, 8) | inferred |
| 224 | 0x437b80 | *((unique, 0x100001d5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 4) | exact |
| 225 | 0x437b80 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xdf, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xdf, 4) | inferred |
| 226 | 0x437b80 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0xdf, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0xdf, 4) | inferred |
| 227 | 0x437b80 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xdf, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xdf, 4) | inferred |
| 228 | 0x437b80 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xdf, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xdf, 4) | inferred |
| 229 | 0x437b80 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xdf, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xdf, 4) | inferred |
| 230 | 0x437b80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 231 | 0x437b80 | (unique, 0x100001d5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x437b84 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 233 | 0x437b84 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xe2, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xe2, 4) | inferred |
| 234 | 0x437b84 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0xe2, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0xe2, 4) | inferred |
| 235 | 0x437b84 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xe2, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xe2, 4) | inferred |
| 236 | 0x437b84 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xe2, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xe2, 4) | inferred |
| 237 | 0x437b84 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xe2, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xe2, 4) | inferred |
| 238 | 0x437b84 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 239 | 0x437b84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dd, 8), (const, 0x4, 8) | inferred |
| 240 | 0x437b88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x437b88 | if ((unique, 0x31600, 1)) goto (ram, 0x437b94, 1) |  | (ram, 0x437b94, 1), (unique, 0x31600, 1) | inferred |
| 242 | 0x437b8c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 243 | 0x437b8c | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xe6, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xe6, 4) | inferred |
| 244 | 0x437b8c | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0xe6, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0xe6, 4) | inferred |
| 245 | 0x437b8c | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xe6, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xe6, 4) | inferred |
| 246 | 0x437b8c | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xe6, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xe6, 4) | inferred |
| 247 | 0x437b8c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xe6, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xe6, 4) | inferred |
| 248 | 0x437b90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 249 | 0x437b90 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xe9, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xe9, 4) | inferred |
| 250 | 0x437b90 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0xe9, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0xe9, 4) | inferred |
| 251 | 0x437b90 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xe9, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xe9, 4) | inferred |
| 252 | 0x437b90 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xe9, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xe9, 4) | inferred |
| 253 | 0x437b90 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xe9, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xe9, 4) | inferred |
| 254 | 0x437b90 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 255 | 0x437b90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ed, 8), (const, 0x8, 8) | inferred |
| 256 | 0x437b94 | *((unique, 0x10000205, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 4) | exact |
| 257 | 0x437b94 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xec, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xec, 4) | inferred |
| 258 | 0x437b94 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 259 | 0x437b94 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0xec, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0xec, 4) | inferred |
| 260 | 0x437b94 | (ram, 0x9be320, 8) = phi((ram, 0x9be320, 8), (ram, 0x9be320, 8)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (ram, 0x9be320, 8) | inferred |
| 261 | 0x437b94 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xec, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xec, 4) | inferred |
| 262 | 0x437b94 | (ram, 0x9be328, 8) = phi((ram, 0x9be328, 8), (ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (ram, 0x9be328, 8) | inferred |
| 263 | 0x437b94 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xec, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xec, 4) | inferred |
| 264 | 0x437b94 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 265 | 0x437b94 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xec, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xec, 4) | inferred |
| 266 | 0x437b94 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 267 | 0x437b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 268 | 0x437b94 | (unique, 0x10000205, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x437b98 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 270 | 0x437ba8 | (ram, 0x3284e0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3284e0, 8), (unique, 0x23700, 8) | inferred |
| 271 | 0x437ba8 | return  |  | (const, 0x0, 8) | inferred |
| 272 | 0x437ba8 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x107, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x107, 4) | inferred |
| 273 | 0x437ba8 | (ram, 0x9be318, 8) = copy((ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8) | inferred |
| 274 | 0x437ba8 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x107, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x107, 4) | inferred |
| 275 | 0x437ba8 | (ram, 0x9be320, 8) = copy((ram, 0x9be320, 8)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8) | inferred |
| 276 | 0x437ba8 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x107, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x107, 4) | inferred |
| 277 | 0x437ba8 | (ram, 0x9be328, 8) = copy((ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8) | inferred |
| 278 | 0x437ba8 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x107, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x107, 4) | inferred |
| 279 | 0x437ba8 | (ram, 0x9be330, 1) = copy((ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1) | inferred |
| 280 | 0x437ba8 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x107, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x107, 4) | inferred |
| 281 | 0x437ba8 | (ram, 0x9be368, 8) = copy((ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x437a40\n0x437ab0"]
    BB1["Block 1\n0x437ab0\n0x437ab0"]
    BB2["Block 2\n0x437ab4\n0x437ac0"]
    BB3["Block 3\n0x437ac4\n0x437af0"]
    BB4["Block 4\n0x437af4\n0x437af4"]
    BB5["Block 5\n0x437af8\n0x437b00"]
    BB6["Block 6\n0x437b04\n0x437b14"]
    BB7["Block 7\n0x437b18\n0x437b20"]
    BB8["Block 8\n0x437b24\n0x437b28"]
    BB9["Block 9\n0x437b2c\n0x437b2c"]
    BB10["Block 10\n0x437b30\n0x437b48"]
    BB11["Block 11\n0x437b4c\n0x437b50"]
    BB12["Block 12\n0x437b54\n0x437b64"]
    BB13["Block 13\n0x437b68\n0x437b70"]
    BB14["Block 14\n0x437b74\n0x437b78"]
    BB15["Block 15\n0x437b7c\n0x437b88"]
    BB16["Block 16\n0x437b8c\n0x437b90"]
    BB17["Block 17\n0x437b94\n0x437ba8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x437a40 | 0x437ab0 | 0 | 1 |
| 1 | 0x437ab0 | 0x437ab0 | 2 | 2 |
| 2 | 0x437ab4 | 0x437ac0 | 1 | 1 |
| 3 | 0x437ac4 | 0x437af0 | 1 | 2 |
| 4 | 0x437af4 | 0x437af4 | 1 | 1 |
| 5 | 0x437af8 | 0x437b00 | 2 | 2 |
| 6 | 0x437b04 | 0x437b14 | 1 | 1 |
| 7 | 0x437b18 | 0x437b20 | 2 | 2 |
| 8 | 0x437b24 | 0x437b28 | 2 | 2 |
| 9 | 0x437b2c | 0x437b2c | 1 | 1 |
| 10 | 0x437b30 | 0x437b48 | 2 | 2 |
| 11 | 0x437b4c | 0x437b50 | 1 | 1 |
| 12 | 0x437b54 | 0x437b64 | 2 | 2 |
| 13 | 0x437b68 | 0x437b70 | 2 | 2 |
| 14 | 0x437b74 | 0x437b78 | 1 | 1 |
| 15 | 0x437b7c | 0x437b88 | 2 | 2 |
| 16 | 0x437b8c | 0x437b90 | 1 | 1 |
| 17 | 0x437b94 | 0x437ba8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x437a40\n0x437ab3"]
    BB1["Block 1\n0x437ab4\n0x437ac3"]
    BB2["Block 2\n0x437ac4\n0x437af3"]
    BB3["Block 3\n0x437af4\n0x437af7"]
    BB4["Block 4\n0x437af8\n0x437b03"]
    BB5["Block 5\n0x437b04\n0x437b17"]
    BB6["Block 6\n0x437b18\n0x437b23"]
    BB7["Block 7\n0x437b24\n0x437b2b"]
    BB8["Block 8\n0x437b2c\n0x437b2f"]
    BB9["Block 9\n0x437b30\n0x437b4b"]
    BB10["Block 10\n0x437b4c\n0x437b53"]
    BB11["Block 11\n0x437b54\n0x437b67"]
    BB12["Block 12\n0x437b68\n0x437b73"]
    BB13["Block 13\n0x437b74\n0x437b7b"]
    BB14["Block 14\n0x437b7c\n0x437b8b"]
    BB15["Block 15\n0x437b8c\n0x437b93"]
    BB16["Block 16\n0x437b94\n0x437bab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x437a40 | 0x437ab3 | 29 |
| 1 | 0x437ab4 | 0x437ac3 | 4 |
| 2 | 0x437ac4 | 0x437af3 | 12 |
| 3 | 0x437af4 | 0x437af7 | 1 |
| 4 | 0x437af8 | 0x437b03 | 3 |
| 5 | 0x437b04 | 0x437b17 | 5 |
| 6 | 0x437b18 | 0x437b23 | 3 |
| 7 | 0x437b24 | 0x437b2b | 2 |
| 8 | 0x437b2c | 0x437b2f | 1 |
| 9 | 0x437b30 | 0x437b4b | 7 |
| 10 | 0x437b4c | 0x437b53 | 2 |
| 11 | 0x437b54 | 0x437b67 | 5 |
| 12 | 0x437b68 | 0x437b73 | 3 |
| 13 | 0x437b74 | 0x437b7b | 2 |
| 14 | 0x437b7c | 0x437b8b | 4 |
| 15 | 0x437b8c | 0x437b93 | 2 |
| 16 | 0x437b94 | 0x437bab | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3BankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000085, 8) |
| call_arg | callee: (ram, 0x32e800, 8) |
| call_arg | callee: (ram, 0x3262f0, 8) |
| call_arg | callee: (ram, 0x32afb0, 8) |
| call_arg | callee: (ram, 0x3302f0, 8) |
| call_arg | callee: (ram, 0x322b90, 8) |
| call_arg | callee: (ram, 0x331a80, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x326c70, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x10000175, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| call_arg | callee: (ram, 0x3284e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEMP3BankLoader["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_caller["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_caller --> _CAEMP3BankLoader
    OS_SemaphorePost_callee["OS_SemaphorePost"]
    _CAEMP3BankLoader -->|"call"| OS_SemaphorePost_callee
    OS_ThreadWait_callee["OS_ThreadWait"]
    _CAEMP3BankLoader -->|"call"| OS_ThreadWait_callee
    OS_ThreadClose_callee["OS_ThreadClose"]
    _CAEMP3BankLoader -->|"call"| OS_ThreadClose_callee
    OS_SemaphoreDelete_callee["OS_SemaphoreDelete"]
    _CAEMP3BankLoader -->|"call"| OS_SemaphoreDelete_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    _CAEMP3BankLoader -->|"call"| OS_ThreadSleep_callee
    OS_MutexDelete_callee["OS_MutexDelete"]
    _CAEMP3BankLoader -->|"call"| OS_MutexDelete_callee
    CloseFile_callee["CloseFile"]
    _CAEMP3BankLoader -->|"call"| CloseFile_callee
    _ZIPFile_callee["~ZIPFile"]
    _CAEMP3BankLoader -->|"call"| _ZIPFile_callee
    operator_delete_callee["operator.delete"]
    _CAEMP3BankLoader -->|"call"| operator_delete_callee
    free_callee["free"]
    _CAEMP3BankLoader -->|"call"| free_callee
    free_callee["free"]
    _CAEMP3BankLoader -->|"call"| free_callee
    free_callee["free"]
    _CAEMP3BankLoader -->|"call"| free_callee
    _CAEBankLoader_callee["~CAEBankLoader"]
    _CAEMP3BankLoader -->|"call"| _CAEBankLoader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x437bac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SemaphorePost` | `—` | `0x32e800` | `0x437a80` | No | Yes | OS_SemaphorePost |
| `OS_ThreadWait` | `—` | `0x3262f0` | `0x437a90` | No | Yes | OS_ThreadWait |
| `OS_ThreadClose` | `—` | `0x32afb0` | `0x437a98` | No | Yes | OS_ThreadClose |
| `OS_SemaphoreDelete` | `—` | `0x3302f0` | `0x437aa4` | No | Yes | OS_SemaphoreDelete |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x437ab8` | No | Yes | OS_ThreadSleep |
| `OS_MutexDelete` | `—` | `0x331a80` | `0x437ad0` | No | Yes | OS_MutexDelete |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x437ae4` | No | Yes | CloseFile |
| `~ZIPFile` | `ZIPFile` | `0x326c70` | `0x437b08` | No | Yes | ~ZIPFile |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x437b10` | No | Yes | operator.delete |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x437b4c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x437b74` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x437b8c` | No | Yes | free |
| `~CAEBankLoader` | `CAEBankLoader` | `0x3284e0` | `0x437ba8` | No | Yes | ~CAEBankLoader |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86de80` | — | — | INDIRECTION | No | Yes |
| `0x8a4bf8` | — | — | DATA | No | Yes |
| `0x437bbc` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x924dd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | WRITE | Yes | Yes |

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
