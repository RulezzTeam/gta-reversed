# Function: `Initialise`

> **Qualified Name:** `CAEMP3BankLoader::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x437bd0` |
| **Signature** | `Bool8 Initialise(CAEMP3BankLoader * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 233 |
| **Body Range** | `0x437bd0` .. `0x437f73` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:360
DWARF DIE: 25a5ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 Initialise(CAEMP3BankLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x437bd0
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: Bool8 Initialise(CAEMP3BankLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: Initialise @ 0x32c2d0 | CAEBankLoader
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: ZIP_FileCreate @ 0x326920 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: char[8] | char[8
 * TYPE: long | long
 * TYPE: ZIPFile * * | ZIPFile
 * TYPE: LoadedBankData * | LoadedBankData
 * TYPE: BankData * | BankData
 * TYPE: ulong | ulong
 * TYPE: /DWARF/AEMP3BankLoader.h/BankData
pack()
Structure BankData {
   0   Int32   4   numSounds   ""
   4 | /DWARF/AEMP3BankLoader.h/BankData
pack()
Structure BankData {
   0   Int32   4   numSounds   ""
   4   Int32   4   soundInfoOffset   ""
}
Length: 8 Alignment: 4
 * TYPE: short | short
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: tSfxPackFile * | tSfxPackFile
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:360
   DWARF DIE: 25a5ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 Initialise(CAEMP3BankLoader * this) */

Bool8 __thiscall CAEMP3BankLoader::Initialise(CAEMP3BankLoader *this)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  long lVar4;
  BankData BVar5;
  BankData *pBVar6;
  uint uVar7;
  Bool8 BVar8;
  size_t sVar9;
  ZIPFile *pZVar10;
  ZIPFile **__dest;
  tSfxPackFile *ptVar11;
  LoadedBankData *__dest_00;
  BankData *pBVar12;
  uint uVar13;
  LoadedBankData *__src;
  ZIPFile **__src_00;
  long lVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  int local_f8;
  Int32 IStack_f4;
  uint local_ec;
  char local_e8 [8];
  ushort local_e0;
  byte local_de;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  BVar8 = CAEBankLoader::Initialise(&this->super_CAEBankLoader);
  if (BVar8 == '\0') {
    BVar8 = '\0';
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[128] pakFile@[DW_OP_breg31(sp): +40]
                       Unresolved local var: uint numBanks@[???]
                       Unresolved local var: uint curOffset@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
    if (0 < (this->super_CAEBankLoader).m_nSfxPakCount) {
      lVar14 = 0;
      lVar16 = 0;
      do {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: ZIPFile * newFile@[???] */
        local_de = 0;
        local_e0 = 0x5c58;
        builtin_strncpy(local_e8,"AUDIO\\SF",8);
        strcat(local_e8,((this->super_CAEBankLoader).m_pSfxPakLookupData)->BaseFilename + lVar14);
        sVar9 = strlen(local_e8);
        builtin_strncpy(local_e8 + sVar9,".osw",5);
        pZVar10 = ZIP_FileCreate(local_e8);
                    /* Begin: inline uint Add(OSArray<ZIPFile_*> * this, ZIPFile * * Item) */
        uVar13 = (this->zipFiles).numEntries;
        uVar17 = (ulong)uVar13;
        uVar13 = uVar13 + 1;
                    /* Begin: inline void CheckSize(OSArray<ZIPFile_*> * this, uint neededSize) */
        if ((this->zipFiles).numAlloced < uVar13) {
          uVar13 = (uVar13 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<ZIPFile_*> * this, uint newSize)
                       Unresolved local var: ZIPFile * * newPtr@[???] */
          __dest = malloc((ulong)uVar13 << 3);
          __src_00 = (this->zipFiles).dataPtr;
          if (__src_00 != (ZIPFile **)0x0) {
            memcpy(__dest,__src_00,uVar17 << 3);
            free(__src_00);
            uVar17 = (ulong)(this->zipFiles).numEntries;
          }
          (this->zipFiles).numAlloced = uVar13;
          (this->zipFiles).dataPtr = __dest;
        }
        else {
          __dest = (this->zipFiles).dataPtr;
        }
        __dest[uVar17] = pZVar10;
        lVar16 = lVar16 + 1;
        lVar14 = lVar14 + 0x34;
        (this->zipFiles).numEntries = (this->zipFiles).numEntries + 1;
      } while (lVar16 < (this->super_CAEBankLoader).m_nSfxPakCount);
    }
    ptVar11 = (this->super_CAEBankLoader).m_pSfxPakLookupData;
    if (ptVar11 != (tSfxPackFile *)0x0) {
      operator_delete__(ptVar11);
    }
    (this->super_CAEBankLoader).m_pSfxPakLookupData = (tSfxPackFile *)0x0;
    sVar3 = (this->super_CAEBankLoader).m_nBankSlotCount;
                    /* Begin: inline uint AddZeroed(OSArray<CAEMP3BankLoader::LoadedBankData> *
                       this, uint numToAdd) */
    uVar13 = (this->bankSlots).numEntries;
    uVar17 = (ulong)uVar13;
    uVar13 = uVar13 + (int)sVar3;
                    /* Begin: inline void CheckSize(OSArray<CAEMP3BankLoader::LoadedBankData> *
                       this, uint neededSize) */
    if ((this->bankSlots).numAlloced < uVar13) {
      uVar13 = (uVar13 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<CAEMP3BankLoader::LoadedBankData> * this,
                       uint newSize)
                       Unresolved local var: LoadedBankData * newPtr@[???] */
      __dest_00 = malloc((ulong)uVar13 << 5);
      __src = (this->bankSlots).dataPtr;
      if (__src != (LoadedBankData *)0x0) {
        memcpy(__dest_00,__src,uVar17 << 5);
        free(__src);
        uVar17 = (ulong)(this->bankSlots).numEntries;
      }
      (this->bankSlots).numAlloced = uVar13;
      (this->bankSlots).dataPtr = __dest_00;
    }
    else {
      __dest_00 = (this->bankSlots).dataPtr;
    }
    memset(__dest_00 + uVar17,0,(long)sVar3 << 5);
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: uint i@[???] */
    sVar2 = (this->super_CAEBankLoader).m_nBankSlotCount;
    (this->bankSlots).numEntries = (this->bankSlots).numEntries + (int)sVar3;
    if (sVar2 != 0) {
      uVar13 = 0;
      do {
                    /* Begin: inline LoadedBankData *
                       operator[](OSArray<CAEMP3BankLoader::LoadedBankData> * this, uint index) */
        uVar17 = (ulong)uVar13;
        uVar13 = uVar13 + 1;
        (this->bankSlots).dataPtr[uVar17].Bank = 0xffff;
      } while (uVar13 < (uint)(int)(this->super_CAEBankLoader).m_nBankSlotCount);
    }
    soundInfoFile = CFileMgr::OpenFile("AUDIO/CONFIG/SOUNDINF.DAT","rb");
                    /* Begin: inline int32 ReadEndian<unsigned_int>(u_native id, uint * pData, int32
                       count) */
    local_ec = 0;
    OS_FileRead((OSFile)soundInfoFile,&local_ec,4);
    uVar1 = local_ec;
                    /* Begin: inline void Reserve(OSArray<BankData> * this, uint numItems) */
    uVar7 = bankInfo.numAlloced;
    pBVar12 = bankInfo.dataPtr;
    uVar13 = uVar1;
                    /* Begin: inline void Realloc(OSArray<BankData> * this, uint newSize)
                       Unresolved local var: BankData * newPtr@[???] */
    if ((bankInfo.numAlloced < local_ec) &&
       (pBVar12 = malloc((ulong)local_ec << 3), pBVar6 = bankInfo.dataPtr, uVar7 = uVar1,
       bankInfo.dataPtr != (BankData *)0x0)) {
      memcpy(pBVar12,bankInfo.dataPtr,(ulong)bankInfo.numEntries << 3);
      free(pBVar6);
      uVar13 = local_ec;
    }
    bankInfo.dataPtr = pBVar12;
    bankInfo.numAlloced = uVar7;
    if (uVar13 != 0) {
      uVar13 = 0;
      iVar15 = uVar1 * 4 + 4;
      do {
                    /* Begin: lexical_block_0_5_0 - Disjoint
                       Unresolved local var: BankData newData@[???] */
                    /* Begin: inline int32 ReadEndian<int>(u_native id, int * pData, int32 count) */
        OS_FileRead((OSFile)soundInfoFile,&local_f8,4);
                    /* Begin: inline uint Add(OSArray<BankData> * this, BankData * Item) */
        uVar17 = (ulong)bankInfo.numEntries;
                    /* Begin: inline void CheckSize(OSArray<BankData> * this, uint neededSize) */
        IStack_f4 = iVar15;
        uVar1 = bankInfo.numAlloced;
        pBVar12 = bankInfo.dataPtr;
        if (bankInfo.numAlloced < bankInfo.numEntries + 1) {
          uVar1 = ((bankInfo.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<BankData> * this, uint newSize)
                       Unresolved local var: BankData * newPtr@[???] */
          pBVar12 = malloc((ulong)uVar1 << 3);
          pBVar6 = bankInfo.dataPtr;
          if (bankInfo.dataPtr != (BankData *)0x0) {
            memcpy(pBVar12,bankInfo.dataPtr,uVar17 << 3);
            free(pBVar6);
            uVar17 = (ulong)bankInfo.numEntries;
          }
        }
        bankInfo.dataPtr = pBVar12;
        bankInfo.numAlloced = uVar1;
        BVar5.soundInfoOffset = IStack_f4;
        BVar5.numSounds = local_f8;
        uVar13 = uVar13 + 1;
        bankInfo.dataPtr[uVar17] = BVar5;
        bankInfo.numEntries = bankInfo.numEntries + 1;
        iVar15 = iVar15 + local_f8 * 0xc;
      } while (uVar13 < local_ec);
    }
    BVar8 = '\x01';
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return BVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x437bf0` | **CALLOTHER** | `(unique, 0x100000c6, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x437bf4` | **INT_ADD** | `(unique, 0x10000538, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x437bf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x437bf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000538, 8)` | Type cast without changing bit representation |
| 4 | `0x437bfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x437c04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c2d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x437c04` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x437c04` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x437c04` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x437c04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x437c04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x437c04` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x437c04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x437c04` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x437c04` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x437c04` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x437c04` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x437c0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x437c0c` | **CBRANCH** | `` | `(ram, 0x437d8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x437c14` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x437c14` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x437c14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000127, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x437c1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 23 | `0x437c1c` | **CBRANCH** | `` | `(ram, 0x437d14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x437c30` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x437c34` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x437c44` | **COPY** | `(stack, 0xffffffffffffff22, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x437c44` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x437c44` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x437c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x437c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x437c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x437c44` | **MULTIEQUAL** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (ram, 0x9be308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x437c44` | **MULTIEQUAL** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (ram, 0x9be30c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x437c44` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x437c44` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x437c48` | **COPY** | `(stack, 0xffffffffffffff20, 2)` | `(const, 0x5c58, 2)` | Direct copy/assignment of a value |
| 37 | `0x437c4c` | **CALLOTHER** | `(unique, 0x10000470, 8)` | `(const, 0x10000000, 4), (const, 0x528e9ab000437c4c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x437c4c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000478, 8), (unique, 0x10000470,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x437c4c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x437c4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(const, 0x0, 8), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x437c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x437c50` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x437c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x437c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x437c58` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x437c58` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000157, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x437c5c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Direct function call |
| 48 | `0x437c5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x437c5c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x437c5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x437c5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x437c5c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x437c5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x437c5c` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x437c5c` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x437c5c` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x437c5c` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x437c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x437c64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 60 | `0x437c64` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x437c64` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x437c64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x437c64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x437c64` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x437c64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x437c64` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x437c64` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x437c64` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x437c64` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x437c68` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x437c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x437c70` | **CALLOTHER** | `(unique, 0x100004a0, 8)` | `(const, 0x10000000, 4), (const, 0xd9272b3900437c70, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x437c70` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000177, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x437c70` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100004a8, 8), (unique, 0x100004a0,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x437c70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x437c70` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x437c70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x437c70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x437c78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326920, 8), (unique, 0x23700, 8)` | Direct function call |
| 80 | `0x437c78` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x437c78` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x437c78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x437c78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x437c78` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x437c78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x437c78` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x437c78` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x437c78` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x437c78` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x437c7c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 91 | `0x437c7c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 92 | `0x437c7c` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x437c7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x437c7c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x437c7c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x437c7c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100001a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x437c84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x437c88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 99 | `0x437c8c` | **CBRANCH** | `` | `(ram, 0x437cec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 100 | `0x437c94` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 101 | `0x437ca4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 102 | `0x437ca4` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x437ca4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 104 | `0x437ca8` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40e0, 8), (const, 0x3, 8)` | Left bit shift |
| 105 | `0x437cac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x437cac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x437cac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x437cac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x437cac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x437cac` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x437cac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x437cac` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x437cac` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x437cac` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x437cac` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x437cb0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x437cb0` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x437cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x437cb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x437cb8` | **CBRANCH** | `` | `(ram, 0x437cd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x437cbc` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 122 | `0x437cc8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 123 | `0x437cc8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x437cc8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x437cc8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x437cc8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x437cc8` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x437cc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x437cc8` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x437cc8` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x437cc8` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x437cc8` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x437cd0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 134 | `0x437cd0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x437cd0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x437cd0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x437cd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x437cd0` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x437cd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x437cd0` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x437cd0` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x437cd0` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x437cd0` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x437cd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x437cd4` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x437cd4` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x437cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x437cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 149 | `0x437cd8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x48200, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x437cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x437cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x437cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x437cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x437cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x437cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x437cd8` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x437cd8` | **MULTIEQUAL** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (ram, 0x9be308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x437cd8` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x437cd8` | **MULTIEQUAL** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (ram, 0x9be30c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x437cd8` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x437cd8` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x437cd8` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x437cd8` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x437cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x437cd8` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x437ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 167 | `0x437ce4` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x437ce4` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x437ce4` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x437ce4` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x437ce4` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x437ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x437ce8` | **BRANCH** | `` | `(ram, 0x437cf0, 1)` | Unconditional jump to target address |
| 174 | `0x437cec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x437cec` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x437cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x437cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 178 | `0x437cf0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x437cf0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x437cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x437cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x437cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x437cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x437cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x437cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x437cf0` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x437cf0` | **MULTIEQUAL** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (ram, 0x9be308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x437cf0` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x437cf0` | **MULTIEQUAL** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (ram, 0x9be30c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x437cf0` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x437cf0` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x437cf0` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x437cf0` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x437cf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x437cf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x437cf4` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x437cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x437cf8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 199 | `0x437cfc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x34, 8)` | Integer addition |
| 200 | `0x437d00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 201 | `0x437d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 202 | `0x437d04` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x437d04` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x437d04` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x437d04` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x437d04` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x437d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x437d08` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 209 | `0x437d08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 210 | `0x437d08` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x437d08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x437d10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 213 | `0x437d10` | **CBRANCH** | `` | `(ram, 0x437c44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x437d14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x437d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x437d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x437d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x437d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x437d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x437d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x437d14` | **MULTIEQUAL** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (ram, 0x9be308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x437d14` | **MULTIEQUAL** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (ram, 0x9be30c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x437d14` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x437d14` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x437d14` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x437d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x437d18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 228 | `0x437d18` | **CBRANCH** | `` | `(ram, 0x437d20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x437d1c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 230 | `0x437d1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x437d1c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x437d1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x437d1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x437d1c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x437d1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x437d1c` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x437d1c` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x437d1c` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x437d1c` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x437d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 241 | `0x437d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x437d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x437d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x437d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x437d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x437d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x437d20` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x437d20` | **MULTIEQUAL** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (ram, 0x9be308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x437d20` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x437d20` | **MULTIEQUAL** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (ram, 0x9be30c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x437d20` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x437d20` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x437d20` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x437d20` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x437d20` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x437d20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x437d24` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 258 | `0x437d24` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 259 | `0x437d24` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x437d24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000025f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x437d28` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000277, 8)` | Load value from memory address |
| 262 | `0x437d28` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 263 | `0x437d28` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 264 | `0x437d28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x437d28` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x437d28` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x437d28` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000027f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x437d2c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (register, 0x40b0, 4)` | Integer addition |
| 269 | `0x437d2c` | **INT_SEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 270 | `0x437d30` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 271 | `0x437d34` | **CBRANCH** | `` | `(ram, 0x437d94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 272 | `0x437d3c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer multiplication |
| 273 | `0x437d4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 274 | `0x437d4c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 275 | `0x437d4c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 276 | `0x437d50` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8)` | Left bit shift |
| 277 | `0x437d54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 278 | `0x437d54` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x437d54` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x437d54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x437d54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x437d54` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x437d54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x437d54` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x437d54` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x437d54` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x437d54` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x437d58` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x437d58` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x437d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x437d60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 292 | `0x437d60` | **CBRANCH** | `` | `(ram, 0x437d80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 293 | `0x437d64` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x5, 8)` | Left bit shift |
| 294 | `0x437d70` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 295 | `0x437d70` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x437d70` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x437d70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x437d70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x437d70` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x437d70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x437d70` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x437d70` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x437d70` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x437d70` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x437d78` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a8, 8)` | Direct function call |
| 306 | `0x437d78` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x437d78` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x437d78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x437d78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x437d78` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x437d78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x437d78` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x437d78` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x437d78` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x437d78` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x437d7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x437d7c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 318 | `0x437d7c` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x437d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x437d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 321 | `0x437d80` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x437d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x437d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x437d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x437d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x437d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x437d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x437d80` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x437d80` | **MULTIEQUAL** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (ram, 0x9be308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x437d80` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x437d80` | **MULTIEQUAL** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (ram, 0x9be30c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x437d80` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x437d80` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x437d80` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x437d80` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x437d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x437d80` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x437d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 339 | `0x437d84` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x437d84` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x437d84` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x437d84` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x437d84` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x437d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x437d88` | **BRANCH** | `` | `(ram, 0x437d98, 1)` | Unconditional jump to target address |
| 346 | `0x437d8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 347 | `0x437d90` | **BRANCH** | `` | `(ram, 0x437f40, 1)` | Unconditional jump to target address |
| 348 | `0x437d94` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x437d94` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x437d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x437d98` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x437d98` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x437d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x437d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x437d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x437d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x437d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x437d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x437d98` | **MULTIEQUAL** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (ram, 0x9be308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x437d98` | **MULTIEQUAL** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (ram, 0x9be30c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x437d98` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x437d98` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x437d9c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x40b8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x437da0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40b0, 8), (const, 0x5, 8)` | Left bit shift |
| 365 | `0x437da8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 366 | `0x437da8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x437da8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x437da8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x437da8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x437da8` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x437da8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x437da8` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x437da8` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x437da8` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x437da8` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x437dac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x437dac` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x437dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x437db0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 380 | `0x437db0` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x437db0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x437db4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer addition |
| 383 | `0x437db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 384 | `0x437db8` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x437db8` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x437db8` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x437db8` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x437db8` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x437db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000307, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x437dbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 391 | `0x437dbc` | **CBRANCH** | `` | `(ram, 0x437de8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 392 | `0x437dc0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 393 | `0x437dc8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x437dc8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x437dc8` | **MULTIEQUAL** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (ram, 0x9be308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x437dc8` | **MULTIEQUAL** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (ram, 0x9be30c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x437dc8` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x437dc8` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x437dc8` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x437dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000317, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x437dcc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 402 | `0x437dd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 403 | `0x437dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 404 | `0x437dd8` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x437dd8` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x437dd8` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x437dd8` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x437dd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x437dd8` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x437ddc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 411 | `0x437ddc` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x437ddc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000337, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x437de0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000540, 4)` | Unsigned integer less-than (<) |
| 414 | `0x437de0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 415 | `0x437de0` | **CAST** | `(unique, 0x10000540, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 416 | `0x437de4` | **CBRANCH** | `` | `(ram, 0x437dc8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 417 | `0x437de8` | **MULTIEQUAL** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (ram, 0x9be308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x437de8` | **MULTIEQUAL** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (ram, 0x9be30c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x437de8` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x437de8` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x437df8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x1000010f, 8), (unique, 0x10000117, 8)` | Direct function call |
| 422 | `0x437df8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x437df8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x437df8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x437df8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x437df8` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x437df8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x437df8` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x437df8` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x437df8` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x437df8` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x437df8` | **COPY** | `(unique, 0x1000010f, 8)` | `(const, 0x838f9b, 8)` | Direct copy/assignment of a value |
| 433 | `0x437df8` | **COPY** | `(unique, 0x10000117, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 434 | `0x437e04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff14, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x437e0c` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 436 | `0x437e14` | **CALL** | `` | `(ram, 0x32dff0, 8), (unique, 0x10000544, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 437 | `0x437e14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x437e14` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x437e14` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x437e14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x437e14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x437e14` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x437e14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x437e14` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x437e14` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x437e14` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x437e14` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x437e14` | **COPY** | `(unique, 0x100004c0, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 449 | `0x437e14` | **CAST** | `(unique, 0x10000544, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 450 | `0x437e1c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(stack, 0xffffffffffffff14, 4)` | Zero-extend integer to a larger bit-width |
| 451 | `0x437e28` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be308, 4), (stack, 0xffffffffffffff14, 4)` | Unsigned integer less-than (<) |
| 452 | `0x437e2c` | **CBRANCH** | `` | `(ram, 0x437e78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 453 | `0x437e2c` | **COPY** | `(unique, 0x100004fc, 4)` | `(ram, 0x9be308, 4)` | Direct copy/assignment of a value |
| 454 | `0x437e2c` | **COPY** | `(unique, 0x1000050c, 8)` | `(ram, 0x9be310, 8)` | Direct copy/assignment of a value |
| 455 | `0x437e2c` | **COPY** | `(unique, 0x1000052c, 4)` | `(unique, 0x100004c0, 4)` | Direct copy/assignment of a value |
| 456 | `0x437e30` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 457 | `0x437e34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 458 | `0x437e34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x437e34` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x437e34` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x437e34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x437e34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x437e34` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x437e34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x437e34` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x437e34` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x437e34` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x437e34` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x437e34` | **COPY** | `(unique, 0x100004b0, 8)` | `(ram, 0x9be310, 8)` | Direct copy/assignment of a value |
| 470 | `0x437e44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be310, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 471 | `0x437e44` | **CBRANCH** | `` | `(ram, 0x437e68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 472 | `0x437e44` | **COPY** | `(unique, 0x10000500, 4)` | `(unique, 0x100004c0, 4)` | Direct copy/assignment of a value |
| 473 | `0x437e44` | **COPY** | `(unique, 0x10000514, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 474 | `0x437e48` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be30c, 4)` | Zero-extend integer to a larger bit-width |
| 475 | `0x437e54` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 476 | `0x437e58` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be310, 8), (regis...` | Direct function call |
| 477 | `0x437e58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x437e58` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x437e58` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x437e58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x437e58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x437e58` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x437e58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x437e58` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x437e58` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x437e58` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x437e58` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x437e60` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100004b0, 8)` | Direct function call |
| 489 | `0x437e60` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x437e60` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x437e60` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x437e60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x437e60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x437e60` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x437e60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x437e60` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x437e60` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x437e60` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x437e60` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x437e64` | **COPY** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 501 | `0x437e64` | **COPY** | `(unique, 0x10000534, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 502 | `0x437e7c` | **INT_NOTEQUAL** | `(unique, 0x10000377, 1)` | `(unique, 0x100003af, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 503 | `0x437e7c` | **CBRANCH** | `` | `(ram, 0x437f38, 1), (unique, 0x10000377, 1)` | Conditional branch based on boolean condition |
| 504 | `0x437e7c` | **MULTIEQUAL** | `(unique, 0x10000378, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x437e7c` | **MULTIEQUAL** | `(unique, 0x1000037c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x437e7c` | **MULTIEQUAL** | `(unique, 0x10000380, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x437e7c` | **MULTIEQUAL** | `(unique, 0x10000384, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x437e7c` | **MULTIEQUAL** | `(unique, 0x1000038c, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x437e7c` | **MULTIEQUAL** | `(unique, 0x1000038e, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x437e7c` | **MULTIEQUAL** | `(unique, 0x1000038f, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x437e7c` | **MULTIEQUAL** | `(unique, 0x10000508, 4)` | `(unique, 0x100004fc, 4), (unique, 0x10000500, 4), (unique, 0x10000500...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x437e7c` | **MULTIEQUAL** | `(unique, 0x1000039b, 4)` | `(ram, 0x9be30c, 4), (ram, 0x9be30c, 4), (ram, 0x9be30c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x437e7c` | **MULTIEQUAL** | `(unique, 0x10000524, 8)` | `(unique, 0x1000050c, 8), (unique, 0x10000514, 8), (unique, 0x1000051c...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x437e7c` | **MULTIEQUAL** | `(unique, 0x100003a7, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x437e7c` | **MULTIEQUAL** | `(unique, 0x100003af, 4)` | `(unique, 0x1000052c, 4), (unique, 0x1000052c, 4), (unique, 0x10000534...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x437e7c` | **COPY** | `(unique, 0x10000397, 4)` | `(unique, 0x10000508, 4)` | Direct copy/assignment of a value |
| 517 | `0x437e7c` | **COPY** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000524, 8)` | Direct copy/assignment of a value |
| 518 | `0x437e80` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100004c0, 4), (const, 0x4, 4)` | Integer multiplication |
| 519 | `0x437e88` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 520 | `0x437e90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x4, 4)` | Integer addition |
| 521 | `0x437e98` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x437e98` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (unique, 0x51400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x437e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000378, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x437e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x1000037c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x437e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000380, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x437e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10000384, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x437e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(unique, 0x1000038c, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x437e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(unique, 0x1000038e, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x437e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000038f, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x437e98` | **MULTIEQUAL** | `(ram, 0x9be308, 4)` | `(unique, 0x10000397, 4), (ram, 0x9be308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x437e98` | **MULTIEQUAL** | `(ram, 0x9be30c, 4)` | `(unique, 0x1000039b, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x437e98` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(unique, 0x1000039f, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x437e98` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(unique, 0x100003a7, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x437e9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x437ea4` | **CALL** | `` | `(ram, 0x32dff0, 8), (unique, 0x1000054c, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 536 | `0x437ea4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x437ea4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x437ea4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x437ea4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x437ea4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x437ea4` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x437ea4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x437ea4` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x437ea4` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x437ea4` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x437ea4` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x437ea4` | **CAST** | `(unique, 0x1000054c, 8)` | `(ram, 0x9be318, 8)` | Type cast without changing bit representation |
| 548 | `0x437ea8` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x9be30c, 4)` | Zero-extend integer to a larger bit-width |
| 549 | `0x437eb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be30c, 4), (const, 0x1, 4)` | Integer addition |
| 550 | `0x437eb4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be308, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 551 | `0x437eb8` | **CBRANCH** | `` | `(ram, 0x437f08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 552 | `0x437eb8` | **COPY** | `(unique, 0x100004c8, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 553 | `0x437eb8` | **COPY** | `(unique, 0x100004cc, 4)` | `(ram, 0x9be308, 4)` | Direct copy/assignment of a value |
| 554 | `0x437eb8` | **COPY** | `(unique, 0x100004dc, 8)` | `(ram, 0x9be310, 8)` | Direct copy/assignment of a value |
| 555 | `0x437ebc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 556 | `0x437ec8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 557 | `0x437ec8` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 558 | `0x437ec8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 559 | `0x437ecc` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40e0, 8), (const, 0x3, 8)` | Left bit shift |
| 560 | `0x437ed0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 561 | `0x437ed0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x437ed0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100004c8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x437ed0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x437ed0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x437ed0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x437ed0` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x437ed0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x437ed0` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x437ed0` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x437ed0` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x437ed0` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x437ed0` | **COPY** | `(unique, 0x100004b8, 8)` | `(ram, 0x9be310, 8)` | Direct copy/assignment of a value |
| 573 | `0x437edc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be310, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 574 | `0x437edc` | **CBRANCH** | `` | `(ram, 0x437efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 575 | `0x437edc` | **COPY** | `(unique, 0x100004d0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 576 | `0x437edc` | **COPY** | `(unique, 0x100004e4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 577 | `0x437ee0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 578 | `0x437eec` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be310, 8), (regis...` | Direct function call |
| 579 | `0x437eec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x437eec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x437eec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x437eec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x437eec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x437eec` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x437eec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x437eec` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x437eec` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x437eec` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x437eec` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x437ef4` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100004b8, 8)` | Direct function call |
| 591 | `0x437ef4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x437ef4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x437ef4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x437ef4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x437ef4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x437ef4` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x437ef4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x437ef4` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x437ef4` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x437ef4` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x437ef4` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x437ef8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(ram, 0x9be30c, 4)` | Zero-extend integer to a larger bit-width |
| 603 | `0x437ef8` | **COPY** | `(unique, 0x100004d4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 604 | `0x437ef8` | **COPY** | `(unique, 0x100004ec, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 605 | `0x437f0c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x437f0c` | **PIECE** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000102, 4), (unique, 0x100000fe, 4)` | Concatenate two values into a larger one |
| 607 | `0x437f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x437f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100004c8, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x437f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x437f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x437f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x437f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x437f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x437f0c` | **MULTIEQUAL** | `(unique, 0x100004d8, 4)` | `(unique, 0x100004cc, 4), (unique, 0x100004d0, 4), (unique, 0x100004d4...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x437f0c` | **MULTIEQUAL** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (ram, 0x9be30c, 4), (ram, 0x9be30c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x437f0c` | **MULTIEQUAL** | `(unique, 0x100004f4, 8)` | `(unique, 0x100004dc, 8), (unique, 0x100004e4, 8), (unique, 0x100004ec...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x437f0c` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x437f0c` | **COPY** | `(unique, 0x10000102, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 619 | `0x437f0c` | **COPY** | `(unique, 0x100000fe, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 620 | `0x437f0c` | **COPY** | `(ram, 0x9be308, 4)` | `(unique, 0x100004d8, 4)` | Direct copy/assignment of a value |
| 621 | `0x437f0c` | **COPY** | `(ram, 0x9be310, 8)` | `(unique, 0x100004f4, 8)` | Direct copy/assignment of a value |
| 622 | `0x437f10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 623 | `0x437f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000fe, 8)` | Store value to memory address |
| 624 | `0x437f14` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x437f14` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x437f14` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x437f14` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x437f14` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be310, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x437f24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be30c, 4), (const, 0x1, 4)` | Integer addition |
| 630 | `0x437f28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffff14, 4)` | Unsigned integer less-than (<) |
| 631 | `0x437f2c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc, 4)` | Integer multiplication |
| 632 | `0x437f2c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x40c8, 4), (unique, 0x51200, 4)` | Integer addition |
| 633 | `0x437f34` | **CBRANCH** | `` | `(ram, 0x437e98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 634 | `0x437f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x1000037c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x437f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x10000380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x437f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (unique, 0x10000384, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x437f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (unique, 0x1000038c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x437f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (unique, 0x1000038e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x437f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x1000038f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x437f38` | **MULTIEQUAL** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (unique, 0x10000397, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x437f38` | **MULTIEQUAL** | `(ram, 0x9be30c, 4)` | `(unique, 0x22f00, 4), (unique, 0x1000039b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x437f38` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (unique, 0x1000039f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x437f38` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (unique, 0x100003a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x437f3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 645 | `0x437f40` | **INT_ADD** | `(unique, 0x10000554, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 646 | `0x437f40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 647 | `0x437f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x437f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x437f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x437f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x437f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x437f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x437f40` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x437f40` | **MULTIEQUAL** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (ram, 0x9be308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x437f40` | **MULTIEQUAL** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (ram, 0x9be30c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x437f40` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x437f40` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x437f40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000554, 8)` | Type cast without changing bit representation |
| 659 | `0x437f48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 660 | `0x437f4c` | **CBRANCH** | `` | `(ram, 0x437f70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 661 | `0x437f6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 662 | `0x437f6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 663 | `0x437f6c` | **COPY** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4)` | Direct copy/assignment of a value |
| 664 | `0x437f6c` | **COPY** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4)` | Direct copy/assignment of a value |
| 665 | `0x437f6c` | **COPY** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8)` | Direct copy/assignment of a value |
| 666 | `0x437f6c` | **COPY** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8)` | Direct copy/assignment of a value |
| 667 | `0x437f70` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 668 | `0x437f70` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 669 | `0x437f70` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x437f70` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x437f70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x437f70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x437f70` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x437f70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x437f70` | **INDIRECT** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x437f70` | **COPY** | `(ram, 0x9be308, 4)` | `(ram, 0x9be308, 4)` | Direct copy/assignment of a value |
| 677 | `0x437f70` | **INDIRECT** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x437f70` | **COPY** | `(ram, 0x9be30c, 4)` | `(ram, 0x9be30c, 4)` | Direct copy/assignment of a value |
| 679 | `0x437f70` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x437f70` | **COPY** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8)` | Direct copy/assignment of a value |
| 681 | `0x437f70` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x437f70` | **COPY** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IStack_f4 | (unique, 0x1000037c, 4) | ? | — | 1989 | 2946 | 957 |
| IStack_f4 | (unique, 0x100004c8, 4) | ? | — | 1981 | 3024 | 1043 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1963 | 1963 | 0 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1963 | 1999 | 36 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1964 | 1999 | 35 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1964 | 1965 | 1 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1965 | 1966 | 1 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1966 | 1997 | 31 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1967 | 1996 | 29 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1968 | 1969 | 1 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1969 | 1996 | 27 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1996 | 1997 | 1 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1997 | 1999 | 2 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1970 | 2000 | 30 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1970 | 2000 | 30 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1971 | 2000 | 29 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1971 | 1994 | 23 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1972 | 1973 | 1 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1973 | 1994 | 21 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1994 | 1995 | 1 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1974 | 1995 | 21 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1974 | 1975 | 1 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1975 | 1976 | 1 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1976 | 2946 | 970 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1977 | 2946 | 969 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1978 | 1979 | 1 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1979 | 2946 | 967 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1980 | 1990 | 10 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1980 | 1980 | 0 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1981 | 1988 | 7 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1982 | 1983 | 1 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1983 | 1988 | 5 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1988 | 3018 | 1030 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1989 | 1993 | 4 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1984 | 1993 | 9 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1984 | 1984 | 0 |
| this | (register, 0x4000, 8) | ? | — | 2869 | 2936 | 67 |
| local_f8 | (unique, 0x10000378, 4) | ? | — | 1952 | 2945 | 993 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1925 | 1925 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1925 | 1961 | 36 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1926 | 1961 | 35 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1926 | 1927 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1927 | 1928 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1928 | 1959 | 31 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1929 | 1958 | 29 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1930 | 1931 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1931 | 1958 | 27 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1958 | 1959 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1959 | 1961 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1932 | 1962 | 30 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1932 | 1962 | 30 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1933 | 1962 | 29 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1933 | 1956 | 23 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1934 | 1935 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1935 | 1956 | 21 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1956 | 1957 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1936 | 1957 | 21 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1936 | 1937 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1937 | 1938 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1938 | 2945 | 1007 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1939 | 2945 | 1006 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1940 | 1941 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1941 | 2945 | 1004 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1942 | 1952 | 10 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1942 | 1950 | 8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1943 | 1950 | 7 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1944 | 1945 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1945 | 1950 | 5 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 715 | 3019 | 2304 |
| local_e0 | (unique, 0x1000038c, 2) | ? | — | 2103 | 2949 | 846 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2077 | 2077 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2077 | 2112 | 35 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 111 | 2078 | 1967 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2078 | 2079 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2079 | 3016 | 937 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2080 | 3016 | 936 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2080 | 2111 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2081 | 2110 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2082 | 2083 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2083 | 2110 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2110 | 2111 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2111 | 2112 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2084 | 2114 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2084 | 2114 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2085 | 2114 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2085 | 2108 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2086 | 2087 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2087 | 2108 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2108 | 2109 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2088 | 2109 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2088 | 2089 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2089 | 2090 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2090 | 2949 | 859 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2091 | 2949 | 858 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2092 | 2093 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2093 | 2949 | 856 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2094 | 2104 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2094 | 2102 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2095 | 2102 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2096 | 2097 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2097 | 2102 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2102 | 2104 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2103 | 2107 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2098 | 2107 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 2098 | 2098 | 0 |
| local_de | (unique, 0x1000038e, 1) | ? | — | 2141 | 2950 | 809 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2115 | 2115 | 0 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2115 | 2150 | 35 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 108 | 2116 | 2008 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2116 | 2117 | 1 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2117 | 3015 | 898 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2118 | 3015 | 897 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2118 | 2149 | 31 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2119 | 2148 | 29 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2120 | 2121 | 1 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2121 | 2148 | 27 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2148 | 2149 | 1 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2149 | 2150 | 1 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2122 | 2152 | 30 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2122 | 2152 | 30 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2123 | 2152 | 29 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2123 | 2146 | 23 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2124 | 2125 | 1 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2125 | 2146 | 21 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2146 | 2147 | 1 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2126 | 2147 | 21 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2126 | 2127 | 1 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2127 | 2128 | 1 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2128 | 2950 | 822 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2129 | 2950 | 821 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2130 | 2131 | 1 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2131 | 2950 | 819 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2132 | 2142 | 10 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2132 | 2140 | 8 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2133 | 2140 | 7 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2134 | 2135 | 1 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2135 | 2140 | 5 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2140 | 2142 | 2 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2141 | 2145 | 4 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2136 | 2145 | 9 |
| local_de | (stack, 0xffffffffffffff22, 1) | ? | — | 2136 | 2136 | 0 |
| local_ec | (unique, 0x10000380, 4) | ? | — | 2027 | 2947 | 920 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2001 | 2001 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2001 | 2031 | 30 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 460 | 2014 | 1554 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 468 | 3022 | 2554 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2015 | 2947 | 932 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2016 | 2017 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2017 | 3043 | 1026 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2018 | 2028 | 10 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2018 | 2026 | 8 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2019 | 2026 | 7 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2020 | 2021 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2021 | 2026 | 5 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 706 | 2028 | 1322 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2027 | 2031 | 4 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2022 | 2031 | 9 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2022 | 2022 | 0 |
| local_e8 | (unique, 0x10000384, 8) | ? | — | 2065 | 2948 | 883 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2039 | 2039 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2039 | 2074 | 35 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2040 | 3003 | 963 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2040 | 2041 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2041 | 3017 | 976 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2042 | 3017 | 975 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2042 | 2073 | 31 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2043 | 2072 | 29 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2044 | 2045 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2045 | 2072 | 27 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2072 | 2073 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2073 | 2074 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2046 | 2076 | 30 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2046 | 2076 | 30 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2047 | 2076 | 29 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2047 | 2070 | 23 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2048 | 2049 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2049 | 2070 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2070 | 2071 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2050 | 2071 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2050 | 2051 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2051 | 2052 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2052 | 2948 | 896 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2053 | 2948 | 895 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2054 | 2055 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2055 | 2948 | 893 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2056 | 2066 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2056 | 2064 | 8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2057 | 2064 | 7 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2058 | 2059 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2059 | 2064 | 5 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2064 | 2066 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2065 | 2069 | 4 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2060 | 2069 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2060 | 2060 | 0 |
| local_68 | (unique, 0x1000038f, 8) | ? | — | 2179 | 2951 | 772 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 2153 | 2107 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2153 | 2189 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2154 | 2189 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2154 | 2155 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2155 | 3014 | 859 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2156 | 3014 | 858 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2156 | 2187 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2157 | 2186 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2158 | 2159 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2159 | 2186 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2186 | 2187 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2187 | 2189 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2160 | 2190 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2160 | 2190 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2161 | 2190 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2161 | 2184 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2162 | 2163 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2163 | 2184 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2184 | 2185 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2164 | 2185 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2164 | 2165 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2165 | 2166 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2166 | 2951 | 785 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2167 | 2951 | 784 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2168 | 2169 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2169 | 2951 | 782 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2170 | 2180 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2170 | 2178 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2171 | 2178 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2172 | 2173 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2173 | 2178 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2178 | 2180 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2179 | 2183 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 525 | 2183 | 1658 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2174 | 2174 | 0 |
| __src_00 | (register, 0x40b0, 8) | ? | — | 210 | 221 | 11 |
| __src | (register, 0x40a8, 8) | ? | — | 342 | 353 | 11 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 175 | 190 | 15 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 202 | 226 | 24 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 334 | 358 | 24 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 405 | 1857 | 1452 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 680 | 1867 | 1187 |
| uVar13 | (unique, 0x23d00, 4) | ? | — | 307 | 322 | 15 |
| uVar13 | (unique, 0x48000, 4) | ? | — | 167 | 175 | 8 |
| uVar13 | (unique, 0x48000, 4) | ? | — | 300 | 307 | 7 |
| uVar13 | (unique, 0x100003af, 4) | ? | — | 727 | 2956 | 2229 |
| uVar13 | (unique, 0x1000052c, 4) | ? | — | 2956 | 3041 | 85 |
| uVar13 | (unique, 0x10000534, 4) | ? | — | 2956 | 3043 | 87 |
| uVar13 | (register, 0x4040, 4) | ? | — | 400 | 1857 | 1457 |
| uVar13 | (register, 0x4040, 4) | ? | — | 1856 | 1857 | 1 |
| uVar13 | (register, 0x40b8, 4) | ? | — | 680 | 1867 | 1187 |
| uVar13 | (register, 0x40b8, 4) | ? | — | 1866 | 1867 | 1 |
| pBVar12 | (unique, 0x100004dc, 8) | ? | — | 2800 | 3029 | 229 |
| pBVar12 | (unique, 0x100004e4, 8) | ? | — | 2800 | 3030 | 230 |
| pBVar12 | (unique, 0x100004ec, 8) | ? | — | 2800 | 3031 | 231 |
| pBVar12 | (unique, 0x100004f4, 8) | ? | — | 2800 | 3032 | 232 |
| pBVar12 | (unique, 0x1000050c, 8) | ? | — | 2954 | 3037 | 83 |
| pBVar12 | (unique, 0x10000514, 8) | ? | — | 2954 | 3038 | 84 |
| pBVar12 | (unique, 0x1000051c, 8) | ? | — | 2954 | 3039 | 85 |
| pBVar12 | (unique, 0x10000524, 8) | ? | — | 2954 | 3040 | 86 |
| pBVar12 | (register, 0x4000, 8) | ? | — | 486 | 3039 | 2553 |
| pBVar12 | (register, 0x4000, 8) | ? | — | 653 | 3031 | 2378 |
| uVar17 | (unique, 0x48200, 8) | ? | — | 168 | 1796 | 1628 |
| uVar17 | (unique, 0x48200, 8) | ? | — | 301 | 1762 | 1461 |
| uVar17 | (unique, 0x48200, 8) | ? | — | 616 | 1804 | 1188 |
| uVar17 | (register, 0x4058, 8) | ? | — | 400 | 2934 | 2534 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 1762 | 2925 | 1163 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 1761 | 1762 | 1 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 356 | 1761 | 1405 |
| uVar17 | (register, 0x40d0, 8) | ? | — | 1796 | 2898 | 1102 |
| uVar17 | (register, 0x40d0, 8) | ? | — | 1795 | 1796 | 1 |
| uVar17 | (register, 0x40d0, 8) | ? | — | 224 | 1795 | 1571 |
| uVar17 | (register, 0x40d8, 8) | ? | — | 1804 | 2940 | 1136 |
| uVar17 | (register, 0x40d8, 8) | ? | — | 669 | 1804 | 1135 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 250 | 1787 | 1537 |
| lVar16 | (register, 0x40c8, 8) | ? | — | 250 | 1787 | 1537 |
| lVar16 | (register, 0x40c8, 8) | ? | — | 93 | 1787 | 1694 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 592 | 1871 | 1279 |
| iVar15 | (unique, 0x51400, 4) | ? | — | 718 | 1871 | 1153 |
| iVar15 | (register, 0x40c8, 4) | ? | — | 718 | 3024 | 2306 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 257 | 1778 | 1521 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 257 | 2877 | 2620 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 92 | 1778 | 1686 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 647 | 3027 | 2380 |
| uVar1 | (unique, 0x100004c0, 4) | ? | — | 581 | 3041 | 2460 |
| uVar1 | (unique, 0x100004cc, 4) | ? | — | 2696 | 3025 | 329 |
| uVar1 | (unique, 0x100004d0, 4) | ? | — | 2696 | 3026 | 330 |
| uVar1 | (unique, 0x100004d4, 4) | ? | — | 2696 | 3027 | 331 |
| uVar1 | (unique, 0x100004d8, 4) | ? | — | 2696 | 3028 | 332 |
| BVar5 | (unique, 0x100000fe, 8) | ? | — | 689 | 1924 | 1235 |
| lVar4 | (unique, 0x100000c6, 8) | ? | — | 45 | 783 | 738 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 294 | 1740 | 1446 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 380 | 391 | 11 |
| sVar9 | (register, 0x4000, 8) | ? | — | 140 | 3012 | 2872 |
| BVar8 | (register, 0x4000, 1) | ? | — | 59 | 62 | 3 |
| BVar8 | (register, 0x4000, 1) | ? | — | 1384 | 2658 | 1274 |
| BVar8 | (register, 0x4000, 1) | ? | — | 2656 | 2658 | 2 |
| BVar8 | (register, 0x4000, 1) | ? | — | 2657 | 2658 | 1 |
| uVar7 | (unique, 0x100004fc, 4) | ? | — | 2952 | 3033 | 81 |
| uVar7 | (unique, 0x10000500, 4) | ? | — | 2952 | 3034 | 82 |
| uVar7 | (unique, 0x10000508, 4) | ? | — | 2952 | 3036 | 84 |
| pBVar6 | (unique, 0x100004b0, 8) | ? | — | 503 | 3020 | 2517 |
| pBVar6 | (unique, 0x100004b8, 8) | ? | — | 666 | 3021 | 2355 |
| __dest_00 | (register, 0x4000, 8) | ? | — | 340 | 1731 | 1391 |
| __dest_00 | (register, 0x40a0, 8) | ? | — | 1731 | 2925 | 1194 |
| __dest_00 | (register, 0x40a0, 8) | ? | — | 730 | 1731 | 1001 |
| ptVar11 | (register, 0x4000, 8) | ? | — | 285 | 289 | 4 |
| __dest | (register, 0x4000, 8) | ? | — | 208 | 1736 | 1528 |
| __dest | (register, 0x40a8, 8) | ? | — | 1736 | 2898 | 1162 |
| __dest | (register, 0x40a8, 8) | ? | — | 732 | 1736 | 1004 |
| pZVar10 | (register, 0x4000, 8) | ? | — | 162 | 243 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3BankLoader * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar8 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar8 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar8 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar8 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IStack_f4 | (unique, 0x1000037c, 4) | 0x437e7c | MULTIEQUAL@0x437e98, MULTIEQUAL@0x437f38 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x437c44 | INDIRECT@0x437c5c |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x437cd8 | MULTIEQUAL@0x437cf0 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x437cf0 | MULTIEQUAL@0x437c44, MULTIEQUAL@0x437d14 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x437d14 | INDIRECT@0x437d1c, MULTIEQUAL@0x437d20 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x437d20 | INDIRECT@0x437d54, MULTIEQUAL@0x437d98 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x437d80 | MULTIEQUAL@0x437d98 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x437d98 | INDIRECT@0x437da8 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x437e98 | INDIRECT@0x437ea4 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x437f0c | MULTIEQUAL@0x437e98, COPY@0x437f0c, MULTIEQUAL@0x437f38 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x437f38 | MULTIEQUAL@0x437f40 |
| IStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x437f40 | INDIRECT@0x437f70 |
| local_f8 | (unique, 0x10000378, 4) | 0x437e7c | MULTIEQUAL@0x437e98 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x437c44 | INDIRECT@0x437c5c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x437cd8 | MULTIEQUAL@0x437cf0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x437cf0 | MULTIEQUAL@0x437c44, MULTIEQUAL@0x437d14 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x437d14 | INDIRECT@0x437d1c, MULTIEQUAL@0x437d20 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x437d20 | INDIRECT@0x437d54, MULTIEQUAL@0x437d98 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x437d80 | MULTIEQUAL@0x437d98 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x437d98 | INDIRECT@0x437da8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x437e98 | INDIRECT@0x437ea4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x437f0c | MULTIEQUAL@0x437e98, COPY@0x437f0c, INT_MULT@0x437f2c |
| local_e0 | (unique, 0x1000038c, 2) | 0x437e7c | MULTIEQUAL@0x437e98, MULTIEQUAL@0x437f38 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x437cd8 | MULTIEQUAL@0x437cf0 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x437cf0 | MULTIEQUAL@0x437d14 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x437d14 | INDIRECT@0x437d1c, MULTIEQUAL@0x437d20 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x437d20 | INDIRECT@0x437d54, MULTIEQUAL@0x437d98 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x437d80 | MULTIEQUAL@0x437d98 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x437d98 | INDIRECT@0x437da8 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x437e98 | INDIRECT@0x437ea4 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x437f0c | MULTIEQUAL@0x437e98, MULTIEQUAL@0x437f38 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x437f38 | MULTIEQUAL@0x437f40 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x437f40 | INDIRECT@0x437f70 |
| local_de | (unique, 0x1000038e, 1) | 0x437e7c | MULTIEQUAL@0x437e98, MULTIEQUAL@0x437f38 |
| local_de | (stack, 0xffffffffffffff22, 1) | 0x437cd8 | MULTIEQUAL@0x437cf0 |
| local_de | (stack, 0xffffffffffffff22, 1) | 0x437cf0 | MULTIEQUAL@0x437d14 |
| local_de | (stack, 0xffffffffffffff22, 1) | 0x437d14 | INDIRECT@0x437d1c, MULTIEQUAL@0x437d20 |
| local_de | (stack, 0xffffffffffffff22, 1) | 0x437d20 | INDIRECT@0x437d54, MULTIEQUAL@0x437d98 |
| local_de | (stack, 0xffffffffffffff22, 1) | 0x437d80 | MULTIEQUAL@0x437d98 |
| local_de | (stack, 0xffffffffffffff22, 1) | 0x437d98 | INDIRECT@0x437da8 |
| local_de | (stack, 0xffffffffffffff22, 1) | 0x437e98 | INDIRECT@0x437ea4 |
| local_de | (stack, 0xffffffffffffff22, 1) | 0x437f0c | MULTIEQUAL@0x437e98, MULTIEQUAL@0x437f38 |
| local_de | (stack, 0xffffffffffffff22, 1) | 0x437f38 | MULTIEQUAL@0x437f40 |
| local_de | (stack, 0xffffffffffffff22, 1) | 0x437f40 | INDIRECT@0x437f70 |
| local_ec | (unique, 0x10000380, 4) | 0x437e7c | MULTIEQUAL@0x437e98, MULTIEQUAL@0x437f38 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x437e98 | INDIRECT@0x437ea4 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x437f0c | MULTIEQUAL@0x437e98, INT_LESS@0x437f28, MULTIEQUAL@0x437f38 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x437f38 | MULTIEQUAL@0x437f40 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x437f40 | INDIRECT@0x437f70 |
| local_e8 | (unique, 0x10000384, 8) | 0x437e7c | MULTIEQUAL@0x437e98, MULTIEQUAL@0x437f38 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x437cd8 | MULTIEQUAL@0x437cf0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x437cf0 | MULTIEQUAL@0x437d14 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x437d14 | INDIRECT@0x437d1c, MULTIEQUAL@0x437d20 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x437d20 | INDIRECT@0x437d54, MULTIEQUAL@0x437d98 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x437d80 | MULTIEQUAL@0x437d98 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x437d98 | INDIRECT@0x437da8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x437e98 | INDIRECT@0x437ea4 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x437f0c | MULTIEQUAL@0x437e98, MULTIEQUAL@0x437f38 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x437f38 | MULTIEQUAL@0x437f40 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x437f40 | INDIRECT@0x437f70 |
| local_68 | (unique, 0x1000038f, 8) | 0x437e7c | MULTIEQUAL@0x437e98, MULTIEQUAL@0x437f38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x437c44 | INDIRECT@0x437c5c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x437cd8 | MULTIEQUAL@0x437cf0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x437cf0 | MULTIEQUAL@0x437c44, MULTIEQUAL@0x437d14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x437d14 | INDIRECT@0x437d1c, MULTIEQUAL@0x437d20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x437d20 | INDIRECT@0x437d54, MULTIEQUAL@0x437d98 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x437d80 | MULTIEQUAL@0x437d98 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x437d98 | INDIRECT@0x437da8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x437e98 | INDIRECT@0x437ea4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x437f0c | MULTIEQUAL@0x437e98, MULTIEQUAL@0x437f38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x437f38 | MULTIEQUAL@0x437f40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x437f40 | INT_NOTEQUAL@0x437f48, INDIRECT@0x437f70 |
| uVar13 | (unique, 0x100003af, 4) | 0x437e7c | INT_NOTEQUAL@0x437e7c |
| uVar13 | (register, 0x4040, 4) | 0x437dc8 | INT_ZEXT@0x437dcc, INT_ADD@0x437dd4 |
| uVar13 | (register, 0x40b8, 4) | 0x437e98 | INT_ADD@0x437f10 |
| pBVar12 | (unique, 0x100004f4, 8) | 0x437f0c | COPY@0x437f0c |
| pBVar12 | (unique, 0x10000524, 8) | 0x437e7c | COPY@0x437e7c |
| uVar17 | (register, 0x40b8, 8) | 0x437d98 | PTRADD@0x437d9c |
| uVar17 | (register, 0x40b8, 8) | 0x437d80 | MULTIEQUAL@0x437d98 |
| uVar17 | (register, 0x40d0, 8) | 0x437cf0 | PTRADD@0x437cf0 |
| uVar17 | (register, 0x40d0, 8) | 0x437cd8 | MULTIEQUAL@0x437cf0 |
| uVar17 | (register, 0x40d8, 8) | 0x437f0c | PTRADD@0x437f14 |
| lVar16 | (register, 0x40c8, 8) | 0x437c44 | INT_ADD@0x437cf8 |
| iVar15 | (register, 0x40c8, 4) | 0x437e98 | COPY@0x437eb8, INT_ADD@0x437f2c |
| lVar14 | (register, 0x40c0, 8) | 0x437c44 | PTRADD@0x437c58, INT_ADD@0x437cfc |
| uVar1 | (unique, 0x100004d8, 4) | 0x437f0c | COPY@0x437f0c |
| BVar8 | (register, 0x4000, 1) | 0x437f40 | COPY@0x437f6c |
| uVar7 | (unique, 0x10000508, 4) | 0x437e7c | COPY@0x437e7c |
| __dest_00 | (register, 0x40a0, 8) | 0x437d98 | PTRADD@0x437d9c |
| __dest | (register, 0x40a8, 8) | 0x437cf0 | PTRADD@0x437cf0 |

### SSA Def-Use Graph

Nodes: 306 | Edges: 754

## Decompiler AST

Nodes: 1400 | Edges: 1399

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x437bd0 | — |
| block_1 | BlockNode | B1 | 0x437d8c | — |
| block_2 | BlockNode | B2 | 0x437c10 | — |
| block_3 | BlockNode | B3 | 0x437c20 | — |
| block_4 | BlockNode | B4 | 0x437c44 | — |
| block_5 | BlockNode | B5 | 0x437cec | — |
| block_6 | BlockNode | B6 | 0x437c90 | — |
| block_7 | BlockNode | B7 | 0x437cbc | — |
| block_8 | BlockNode | B8 | 0x437cd8 | — |
| block_9 | BlockNode | B9 | 0x437cf0 | — |
| block_10 | BlockNode | B10 | 0x437d14 | — |
| block_11 | BlockNode | B11 | 0x437d1c | — |
| block_12 | BlockNode | B12 | 0x437d20 | — |
| block_13 | BlockNode | B13 | 0x437d94 | — |
| block_14 | BlockNode | B14 | 0x437d38 | — |
| block_15 | BlockNode | B15 | 0x437d64 | — |
| block_16 | BlockNode | B16 | 0x437d80 | — |
| block_17 | BlockNode | B17 | 0x437d98 | — |
| block_18 | BlockNode | B18 | 0x437dc0 | — |
| block_19 | BlockNode | B19 | 0x437dc8 | — |
| block_20 | BlockNode | B20 | 0x437de8 | — |
| block_21 | BlockNode | B21 | 0x437e30 | — |
| block_22 | BlockNode | B22 | 0x437e48 | — |
| block_23 | BlockNode | B23 | 0x437e7c | — |
| block_24 | BlockNode | B24 | 0x437e80 | — |
| block_25 | BlockNode | B25 | 0x437e98 | — |
| block_26 | BlockNode | B26 | 0x437ebc | — |
| block_27 | BlockNode | B27 | 0x437ee0 | — |
| block_28 | BlockNode | B28 | 0x437f0c | — |
| block_29 | BlockNode | B29 | 0x437f38 | — |
| block_30 | BlockNode | B30 | 0x437f40 | — |
| block_31 | BlockNode | B31 | 0x437f50 | — |
| block_32 | BlockNode | B32 | 0x437f70 | — |
| stmt_0 | StmtNode | call | 0x437bf0 | 0 |
| expr_1 | ExprNode | (unique, 0x100000c6, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x437bf4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000538, 8) (unique, 0x100000c6, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x437bf4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x437bf4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000538, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x437bfc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x437c04 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x32c2d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x437c04 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x437c04 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x437c04 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x437c04 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x437c04 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff20, 2) (stack, 0xffffffffffffff20, 2), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x437c04 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x437c04 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x437c04 | 13 |
| expr_27 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x437c04 | 14 |
| expr_29 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x437c04 | 15 |
| expr_31 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x437c04 | 16 |
| expr_33 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x437c0c | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x437c0c | 18 |
| expr_37 | ExprNode | None (ram, 0x437d8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x437c14 | 19 |
| expr_39 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x437c14 | 20 |
| expr_41 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x437c14 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000127, 8), (const, 0x1c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x437c1c | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x437c1c | 23 |
| expr_47 | ExprNode | None (ram, 0x437d14, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x437c30 | 24 |
| expr_49 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x437c34 | 25 |
| expr_51 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x437c44 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff22, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x437c44 | 27 |
| expr_55 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x437c44 | 28 |
| expr_57 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x437c44 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x437c44 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x437c44 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x437c44 | 32 |
| expr_65 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (ram, 0x9be308, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x437c44 | 33 |
| expr_67 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (ram, 0x9be30c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x437c44 | 34 |
| expr_69 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (ram, 0x9be310, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x437c44 | 35 |
| expr_71 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x437c48 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff20, 2) (const, 0x5c58, 2) | — | — |
| stmt_74 | StmtNode | call | 0x437c4c | 37 |
| expr_75 | ExprNode | (unique, 0x10000470, 8) (const, 0x10000000, 4), (const, 0x528e9ab000437c4c, 8) | — | — |
| stmt_76 | StmtNode | call | 0x437c4c | 38 |
| expr_77 | ExprNode | None (const, 0x10000004, 4), (unique, 0x10000478, 8), (unique, 0x10000470, 8)... | — | — |
| stmt_78 | StmtNode | assignment | 0x437c4c | 39 |
| expr_79 | ExprNode | (unique, 0x10000478, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x437c4c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff18, 8) (const, 0x0, 8), (const, 0xbb9, 4) | — | — |
| stmt_82 | StmtNode | load | 0x437c50 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x437c50 | 42 |
| expr_85 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x437c50 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x437c54 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x437c58 | 45 |
| expr_91 | ExprNode | (unique, 0x10000157, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x437c58 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000157, 8), (register, 0x40c0, 8), (const, ... | — | — |
| stmt_94 | StmtNode | call | 0x437c5c | 47 |
| expr_95 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x437c5c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x83, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x437c5c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x83, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x437c5c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x83, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x437c5c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff20, 2) (stack, 0xffffffffffffff20, 2), (const, 0x83, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x437c5c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0x83, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x437c5c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x437c5c | 54 |
| expr_109 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (const, 0x83, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x437c5c | 55 |
| expr_111 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (const, 0x83, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x437c5c | 56 |
| expr_113 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0x83, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x437c5c | 57 |
| expr_115 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x83, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x437c60 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_118 | StmtNode | call | 0x437c64 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x437c64 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x8c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x437c64 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x8c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x437c64 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x8c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x437c64 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff20, 2) (stack, 0xffffffffffffff20, 2), (const, 0x8c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x437c64 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0x8c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x437c64 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x437c64 | 66 |
| expr_133 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (const, 0x8c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x437c64 | 67 |
| expr_135 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (const, 0x8c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x437c64 | 68 |
| expr_137 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0x8c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x437c64 | 69 |
| expr_139 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x8c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x437c68 | 70 |
| expr_141 | ExprNode | (unique, 0x10000177, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x437c6c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_144 | StmtNode | call | 0x437c70 | 72 |
| expr_145 | ExprNode | (unique, 0x100004a0, 8) (const, 0x10000000, 4), (const, 0xd9272b3900437c70, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x437c70 | 73 |
| expr_147 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x10000177, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_148 | StmtNode | call | 0x437c70 | 74 |
| expr_149 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100004a8, 8), (unique, 0x100004a0, 8)... | — | — |
| stmt_150 | StmtNode | assignment | 0x437c70 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbc5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x437c70 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0xbc5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x437c70 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff20, 2) (stack, 0xffffffffffffff20, 2), (const, 0xbc5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x437c70 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xbc5, 4) | — | — |
| stmt_158 | StmtNode | call | 0x437c78 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x326920, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x437c78 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xa2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x437c78 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0xa2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x437c78 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xa2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x437c78 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff20, 2) (stack, 0xffffffffffffff20, 2), (const, 0xa2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x437c78 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0xa2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x437c78 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x437c78 | 86 |
| expr_173 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (const, 0xa2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x437c78 | 87 |
| expr_175 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (const, 0xa2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x437c78 | 88 |
| expr_177 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0xa2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x437c78 | 89 |
| expr_179 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xa2, 4) | — | — |
| stmt_180 | StmtNode | load | 0x437c7c | 90 |
| expr_181 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_182 | StmtNode | load | 0x437c7c | 91 |
| expr_183 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x437c7c | 92 |
| expr_185 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x437c7c | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x437c7c | 94 |
| expr_189 | ExprNode | (unique, 0x1000019f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x437c7c | 95 |
| expr_191 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x437c7c | 96 |
| expr_193 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001a7, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x437c84 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x437c88 | 98 |
| expr_197 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x437c8c | 99 |
| expr_199 | ExprNode | None (ram, 0x437cec, 1), (register, 0x105, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x437c94 | 100 |
| expr_201 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x437ca4 | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x437ca4 | 102 |
| expr_205 | ExprNode | (register, 0x40e0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x437ca4 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x437ca8 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x40e0, 8), (const, 0x3, 8) | — | — |
| stmt_210 | StmtNode | call | 0x437cac | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x437cac | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xd0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x437cac | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0xd0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x437cac | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xd0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x437cac | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff20, 2) (stack, 0xffffffffffffff20, 2), (const, 0xd0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x437cac | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0xd0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x437cac | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x437cac | 112 |
| expr_225 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (const, 0xd0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x437cac | 113 |
| expr_227 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (const, 0xd0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x437cac | 114 |
| expr_229 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0xd0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x437cac | 115 |
| expr_231 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xd0, 4) | — | — |
| stmt_232 | StmtNode | load | 0x437cb0 | 116 |
| expr_233 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x437cb0 | 117 |
| expr_235 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x437cb0 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x437cb8 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x437cb8 | 120 |
| expr_241 | ExprNode | None (ram, 0x437cd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x437cbc | 121 |
| expr_243 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_244 | StmtNode | call | 0x437cc8 | 122 |
| expr_245 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_246 | StmtNode | assignment | 0x437cc8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xda, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x437cc8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0xda, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x437cc8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xda, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x437cc8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff20, 2) (stack, 0xffffffffffffff20, 2), (const, 0xda, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x437cc8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0xda, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x437cc8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xda, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x437cc8 | 129 |
| expr_259 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (const, 0xda, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x437cc8 | 130 |
| expr_261 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (const, 0xda, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x437cc8 | 131 |
| expr_263 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0xda, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x437cc8 | 132 |
| expr_265 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xda, 4) | — | — |
| stmt_266 | StmtNode | call | 0x437cd0 | 133 |
| expr_267 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x437cd0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xdd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x437cd0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0xdd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x437cd0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xdd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x437cd0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff20, 2) (stack, 0xffffffffffffff20, 2), (const, 0xdd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x437cd0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (const, 0xdd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x437cd0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x437cd0 | 140 |
| expr_281 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (const, 0xdd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x437cd0 | 141 |
| expr_283 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (const, 0xdd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x437cd0 | 142 |
| expr_285 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0xdd, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x437cd0 | 143 |
| expr_287 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xdd, 4) | — | — |
| stmt_288 | StmtNode | load | 0x437cd4 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x437cd4 | 145 |
| expr_291 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x437cd4 | 146 |
| expr_293 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x437cd4 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | store | 0x437cd8 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x22f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x437cd8 | 149 |
| expr_299 | ExprNode | (register, 0x40d0, 8) (unique, 0x48200, 8), (register, 0x40d0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x437cd8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x437cd8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x437cd8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x437cd8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff20, 2) (stack, 0xffffffffffffff20, 2), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x437cd8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x437cd8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x437cd8 | 156 |
| expr_313 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (const, 0xe2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x437cd8 | 157 |
| expr_315 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (ram, 0x9be308, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x437cd8 | 158 |
| expr_317 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (const, 0xe2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x437cd8 | 159 |
| expr_319 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (ram, 0x9be30c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x437cd8 | 160 |
| expr_321 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0xe2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x437cd8 | 161 |
| expr_323 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (ram, 0x9be310, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x437cd8 | 162 |
| expr_325 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xe2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x437cd8 | 163 |
| expr_327 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x437cd8 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x437cd8 | 165 |
| expr_331 | ExprNode | (unique, 0x100001df, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | store | 0x437ce4 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x437ce4 | 167 |
| expr_335 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (const, 0xec, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x437ce4 | 168 |
| expr_337 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (const, 0xec, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x437ce4 | 169 |
| expr_339 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0xec, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x437ce4 | 170 |
| expr_341 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xec, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x437ce4 | 171 |
| expr_343 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x437ce4 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e7, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x437ce8 | 173 |
| expr_347 | ExprNode | None (ram, 0x437cf0, 1) | — | — |
| stmt_348 | StmtNode | load | 0x437cec | 174 |
| expr_349 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x437cec | 175 |
| expr_351 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x437cec | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | store | 0x437cf0 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x437cf0 | 178 |
| expr_357 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x437cf0 | 179 |
| expr_359 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x48200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x437cf0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x437cf0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x437cf0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x437cf0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff20, 2) (stack, 0xffffffffffffff20, 2), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x437cf0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x437cf0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x437cf0 | 186 |
| expr_373 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (const, 0xf3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x437cf0 | 187 |
| expr_375 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (ram, 0x9be308, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x437cf0 | 188 |
| expr_377 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (const, 0xf3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x437cf0 | 189 |
| expr_379 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (ram, 0x9be30c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x437cf0 | 190 |
| expr_381 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0xf3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x437cf0 | 191 |
| expr_383 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (ram, 0x9be310, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x437cf0 | 192 |
| expr_385 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xf3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x437cf0 | 193 |
| expr_387 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x437cf0 | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x8... | — | — |
| stmt_390 | StmtNode | load | 0x437cf4 | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x437cf4 | 196 |
| expr_393 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x437cf4 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020f, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x437cf8 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x437cfc | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x34, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x437d00 | 200 |
| expr_401 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | store | 0x437d04 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x437d04 | 202 |
| expr_405 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (const, 0x10d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x437d04 | 203 |
| expr_407 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (const, 0x10d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x437d04 | 204 |
| expr_409 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0x10d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x437d04 | 205 |
| expr_411 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x10d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x437d04 | 206 |
| expr_413 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x437d04 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021f, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | load | 0x437d08 | 208 |
| expr_417 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x437d08 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x437d08 | 210 |
| expr_421 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x437d08 | 211 |
| expr_423 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022f, 8), (const, 0x1c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x437d10 | 212 |
| expr_425 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x437d10 | 213 |
| expr_427 | ExprNode | None (ram, 0x437c44, 1), (unique, 0x2400, 1) | — | — |
| stmt_428 | StmtNode | load | 0x437d14 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x437d14 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x437d14 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x437d14 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x437d14 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff20, 2) (stack, 0xffffffffffffff20, 2), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x437d14 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff22, 1) (stack, 0xffffffffffffff22, 1), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x437d14 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x437d14 | 221 |
| expr_443 | ExprNode | (ram, 0x9be308, 4) (ram, 0x9be308, 4), (ram, 0x9be308, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x437d14 | 222 |
| expr_445 | ExprNode | (ram, 0x9be30c, 4) (ram, 0x9be30c, 4), (ram, 0x9be30c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x437d14 | 223 |
| expr_447 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (ram, 0x9be310, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x437d14 | 224 |
| expr_449 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x437d14 | 225 |
| expr_451 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x437d14 | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023f, 8), (const, 0x10, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x437d18 | 227 |
| expr_455 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x437d18 | 228 |
| expr_457 | ExprNode | None (ram, 0x437d20, 1), (unique, 0x31600, 1) | — | — |
| stmt_458 | StmtNode | call | 0x437d1c | 229 |
| expr_459 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x437d1c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x121, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x437d1c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x121, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x437d1c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x121, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x437bf0 | (unique, 0x100000c6, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000c6, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x437bf4 | (unique, 0x10000538, 8) = (unique, 0x100000c6, 8) + (const, 0x28, 8) | (unique, 0x10000538, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | exact |
| 2 | 0x437bf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x437bf4 | (unique, 0xc200, 8) = cast((unique, 0x10000538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000538, 8) | inferred |
| 4 | 0x437bfc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x437c04 | (register, 0x4000, 1) = (ram, 0x32c2d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32c2d0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x437c04 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3b, 4) | inferred |
| 7 | 0x437c04 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x3b, 4) | inferred |
| 8 | 0x437c04 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x437c04 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x3b, 4) | inferred |
| 10 | 0x437c04 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0x3b, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0x3b, 4) | inferred |
| 11 | 0x437c04 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x3b, 4) | inferred |
| 12 | 0x437c04 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3b, 4) | inferred |
| 13 | 0x437c04 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x3b, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x437c04 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x3b, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x437c04 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x3b, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x3b, 4) | inferred |
| 16 | 0x437c04 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x3b, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x3b, 4) | inferred |
| 17 | 0x437c0c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 18 | 0x437c0c | if ((unique, 0x31500, 1)) goto (ram, 0x437d8c, 1) |  | (ram, 0x437d8c, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x437c14 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x437c14 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x437c14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000127, 8), (const, 0x1c, 8) | inferred |
| 22 | 0x437c1c | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 23 | 0x437c1c | if ((unique, 0x2400, 1)) goto (ram, 0x437d14, 1) |  | (ram, 0x437d14, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x437c30 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x437c34 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x437c44 | (stack, 0xffffffffffffff22, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff22, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x437c44 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x437c44 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x437c44 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 30 | 0x437c44 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 31 | 0x437c44 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 32 | 0x437c44 | (ram, 0x9be308, 4) = phi((ram, 0x9be308, 4), (ram, 0x9be308, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (ram, 0x9be308, 4) | inferred |
| 33 | 0x437c44 | (ram, 0x9be30c, 4) = phi((ram, 0x9be30c, 4), (ram, 0x9be30c, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (ram, 0x9be30c, 4) | inferred |
| 34 | 0x437c44 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 35 | 0x437c44 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 36 | 0x437c48 | (stack, 0xffffffffffffff20, 2) = copy((const, 0x5c58, 2)) | (stack, 0xffffffffffffff20, 2) | (const, 0x5c58, 2) | inferred |
| 37 | 0x437c4c | (unique, 0x10000470, 8) = (const, 0x10000000, 4)((const, 0x528e9ab000437c4c, 8)) | (unique, 0x10000470, 8) | (const, 0x10000000, 4), (const, 0x528e9ab000437c4c, 8) | inferred |
| 38 | 0x437c4c | (const, 0x10000004, 4)((unique, 0x10000478, 8), (unique, 0x10000470, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (unique, 0x10000478, 8), (unique, 0x1000047... | inferred |
| 39 | 0x437c4c | (unique, 0x10000478, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x10000478, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 40 | 0x437c4c | (stack, 0xffffffffffffff18, 8) = indirect((const, 0x0, 8), (const, 0xbb9, 4)) | (stack, 0xffffffffffffff18, 8) | (const, 0x0, 8), (const, 0xbb9, 4) | inferred |
| 41 | 0x437c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x437c50 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x437c50 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x10, 8) | inferred |
| 44 | 0x437c54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 45 | 0x437c58 | (unique, 0x10000157, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x437c58 | (unique, 0x24100, 8) = ptradd((unique, 0x10000157, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000157, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 47 | 0x437c5c | (ram, 0x319af0, 8)((unique, 0x23700, 8), (unique, 0x24100, 8)) |  | (ram, 0x319af0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 48 | 0x437c5c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x83, 4) | inferred |
| 49 | 0x437c5c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x83, 4) | inferred |
| 50 | 0x437c5c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x83, 4) | inferred |
| 51 | 0x437c5c | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0x83, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0x83, 4) | inferred |
| 52 | 0x437c5c | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x83, 4) | inferred |
| 53 | 0x437c5c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | inferred |
| 54 | 0x437c5c | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x83, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x83, 4) | inferred |
| 55 | 0x437c5c | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x83, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x83, 4) | inferred |
| 56 | 0x437c5c | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x83, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x83, 4) | inferred |
| 57 | 0x437c5c | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x83, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x83, 4) | inferred |
| 58 | 0x437c60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 59 | 0x437c64 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x437c64 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x8c, 4) | inferred |
| 61 | 0x437c64 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x8c, 4) | inferred |
| 62 | 0x437c64 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x8c, 4) | inferred |
| 63 | 0x437c64 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0x8c, 4) | inferred |
| 64 | 0x437c64 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x8c, 4) | inferred |
| 65 | 0x437c64 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8c, 4) | inferred |
| 66 | 0x437c64 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x8c, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x8c, 4) | inferred |
| 67 | 0x437c64 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x8c, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x8c, 4) | inferred |
| 68 | 0x437c64 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x8c, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x8c, 4) | inferred |
| 69 | 0x437c64 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x8c, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x8c, 4) | inferred |
| 70 | 0x437c68 | (unique, 0x10000177, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x10000177, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 71 | 0x437c6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 72 | 0x437c70 | (unique, 0x100004a0, 8) = (const, 0x10000000, 4)((const, 0xd9272b3900437c70, 8)) | (unique, 0x100004a0, 8) | (const, 0x10000000, 4), (const, 0xd9272b3900437c70, 8) | inferred |
| 73 | 0x437c70 | (unique, 0x100004a8, 8) = ptradd((unique, 0x10000177, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x100004a8, 8) | (unique, 0x10000177, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 74 | 0x437c70 | (const, 0x10000004, 4)((unique, 0x100004a8, 8), (unique, 0x100004a0, 8), (const, 0x5, 4)) |  | (const, 0x10000004, 4), (unique, 0x100004a8, 8), (unique, 0x100004a... | inferred |
| 75 | 0x437c70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbc5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbc5, 4) | inferred |
| 76 | 0x437c70 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0xbc5, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0xbc5, 4) | inferred |
| 77 | 0x437c70 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0xbc5, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0xbc5, 4) | inferred |
| 78 | 0x437c70 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xbc5, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xbc5, 4) | inferred |
| 79 | 0x437c78 | (register, 0x4000, 8) = (ram, 0x326920, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x326920, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x437c78 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xa2, 4) | inferred |
| 81 | 0x437c78 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xa2, 4) | inferred |
| 82 | 0x437c78 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xa2, 4) | inferred |
| 83 | 0x437c78 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0xa2, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0xa2, 4) | inferred |
| 84 | 0x437c78 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0xa2, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0xa2, 4) | inferred |
| 85 | 0x437c78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa2, 4) | inferred |
| 86 | 0x437c78 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0xa2, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0xa2, 4) | inferred |
| 87 | 0x437c78 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0xa2, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0xa2, 4) | inferred |
| 88 | 0x437c78 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0xa2, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0xa2, 4) | inferred |
| 89 | 0x437c78 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xa2, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xa2, 4) | inferred |
| 90 | 0x437c7c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 91 | 0x437c7c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 92 | 0x437c7c | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 93 | 0x437c7c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 94 | 0x437c7c | (unique, 0x1000019f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 95 | 0x437c7c | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 96 | 0x437c7c | (unique, 0x47f00, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001a7, 8), (const, 0x4, 8) | inferred |
| 97 | 0x437c84 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 98 | 0x437c88 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 99 | 0x437c8c | if ((register, 0x105, 1)) goto (ram, 0x437cec, 1) |  | (ram, 0x437cec, 1), (register, 0x105, 1) | inferred |
| 100 | 0x437c94 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 101 | 0x437ca4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 102 | 0x437ca4 | (register, 0x40e0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40e0, 8) | (unique, 0x22f00, 4) | inferred |
| 103 | 0x437ca4 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 104 | 0x437ca8 | (register, 0x4000, 8) = int_left((register, 0x40e0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40e0, 8), (const, 0x3, 8) | inferred |
| 105 | 0x437cac | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x437cac | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xd0, 4) | inferred |
| 107 | 0x437cac | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xd0, 4) | inferred |
| 108 | 0x437cac | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xd0, 4) | inferred |
| 109 | 0x437cac | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0xd0, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0xd0, 4) | inferred |
| 110 | 0x437cac | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0xd0, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0xd0, 4) | inferred |
| 111 | 0x437cac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd0, 4) | inferred |
| 112 | 0x437cac | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0xd0, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0xd0, 4) | inferred |
| 113 | 0x437cac | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0xd0, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0xd0, 4) | inferred |
| 114 | 0x437cac | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0xd0, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0xd0, 4) | inferred |
| 115 | 0x437cac | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xd0, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xd0, 4) | inferred |
| 116 | 0x437cb0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x437cb0 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 118 | 0x437cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 119 | 0x437cb8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 120 | 0x437cb8 | if ((unique, 0x31600, 1)) goto (ram, 0x437cd8, 1) |  | (ram, 0x437cd8, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x437cbc | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 122 | 0x437cc8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 123 | 0x437cc8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xda, 4) | inferred |
| 124 | 0x437cc8 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xda, 4) | inferred |
| 125 | 0x437cc8 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xda, 4) | inferred |
| 126 | 0x437cc8 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0xda, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0xda, 4) | inferred |
| 127 | 0x437cc8 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0xda, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0xda, 4) | inferred |
| 128 | 0x437cc8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xda, 4) | inferred |
| 129 | 0x437cc8 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0xda, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0xda, 4) | inferred |
| 130 | 0x437cc8 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0xda, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0xda, 4) | inferred |
| 131 | 0x437cc8 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0xda, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0xda, 4) | inferred |
| 132 | 0x437cc8 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xda, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xda, 4) | inferred |
| 133 | 0x437cd0 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 134 | 0x437cd0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xdd, 4) | inferred |
| 135 | 0x437cd0 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xdd, 4) | inferred |
| 136 | 0x437cd0 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xdd, 4) | inferred |
| 137 | 0x437cd0 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0xdd, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0xdd, 4) | inferred |
| 138 | 0x437cd0 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0xdd, 4) | inferred |
| 139 | 0x437cd0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | inferred |
| 140 | 0x437cd0 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0xdd, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0xdd, 4) | inferred |
| 141 | 0x437cd0 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0xdd, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0xdd, 4) | inferred |
| 142 | 0x437cd0 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0xdd, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0xdd, 4) | inferred |
| 143 | 0x437cd0 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xdd, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xdd, 4) | inferred |
| 144 | 0x437cd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x437cd4 | (register, 0x40d0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 146 | 0x437cd4 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 147 | 0x437cd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8), (const, 0x4, 8) | inferred |
| 148 | 0x437cd8 | *((unique, 0x100001df, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x22f00, 4) | exact |
| 149 | 0x437cd8 | (register, 0x40d0, 8) = phi((unique, 0x48200, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x48200, 8), (register, 0x40d0, 8) | inferred |
| 150 | 0x437cd8 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 151 | 0x437cd8 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 152 | 0x437cd8 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 153 | 0x437cd8 | (stack, 0xffffffffffffff20, 2) = phi((stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2) | inferred |
| 154 | 0x437cd8 | (stack, 0xffffffffffffff22, 1) = phi((stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1) | inferred |
| 155 | 0x437cd8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 156 | 0x437cd8 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0xe2, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0xe2, 4) | inferred |
| 157 | 0x437cd8 | (ram, 0x9be308, 4) = phi((ram, 0x9be308, 4), (ram, 0x9be308, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (ram, 0x9be308, 4) | inferred |
| 158 | 0x437cd8 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0xe2, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0xe2, 4) | inferred |
| 159 | 0x437cd8 | (ram, 0x9be30c, 4) = phi((ram, 0x9be30c, 4), (ram, 0x9be30c, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (ram, 0x9be30c, 4) | inferred |
| 160 | 0x437cd8 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0xe2, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0xe2, 4) | inferred |
| 161 | 0x437cd8 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 162 | 0x437cd8 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xe2, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xe2, 4) | inferred |
| 163 | 0x437cd8 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 164 | 0x437cd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 165 | 0x437cd8 | (unique, 0x100001df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x437ce4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 167 | 0x437ce4 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0xec, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0xec, 4) | inferred |
| 168 | 0x437ce4 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0xec, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0xec, 4) | inferred |
| 169 | 0x437ce4 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0xec, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0xec, 4) | inferred |
| 170 | 0x437ce4 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xec, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xec, 4) | inferred |
| 171 | 0x437ce4 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 172 | 0x437ce4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 173 | 0x437ce8 | branch((ram, 0x437cf0, 1)) |  | (ram, 0x437cf0, 1) | inferred |
| 174 | 0x437cec | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x437cec | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 176 | 0x437cec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (const, 0x8, 8) | inferred |
| 177 | 0x437cf0 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 178 | 0x437cf0 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 179 | 0x437cf0 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x48200, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x48200, 8) | inferred |
| 180 | 0x437cf0 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 181 | 0x437cf0 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 182 | 0x437cf0 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 183 | 0x437cf0 | (stack, 0xffffffffffffff20, 2) = phi((stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2) | inferred |
| 184 | 0x437cf0 | (stack, 0xffffffffffffff22, 1) = phi((stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1) | inferred |
| 185 | 0x437cf0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 186 | 0x437cf0 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0xf3, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0xf3, 4) | inferred |
| 187 | 0x437cf0 | (ram, 0x9be308, 4) = phi((ram, 0x9be308, 4), (ram, 0x9be308, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (ram, 0x9be308, 4) | inferred |
| 188 | 0x437cf0 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0xf3, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0xf3, 4) | inferred |
| 189 | 0x437cf0 | (ram, 0x9be30c, 4) = phi((ram, 0x9be30c, 4), (ram, 0x9be30c, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (ram, 0x9be30c, 4) | inferred |
| 190 | 0x437cf0 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0xf3, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0xf3, 4) | inferred |
| 191 | 0x437cf0 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 192 | 0x437cf0 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xf3, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xf3, 4) | inferred |
| 193 | 0x437cf0 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 194 | 0x437cf0 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 195 | 0x437cf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x437cf4 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 197 | 0x437cf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020f, 8), (const, 0x4, 8) | inferred |
| 198 | 0x437cf8 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 199 | 0x437cfc | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x34, 8) | exact |
| 200 | 0x437d00 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 201 | 0x437d04 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 202 | 0x437d04 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x10d, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x10d, 4) | inferred |
| 203 | 0x437d04 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x10d, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x10d, 4) | inferred |
| 204 | 0x437d04 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x10d, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x10d, 4) | inferred |
| 205 | 0x437d04 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x10d, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x10d, 4) | inferred |
| 206 | 0x437d04 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 207 | 0x437d04 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021f, 8), (const, 0x4, 8) | inferred |
| 208 | 0x437d08 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 209 | 0x437d08 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 210 | 0x437d08 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 211 | 0x437d08 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022f, 8), (const, 0x1c, 8) | inferred |
| 212 | 0x437d10 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 213 | 0x437d10 | if ((unique, 0x2400, 1)) goto (ram, 0x437c44, 1) |  | (ram, 0x437c44, 1), (unique, 0x2400, 1) | inferred |
| 214 | 0x437d14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x437d14 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 216 | 0x437d14 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 217 | 0x437d14 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 218 | 0x437d14 | (stack, 0xffffffffffffff20, 2) = phi((stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2) | inferred |
| 219 | 0x437d14 | (stack, 0xffffffffffffff22, 1) = phi((stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1) | inferred |
| 220 | 0x437d14 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 221 | 0x437d14 | (ram, 0x9be308, 4) = phi((ram, 0x9be308, 4), (ram, 0x9be308, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (ram, 0x9be308, 4) | inferred |
| 222 | 0x437d14 | (ram, 0x9be30c, 4) = phi((ram, 0x9be30c, 4), (ram, 0x9be30c, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (ram, 0x9be30c, 4) | inferred |
| 223 | 0x437d14 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 224 | 0x437d14 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 225 | 0x437d14 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 226 | 0x437d14 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023f, 8), (const, 0x10, 8) | inferred |
| 227 | 0x437d18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x437d18 | if ((unique, 0x31600, 1)) goto (ram, 0x437d20, 1) |  | (ram, 0x437d20, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x437d1c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 230 | 0x437d1c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x121, 4) | inferred |
| 231 | 0x437d1c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x121, 4) | inferred |
| 232 | 0x437d1c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x121, 4) | inferred |
| 233 | 0x437d1c | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0x121, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0x121, 4) | inferred |
| 234 | 0x437d1c | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x121, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x121, 4) | inferred |
| 235 | 0x437d1c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x121, 4) | inferred |
| 236 | 0x437d1c | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x121, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x121, 4) | inferred |
| 237 | 0x437d1c | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x121, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x121, 4) | inferred |
| 238 | 0x437d1c | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x121, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x121, 4) | inferred |
| 239 | 0x437d1c | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x121, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x121, 4) | inferred |
| 240 | 0x437d20 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 241 | 0x437d20 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 242 | 0x437d20 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 243 | 0x437d20 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 244 | 0x437d20 | (stack, 0xffffffffffffff20, 2) = phi((stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2) | inferred |
| 245 | 0x437d20 | (stack, 0xffffffffffffff22, 1) = phi((stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1) | inferred |
| 246 | 0x437d20 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 247 | 0x437d20 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x124, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x124, 4) | inferred |
| 248 | 0x437d20 | (ram, 0x9be308, 4) = phi((ram, 0x9be308, 4), (ram, 0x9be308, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (ram, 0x9be308, 4) | inferred |
| 249 | 0x437d20 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x124, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x124, 4) | inferred |
| 250 | 0x437d20 | (ram, 0x9be30c, 4) = phi((ram, 0x9be30c, 4), (ram, 0x9be30c, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (ram, 0x9be30c, 4) | inferred |
| 251 | 0x437d20 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x124, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x124, 4) | inferred |
| 252 | 0x437d20 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 253 | 0x437d20 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x124, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x124, 4) | inferred |
| 254 | 0x437d20 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 255 | 0x437d20 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 256 | 0x437d20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x10, 8) | inferred |
| 257 | 0x437d24 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 258 | 0x437d24 | (register, 0x40b0, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40b0, 8) | (unique, 0x4bb00, 2) | inferred |
| 259 | 0x437d24 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 260 | 0x437d24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000025f, 8), (const, 0x18, 8) | inferred |
| 261 | 0x437d28 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000277, 8) | exact |
| 262 | 0x437d28 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 263 | 0x437d28 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 264 | 0x437d28 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 265 | 0x437d28 | (unique, 0x10000277, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 266 | 0x437d28 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 267 | 0x437d28 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000027f, 8), (const, 0x4, 8) | inferred |
| 268 | 0x437d2c | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (register, 0x40b0, 4) | exact |
| 269 | 0x437d2c | (register, 0x40b0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40b0, 4) | (unique, 0x4bb00, 2) | inferred |
| 270 | 0x437d30 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x23d00, 4) | inferred |
| 271 | 0x437d34 | if ((register, 0x105, 1)) goto (ram, 0x437d94, 1) |  | (ram, 0x437d94, 1), (register, 0x105, 1) | inferred |
| 272 | 0x437d3c | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 273 | 0x437d4c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 274 | 0x437d4c | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 275 | 0x437d4c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 276 | 0x437d50 | (register, 0x4000, 8) = int_left((register, 0x40c0, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0x5, 8) | inferred |
| 277 | 0x437d54 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 278 | 0x437d54 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x154, 4) | inferred |
| 279 | 0x437d54 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x154, 4) | inferred |
| 280 | 0x437d54 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x154, 4) | inferred |
| 281 | 0x437d54 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0x154, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0x154, 4) | inferred |
| 282 | 0x437d54 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x154, 4) | inferred |
| 283 | 0x437d54 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x154, 4) | inferred |
| 284 | 0x437d54 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x154, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x154, 4) | inferred |
| 285 | 0x437d54 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x154, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x154, 4) | inferred |
| 286 | 0x437d54 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x154, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x154, 4) | inferred |
| 287 | 0x437d54 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x154, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x154, 4) | inferred |
| 288 | 0x437d58 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x437d58 | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 290 | 0x437d58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028f, 8), (const, 0x8, 8) | inferred |
| 291 | 0x437d60 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 292 | 0x437d60 | if ((unique, 0x31600, 1)) goto (ram, 0x437d80, 1) |  | (ram, 0x437d80, 1), (unique, 0x31600, 1) | inferred |
| 293 | 0x437d64 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x5, 8) | inferred |
| 294 | 0x437d70 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 295 | 0x437d70 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x15e, 4) | inferred |
| 296 | 0x437d70 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x15e, 4) | inferred |
| 297 | 0x437d70 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x15e, 4) | inferred |
| 298 | 0x437d70 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0x15e, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0x15e, 4) | inferred |
| 299 | 0x437d70 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x15e, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x15e, 4) | inferred |
| 300 | 0x437d70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x15e, 4) | inferred |
| 301 | 0x437d70 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x15e, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x15e, 4) | inferred |
| 302 | 0x437d70 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x15e, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x15e, 4) | inferred |
| 303 | 0x437d70 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x15e, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x15e, 4) | inferred |
| 304 | 0x437d70 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x15e, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x15e, 4) | inferred |
| 305 | 0x437d78 | (ram, 0x32dd10, 8)((register, 0x40a8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a8, 8) | inferred |
| 306 | 0x437d78 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x161, 4) | inferred |
| 307 | 0x437d78 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x161, 4) | inferred |
| 308 | 0x437d78 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x161, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x161, 4) | inferred |
| 309 | 0x437d78 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0x161, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0x161, 4) | inferred |
| 310 | 0x437d78 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x161, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x161, 4) | inferred |
| 311 | 0x437d78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x161, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x161, 4) | inferred |
| 312 | 0x437d78 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x161, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x161, 4) | inferred |
| 313 | 0x437d78 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x161, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x161, 4) | inferred |
| 314 | 0x437d78 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x161, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x161, 4) | inferred |
| 315 | 0x437d78 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x161, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x161, 4) | inferred |
| 316 | 0x437d7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x437d7c | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 318 | 0x437d7c | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 319 | 0x437d7c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029f, 8), (const, 0x4, 8) | inferred |
| 320 | 0x437d80 | *((unique, 0x100002b7, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x22f00, 4) | exact |
| 321 | 0x437d80 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 322 | 0x437d80 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 323 | 0x437d80 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 324 | 0x437d80 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 325 | 0x437d80 | (stack, 0xffffffffffffff20, 2) = phi((stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2) | inferred |
| 326 | 0x437d80 | (stack, 0xffffffffffffff22, 1) = phi((stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1) | inferred |
| 327 | 0x437d80 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 328 | 0x437d80 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x166, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x166, 4) | inferred |
| 329 | 0x437d80 | (ram, 0x9be308, 4) = phi((ram, 0x9be308, 4), (ram, 0x9be308, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (ram, 0x9be308, 4) | inferred |
| 330 | 0x437d80 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x166, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x166, 4) | inferred |
| 331 | 0x437d80 | (ram, 0x9be30c, 4) = phi((ram, 0x9be30c, 4), (ram, 0x9be30c, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (ram, 0x9be30c, 4) | inferred |
| 332 | 0x437d80 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x166, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x166, 4) | inferred |
| 333 | 0x437d80 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 334 | 0x437d80 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x166, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x166, 4) | inferred |
| 335 | 0x437d80 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 336 | 0x437d80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 337 | 0x437d80 | (unique, 0x100002b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x437d84 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 339 | 0x437d84 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x168, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x168, 4) | inferred |
| 340 | 0x437d84 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x168, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x168, 4) | inferred |
| 341 | 0x437d84 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x168, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x168, 4) | inferred |
| 342 | 0x437d84 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x168, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x168, 4) | inferred |
| 343 | 0x437d84 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 344 | 0x437d84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bf, 8), (const, 0x8, 8) | inferred |
| 345 | 0x437d88 | branch((ram, 0x437d98, 1)) |  | (ram, 0x437d98, 1) | inferred |
| 346 | 0x437d8c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 347 | 0x437d90 | branch((ram, 0x437f40, 1)) |  | (ram, 0x437f40, 1) | inferred |
| 348 | 0x437d94 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x437d94 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 350 | 0x437d94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cf, 8), (const, 0x8, 8) | inferred |
| 351 | 0x437d98 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 352 | 0x437d98 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48200, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48200, 8) | inferred |
| 353 | 0x437d98 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 354 | 0x437d98 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 355 | 0x437d98 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 356 | 0x437d98 | (stack, 0xffffffffffffff20, 2) = phi((stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2) | inferred |
| 357 | 0x437d98 | (stack, 0xffffffffffffff22, 1) = phi((stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1) | inferred |
| 358 | 0x437d98 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 359 | 0x437d98 | (ram, 0x9be308, 4) = phi((ram, 0x9be308, 4), (ram, 0x9be308, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (ram, 0x9be308, 4) | inferred |
| 360 | 0x437d98 | (ram, 0x9be30c, 4) = phi((ram, 0x9be30c, 4), (ram, 0x9be30c, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (ram, 0x9be30c, 4) | inferred |
| 361 | 0x437d98 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 362 | 0x437d98 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 363 | 0x437d9c | (unique, 0x24100, 8) = ptradd((register, 0x40a0, 8), (register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 364 | 0x437da0 | (register, 0x4010, 8) = int_left((register, 0x40b0, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x40b0, 8), (const, 0x5, 8) | inferred |
| 365 | 0x437da8 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (registe... | inferred |
| 366 | 0x437da8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x177, 4) | inferred |
| 367 | 0x437da8 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x177, 4) | inferred |
| 368 | 0x437da8 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x177, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x177, 4) | inferred |
| 369 | 0x437da8 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0x177, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0x177, 4) | inferred |
| 370 | 0x437da8 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x177, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x177, 4) | inferred |
| 371 | 0x437da8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x177, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x177, 4) | inferred |
| 372 | 0x437da8 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x177, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x177, 4) | inferred |
| 373 | 0x437da8 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x177, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x177, 4) | inferred |
| 374 | 0x437da8 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x177, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x177, 4) | inferred |
| 375 | 0x437da8 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x177, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x177, 4) | inferred |
| 376 | 0x437dac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x437dac | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 378 | 0x437dac | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e7, 8), (const, 0x4, 8) | inferred |
| 379 | 0x437db0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 380 | 0x437db0 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 381 | 0x437db0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f7, 8), (const, 0x18, 8) | inferred |
| 382 | 0x437db4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 383 | 0x437db8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 384 | 0x437db8 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x186, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x186, 4) | inferred |
| 385 | 0x437db8 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x186, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x186, 4) | inferred |
| 386 | 0x437db8 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x186, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x186, 4) | inferred |
| 387 | 0x437db8 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x186, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x186, 4) | inferred |
| 388 | 0x437db8 | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 389 | 0x437db8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000307, 8), (const, 0x4, 8) | inferred |
| 390 | 0x437dbc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 391 | 0x437dbc | if ((unique, 0x31500, 1)) goto (ram, 0x437de8, 1) |  | (ram, 0x437de8, 1), (unique, 0x31500, 1) | inferred |
| 392 | 0x437dc0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 393 | 0x437dc8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x437dc8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 395 | 0x437dc8 | (ram, 0x9be308, 4) = phi((ram, 0x9be308, 4), (ram, 0x9be308, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (ram, 0x9be308, 4) | inferred |
| 396 | 0x437dc8 | (ram, 0x9be30c, 4) = phi((ram, 0x9be30c, 4), (ram, 0x9be30c, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (ram, 0x9be30c, 4) | inferred |
| 397 | 0x437dc8 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 398 | 0x437dc8 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 399 | 0x437dc8 | (unique, 0x10000317, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000317, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 400 | 0x437dc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000317, 8), (const, 0x8, 8) | inferred |
| 401 | 0x437dcc | (register, 0x4058, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4058, 8) | (register, 0x4040, 4) | inferred |
| 402 | 0x437dd4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 403 | 0x437dd8 | *((unique, 0x1000032f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000032f, 8), (const, 0xffff, 2) | exact |
| 404 | 0x437dd8 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x19e, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x19e, 4) | inferred |
| 405 | 0x437dd8 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x19e, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x19e, 4) | inferred |
| 406 | 0x437dd8 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x19e, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x19e, 4) | inferred |
| 407 | 0x437dd8 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x19e, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x19e, 4) | inferred |
| 408 | 0x437dd8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 409 | 0x437dd8 | (unique, 0x1000032f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 410 | 0x437ddc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 411 | 0x437ddc | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 412 | 0x437ddc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000337, 8), (const, 0x18, 8) | inferred |
| 413 | 0x437de0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x10000540, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x10000540, 4) | inferred |
| 414 | 0x437de0 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 415 | 0x437de0 | (unique, 0x10000540, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000540, 4) | (register, 0x4050, 4) | inferred |
| 416 | 0x437de4 | if ((register, 0x105, 1)) goto (ram, 0x437dc8, 1) |  | (ram, 0x437dc8, 1), (register, 0x105, 1) | inferred |
| 417 | 0x437de8 | (ram, 0x9be308, 4) = phi((ram, 0x9be308, 4), (ram, 0x9be308, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (ram, 0x9be308, 4) | inferred |
| 418 | 0x437de8 | (ram, 0x9be30c, 4) = phi((ram, 0x9be30c, 4), (ram, 0x9be30c, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (ram, 0x9be30c, 4) | inferred |
| 419 | 0x437de8 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 420 | 0x437de8 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 421 | 0x437df8 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x1000010f, 8), (unique, 0x10000117, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x1000010f, 8), (unique, 0x10000117, 8) | inferred |
| 422 | 0x437df8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1be, 4) | inferred |
| 423 | 0x437df8 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1be, 4) | inferred |
| 424 | 0x437df8 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1be, 4) | inferred |
| 425 | 0x437df8 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0x1be, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0x1be, 4) | inferred |
| 426 | 0x437df8 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x1be, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x1be, 4) | inferred |
| 427 | 0x437df8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1be, 4) | inferred |
| 428 | 0x437df8 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x1be, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x1be, 4) | inferred |
| 429 | 0x437df8 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x1be, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x1be, 4) | inferred |
| 430 | 0x437df8 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x1be, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x1be, 4) | inferred |
| 431 | 0x437df8 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x1be, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x1be, 4) | inferred |
| 432 | 0x437df8 | (unique, 0x1000010f, 8) = copy((const, 0x838f9b, 8)) | (unique, 0x1000010f, 8) | (const, 0x838f9b, 8) | inferred |
| 433 | 0x437df8 | (unique, 0x10000117, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000117, 8) | (const, 0x83e378, 8) | inferred |
| 434 | 0x437e04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff14, 8) | inferred |
| 435 | 0x437e0c | (stack, 0xffffffffffffff14, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff14, 4) | (const, 0x0, 4) | inferred |
| 436 | 0x437e14 | (ram, 0x32dff0, 8)((unique, 0x10000544, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (unique, 0x10000544, 8), (unique, 0x23700, 8), ... | inferred |
| 437 | 0x437e14 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1d0, 4) | inferred |
| 438 | 0x437e14 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1d0, 4) | inferred |
| 439 | 0x437e14 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1d0, 4) | inferred |
| 440 | 0x437e14 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1d0, 4) | inferred |
| 441 | 0x437e14 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0x1d0, 4) | inferred |
| 442 | 0x437e14 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x1d0, 4) | inferred |
| 443 | 0x437e14 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d0, 4) | inferred |
| 444 | 0x437e14 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x1d0, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x1d0, 4) | inferred |
| 445 | 0x437e14 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x1d0, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x1d0, 4) | inferred |
| 446 | 0x437e14 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x1d0, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x1d0, 4) | inferred |
| 447 | 0x437e14 | (ram, 0x9be318, 8) = indirect((register, 0x4000, 8), (const, 0x1d0, 4)) | (ram, 0x9be318, 8) | (register, 0x4000, 8), (const, 0x1d0, 4) | inferred |
| 448 | 0x437e14 | (unique, 0x100004c0, 4) = copy((stack, 0xffffffffffffff14, 4)) | (unique, 0x100004c0, 4) | (stack, 0xffffffffffffff14, 4) | inferred |
| 449 | 0x437e14 | (unique, 0x10000544, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000544, 8) | (register, 0x4000, 8) | inferred |
| 450 | 0x437e1c | (register, 0x40c0, 8) = int_zext((stack, 0xffffffffffffff14, 4)) | (register, 0x40c0, 8) | (stack, 0xffffffffffffff14, 4) | inferred |
| 451 | 0x437e28 | (register, 0x105, 1) = int_less((ram, 0x9be308, 4), (stack, 0xffffffffffffff14, 4)) | (register, 0x105, 1) | (ram, 0x9be308, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 452 | 0x437e2c | if ((register, 0x105, 1)) goto (ram, 0x437e78, 1) |  | (ram, 0x437e78, 1), (register, 0x105, 1) | inferred |
| 453 | 0x437e2c | (unique, 0x100004fc, 4) = copy((ram, 0x9be308, 4)) | (unique, 0x100004fc, 4) | (ram, 0x9be308, 4) | inferred |
| 454 | 0x437e2c | (unique, 0x1000050c, 8) = copy((ram, 0x9be310, 8)) | (unique, 0x1000050c, 8) | (ram, 0x9be310, 8) | inferred |
| 455 | 0x437e2c | (unique, 0x1000052c, 4) = copy((unique, 0x100004c0, 4)) | (unique, 0x1000052c, 4) | (unique, 0x100004c0, 4) | inferred |
| 456 | 0x437e30 | (register, 0x4000, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 457 | 0x437e34 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 458 | 0x437e34 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1e6, 4) | inferred |
| 459 | 0x437e34 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1e6, 4) | inferred |
| 460 | 0x437e34 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1e6, 4) | inferred |
| 461 | 0x437e34 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1e6, 4) | inferred |
| 462 | 0x437e34 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0x1e6, 4) | inferred |
| 463 | 0x437e34 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x1e6, 4) | inferred |
| 464 | 0x437e34 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e6, 4) | inferred |
| 465 | 0x437e34 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x1e6, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x1e6, 4) | inferred |
| 466 | 0x437e34 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x1e6, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x1e6, 4) | inferred |
| 467 | 0x437e34 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x1e6, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x1e6, 4) | inferred |
| 468 | 0x437e34 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x1e6, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x1e6, 4) | inferred |
| 469 | 0x437e34 | (unique, 0x100004b0, 8) = copy((ram, 0x9be310, 8)) | (unique, 0x100004b0, 8) | (ram, 0x9be310, 8) | inferred |
| 470 | 0x437e44 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be310, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be310, 8), (const, 0x0, 8) | inferred |
| 471 | 0x437e44 | if ((unique, 0x31600, 1)) goto (ram, 0x437e68, 1) |  | (ram, 0x437e68, 1), (unique, 0x31600, 1) | inferred |
| 472 | 0x437e44 | (unique, 0x10000500, 4) = copy((unique, 0x100004c0, 4)) | (unique, 0x10000500, 4) | (unique, 0x100004c0, 4) | inferred |
| 473 | 0x437e44 | (unique, 0x10000514, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000514, 8) | (register, 0x4000, 8) | inferred |
| 474 | 0x437e48 | (register, 0x4040, 8) = int_zext((ram, 0x9be30c, 4)) | (register, 0x4040, 8) | (ram, 0x9be30c, 4) | inferred |
| 475 | 0x437e54 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 476 | 0x437e58 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be310, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be310, 8), (reg... | inferred |
| 477 | 0x437e58 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1f4, 4) | inferred |
| 478 | 0x437e58 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1f4, 4) | inferred |
| 479 | 0x437e58 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1f4, 4) | inferred |
| 480 | 0x437e58 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1f4, 4) | inferred |
| 481 | 0x437e58 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0x1f4, 4) | inferred |
| 482 | 0x437e58 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x1f4, 4) | inferred |
| 483 | 0x437e58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f4, 4) | inferred |
| 484 | 0x437e58 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x1f4, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x1f4, 4) | inferred |
| 485 | 0x437e58 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x1f4, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x1f4, 4) | inferred |
| 486 | 0x437e58 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x1f4, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x1f4, 4) | inferred |
| 487 | 0x437e58 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x1f4, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x1f4, 4) | inferred |
| 488 | 0x437e60 | (ram, 0x32dd10, 8)((unique, 0x100004b0, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100004b0, 8) | inferred |
| 489 | 0x437e60 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1f7, 4) | inferred |
| 490 | 0x437e60 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1f7, 4) | inferred |
| 491 | 0x437e60 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1f7, 4) | inferred |
| 492 | 0x437e60 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1f7, 4) | inferred |
| 493 | 0x437e60 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0x1f7, 4) | inferred |
| 494 | 0x437e60 | (stack, 0xffffffffffffff22, 1) = indirect((stack, 0xffffffffffffff22, 1), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff22, 1) | (stack, 0xffffffffffffff22, 1), (const, 0x1f7, 4) | inferred |
| 495 | 0x437e60 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f7, 4) | inferred |
| 496 | 0x437e60 | (ram, 0x9be308, 4) = indirect((ram, 0x9be308, 4), (const, 0x1f7, 4)) | (ram, 0x9be308, 4) | (ram, 0x9be308, 4), (const, 0x1f7, 4) | inferred |
| 497 | 0x437e60 | (ram, 0x9be30c, 4) = indirect((ram, 0x9be30c, 4), (const, 0x1f7, 4)) | (ram, 0x9be30c, 4) | (ram, 0x9be30c, 4), (const, 0x1f7, 4) | inferred |
| 498 | 0x437e60 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x1f7, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x1f7, 4) | inferred |
| 499 | 0x437e60 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x1f7, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x1f7, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined2 | local | 0 | 0 | 0 |
| -222 | local_de | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x437bd0\n0x437c0c"]
    BB1["Block 1\n0x437d8c\n0x437d90"]
    BB2["Block 2\n0x437c10\n0x437c1c"]
    BB3["Block 3\n0x437c20\n0x437c40"]
    BB4["Block 4\n0x437c44\n0x437c8c"]
    BB5["Block 5\n0x437cec\n0x437cec"]
    BB6["Block 6\n0x437c90\n0x437cb8"]
    BB7["Block 7\n0x437cbc\n0x437cd4"]
    BB8["Block 8\n0x437cd8\n0x437ce8"]
    BB9["Block 9\n0x437cf0\n0x437d10"]
    BB10["Block 10\n0x437d14\n0x437d18"]
    BB11["Block 11\n0x437d1c\n0x437d1c"]
    BB12["Block 12\n0x437d20\n0x437d34"]
    BB13["Block 13\n0x437d94\n0x437d94"]
    BB14["Block 14\n0x437d38\n0x437d60"]
    BB15["Block 15\n0x437d64\n0x437d7c"]
    BB16["Block 16\n0x437d80\n0x437d88"]
    BB17["Block 17\n0x437d98\n0x437dbc"]
    BB18["Block 18\n0x437dc0\n0x437dc4"]
    BB19["Block 19\n0x437dc8\n0x437de4"]
    BB20["Block 20\n0x437de8\n0x437e2c"]
    BB21["Block 21\n0x437e30\n0x437e44"]
    BB22["Block 22\n0x437e48\n0x437e64"]
    BB23["Block 23\n0x437e7c\n0x437e7c"]
    BB24["Block 24\n0x437e80\n0x437e94"]
    BB25["Block 25\n0x437e98\n0x437eb8"]
    BB26["Block 26\n0x437ebc\n0x437edc"]
    BB27["Block 27\n0x437ee0\n0x437ef8"]
    BB28["Block 28\n0x437f0c\n0x437f34"]
    BB29["Block 29\n0x437f38\n0x437f3c"]
    BB30["Block 30\n0x437f40\n0x437f4c"]
    BB31["Block 31\n0x437f50\n0x437f6c"]
    BB32["Block 32\n0x437f70\n0x437f70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB30
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB25
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x437bd0 | 0x437c0c | 0 | 2 |
| 1 | 0x437d8c | 0x437d90 | 1 | 1 |
| 2 | 0x437c10 | 0x437c1c | 1 | 2 |
| 3 | 0x437c20 | 0x437c40 | 1 | 1 |
| 4 | 0x437c44 | 0x437c8c | 2 | 2 |
| 5 | 0x437cec | 0x437cec | 1 | 1 |
| 6 | 0x437c90 | 0x437cb8 | 1 | 2 |
| 7 | 0x437cbc | 0x437cd4 | 1 | 1 |
| 8 | 0x437cd8 | 0x437ce8 | 2 | 1 |
| 9 | 0x437cf0 | 0x437d10 | 2 | 2 |
| 10 | 0x437d14 | 0x437d18 | 2 | 2 |
| 11 | 0x437d1c | 0x437d1c | 1 | 1 |
| 12 | 0x437d20 | 0x437d34 | 2 | 2 |
| 13 | 0x437d94 | 0x437d94 | 1 | 1 |
| 14 | 0x437d38 | 0x437d60 | 1 | 2 |
| 15 | 0x437d64 | 0x437d7c | 1 | 1 |
| 16 | 0x437d80 | 0x437d88 | 2 | 1 |
| 17 | 0x437d98 | 0x437dbc | 2 | 2 |
| 18 | 0x437dc0 | 0x437dc4 | 1 | 1 |
| 19 | 0x437dc8 | 0x437de4 | 2 | 2 |
| 20 | 0x437de8 | 0x437e2c | 2 | 2 |
| 21 | 0x437e30 | 0x437e44 | 1 | 2 |
| 22 | 0x437e48 | 0x437e64 | 1 | 1 |
| 23 | 0x437e7c | 0x437e7c | 3 | 2 |
| 24 | 0x437e80 | 0x437e94 | 1 | 1 |
| 25 | 0x437e98 | 0x437eb8 | 2 | 2 |
| 26 | 0x437ebc | 0x437edc | 1 | 2 |
| 27 | 0x437ee0 | 0x437ef8 | 1 | 1 |
| 28 | 0x437f0c | 0x437f34 | 3 | 2 |
| 29 | 0x437f38 | 0x437f3c | 2 | 1 |
| 30 | 0x437f40 | 0x437f4c | 2 | 2 |
| 31 | 0x437f50 | 0x437f6c | 1 | 0 |
| 32 | 0x437f70 | 0x437f70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x437bd0\n0x437c0f"]
    BB1["Block 1\n0x437c10\n0x437c1f"]
    BB2["Block 2\n0x437c20\n0x437c43"]
    BB3["Block 3\n0x437c44\n0x437c8f"]
    BB4["Block 4\n0x437c90\n0x437cbb"]
    BB5["Block 5\n0x437cbc\n0x437cd7"]
    BB6["Block 6\n0x437cd8\n0x437ceb"]
    BB7["Block 7\n0x437cec\n0x437cef"]
    BB8["Block 8\n0x437cf0\n0x437d13"]
    BB9["Block 9\n0x437d14\n0x437d1b"]
    BB10["Block 10\n0x437d1c\n0x437d1f"]
    BB11["Block 11\n0x437d20\n0x437d37"]
    BB12["Block 12\n0x437d38\n0x437d63"]
    BB13["Block 13\n0x437d64\n0x437d7f"]
    BB14["Block 14\n0x437d80\n0x437d8b"]
    BB15["Block 15\n0x437d8c\n0x437d93"]
    BB16["Block 16\n0x437d94\n0x437d97"]
    BB17["Block 17\n0x437d98\n0x437dbf"]
    BB18["Block 18\n0x437dc0\n0x437dc7"]
    BB19["Block 19\n0x437dc8\n0x437de7"]
    BB20["Block 20\n0x437de8\n0x437e2f"]
    BB21["Block 21\n0x437e30\n0x437e47"]
    BB22["Block 22\n0x437e48\n0x437e67"]
    BB23["Block 23\n0x437e68\n0x437e73"]
    BB24["Block 24\n0x437e74\n0x437e77"]
    BB25["Block 25\n0x437e78\n0x437e7f"]
    BB26["Block 26\n0x437e80\n0x437e97"]
    BB27["Block 27\n0x437e98\n0x437ebb"]
    BB28["Block 28\n0x437ebc\n0x437edf"]
    BB29["Block 29\n0x437ee0\n0x437efb"]
    BB30["Block 30\n0x437efc\n0x437f07"]
    BB31["Block 31\n0x437f08\n0x437f0b"]
    BB32["Block 32\n0x437f0c\n0x437f37"]
    BB33["Block 33\n0x437f38\n0x437f3f"]
    BB34["Block 34\n0x437f40\n0x437f4f"]
    BB35["Block 35\n0x437f50\n0x437f6f"]
    BB36["Block 36\n0x437f70\n0x437f73"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB34
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB33
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB27
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x437bd0 | 0x437c0f | 16 |
| 1 | 0x437c10 | 0x437c1f | 4 |
| 2 | 0x437c20 | 0x437c43 | 9 |
| 3 | 0x437c44 | 0x437c8f | 19 |
| 4 | 0x437c90 | 0x437cbb | 11 |
| 5 | 0x437cbc | 0x437cd7 | 7 |
| 6 | 0x437cd8 | 0x437ceb | 5 |
| 7 | 0x437cec | 0x437cef | 1 |
| 8 | 0x437cf0 | 0x437d13 | 9 |
| 9 | 0x437d14 | 0x437d1b | 2 |
| 10 | 0x437d1c | 0x437d1f | 1 |
| 11 | 0x437d20 | 0x437d37 | 6 |
| 12 | 0x437d38 | 0x437d63 | 11 |
| 13 | 0x437d64 | 0x437d7f | 7 |
| 14 | 0x437d80 | 0x437d8b | 3 |
| 15 | 0x437d8c | 0x437d93 | 2 |
| 16 | 0x437d94 | 0x437d97 | 1 |
| 17 | 0x437d98 | 0x437dbf | 10 |
| 18 | 0x437dc0 | 0x437dc7 | 2 |
| 19 | 0x437dc8 | 0x437de7 | 8 |
| 20 | 0x437de8 | 0x437e2f | 18 |
| 21 | 0x437e30 | 0x437e47 | 6 |
| 22 | 0x437e48 | 0x437e67 | 8 |
| 23 | 0x437e68 | 0x437e73 | 3 |
| 24 | 0x437e74 | 0x437e77 | 1 |
| 25 | 0x437e78 | 0x437e7f | 2 |
| 26 | 0x437e80 | 0x437e97 | 6 |
| 27 | 0x437e98 | 0x437ebb | 9 |
| 28 | 0x437ebc | 0x437edf | 9 |
| 29 | 0x437ee0 | 0x437efb | 7 |
| 30 | 0x437efc | 0x437f07 | 3 |
| 31 | 0x437f08 | 0x437f0b | 1 |
| 32 | 0x437f0c | 0x437f37 | 11 |
| 33 | 0x437f38 | 0x437f3f | 2 |
| 34 | 0x437f40 | 0x437f4f | 4 |
| 35 | 0x437f50 | 0x437f6f | 8 |
| 36 | 0x437f70 | 0x437f73 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 23 | 29 |
| 0 | 30 |
| 30 | 31 |
| 30 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3BankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32c2d0, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x326920, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100001df, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100002b7, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000032f, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    None_callee[""]
    Initialise -->|"call"| None_callee
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    strcat_callee["strcat"]
    Initialise -->|"call"| strcat_callee
    strlen_callee["strlen"]
    Initialise -->|"call"| strlen_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    ZIP_FileCreate_callee["ZIP_FileCreate"]
    Initialise -->|"call"| ZIP_FileCreate_callee
    malloc_callee["malloc"]
    Initialise -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Initialise -->|"call"| memcpy_callee
    free_callee["free"]
    Initialise -->|"call"| free_callee
    operator_delete___callee["operator.delete[]"]
    Initialise -->|"call"| operator_delete___callee
    malloc_callee["malloc"]
    Initialise -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Initialise -->|"call"| memcpy_callee
    free_callee["free"]
    Initialise -->|"call"| free_callee
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
    OpenFile_callee["OpenFile"]
    Initialise -->|"call"| OpenFile_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialise -->|"call"| OS_FileRead_callee
    malloc_callee["malloc"]
    Initialise -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Initialise -->|"call"| memcpy_callee
    free_callee["free"]
    Initialise -->|"call"| free_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialise -->|"call"| OS_FileRead_callee
    malloc_callee["malloc"]
    Initialise -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Initialise -->|"call"| memcpy_callee
    free_callee["free"]
    Initialise -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Initialise -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEMP3BankLoader` | `0x326230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x437bf0` | No | No |  |
| `Initialise` | `CAEBankLoader` | `0x32c2d0` | `0x437c04` | No | Yes | Initialise |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x437c4c` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x437c4c` | No | No |  |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x437c5c` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x437c64` | No | Yes | strlen |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x437c70` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x437c70` | No | No |  |
| `ZIP_FileCreate` | `—` | `0x326920` | `0x437c78` | No | Yes | ZIP_FileCreate |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x437cac` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x437cc8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x437cd0` | No | Yes | free |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x437d1c` | No | Yes | operator.delete[] |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x437d54` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x437d70` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x437d78` | No | Yes | free |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x437da8` | No | Yes | memset |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x437df8` | No | Yes | OpenFile |
| `OS_FileRead` | `—` | `0x32dff0` | `0x437e14` | No | Yes | OS_FileRead |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x437e34` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x437e58` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x437e60` | No | Yes | free |
| `OS_FileRead` | `—` | `0x32dff0` | `0x437ea4` | No | Yes | OS_FileRead |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x437ed0` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x437eec` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x437ef4` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x437f70` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9441c8` | — | — | DATA | No | Yes |
| `0x32623c` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86de90` | — | — | INDIRECTION | No | Yes |
| `0x8a4c40` | — | — | DATA | No | Yes |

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
